#include "submain_movie.h"
#include "../../game/game_data.h"
#include "../../io/afs_name_table.h"
#include "../../media/video_player.h"
#include "../../system/debug_flags.h"
#include <string.h>

SubmainOverlayState g_submainOv;

/* Not ported yet (submain.bin): post-stop cleanup, see submain_stubs.c */
extern void submain_func_0034c320(void);

/*
 * Ticks between the Sofdec start request and the status byte reading 2. Measured on PCSX2 for
 * the opening movie: startOpeningMovie runs on frame 450 of the boot trace and the demo overlay
 * sees status 2 on frame 475 (validation/boot, demo.step 1->2), i.e. 25 frames later.
 * submainMovieTick runs before the frame counter of its tick is incremented, so the count below
 * is one less than the measured distance. PS2select.sfd was measured the same way in the
 * menu-single trace: startSelectMovie on frame 818, status 2 on frame 840 (22 frames). The
 * other movies have not been measured yet and use the opening value.
 */
#define MOVIE_START_LATENCY_TICKS 24
#define SELECT_MOVIE_START_LATENCY_TICKS 21

/* --- Sofdec library calls (ELF 0x1624c8 / 0x162320 / 0x162290 / 0x15f1d0 / object vtable) --- */

static void sofdecQueue(MovieObject* m, int32_t afsIndex) {          // 0x1624c8(obj, 3, index)
    if (m->queueCount < MOVIE_QUEUE_MAX) {
        m->queue[m->queueCount++] = afsIndex;
    }
}

static void sofdecSetLoop(MovieObject* m, int32_t loop) {            // 0x162320(obj, loop)
    m->loop = loop;
}

static void sofdecStart(MovieObject* m) {                            // 0x162290(obj)
    m->status = 0;
    m->started = 0;
    m->playSlot = 0;
    m->openTick = g_game.counter1;
    m->latencyTicks = MOVIE_START_LATENCY_TICKS;
}

static void sofdecQueueAndStart(MovieObject* m, int32_t afsIndex) {  // 0x15f1d0(obj, 3, index)
    sofdecQueue(m, afsIndex);
    sofdecStart(m);
}

static void sofdecStopAndClose(MovieObject* m) {                     // vtable +0x1c then +0x14
    if (m->started) {
        stopVideoStream();
    }
    memset(m, 0, sizeof(*m));
}

/**
 * @category graphics/render
 * @status in_progress
 * @original func_0034cd90
 * @address 0x0034cd90
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Creates the movie object for a frame of width x height. Only the result is modelled:
 *              the PS2 allocates a Sofdec instance from the movie heap (gated by 0x3137dc and the
 *              game.bin flags 0x4912c8 / 0x4912db); the port hands out its static object.
 * @windows_compatibility medium
 * @author caprado
 */
int32_t createMovieObject(int32_t width, int32_t height) {
    (void)width; (void)height;
    g_submainOv.movieListPtr = &g_submainOv.movieList;
    memset(&g_submainOv.movie, 0, sizeof(g_submainOv.movie));
    g_submainOv.movieList.first = &g_submainOv.movie;
    return 1;
}

/* Common prologue of the start functions (0x34e328..0x34e374): bind the list, flag 0x3137dc = 2,
 * create the object if needed. Returns NULL when no object is available (0x3137dc cleared). */
static MovieObject* acquireMovieObject(int32_t width, int32_t height) {
    g_submainOv.movieListPtr = &g_submainOv.movieList;
    g_game.systemStateBuffer[0x3c] = 2;                              // 0x3137dc
    if (g_submainOv.movieListPtr->first == NULL) {
        createMovieObject(width, height);
        if (g_submainOv.movieListPtr->first == NULL) {
            g_game.systemStateBuffer[0x3c] = 0;
            return NULL;
        }
    }
    return g_submainOv.movieListPtr->first;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0034e310
 * @address 0x0034e310
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Starts the opening movie: acquires the movie object (512x368), looks up
 *              "PS2opening.sfd", queues it, loop off, start. Unknown file -> stopMovie.
 * @windows_compatibility high
 * @author caprado
 */
void startOpeningMovie(void) {
    MovieObject* m;
    int32_t index;
    if (isDebugFeatureEnabled(0xe) != 0) {
        return;
    }
    m = acquireMovieObject(0x200, 0x170);
    if (m == NULL) {
        return;
    }
    index = lookupAfsIndexByName("PS2opening.sfd");                // 0x35f938
    if (index == -1) {
        stopMovie();
        return;
    }
    sofdecQueue(m, index);
    sofdecSetLoop(m, 0);
    sofdecStart(m);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0034e0c0
 * @address 0x0034e0c0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Starts the title screen movies: "PS2title1_jpn.sfd" once followed by
 *              "PS2title2_jpn.sfd" five times, loop off. Either file unknown -> stopMovie.
 * @windows_compatibility high
 * @author caprado
 */
void startTitleMovies(void) {
    MovieObject* m;
    int32_t title1, title2;
    if (isDebugFeatureEnabled(0xe) != 0) {
        return;
    }
    m = acquireMovieObject(0x200, 0x1c0);
    if (m == NULL) {
        return;
    }
    title1 = lookupAfsIndexByName("PS2title1_jpn.sfd");            // 0x35f900
    title2 = lookupAfsIndexByName("PS2title2_jpn.sfd");            // 0x35f920
    if (title1 == -1 || title2 == -1) {
        stopMovie();
        return;
    }
    sofdecQueue(m, title1);
    sofdecQueue(m, title2);
    sofdecQueue(m, title2);
    sofdecQueue(m, title2);
    sofdecQueue(m, title2);
    sofdecQueue(m, title2);
    sofdecSetLoop(m, 0);
    sofdecStart(m);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0034e3e0
 * @address 0x0034e3e0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Starts an attract demo movie: "PS2demo01.sfd" when which == 0, else
 *              "PS2demo02.sfd", queued and started in one call (0x15f1d0).
 * @windows_compatibility high
 * @author caprado
 */
void startDemoMovie(int32_t which) {
    MovieObject* m;
    int32_t index;
    if (isDebugFeatureEnabled(0xe) != 0) {
        return;
    }
    m = acquireMovieObject(0x200, 0x1c0);
    if (m == NULL) {
        return;
    }
    index = lookupAfsIndexByName(which == 0 ? "PS2demo01.sfd" : "PS2demo02.sfd");   // 0x35f948 / 0x35f958
    if (index == -1) {
        stopMovie();
        return;
    }
    sofdecQueueAndStart(m, index);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0034e220
 * @address 0x0034e220
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Starts the looping menu background movie "PS2title2_jpn.sfd" (loop on).
 * @windows_compatibility high
 * @author caprado
 */
void startTitleLoopMovie(void) {
    MovieObject* m;
    int32_t index;
    if (isDebugFeatureEnabled(0xe) != 0) {
        return;
    }
    m = acquireMovieObject(0x200, 0x1c0);
    if (m == NULL) {
        return;
    }
    index = lookupAfsIndexByName("PS2title2_jpn.sfd");             // 0x35f920
    if (index == -1) {
        stopMovie();
        return;
    }
    sofdecQueue(m, index);
    sofdecSetLoop(m, 1);
    sofdecStart(m);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0034db10
 * @address 0x0034db10
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Starts the character select movie "PS2select.sfd" (frame 512x416), queued and
 *              started in one call (0x162588). Unknown file -> stopMovie.
 * @windows_compatibility high
 * @author caprado
 */
void startSelectMovie(void) {
    MovieObject* m;
    int32_t index;
    if (isDebugFeatureEnabled(0xe) != 0) {
        return;
    }
    m = acquireMovieObject(0x200, 0x1a0);
    if (m == NULL) {
        return;
    }
    index = lookupAfsIndexByName("PS2select.sfd");                // 0x35f810
    if (index == -1) {
        stopMovie();
        return;
    }
    sofdecQueueAndStart(m, index);                                 // 0x34dbac jal 0x162588
    m->latencyTicks = SELECT_MOVIE_START_LATENCY_TICKS;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0034d9d0
 * @address 0x0034d9d0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Movie status: 2 when the debug feature is on, when no list is bound or when no
 *              object exists; otherwise the object's status byte (+0x80), 2 = stream running.
 * @windows_compatibility high
 * @author caprado
 */
int32_t getMovieStatus(void) {
    if (isDebugFeatureEnabled(0xe) != 0) {
        return 2;
    }
    if (g_submainOv.movieListPtr == NULL) {
        return 2;
    }
    if (g_submainOv.movieListPtr->first == NULL) {
        return 2;
    }
    return g_submainOv.movieListPtr->first->status;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0034da30
 * @address 0x0034da30
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description 1 while a movie object exists and its status byte is non-zero.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isMoviePlaying(void) {
    MovieObject* m;
    if (g_submainOv.movieListPtr == NULL) {          // the PS2 reads through gp-0x6240 unconditionally; it is always bound by then
        return 0;
    }
    m = g_submainOv.movieListPtr->first;
    if (m == NULL) {
        return 0;
    }
    return (m->status > 0) ? 1 : 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0034d560
 * @address 0x0034d560
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Stops the movie player: binds the list, gp-0x7a60 = -1, 0x541ef0 = 0, stops and
 *              closes the object if any and drops it, 0x3137b5 = 0, 0x4912dc = 1, runs the
 *              cleanup (0x34c320), 0x3137dc = 0, gp-0x6094 = 0.
 * @windows_compatibility high
 * @author caprado
 */
void stopMovie(void) {
    g_submainOv.movieListPtr = &g_submainOv.movieList;
    g_game.word249690 = -1;
    g_submainOv.byte541ef0 = 0;
    if (g_submainOv.movieListPtr->first != NULL) {
        sofdecStopAndClose(g_submainOv.movieListPtr->first);
        g_submainOv.movieListPtr->first = NULL;
    }
    g_game.state37b5 = 0;
    g_game.gm.movieStopped = 1;
    submain_func_0034c320();
    g_game.systemStateBuffer[0x3c] = 0;                              // 0x3137dc
    g_game.word24b05c = 0;
}

/*
 * Windows replacement for the Sofdec streaming thread: after the measured start latency the
 * first queued file starts and the status byte becomes 2; when a file ends the next queued one
 * starts, the last one repeating when loop is set. The overlay drives all transitions from its
 * own frame timers, so a finished queue simply leaves the status at 2.
 */
void submainMovieTick(void) {
    MovieObject* m = g_submainOv.movieList.first;
    if (m == NULL || m->queueCount == 0) {
        return;
    }
    if (!m->started) {
        if ((uint16_t)(g_game.counter1 - m->openTick) < m->latencyTicks) {
            return;
        }
        m->started = 1;
        m->status = 2;
        m->playSlot = 0;
        startVideoStream((uint32_t)m->queue[0]);
        if (m->loop && m->queueCount == 1) {
            setVideoLoop(0.0);
        }
        return;
    }
    if (!isVideoPlaying() && m->playSlot + 1 < m->queueCount) {
        m->playSlot++;
        startVideoStream((uint32_t)m->queue[m->playSlot]);
        if (m->loop && m->playSlot + 1 == m->queueCount) {
            setVideoLoop(0.0);
        }
    }
}

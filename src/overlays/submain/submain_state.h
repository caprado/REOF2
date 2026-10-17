#ifndef SUBMAIN_STATE_H
#define SUBMAIN_STATE_H

#include <stdint.h>

/*
 * submain.bin (BIN/0.DAT, slot 0, code at 0x343040): resident maths, object manager and the
 * Sofdec movie player wrapper. Mutable state the port has reached so far lives here.
 */

#define MOVIE_QUEUE_MAX 8

/* Sofdec movie object. The PS2 object is a library instance allocated from the movie heap; the
 * port keeps only what the overlay reads: the status byte at +0x80 and the files queued on it. */
typedef struct MovieObject {
    int32_t  queue[MOVIE_QUEUE_MAX];   // NETBIO01 inner-AFS indices queued with 0x1624c8 / 0x15f1d0
    int32_t  queueCount;
    int32_t  loop;                     // 0x162320 argument: repeat the last queued file
    uint8_t  status;                   // +0x80: 2 once the stream is running
    int32_t  started;                  // Windows: playback handed to the media player
    int32_t  playSlot;                 // Windows: queue entry currently playing
    uint16_t openTick;                 // Windows: g_game.counter1 when 0x162290 started the stream
    uint16_t latencyTicks;             // Windows: ticks after openTick until the status byte reads 2
} MovieObject;

typedef struct MovieList {
    MovieObject* first;                // 0x0032e0f0: active movie object, NULL when none
} MovieList;

typedef struct SubmainOverlayState {
    MovieList    movieList;            // 0x0032e0f0
    MovieList*   movieListPtr;         // gp-0x6240 (0x0024aeb0): set to &movieList by the movie functions
    MovieObject  movie;                // storage behind createMovieObject (PS2: movie heap)
    uint8_t      byte541ef0;           // 0x00541ef0 (submain bss): cleared by stopMovie
} SubmainOverlayState;

extern SubmainOverlayState g_submainOv;

#endif

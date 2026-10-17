#ifndef SUBMAIN_MOVIE_H
#define SUBMAIN_MOVIE_H

#include <stdint.h>
#include "submain_state.h"

/* Sofdec movie player wrapper (submain.bin). The PS2 streams SFD files through the IPU; the port
 * plays the same AFS entries with src/media/video_player.c and keeps the status byte the overlay
 * polls. All functions are gated by the movie debug feature (0xe) like the originals. */

int32_t createMovieObject(int32_t width, int32_t height);   // func_0034cd90 (allocation only)
void    startOpeningMovie(void);                            // func_0034e310  PS2opening.sfd
void    startTitleMovies(void);                             // func_0034e0c0  PS2title1_jpn.sfd then PS2title2_jpn.sfd x5
void    startDemoMovie(int32_t which);                      // func_0034e3e0  PS2demo01.sfd / PS2demo02.sfd
void    startTitleLoopMovie(void);                          // func_0034e220  PS2title2_jpn.sfd looped
void    startSelectMovie(void);                             // func_0034db10  PS2select.sfd
int32_t getMovieStatus(void);                               // func_0034d9d0  2 = running (or no movie)
int32_t isMoviePlaying(void);                               // func_0034da30
void    stopMovie(void);                                    // func_0034d560

/* Windows: services the movie object once per game tick (start latency, queue advance). */
void    submainMovieTick(void);

#endif

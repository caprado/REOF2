#ifndef VIDEO_PLAYER_H
#define VIDEO_PLAYER_H

#include <stdint.h>

/**
 * @file video_player.h
 * @description Sofdec/SFD video and ADX audio player for the Windows port.
 *              Decodes MPEG-2 PS video from AFS archives with ffmpeg libav and renders the
 *              frames to an OpenGL texture; ADX audio is decoded into OpenAL buffers.
 *
 * SFD files are standard MPEG-2 Program Streams with CRI Sofdec framing.
 *
 * Files are stored in NETBIO01.DAT -> entry [0] -> sub-AFS (1853 files). Name lookup:
 * src/io/afs_name_table.c (func_001aaca0). Key indices:
 *   1845 = PS2opening.sfd, 1847 = PS2title1_jpn.sfd, 1848 = PS2title2_jpn.sfd,
 *   1833/1834 = PS2demo01/02.sfd, 1607 = demo/opening.adx, 1821 = demo/file2_010.adx
 *
 * The PS2 keeps the movie (IPU) and the ADX stream (IOP) separate: submain's movie player
 * (src/overlays/submain/submain_movie.c) owns the video stream and the ADX channels
 * (src/audio/adx_stream.c) own the audio stream. Both are serviced from renderFrame().
 */

int32_t initVideoPlayer(void);

/* Video stream */
int32_t startVideoStream(uint32_t videoIndex);     // opens and starts an SFD entry (stops a running one)
int32_t updateVideo(void);                         // decodes the next frame when its time has come; 0 when finished
void    renderVideoFrame(void);                    // fullscreen quad with the current frame
void    stopVideoStream(void);
int32_t isVideoPlaying(void);
void    setVideoLoop(double loopStartSec);         // seek back to loopStartSec at the end instead of finishing

/* ADX audio stream */
int32_t startAudioStream(uint32_t audioIndex);     // opens and starts an ADX entry (stops a running one)
void    updateAudioStream(void);                   // keeps the OpenAL queue fed
void    stopAudioStream(void);
int32_t isAudioStreamPlaying(void);
void    setAudioStreamGain(float gain);            // 0..1

/* Combined helpers kept for callers that start both at once */
int32_t playVideo(uint32_t videoIndex, uint32_t audioIndex);
void    stopVideo(void);

void    shutdownVideoPlayer(void);

#endif // VIDEO_PLAYER_H

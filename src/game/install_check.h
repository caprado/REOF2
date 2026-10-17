#ifndef INSTALL_CHECK_H
#define INSTALL_CHECK_H

#include <stdint.h>

/* Network install (DNAS) check run during boot; result lives in g_game.installResult (gp-0x6330). */
void loadNetworkOverlay(int32_t mode);                              // func_001a9030
void startInstallCheck(void);                                       // func_001bc1a0 -> func_001dd9a0
int32_t runInstallCheck(uint8_t* buf0, uint8_t* buf1, uint8_t* buf2); // func_001dd9c0
void setInstallBuffers(void);                                       // func_001c69d0
void updateInstallCheck(void);                                      // func_001bc1b0

#endif

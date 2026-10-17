#ifndef PAD_INPUT_H
#define PAD_INPUT_H

#include <stdint.h>
#include "pad_state.h"

/* Pad library wrapper and per-frame pad state (ELF 0x1a14c0..0x1a6b40). */
int32_t setupPadSystem(void);                     // func_001a1530: library init, port open, entity reset, analog table
int32_t initPadSystem(void);                      // func_001a5890
void    openPadPort(int32_t port, int32_t slot, PadStatus* status);   // func_001a6250
void    clearPadBuffers(void);                    // func_001a5be0
void    clearPadWords(void* buffer, int32_t bytes);   // func_001a14c0
void    clearPadEntities(void);                   // func_001a1590
void    setPadAnalogTable(const int16_t* source, int32_t port);   // func_001a15a0
void    setPadAnalogConfig(int32_t port, int16_t a, int16_t b, int16_t c);   // func_001a5aa0
void    getPadAnalogConfig(int32_t port, int16_t* a, int16_t* b, int16_t* c); // func_001a5ad0

void    readPadFrame(int32_t port);               // func_001a6310
int32_t readPadPort(int32_t port);                // func_001a5cf0
void    updatePadResult(void);                    // func_001a5b10
void    updatePadEntity(void);                    // func_001a17e0
int32_t isPadEntityActive(int32_t port);          // func_001a19a0
void    sendPadActuator(int32_t port, const uint8_t* pattern);   // func_001ba070

int16_t analogByteToSigned(int32_t value);        // func_001a5c40
void    computeAnalogVector(PadAnalog* analog, int16_t threshold);   // func_001a6030
uint8_t analogDirectionNibble(const PadAnalog* analog);              // func_001a6180
void    updatePadEdges(PadEntity* entity, uint32_t buttons);         // func_001a18c0
void    updatePadHoldTimers(PadEntity* entity);                      // func_001a1910

#endif

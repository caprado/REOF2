#ifndef USB_KEYBOARD_H
#define USB_KEYBOARD_H

#include <stdint.h>

/* func_001dbdc0: libusbkb init step machine (boot state 6). 1 = busy, 0 = done. */
int32_t updateUsbKeyboardInit(void);

#endif

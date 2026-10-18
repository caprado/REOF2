#ifndef FLOAT_TRIG_H
#define FLOAT_TRIG_H

/* ELF single-precision sine (0x191f40 -> 0x18f190). The original reduces the angle to (-pi, pi)
 * and evaluates a degree-9 polynomial on VU0; here it is plain float arithmetic. */
float computeSine(float x);          // func_00191f40
float computeSineReduced(float x);   // func_0018f190

#endif

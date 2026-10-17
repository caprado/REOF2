void func_0017f0e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0x21 << 16;                                            // 0x0017f0e8: lui $t0, 0x21
    t0 = 0x00215fa0;  // t0 + 0x5fa0                            // 0x0017f0ec: addiu $t0, $t0, 0x5fa0
    VPU_VF5 = *(vec128_t*)(t0);  // Load 128-bit vector         // 0x0017f0f0: lqc2 $vf5, 0($t0)
    /* VU0: vmr32.w $vf6, $vf6 */                               // 0x0017f0f4: vmr32.w $vf6, $vf6
    /* VU0: vaddx.x $vf4, $vf0, $vf6x */                        // 0x0017f0f8: vaddx.x $vf4, $vf0, $vf6x
    /* VU0: vmul.x $vf6, $vf6, $vf6 */                          // 0x0017f0fc: vmul.x $vf6, $vf6, $vf6
    /* VU0: vmulx.yzw $vf4, $vf4, $vf0x */                      // 0x0017f100: vmulx.yzw $vf4, $vf4, $vf0x
    /* VU0: vmulw.xyzw $vf8, $vf5, $vf6w */                     // 0x0017f104: vmulw.xyzw $vf8, $vf5, $vf6w
    /* VU0: vsub.xyzw $vf5, $vf0, $vf0 */                       // 0x0017f108: vsub.xyzw $vf5, $vf0, $vf0
    /* VU0: vmulx.xyzw $vf8, $vf8, $vf6x */                     // 0x0017f10c: vmulx.xyzw $vf8, $vf8, $vf6x
    /* VU0: vmulx.xyz $vf8, $vf8, $vf6x */                      // 0x0017f110: vmulx.xyz $vf8, $vf8, $vf6x
    /* VU0: vaddw.x $vf4, $vf4, $vf8w */                        // 0x0017f114: vaddw.x $vf4, $vf4, $vf8w
    /* VU0: vmulx.xy $vf8, $vf8, $vf6x */                       // 0x0017f118: vmulx.xy $vf8, $vf8, $vf6x
    /* VU0: vaddz.x $vf4, $vf4, $vf8z */                        // 0x0017f11c: vaddz.x $vf4, $vf4, $vf8z
    /* VU0: vmulx.x $vf8, $vf8, $vf6x */                        // 0x0017f120: vmulx.x $vf8, $vf8, $vf6x
    /* VU0: vaddy.x $vf4, $vf4, $vf8y */                        // 0x0017f124: vaddy.x $vf4, $vf4, $vf8y
    /* VU0: vaddx.x $vf4, $vf4, $vf8x */                        // 0x0017f128: vaddx.x $vf4, $vf4, $vf8x
    /* VU0: vaddx.xy $vf4, $vf5, $vf4x */                       // 0x0017f12c: vaddx.xy $vf4, $vf5, $vf4x
    /* VU0: vmul.x $vf7, $vf4, $vf4 */                          // 0x0017f130: vmul.x $vf7, $vf4, $vf4
    /* VU0: vsubx.w $vf7, $vf0, $vf7x */                        // 0x0017f134: vsubx.w $vf7, $vf0, $vf7x
    /* VU0: vsqrt Q, $vf7w */                                   // 0x0017f138: vsqrt Q, $vf7w
    /* VU0: vwaitq  */                                          // 0x0017f13c: vwaitq 
    if (a3 != 0) goto label_0x17f150;                           // 0x0017f140: bnez $a3, 0x17f150
    /* VU0: vaddq.x $vf7, $vf0, Q */                            // 0x0017f144: vaddq.x $vf7, $vf0, Q
    goto label_0x17f154;                                        // 0x0017f148: b 0x17f154
    /* VU0: vaddx.x $vf4, $vf5, $vf7x */                        // 0x0017f14c: vaddx.x $vf4, $vf5, $vf7x
label_0x17f150:
    /* VU0: vsubx.x $vf4, $vf5, $vf7x */                        // 0x0017f150: vsubx.x $vf4, $vf5, $vf7x
label_0x17f154:
    return;                                                     // 0x0017f154: jr $ra
}
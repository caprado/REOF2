/** @category graphics/render @status complete @author caprado */
void func_001916b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    /* VU0: vmr32.xyzw $vf6, $vf0 */                            // 0x001916b0: vmr32.xyzw $vf6, $vf0
    /* VU0: vmove.xyzw $vf7, $vf0 */                            // 0x001916b4: vmove.xyzw $vf7, $vf0
    /* VU0: vmr32.xyzw $vf5, $vf6 */                            // 0x001916b8: vmr32.xyzw $vf5, $vf6
    /* VU0: vmr32.xyzw $vf4, $vf5 */                            // 0x001916bc: vmr32.xyzw $vf4, $vf5
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x001916c0: mfc1 $t0, $f12
    /* nop */                                                   // 0x001916c4: nop 
    VPU_VF8 = t0;  // 128-bit move to VU0                       // 0x001916c8: qmtc2 $t0, $vf8
    t0 = FPU_F13;  // move from FPU (bit copy)                  // 0x001916cc: mfc1 $t0, $f13
    /* nop */                                                   // 0x001916d0: nop 
    VPU_VF9 = t0;  // 128-bit move to VU0                       // 0x001916d4: qmtc2 $t0, $vf9
    VPU_VF10 = *(vec128_t*)(a1);  // Load 128-bit vector        // 0x001916d8: lqc2 $vf10, 0($a1)
    VPU_VF11 = *(vec128_t*)(a2);  // Load 128-bit vector        // 0x001916dc: lqc2 $vf11, 0($a2)
    VPU_VF12 = *(vec128_t*)((a1) + 0x10);  // Load 128-bit vector  // 0x001916e0: lqc2 $vf12, 0x10($a1)
    VPU_VF13 = *(vec128_t*)((a2) + 0x10);  // Load 128-bit vector  // 0x001916e4: lqc2 $vf13, 0x10($a2)
    VPU_VF14 = *(vec128_t*)((a1) + 0x30);  // Load 128-bit vector  // 0x001916e8: lqc2 $vf14, 0x30($a1)
    VPU_VF15 = *(vec128_t*)((a2) + 0x30);  // Load 128-bit vector  // 0x001916ec: lqc2 $vf15, 0x30($a2)
    /* VU0: vmulax.xyz ACC, $vf10, $vf8x */                     // 0x001916f0: vmulax.xyz ACC, $vf10, $vf8x
    /* VU0: vmaddx.xyz $vf10, $vf11, $vf9x */                   // 0x001916f4: vmaddx.xyz $vf10, $vf11, $vf9x
    /* VU0: vmulax.xyz ACC, $vf12, $vf8x */                     // 0x001916f8: vmulax.xyz ACC, $vf12, $vf8x
    /* VU0: vmaddx.xyz $vf12, $vf13, $vf9x */                   // 0x001916fc: vmaddx.xyz $vf12, $vf13, $vf9x
    /* VU0: vmulax.xyz ACC, $vf14, $vf8x */                     // 0x00191700: vmulax.xyz ACC, $vf14, $vf8x
    /* VU0: vmaddx.xyz $vf7, $vf15, $vf9x */                    // 0x00191704: vmaddx.xyz $vf7, $vf15, $vf9x
    /* VU0: vmul.xyz $vf4, $vf10, $vf10 */                      // 0x00191708: vmul.xyz $vf4, $vf10, $vf10
    /* VU0: vaddy.x $vf4, $vf4, $vf4y */                        // 0x0019170c: vaddy.x $vf4, $vf4, $vf4y
    /* VU0: vaddz.x $vf4, $vf4, $vf4z */                        // 0x00191710: vaddz.x $vf4, $vf4, $vf4z
    /* VU0: vrsqrt Q, $vf0w, $vf4x */                           // 0x00191714: vrsqrt Q, $vf0w, $vf4x
    /* VU0: vwaitq  */                                          // 0x00191718: vwaitq 
    /* VU0: vmulq.xyz $vf4, $vf10, Q */                         // 0x0019171c: vmulq.xyz $vf4, $vf10, Q
    /* VU0: vmul.xyz $vf5, $vf12, $vf12 */                      // 0x00191720: vmul.xyz $vf5, $vf12, $vf12
    /* VU0: vaddy.x $vf5, $vf5, $vf5y */                        // 0x00191724: vaddy.x $vf5, $vf5, $vf5y
    /* VU0: vaddz.x $vf5, $vf5, $vf5z */                        // 0x00191728: vaddz.x $vf5, $vf5, $vf5z
    /* VU0: vrsqrt Q, $vf0w, $vf5x */                           // 0x0019172c: vrsqrt Q, $vf0w, $vf5x
    /* VU0: vwaitq  */                                          // 0x00191730: vwaitq 
    /* VU0: vmulq.xyz $vf5, $vf12, Q */                         // 0x00191734: vmulq.xyz $vf5, $vf12, Q
    /* VU0: vopmula.xyz ACC, $vf4, $vf5 */                      // 0x00191738: vopmula.xyz ACC, $vf4, $vf5
    /* VU0: vopmsub.xyz $vf6, $vf5, $vf4 */                     // 0x0019173c: vopmsub.xyz $vf6, $vf5, $vf4
    /* VU0: vmul.xyz $vf8, $vf6, $vf6 */                        // 0x00191740: vmul.xyz $vf8, $vf6, $vf6
    /* VU0: vaddy.x $vf8, $vf8, $vf8y */                        // 0x00191744: vaddy.x $vf8, $vf8, $vf8y
    /* VU0: vaddz.x $vf8, $vf8, $vf8z */                        // 0x00191748: vaddz.x $vf8, $vf8, $vf8z
    /* VU0: vrsqrt Q, $vf0w, $vf8x */                           // 0x0019174c: vrsqrt Q, $vf0w, $vf8x
    /* VU0: vwaitq  */                                          // 0x00191750: vwaitq 
    /* VU0: vmulq.xyz $vf6, $vf6, Q */                          // 0x00191754: vmulq.xyz $vf6, $vf6, Q
    /* VU0: vopmula.xyz ACC, $vf6, $vf4 */                      // 0x00191758: vopmula.xyz ACC, $vf6, $vf4
    /* VU0: vopmsub.xyz $vf5, $vf4, $vf6 */                     // 0x0019175c: vopmsub.xyz $vf5, $vf4, $vf6
    *(vec128_t*)(a0) = VPU_VF4;  // Store 128-bit vector        // 0x00191760: sqc2 $vf4, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00191764: sqc2 $vf5, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00191768: sqc2 $vf6, 0x20($a0)
    return;                                                     // 0x0019176c: jr $ra
    *(vec128_t*)((a0) + 0x30) = VPU_VF7;  // Store 128-bit vector  // 0x00191770: sqc2 $vf7, 0x30($a0)
}
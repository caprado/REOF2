/** @category utility/math @status complete @author caprado */
void func_001911e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x28 << 16;                                            // 0x001911e0: lui $v1, 0x28
    v1 = 0x00285420;  // v1 + 0x5420                            // 0x001911e4: addiu $v1, $v1, 0x5420
    VPU_VF8 = *(vec128_t*)(a1);  // Load 128-bit vector         // 0x001911e8: lqc2 $vf8, 0($a1)
    VPU_VF9 = *(vec128_t*)((a1) + 0x10);  // Load 128-bit vector  // 0x001911ec: lqc2 $vf9, 0x10($a1)
    VPU_VF10 = *(vec128_t*)((a1) + 0x20);  // Load 128-bit vector  // 0x001911f0: lqc2 $vf10, 0x20($a1)
    VPU_VF11 = *(vec128_t*)((a1) + 0x30);  // Load 128-bit vector  // 0x001911f4: lqc2 $vf11, 0x30($a1)
    /* VU0: vmul.xyz $vf1, $vf8, $vf8 */                        // 0x001911f8: vmul.xyz $vf1, $vf8, $vf8
    /* VU0: vaddy.x $vf1, $vf1, $vf1y */                        // 0x001911fc: vaddy.x $vf1, $vf1, $vf1y
    /* VU0: vaddz.x $vf1, $vf1, $vf1z */                        // 0x00191200: vaddz.x $vf1, $vf1, $vf1z
    /* VU0: vrsqrt Q, $vf0w, $vf1x */                           // 0x00191204: vrsqrt Q, $vf0w, $vf1x
    VPU_VF4 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x00191208: lqc2 $vf4, 0($v1)
    VPU_VF5 = *(vec128_t*)((v1) + 0x10);  // Load 128-bit vector  // 0x0019120c: lqc2 $vf5, 0x10($v1)
    VPU_VF6 = *(vec128_t*)((v1) + 0x20);  // Load 128-bit vector  // 0x00191210: lqc2 $vf6, 0x20($v1)
    VPU_VF7 = *(vec128_t*)((v1) + 0x30);  // Load 128-bit vector  // 0x00191214: lqc2 $vf7, 0x30($v1)
    /* VU0: vmul.xyz $vf2, $vf9, $vf9 */                        // 0x00191218: vmul.xyz $vf2, $vf9, $vf9
    /* VU0: vaddy.x $vf2, $vf2, $vf2y */                        // 0x0019121c: vaddy.x $vf2, $vf2, $vf2y
    /* VU0: vaddz.x $vf2, $vf2, $vf2z */                        // 0x00191220: vaddz.x $vf2, $vf2, $vf2z
    /* VU0: vmul.xyz $vf3, $vf10, $vf10 */                      // 0x00191224: vmul.xyz $vf3, $vf10, $vf10
    /* VU0: vaddy.x $vf3, $vf3, $vf3y */                        // 0x00191228: vaddy.x $vf3, $vf3, $vf3y
    /* VU0: vaddz.x $vf3, $vf3, $vf3z */                        // 0x0019122c: vaddz.x $vf3, $vf3, $vf3z
    /* VU0: vsub.xyz $vf21, $vf0, $vf11 */                      // 0x00191230: vsub.xyz $vf21, $vf0, $vf11
    /* VU0: vwaitq  */                                          // 0x00191234: vwaitq 
    /* VU0: vaddq.x $vf20, $vf0, Q */                           // 0x00191238: vaddq.x $vf20, $vf0, Q
    /* VU0: vrsqrt Q, $vf0w, $vf2x */                           // 0x0019123c: vrsqrt Q, $vf0w, $vf2x
    /* VU0: vmulx.x $vf4, $vf20, $vf8x */                       // 0x00191240: vmulx.x $vf4, $vf20, $vf8x
    /* VU0: vmuly.x $vf5, $vf20, $vf8y */                       // 0x00191244: vmuly.x $vf5, $vf20, $vf8y
    /* VU0: vmulz.x $vf6, $vf20, $vf8z */                       // 0x00191248: vmulz.x $vf6, $vf20, $vf8z
    /* VU0: vwaitq  */                                          // 0x0019124c: vwaitq 
    /* VU0: vaddq.y $vf20, $vf0, Q */                           // 0x00191250: vaddq.y $vf20, $vf0, Q
    /* VU0: vrsqrt Q, $vf0w, $vf3x */                           // 0x00191254: vrsqrt Q, $vf0w, $vf3x
    /* VU0: vmulx.y $vf4, $vf20, $vf9x */                       // 0x00191258: vmulx.y $vf4, $vf20, $vf9x
    /* VU0: vmuly.y $vf5, $vf20, $vf9y */                       // 0x0019125c: vmuly.y $vf5, $vf20, $vf9y
    /* VU0: vmulz.y $vf6, $vf20, $vf9z */                       // 0x00191260: vmulz.y $vf6, $vf20, $vf9z
    /* VU0: vwaitq  */                                          // 0x00191264: vwaitq 
    /* VU0: vaddq.z $vf20, $vf0, Q */                           // 0x00191268: vaddq.z $vf20, $vf0, Q
    /* VU0: vmulx.z $vf4, $vf20, $vf10x */                      // 0x0019126c: vmulx.z $vf4, $vf20, $vf10x
    /* VU0: vmuly.z $vf5, $vf20, $vf10y */                      // 0x00191270: vmuly.z $vf5, $vf20, $vf10y
    /* VU0: vmulz.z $vf6, $vf20, $vf10z */                      // 0x00191274: vmulz.z $vf6, $vf20, $vf10z
    /* VU0: vmulax.xyz ACC, $vf4, $vf21x */                     // 0x00191278: vmulax.xyz ACC, $vf4, $vf21x
    /* VU0: vmadday.xyz ACC, $vf5, $vf21y */                    // 0x0019127c: vmadday.xyz ACC, $vf5, $vf21y
    /* VU0: vmaddz.xyz $vf7, $vf6, $vf21z */                    // 0x00191280: vmaddz.xyz $vf7, $vf6, $vf21z
    /* VU0: vmul.xyz $vf4, $vf4, $vf20 */                       // 0x00191284: vmul.xyz $vf4, $vf4, $vf20
    /* VU0: vmul.xyz $vf5, $vf5, $vf20 */                       // 0x00191288: vmul.xyz $vf5, $vf5, $vf20
    /* VU0: vmul.xyz $vf6, $vf6, $vf20 */                       // 0x0019128c: vmul.xyz $vf6, $vf6, $vf20
    /* VU0: vmul.xyz $vf7, $vf7, $vf20 */                       // 0x00191290: vmul.xyz $vf7, $vf7, $vf20
    *(vec128_t*)(a0) = VPU_VF4;  // Store 128-bit vector        // 0x00191294: sqc2 $vf4, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00191298: sqc2 $vf5, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x0019129c: sqc2 $vf6, 0x20($a0)
    return;                                                     // 0x001912a0: jr $ra
    *(vec128_t*)((a0) + 0x30) = VPU_VF7;  // Store 128-bit vector  // 0x001912a4: sqc2 $vf7, 0x30($a0)
}
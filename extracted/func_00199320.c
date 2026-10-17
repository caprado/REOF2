void func_00199320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    VPU_VF4 = *(vec128_t*)(a3);  // Load 128-bit vector         // 0x00199320: lqc2 $vf4, 0($a3)
    VPU_VF5 = *(vec128_t*)((a3) + 0x10);  // Load 128-bit vector  // 0x00199324: lqc2 $vf5, 0x10($a3)
    VPU_VF6 = *(vec128_t*)((a3) + 0x20);  // Load 128-bit vector  // 0x00199328: lqc2 $vf6, 0x20($a3)
    VPU_VF7 = *(vec128_t*)((a3) + 0x30);  // Load 128-bit vector  // 0x0019932c: lqc2 $vf7, 0x30($a3)
    VPU_VF8 = *(vec128_t*)(a2);  // Load 128-bit vector         // 0x00199330: lqc2 $vf8, 0($a2)
    VPU_VF9 = *(vec128_t*)((a2) + 0x10);  // Load 128-bit vector  // 0x00199334: lqc2 $vf9, 0x10($a2)
    VPU_VF10 = *(vec128_t*)((a2) + 0x20);  // Load 128-bit vector  // 0x00199338: lqc2 $vf10, 0x20($a2)
    VPU_VF11 = *(vec128_t*)((a2) + 0x30);  // Load 128-bit vector  // 0x0019933c: lqc2 $vf11, 0x30($a2)
    /* VU0: vmulax.xyzw ACC, $vf4, $vf8x */                     // 0x00199340: vmulax.xyzw ACC, $vf4, $vf8x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf8y */                    // 0x00199344: vmadday.xyzw ACC, $vf5, $vf8y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf8z */                    // 0x00199348: vmaddaz.xyzw ACC, $vf6, $vf8z
    /* VU0: vmaddw.xyzw $vf8, $vf7, $vf8w */                    // 0x0019934c: vmaddw.xyzw $vf8, $vf7, $vf8w
    /* VU0: vmulax.xyzw ACC, $vf4, $vf9x */                     // 0x00199350: vmulax.xyzw ACC, $vf4, $vf9x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf9y */                    // 0x00199354: vmadday.xyzw ACC, $vf5, $vf9y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf9z */                    // 0x00199358: vmaddaz.xyzw ACC, $vf6, $vf9z
    /* VU0: vmaddw.xyzw $vf9, $vf7, $vf9w */                    // 0x0019935c: vmaddw.xyzw $vf9, $vf7, $vf9w
    /* VU0: vmulax.xyzw ACC, $vf4, $vf10x */                    // 0x00199360: vmulax.xyzw ACC, $vf4, $vf10x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf10y */                   // 0x00199364: vmadday.xyzw ACC, $vf5, $vf10y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf10z */                   // 0x00199368: vmaddaz.xyzw ACC, $vf6, $vf10z
    /* VU0: vmaddw.xyzw $vf10, $vf7, $vf10w */                  // 0x0019936c: vmaddw.xyzw $vf10, $vf7, $vf10w
    /* VU0: vmulax.xyzw ACC, $vf4, $vf11x */                    // 0x00199370: vmulax.xyzw ACC, $vf4, $vf11x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf11y */                   // 0x00199374: vmadday.xyzw ACC, $vf5, $vf11y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf11z */                   // 0x00199378: vmaddaz.xyzw ACC, $vf6, $vf11z
    /* VU0: vmaddw.xyzw $vf11, $vf7, $vf11w */                  // 0x0019937c: vmaddw.xyzw $vf11, $vf7, $vf11w
    *(vec128_t*)(a1) = VPU_VF8;  // Store 128-bit vector        // 0x00199380: sqc2 $vf8, 0($a1)
    *(vec128_t*)((a1) + 0x10) = VPU_VF9;  // Store 128-bit vector  // 0x00199384: sqc2 $vf9, 0x10($a1)
    *(vec128_t*)((a1) + 0x20) = VPU_VF10;  // Store 128-bit vector  // 0x00199388: sqc2 $vf10, 0x20($a1)
    *(vec128_t*)((a1) + 0x30) = VPU_VF11;  // Store 128-bit vector  // 0x0019938c: sqc2 $vf11, 0x30($a1)
    /* VU0: vmul.xyz $vf5, $vf8, $vf8 */                        // 0x00199390: vmul.xyz $vf5, $vf8, $vf8
    /* VU0: vmul.xyz $vf6, $vf9, $vf9 */                        // 0x00199394: vmul.xyz $vf6, $vf9, $vf9
    /* VU0: vmul.xyz $vf7, $vf10, $vf10 */                      // 0x00199398: vmul.xyz $vf7, $vf10, $vf10
    /* VU0: vsub.w $vf8, $vf0, $vf0 */                          // 0x0019939c: vsub.w $vf8, $vf0, $vf0
    /* VU0: vaddy.x $vf5, $vf5, $vf5y */                        // 0x001993a0: vaddy.x $vf5, $vf5, $vf5y
    /* VU0: vaddy.x $vf6, $vf6, $vf6y */                        // 0x001993a4: vaddy.x $vf6, $vf6, $vf6y
    /* VU0: vaddy.x $vf7, $vf7, $vf7y */                        // 0x001993a8: vaddy.x $vf7, $vf7, $vf7y
    /* VU0: vsub.w $vf9, $vf0, $vf0 */                          // 0x001993ac: vsub.w $vf9, $vf0, $vf0
    /* VU0: vaddz.x $vf5, $vf5, $vf5z */                        // 0x001993b0: vaddz.x $vf5, $vf5, $vf5z
    /* VU0: vaddz.x $vf6, $vf6, $vf6z */                        // 0x001993b4: vaddz.x $vf6, $vf6, $vf6z
    /* VU0: vaddz.x $vf7, $vf7, $vf7z */                        // 0x001993b8: vaddz.x $vf7, $vf7, $vf7z
    /* VU0: vsub.w $vf10, $vf0, $vf0 */                         // 0x001993bc: vsub.w $vf10, $vf0, $vf0
    /* VU0: vrsqrt Q, $vf0w, $vf5x */                           // 0x001993c0: vrsqrt Q, $vf0w, $vf5x
    /* VU0: vwaitq  */                                          // 0x001993c4: vwaitq 
    /* VU0: vmulq.xyz $vf8, $vf8, Q */                          // 0x001993c8: vmulq.xyz $vf8, $vf8, Q
    /* VU0: vrsqrt Q, $vf0w, $vf6x */                           // 0x001993cc: vrsqrt Q, $vf0w, $vf6x
    /* VU0: vwaitq  */                                          // 0x001993d0: vwaitq 
    /* VU0: vmulq.xyz $vf9, $vf9, Q */                          // 0x001993d4: vmulq.xyz $vf9, $vf9, Q
    /* VU0: vrsqrt Q, $vf0w, $vf7x */                           // 0x001993d8: vrsqrt Q, $vf0w, $vf7x
    /* VU0: vwaitq  */                                          // 0x001993dc: vwaitq 
    /* VU0: vmulq.xyz $vf10, $vf10, Q */                        // 0x001993e0: vmulq.xyz $vf10, $vf10, Q
    *(vec128_t*)(a0) = VPU_VF8;  // Store 128-bit vector        // 0x001993e4: sqc2 $vf8, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF9;  // Store 128-bit vector  // 0x001993e8: sqc2 $vf9, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF10;  // Store 128-bit vector  // 0x001993ec: sqc2 $vf10, 0x20($a0)
    return;                                                     // 0x001993f0: jr $ra
}
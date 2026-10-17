void func_00199400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    VPU_VF7 = *(vec128_t*)(a1);  // Load 128-bit vector         // 0x00199400: lqc2 $vf7, 0($a1)
    VPU_VF8 = *(vec128_t*)((a1) + 0x10);  // Load 128-bit vector  // 0x00199404: lqc2 $vf8, 0x10($a1)
    VPU_VF9 = *(vec128_t*)((a1) + 0x20);  // Load 128-bit vector  // 0x00199408: lqc2 $vf9, 0x20($a1)
    /* VU0: vaddx.x $vf4, $vf0, $vf7x */                        // 0x0019940c: vaddx.x $vf4, $vf0, $vf7x
    /* VU0: vaddy.x $vf5, $vf0, $vf7y */                        // 0x00199410: vaddy.x $vf5, $vf0, $vf7y
    /* VU0: vaddz.x $vf6, $vf0, $vf7z */                        // 0x00199414: vaddz.x $vf6, $vf0, $vf7z
    /* VU0: vaddx.y $vf4, $vf0, $vf8x */                        // 0x00199418: vaddx.y $vf4, $vf0, $vf8x
    /* VU0: vaddy.y $vf5, $vf0, $vf8y */                        // 0x0019941c: vaddy.y $vf5, $vf0, $vf8y
    /* VU0: vaddz.y $vf6, $vf0, $vf8z */                        // 0x00199420: vaddz.y $vf6, $vf0, $vf8z
    /* VU0: vaddx.z $vf4, $vf0, $vf9x */                        // 0x00199424: vaddx.z $vf4, $vf0, $vf9x
    /* VU0: vaddy.z $vf5, $vf0, $vf9y */                        // 0x00199428: vaddy.z $vf5, $vf0, $vf9y
    /* VU0: vaddz.z $vf6, $vf0, $vf9z */                        // 0x0019942c: vaddz.z $vf6, $vf0, $vf9z
    VPU_VF7 = *(vec128_t*)(a2);  // Load 128-bit vector         // 0x00199430: lqc2 $vf7, 0($a2)
    VPU_VF8 = *(vec128_t*)((a2) + 0x10);  // Load 128-bit vector  // 0x00199434: lqc2 $vf8, 0x10($a2)
    VPU_VF9 = *(vec128_t*)((a2) + 0x20);  // Load 128-bit vector  // 0x00199438: lqc2 $vf9, 0x20($a2)
    /* VU0: vmulax.xyz ACC, $vf4, $vf7x */                      // 0x0019943c: vmulax.xyz ACC, $vf4, $vf7x
    /* VU0: vmadday.xyz ACC, $vf5, $vf7y */                     // 0x00199440: vmadday.xyz ACC, $vf5, $vf7y
    /* VU0: vmaddz.xyz $vf7, $vf6, $vf7z */                     // 0x00199444: vmaddz.xyz $vf7, $vf6, $vf7z
    /* VU0: vmulax.xyz ACC, $vf4, $vf8x */                      // 0x00199448: vmulax.xyz ACC, $vf4, $vf8x
    /* VU0: vmadday.xyz ACC, $vf5, $vf8y */                     // 0x0019944c: vmadday.xyz ACC, $vf5, $vf8y
    /* VU0: vmaddz.xyz $vf8, $vf6, $vf8z */                     // 0x00199450: vmaddz.xyz $vf8, $vf6, $vf8z
    /* VU0: vmulax.xyz ACC, $vf4, $vf9x */                      // 0x00199454: vmulax.xyz ACC, $vf4, $vf9x
    /* VU0: vmadday.xyz ACC, $vf5, $vf9y */                     // 0x00199458: vmadday.xyz ACC, $vf5, $vf9y
    /* VU0: vmaddz.xyz $vf9, $vf6, $vf9z */                     // 0x0019945c: vmaddz.xyz $vf9, $vf6, $vf9z
    /* VU0: vmul.xyz $vf10, $vf7, $vf7 */                       // 0x00199460: vmul.xyz $vf10, $vf7, $vf7
    /* VU0: vaddy.x $vf10, $vf10, $vf10y */                     // 0x00199464: vaddy.x $vf10, $vf10, $vf10y
    /* VU0: vaddz.x $vf10, $vf10, $vf10z */                     // 0x00199468: vaddz.x $vf10, $vf10, $vf10z
    /* VU0: vrsqrt Q, $vf0w, $vf10x */                          // 0x0019946c: vrsqrt Q, $vf0w, $vf10x
    /* VU0: vwaitq  */                                          // 0x00199470: vwaitq 
    /* VU0: vmulq.xyz $vf7, $vf7, Q */                          // 0x00199474: vmulq.xyz $vf7, $vf7, Q
    /* VU0: vmul.xyz $vf10, $vf8, $vf8 */                       // 0x00199478: vmul.xyz $vf10, $vf8, $vf8
    /* VU0: vaddy.x $vf10, $vf10, $vf10y */                     // 0x0019947c: vaddy.x $vf10, $vf10, $vf10y
    /* VU0: vaddz.x $vf10, $vf10, $vf10z */                     // 0x00199480: vaddz.x $vf10, $vf10, $vf10z
    /* VU0: vrsqrt Q, $vf0w, $vf10x */                          // 0x00199484: vrsqrt Q, $vf0w, $vf10x
    /* VU0: vwaitq  */                                          // 0x00199488: vwaitq 
    /* VU0: vmulq.xyz $vf8, $vf8, Q */                          // 0x0019948c: vmulq.xyz $vf8, $vf8, Q
    /* VU0: vmul.xyz $vf10, $vf9, $vf9 */                       // 0x00199490: vmul.xyz $vf10, $vf9, $vf9
    /* VU0: vaddy.x $vf10, $vf10, $vf10y */                     // 0x00199494: vaddy.x $vf10, $vf10, $vf10y
    /* VU0: vaddz.x $vf10, $vf10, $vf10z */                     // 0x00199498: vaddz.x $vf10, $vf10, $vf10z
    /* VU0: vrsqrt Q, $vf0w, $vf10x */                          // 0x0019949c: vrsqrt Q, $vf0w, $vf10x
    /* VU0: vwaitq  */                                          // 0x001994a0: vwaitq 
    /* VU0: vmulq.xyz $vf9, $vf9, Q */                          // 0x001994a4: vmulq.xyz $vf9, $vf9, Q
    /* VU0: vaddx.x $vf10, $vf0, $vf7x */                       // 0x001994a8: vaddx.x $vf10, $vf0, $vf7x
    /* VU0: vaddy.x $vf11, $vf0, $vf7y */                       // 0x001994ac: vaddy.x $vf11, $vf0, $vf7y
    /* VU0: vaddz.x $vf12, $vf0, $vf7z */                       // 0x001994b0: vaddz.x $vf12, $vf0, $vf7z
    /* VU0: vaddx.y $vf10, $vf0, $vf8x */                       // 0x001994b4: vaddx.y $vf10, $vf0, $vf8x
    /* VU0: vaddy.y $vf11, $vf0, $vf8y */                       // 0x001994b8: vaddy.y $vf11, $vf0, $vf8y
    /* VU0: vaddz.y $vf12, $vf0, $vf8z */                       // 0x001994bc: vaddz.y $vf12, $vf0, $vf8z
    /* VU0: vaddx.z $vf10, $vf0, $vf9x */                       // 0x001994c0: vaddx.z $vf10, $vf0, $vf9x
    /* VU0: vaddy.z $vf11, $vf0, $vf9y */                       // 0x001994c4: vaddy.z $vf11, $vf0, $vf9y
    /* VU0: vaddz.z $vf12, $vf0, $vf9z */                       // 0x001994c8: vaddz.z $vf12, $vf0, $vf9z
    *(vec128_t*)(a0) = VPU_VF10;  // Store 128-bit vector       // 0x001994cc: sqc2 $vf10, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF11;  // Store 128-bit vector  // 0x001994d0: sqc2 $vf11, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF12;  // Store 128-bit vector  // 0x001994d4: sqc2 $vf12, 0x20($a0)
    return;                                                     // 0x001994d8: jr $ra
}
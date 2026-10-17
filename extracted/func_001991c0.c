void func_001991c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    VPU_VF4 = *(vec128_t*)(a2);  // Load 128-bit vector         // 0x001991c0: lqc2 $vf4, 0($a2)
    VPU_VF5 = *(vec128_t*)((a2) + 0x10);  // Load 128-bit vector  // 0x001991c4: lqc2 $vf5, 0x10($a2)
    VPU_VF6 = *(vec128_t*)((a2) + 0x20);  // Load 128-bit vector  // 0x001991c8: lqc2 $vf6, 0x20($a2)
    VPU_VF7 = *(vec128_t*)((a2) + 0x30);  // Load 128-bit vector  // 0x001991cc: lqc2 $vf7, 0x30($a2)
    VPU_VF8 = *(vec128_t*)(a1);  // Load 128-bit vector         // 0x001991d0: lqc2 $vf8, 0($a1)
    VPU_VF9 = *(vec128_t*)((a1) + 0x10);  // Load 128-bit vector  // 0x001991d4: lqc2 $vf9, 0x10($a1)
    VPU_VF10 = *(vec128_t*)((a1) + 0x20);  // Load 128-bit vector  // 0x001991d8: lqc2 $vf10, 0x20($a1)
    VPU_VF11 = *(vec128_t*)((a1) + 0x30);  // Load 128-bit vector  // 0x001991dc: lqc2 $vf11, 0x30($a1)
    /* VU0: vmulax.xyzw ACC, $vf4, $vf8x */                     // 0x001991e0: vmulax.xyzw ACC, $vf4, $vf8x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf8y */                    // 0x001991e4: vmadday.xyzw ACC, $vf5, $vf8y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf8z */                    // 0x001991e8: vmaddaz.xyzw ACC, $vf6, $vf8z
    /* VU0: vmaddw.xyzw $vf8, $vf7, $vf8w */                    // 0x001991ec: vmaddw.xyzw $vf8, $vf7, $vf8w
    /* VU0: vmulax.xyzw ACC, $vf4, $vf9x */                     // 0x001991f0: vmulax.xyzw ACC, $vf4, $vf9x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf9y */                    // 0x001991f4: vmadday.xyzw ACC, $vf5, $vf9y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf9z */                    // 0x001991f8: vmaddaz.xyzw ACC, $vf6, $vf9z
    /* VU0: vmaddw.xyzw $vf9, $vf7, $vf9w */                    // 0x001991fc: vmaddw.xyzw $vf9, $vf7, $vf9w
    /* VU0: vmulax.xyzw ACC, $vf4, $vf10x */                    // 0x00199200: vmulax.xyzw ACC, $vf4, $vf10x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf10y */                   // 0x00199204: vmadday.xyzw ACC, $vf5, $vf10y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf10z */                   // 0x00199208: vmaddaz.xyzw ACC, $vf6, $vf10z
    /* VU0: vmaddw.xyzw $vf10, $vf7, $vf10w */                  // 0x0019920c: vmaddw.xyzw $vf10, $vf7, $vf10w
    /* VU0: vmulax.xyzw ACC, $vf4, $vf11x */                    // 0x00199210: vmulax.xyzw ACC, $vf4, $vf11x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf11y */                   // 0x00199214: vmadday.xyzw ACC, $vf5, $vf11y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf11z */                   // 0x00199218: vmaddaz.xyzw ACC, $vf6, $vf11z
    /* VU0: vmaddw.xyzw $vf11, $vf7, $vf11w */                  // 0x0019921c: vmaddw.xyzw $vf11, $vf7, $vf11w
    *(vec128_t*)(a0) = VPU_VF8;  // Store 128-bit vector        // 0x00199220: sqc2 $vf8, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF9;  // Store 128-bit vector  // 0x00199224: sqc2 $vf9, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF10;  // Store 128-bit vector  // 0x00199228: sqc2 $vf10, 0x20($a0)
    *(vec128_t*)((a0) + 0x30) = VPU_VF11;  // Store 128-bit vector  // 0x0019922c: sqc2 $vf11, 0x30($a0)
    return;                                                     // 0x00199230: jr $ra
}
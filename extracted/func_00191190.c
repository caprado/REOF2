/** @category utility/math @status complete @author caprado */
void func_00191190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    VPU_VF4 = *(vec128_t*)(a1);  // Load 128-bit vector         // 0x00191190: lqc2 $vf4, 0($a1)
    VPU_VF5 = *(vec128_t*)((a1) + 0x10);  // Load 128-bit vector  // 0x00191194: lqc2 $vf5, 0x10($a1)
    VPU_VF6 = *(vec128_t*)((a1) + 0x20);  // Load 128-bit vector  // 0x00191198: lqc2 $vf6, 0x20($a1)
    VPU_VF8 = *(vec128_t*)(a0);  // Load 128-bit vector         // 0x0019119c: lqc2 $vf8, 0($a0)
    VPU_VF9 = *(vec128_t*)((a0) + 0x10);  // Load 128-bit vector  // 0x001911a0: lqc2 $vf9, 0x10($a0)
    VPU_VF10 = *(vec128_t*)((a0) + 0x20);  // Load 128-bit vector  // 0x001911a4: lqc2 $vf10, 0x20($a0)
    /* VU0: vmulax.xyz ACC, $vf4, $vf8x */                      // 0x001911a8: vmulax.xyz ACC, $vf4, $vf8x
    /* VU0: vmadday.xyz ACC, $vf5, $vf8y */                     // 0x001911ac: vmadday.xyz ACC, $vf5, $vf8y
    /* VU0: vmaddz.xyz $vf8, $vf6, $vf8z */                     // 0x001911b0: vmaddz.xyz $vf8, $vf6, $vf8z
    /* VU0: vmulax.xyz ACC, $vf4, $vf9x */                      // 0x001911b4: vmulax.xyz ACC, $vf4, $vf9x
    /* VU0: vmadday.xyz ACC, $vf5, $vf9y */                     // 0x001911b8: vmadday.xyz ACC, $vf5, $vf9y
    /* VU0: vmaddz.xyz $vf9, $vf6, $vf9z */                     // 0x001911bc: vmaddz.xyz $vf9, $vf6, $vf9z
    /* VU0: vmulax.xyz ACC, $vf4, $vf10x */                     // 0x001911c0: vmulax.xyz ACC, $vf4, $vf10x
    /* VU0: vmadday.xyz ACC, $vf5, $vf10y */                    // 0x001911c4: vmadday.xyz ACC, $vf5, $vf10y
    /* VU0: vmaddz.xyz $vf10, $vf6, $vf10z */                   // 0x001911c8: vmaddz.xyz $vf10, $vf6, $vf10z
    *(vec128_t*)(a0) = VPU_VF8;  // Store 128-bit vector        // 0x001911cc: sqc2 $vf8, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF9;  // Store 128-bit vector  // 0x001911d0: sqc2 $vf9, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF10;  // Store 128-bit vector  // 0x001911d4: sqc2 $vf10, 0x20($a0)
    return;                                                     // 0x001911d8: jr $ra
}
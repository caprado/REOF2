/** @category utility/math @status complete @author caprado */
void func_0018fbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x28 << 16;                                            // 0x0018fbd0: lui $v1, 0x28
    v1 = 0x00285420;  // v1 + 0x5420                            // 0x0018fbd4: addiu $v1, $v1, 0x5420
    VPU_VF4 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x0018fbd8: lqc2 $vf4, 0($v1)
    VPU_VF5 = *(vec128_t*)((v1) + 0x10);  // Load 128-bit vector  // 0x0018fbdc: lqc2 $vf5, 0x10($v1)
    VPU_VF6 = *(vec128_t*)((v1) + 0x20);  // Load 128-bit vector  // 0x0018fbe0: lqc2 $vf6, 0x20($v1)
    VPU_VF8 = *(vec128_t*)(a0);  // Load 128-bit vector         // 0x0018fbe4: lqc2 $vf8, 0($a0)
    VPU_VF9 = *(vec128_t*)((a0) + 0x10);  // Load 128-bit vector  // 0x0018fbe8: lqc2 $vf9, 0x10($a0)
    VPU_VF10 = *(vec128_t*)((a0) + 0x20);  // Load 128-bit vector  // 0x0018fbec: lqc2 $vf10, 0x20($a0)
    /* VU0: vadd.xyz $vf8, $vf0, $vf4 */                        // 0x0018fbf0: vadd.xyz $vf8, $vf0, $vf4
    /* VU0: vadd.xyz $vf9, $vf0, $vf5 */                        // 0x0018fbf4: vadd.xyz $vf9, $vf0, $vf5
    /* VU0: vadd.xyz $vf10, $vf0, $vf6 */                       // 0x0018fbf8: vadd.xyz $vf10, $vf0, $vf6
    *(vec128_t*)(a0) = VPU_VF8;  // Store 128-bit vector        // 0x0018fbfc: sqc2 $vf8, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF9;  // Store 128-bit vector  // 0x0018fc00: sqc2 $vf9, 0x10($a0)
    return;                                                     // 0x0018fc04: jr $ra
    *(vec128_t*)((a0) + 0x20) = VPU_VF10;  // Store 128-bit vector  // 0x0018fc08: sqc2 $vf10, 0x20($a0)
}
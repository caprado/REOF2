void func_0018fff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0018fff0: addiu $sp, $sp, -0x20
    t1 = a0;                                                    // 0x0018fff4: move $t1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0018fff8: sd $ra, 0($sp)
    func_0018f3a0();  // 18f3a0                                 // 0x0018fffc: jal 0x18f3a0
    a0 = sp + 0x10;                                             // 0x00190000: addiu $a0, $sp, 0x10
    FPU_F1 = *(float*)((sp) + 0x10);  // Load float             // 0x00190004: lwc1 $f1, 0x10($sp)
    FPU_F0 = *(float*)((sp) + 0x14);  // Load float             // 0x00190008: lwc1 $f0, 0x14($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0019000c: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190010: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(t1);  // Load 128-bit vector         // 0x00190014: lqc2 $vf4, 0($t1)
    VPU_VF5 = *(vec128_t*)((t1) + 0x10);  // Load 128-bit vector  // 0x00190018: lqc2 $vf5, 0x10($t1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x0019001c: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190020: qmtc2 $a3, $vf21
    /* VU0: vadd.z $vf10, $vf0, $vf0 */                         // 0x00190024: vadd.z $vf10, $vf0, $vf0
    /* VU0: vaddx.y $vf10, $vf0, $vf20x */                      // 0x00190028: vaddx.y $vf10, $vf0, $vf20x
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x0019002c: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vadd.z $vf11, $vf0, $vf0 */                         // 0x00190030: vadd.z $vf11, $vf0, $vf0
    /* VU0: vsubx.x $vf11, $vf0, $vf20x */                      // 0x00190034: vsubx.x $vf11, $vf0, $vf20x
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x00190038: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vmr32.xyz $vf12, $vf0 */                            // 0x0019003c: vmr32.xyz $vf12, $vf0
    VPU_VF6 = *(vec128_t*)((t1) + 0x20);  // Load 128-bit vector  // 0x00190040: lqc2 $vf6, 0x20($t1)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190044: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190048: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x0019004c: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190050: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190054: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190058: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x0019005c: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190060: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190064: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(t1) = VPU_VF4;  // Store 128-bit vector        // 0x00190068: sqc2 $vf4, 0($t1)
    *(vec128_t*)((t1) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x0019006c: sqc2 $vf5, 0x10($t1)
    *(vec128_t*)((t1) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190070: sqc2 $vf6, 0x20($t1)
    ra = *(int64_t*)(sp);                                       // 0x00190074: ld $ra, 0($sp)
    return;                                                     // 0x00190078: jr $ra
    sp = sp + 0x20;                                             // 0x0019007c: addiu $sp, $sp, 0x20
}
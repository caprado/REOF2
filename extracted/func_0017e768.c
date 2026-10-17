void func_0017e768() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017e768: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017e76c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017e770: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0017e774: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0017e778: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0017e77c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0017e780: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x0017e784: jal 0x11d320
    s0 = a2;                                                    // 0x0017e788: move $s0, $a2
    VPU_VF4 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017e78c: lqc2 $vf4, 0($s1)
    VPU_VF5 = *(vec128_t*)((s1) + 0x10);  // Load 128-bit vector  // 0x0017e790: lqc2 $vf5, 0x10($s1)
    VPU_VF6 = *(vec128_t*)((s1) + 0x20);  // Load 128-bit vector  // 0x0017e794: lqc2 $vf6, 0x20($s1)
    VPU_VF7 = *(vec128_t*)((s1) + 0x30);  // Load 128-bit vector  // 0x0017e798: lqc2 $vf7, 0x30($s1)
    VPU_VF8 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017e79c: lqc2 $vf8, 0($s0)
    /* VU0: vmulax.xyzw ACC, $vf4, $vf8x */                     // 0x0017e7a0: vmulax.xyzw ACC, $vf4, $vf8x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf8y */                    // 0x0017e7a4: vmadday.xyzw ACC, $vf5, $vf8y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf8z */                    // 0x0017e7a8: vmaddaz.xyzw ACC, $vf6, $vf8z
    /* VU0: vmaddw.xyzw $vf9, $vf7, $vf8w */                    // 0x0017e7ac: vmaddw.xyzw $vf9, $vf7, $vf8w
    *(vec128_t*)(s2) = VPU_VF9;  // Store 128-bit vector        // 0x0017e7b0: sqc2 $vf9, 0($s2)
    if (v0 == 0) goto label_0x17e7d0;                           // 0x0017e7b4: beqz $v0, 0x17e7d0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017e7b8: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017e7bc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017e7c0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017e7c4: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017e7c8: j 0x11d378
    sp = sp + 0x40;                                             // 0x0017e7cc: addiu $sp, $sp, 0x40
label_0x17e7d0:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017e7d0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017e7d4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017e7d8: ld $s0, 0($sp)
    return;                                                     // 0x0017e7dc: jr $ra
    sp = sp + 0x40;                                             // 0x0017e7e0: addiu $sp, $sp, 0x40
}
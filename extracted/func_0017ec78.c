void func_0017ec78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017ec78: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017ec7c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017ec80: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0017ec84: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0017ec88: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0017ec8c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0017ec90: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x0017ec94: jal 0x11d320
    s0 = a2;                                                    // 0x0017ec98: move $s0, $a2
    VPU_VF4 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017ec9c: lqc2 $vf4, 0($s1)
    VPU_VF5 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017eca0: lqc2 $vf5, 0($s0)
    /* VU0: vadd.xyzw $vf6, $vf4, $vf5 */                       // 0x0017eca4: vadd.xyzw $vf6, $vf4, $vf5
    *(vec128_t*)(s2) = VPU_VF6;  // Store 128-bit vector        // 0x0017eca8: sqc2 $vf6, 0($s2)
    if (v0 == 0) goto label_0x17ecc8;                           // 0x0017ecac: beqz $v0, 0x17ecc8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017ecb0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017ecb4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ecb8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ecbc: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017ecc0: j 0x11d378
    sp = sp + 0x40;                                             // 0x0017ecc4: addiu $sp, $sp, 0x40
label_0x17ecc8:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017ecc8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017eccc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ecd0: ld $s0, 0($sp)
    return;                                                     // 0x0017ecd4: jr $ra
    sp = sp + 0x40;                                             // 0x0017ecd8: addiu $sp, $sp, 0x40
}
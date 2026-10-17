void func_0017ee18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017ee18: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017ee1c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017ee20: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0017ee24: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0017ee28: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0017ee2c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0017ee30: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x0017ee34: jal 0x11d320
    s0 = a2;                                                    // 0x0017ee38: move $s0, $a2
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017ee3c: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s1) + 0x30);  // Load 128-bit vector  // 0x0017ee40: lqc2 $vf5, 0x30($s1)
    a3 = *(vec128_t*)(s1);                                      // 0x0017ee44: lq $a3, 0($s1)
    t0 = *(vec128_t*)((s1) + 0x10);                             // 0x0017ee48: lq $t0, 0x10($s1)
    t1 = *(vec128_t*)((s1) + 0x20);                             // 0x0017ee4c: lq $t1, 0x20($s1)
    /* VU0: vadd.xyz $vf5, $vf5, $vf4 */                        // 0x0017ee50: vadd.xyz $vf5, $vf5, $vf4
    *(vec128_t*)(s2) = a3;                                      // 0x0017ee54: sq $a3, 0($s2)
    *(vec128_t*)((s2) + 0x10) = t0;                             // 0x0017ee58: sq $t0, 0x10($s2)
    *(vec128_t*)((s2) + 0x20) = t1;                             // 0x0017ee5c: sq $t1, 0x20($s2)
    *(vec128_t*)((s2) + 0x30) = VPU_VF5;  // Store 128-bit vector  // 0x0017ee60: sqc2 $vf5, 0x30($s2)
    if (v0 == 0) goto label_0x17ee80;                           // 0x0017ee64: beqz $v0, 0x17ee80
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017ee68: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017ee6c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ee70: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ee74: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017ee78: j 0x11d378
    sp = sp + 0x40;                                             // 0x0017ee7c: addiu $sp, $sp, 0x40
label_0x17ee80:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017ee80: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ee84: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ee88: ld $s0, 0($sp)
    return;                                                     // 0x0017ee8c: jr $ra
    sp = sp + 0x40;                                             // 0x0017ee90: addiu $sp, $sp, 0x40
}
void func_0070f9b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070f9b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070f9b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070f9b8: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x0070f9bc: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x70f9dc;                            // 0x0070f9c0: bgtz $v0, 0x70f9dc
    s0 = a0;                                                    // 0x0070f9c4: move $s0, $a0
    a1 = 4;                                                     // 0x0070f9c8: addiu $a1, $zero, 4
    func_0070de40();  // 70de40                                 // 0x0070f9cc: jal 0x70de40
    a2 = 2;                                                     // 0x0070f9d0: addiu $a2, $zero, 2
    goto label_0x70fa08;                                        // 0x0070f9d4: b 0x70fa08
    v0 = 1;                                                     // 0x0070f9d8: addiu $v0, $zero, 1
label_0x70f9dc:
    a1 = 0;                                                     // 0x0070f9dc: move $a1, $zero
    func_0070fc40();  // 70fc40                                 // 0x0070f9e0: jal 0x70fc40
    a2 = 0;                                                     // 0x0070f9e4: move $a2, $zero
    if (v0 == 0) goto label_0x70fa04;                           // 0x0070f9e8: beqz $v0, 0x70fa04
    a0 = s0;                                                    // 0x0070f9ec: move $a0, $s0
    a1 = 4;                                                     // 0x0070f9f0: addiu $a1, $zero, 4
    func_0070de40();  // 70de40                                 // 0x0070f9f4: jal 0x70de40
    a2 = 0;                                                     // 0x0070f9f8: move $a2, $zero
    goto label_0x70fa08;                                        // 0x0070f9fc: b 0x70fa08
    v0 = 1;                                                     // 0x0070fa00: addiu $v0, $zero, 1
label_0x70fa04:
    v0 = 0;                                                     // 0x0070fa04: move $v0, $zero
label_0x70fa08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070fa08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070fa0c: lq $s0, 0($sp)
    return;                                                     // 0x0070fa10: jr $ra
    sp = sp + 0x20;                                             // 0x0070fa14: addiu $sp, $sp, 0x20
}
void func_006d4518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4518: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d451c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d4520: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d4524: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d4528: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d452c: move $s0, $a0
    func_006d42c8();  // 6d42c8                                 // 0x006d4530: jal 0x6d42c8
    a1 = *(int32_t*)(s1);                                       // 0x006d4534: lw $a1, 0($s1)
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 4); goto label_0x6d4548; }  // 0x006d4538: bnezl $v0, 0x6d4548
    /* (delay slot executed only when the branch above is taken) */  // 0x006d453c: lw $v0, 4($s1)
    goto label_0x6d4568;                                        // 0x006d4540: b 0x6d4568
    v0 = 0;                                                     // 0x006d4544: move $v0, $zero
label_0x6d4548:
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006d4548: sw $v0, 4($s0)
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006d454c: lw $a1, 0xc($s1)
    if (a1 == 0) goto label_0x6d4568;                           // 0x006d4550: beqz $a1, 0x6d4568
    v0 = 1;                                                     // 0x006d4554: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4558: lw $a0, 0xc($s0)
    func_00107ab8();  // 107ab8                                 // 0x006d455c: jal 0x107ab8
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006d4560: lw $a2, 8($s1)
    v0 = 1;                                                     // 0x006d4564: addiu $v0, $zero, 1
label_0x6d4568:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d4568: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d456c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4570: ld $s0, 0($sp)
    return;                                                     // 0x006d4574: jr $ra
    sp = sp + 0x30;                                             // 0x006d4578: addiu $sp, $sp, 0x30
}
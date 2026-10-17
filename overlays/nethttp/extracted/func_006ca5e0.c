void func_006ca5e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca5e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca5e4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ca5e8: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006ca5ec: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ca5f0: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006ca5f4: move $s0, $a0
    a0 = a1;                                                    // 0x006ca5f8: move $a0, $a1
    a2 = *(int32_t*)(s0);                                       // 0x006ca5fc: lw $a2, 0($s0)
    v0 = (s1 < a2) ? 1 : 0;                                     // 0x006ca600: slt $v0, $s1, $a2
    if (v0 == 0) goto label_0x6ca644;                           // 0x006ca604: beqz $v0, 0x6ca644
    v1 = a2;                                                    // 0x006ca608: move $v1, $a2
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6ca628; }  // 0x006ca60c: beqzl $a0, 0x6ca628
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca610: lw $a0, 4($s0)
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006ca614: lw $a1, 4($s0)
    func_00107ab8();  // 107ab8                                 // 0x006ca618: jal 0x107ab8
    a2 = s1;                                                    // 0x006ca61c: move $a2, $s1
    v1 = *(int32_t*)(s0);                                       // 0x006ca620: lw $v1, 0($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ca624: lw $a0, 4($s0)
label_0x6ca628:
    a2 = v1 - s1;                                               // 0x006ca628: subu $a2, $v1, $s1
    func_00107ab8();  // 107ab8                                 // 0x006ca62c: jal 0x107ab8
    a1 = a0 + s1;                                               // 0x006ca630: addu $a1, $a0, $s1
    v1 = *(int32_t*)(s0);                                       // 0x006ca634: lw $v1, 0($s0)
    v1 = v1 - s1;                                               // 0x006ca638: subu $v1, $v1, $s1
    goto label_0x6ca658;                                        // 0x006ca63c: b 0x6ca658
    *(uint32_t*)(s0) = v1;                                      // 0x006ca640: sw $v1, 0($s0)
label_0x6ca644:
    if (a0 == 0) { *(uint32_t*)(s0) = 0; goto label_0x6ca658; } // 0x006ca644: beqzl $a0, 0x6ca658
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca648: sw $zero, 0($s0)
    func_00107ab8();  // 107ab8                                 // 0x006ca64c: jal 0x107ab8
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006ca650: lw $a1, 4($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006ca654: sw $zero, 0($s0)
label_0x6ca658:
    v0 = s1;                                                    // 0x006ca658: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ca65c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca660: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca664: ld $s0, 0($sp)
    return;                                                     // 0x006ca668: jr $ra
    sp = sp + 0x30;                                             // 0x006ca66c: addiu $sp, $sp, 0x30
}
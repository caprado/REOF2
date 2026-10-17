void func_006bdc48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006bdc48: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006bdc4c: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006bdc50: sd $s6, 0x70($sp)
    s7 = t0;                                                    // 0x006bdc54: move $s7, $t0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bdc58: sd $s5, 0x60($sp)
    s6 = a3;                                                    // 0x006bdc5c: move $s6, $a3
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bdc60: sd $s4, 0x50($sp)
    s5 = a1;                                                    // 0x006bdc64: move $s5, $a1
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bdc68: sd $s3, 0x40($sp)
    s4 = a0;                                                    // 0x006bdc6c: move $s4, $a0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006bdc70: sd $fp, 0x90($sp)
    s3 = a2;                                                    // 0x006bdc74: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bdc78: sd $s2, 0x30($sp)
    fp = 0;                                                     // 0x006bdc7c: move $fp, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bdc80: sd $s1, 0x20($sp)
    s2 = 0;                                                     // 0x006bdc84: move $s2, $zero
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006bdc88: sd $ra, 0xa0($sp)
    func_006d4458();  // 6d4458                                 // 0x006bdc8c: jal 0x6d4458
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bdc90: sd $s0, 0x10($sp)
    s1 = v0;                                                    // 0x006bdc94: move $s1, $v0
    if (s1 == 0) goto label_0x6bdd10;                           // 0x006bdc98: beqz $s1, 0x6bdd10
    /* nop */                                                   // 0x006bdc9c: nop 
    a0 = s3;                                                    // 0x006bdca0: move $a0, $s3
    /* call function at address in s4 */                        // 0x006bdca4: jalr $s4
    a1 = 0;                                                     // 0x006bdca8: move $a1, $zero
    s0 = v0;                                                    // 0x006bdcac: move $s0, $v0
    if (s0 <= 0) goto label_0x6bdcd0;                           // 0x006bdcb0: blez $s0, 0x6bdcd0
    a0 = s3;                                                    // 0x006bdcb4: move $a0, $s3
    func_006e0128();  // 6e0128                                 // 0x006bdcb8: jal 0x6e0128
    a0 = s0;                                                    // 0x006bdcbc: move $a0, $s0
    s2 = v0;                                                    // 0x006bdcc0: move $s2, $v0
    if (s2 == 0) goto label_0x6bdd20;                           // 0x006bdcc4: beqz $s2, 0x6bdd20
    /* nop */                                                   // 0x006bdcc8: nop 
    a0 = s3;                                                    // 0x006bdccc: move $a0, $s3
label_0x6bdcd0:
    *(uint32_t*)(sp) = s2;                                      // 0x006bdcd0: sw $s2, 0($sp)
    /* call function at address in s4 */                        // 0x006bdcd4: jalr $s4
    a1 = sp;                                                    // 0x006bdcd8: move $a1, $sp
    a1 = s5;                                                    // 0x006bdcdc: move $a1, $s5
    func_006d1a68();  // 6d1a68                                 // 0x006bdce0: jal 0x6d1a68
    a0 = s1;                                                    // 0x006bdce4: move $a0, $s1
    if (v0 == 0) goto label_0x6bdd10;                           // 0x006bdce8: beqz $v0, 0x6bdd10
    a2 = s0;                                                    // 0x006bdcec: move $a2, $s0
    a0 = s1;                                                    // 0x006bdcf0: move $a0, $s1
    a1 = s2;                                                    // 0x006bdcf4: move $a1, $s2
    func_006d1b50();  // 6d1b50                                 // 0x006bdcf8: jal 0x6d1b50
    fp = 1;                                                     // 0x006bdcfc: addiu $fp, $zero, 1
    a1 = s6;                                                    // 0x006bdd00: move $a1, $s6
    a2 = s7;                                                    // 0x006bdd04: move $a2, $s7
    func_006d1b80();  // 6d1b80                                 // 0x006bdd08: jal 0x6d1b80
    a0 = s1;                                                    // 0x006bdd0c: move $a0, $s1
label_0x6bdd10:
    if (s2 == 0) goto label_0x6bdd20;                           // 0x006bdd10: beqz $s2, 0x6bdd20
    /* nop */                                                   // 0x006bdd14: nop 
    func_006e0178();  // 6e0178                                 // 0x006bdd18: jal 0x6e0178
    a0 = s2;                                                    // 0x006bdd1c: move $a0, $s2
label_0x6bdd20:
    if (s1 == 0) goto label_0x6bdd34;                           // 0x006bdd20: beqz $s1, 0x6bdd34
    v0 = fp;                                                    // 0x006bdd24: move $v0, $fp
    func_006d44d0();  // 6d44d0                                 // 0x006bdd28: jal 0x6d44d0
    a0 = s1;                                                    // 0x006bdd2c: move $a0, $s1
    v0 = fp;                                                    // 0x006bdd30: move $v0, $fp
label_0x6bdd34:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006bdd34: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006bdd38: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006bdd3c: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006bdd40: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bdd44: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bdd48: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bdd4c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bdd50: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bdd54: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bdd58: ld $s0, 0x10($sp)
    return;                                                     // 0x006bdd5c: jr $ra
    sp = sp + 0xb0;                                             // 0x006bdd60: addiu $sp, $sp, 0xb0
}
void func_0016bd00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016bd00: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0016bd04: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x0016bd08: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016bd0c: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x0016bd10: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016bd14: sd $s2, 0x10($sp)
    s2 = t0;                                                    // 0x0016bd18: move $s2, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016bd1c: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x0016bd20: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0016bd24: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0016bd28: sd $ra, 0x28($sp)
    func_00169af0();  // 169af0                                 // 0x0016bd2c: jal 0x169af0
    s4 = a1;                                                    // 0x0016bd30: move $s4, $a1
    a1 = 0xff00 << 16;                                          // 0x0016bd34: lui $a1, 0xff00
    a2 = s0;                                                    // 0x0016bd38: move $a2, $s0
    a3 = s1;                                                    // 0x0016bd3c: move $a3, $s1
    t0 = s2;                                                    // 0x0016bd40: move $t0, $s2
    a0 = 0;                                                     // 0x0016bd44: move $a0, $zero
    if (v0 == 0) goto label_0x16bd70;                           // 0x0016bd48: beqz $v0, 0x16bd70
    a1 = 0xff000184;  // a1 | 0x184                             // 0x0016bd4c: ori $a1, $a1, 0x184
    s0 = *(int64_t*)(sp);                                       // 0x0016bd50: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016bd54: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016bd58: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016bd5c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016bd60: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0016bd64: ld $ra, 0x28($sp)
    return func_001698d0();  // Tail call                       // 0x0016bd68: j 0x1698d0
    sp = sp + 0x30;                                             // 0x0016bd6c: addiu $sp, $sp, 0x30
label_0x16bd70:
    v0 = *(int32_t*)((s3) + 0x1b30);                            // 0x0016bd70: lw $v0, 0x1b30($s3)
    a1 = s4;                                                    // 0x0016bd74: move $a1, $s4
    func_00159178();  // 159178                                 // 0x0016bd78: jal 0x159178
    a0 = *(int32_t*)(v0);                                       // 0x0016bd7c: lw $a0, 0($v0)
    v0 = 0;                                                     // 0x0016bd80: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0016bd84: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016bd88: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016bd8c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016bd90: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016bd94: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0016bd98: ld $ra, 0x28($sp)
    return;                                                     // 0x0016bd9c: jr $ra
    sp = sp + 0x30;                                             // 0x0016bda0: addiu $sp, $sp, 0x30
}
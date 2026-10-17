void func_006b4b18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b4b18: addiu $sp, $sp, -0x50
    v0 = 0x20d;                                                 // 0x006b4b1c: addiu $v0, $zero, 0x20d
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b4b20: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006b4b24: move $s1, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b4b28: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b4b2c: sd $s4, 0x30($sp)
    s4 = a1;                                                    // 0x006b4b30: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b4b34: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b4b38: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b4b3c: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b4b40: sd $ra, 0x40($sp)
    a1 = *(int32_t*)((s1) + 0x38);                              // 0x006b4b44: lw $a1, 0x38($s1)
    s0 = *(int32_t*)((s1) + 0x34);                              // 0x006b4b48: lw $s0, 0x34($s1)
    v1 = a1 + 3;                                                // 0x006b4b4c: addiu $v1, $a1, 3
    v1 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006b4b50: sltu $v1, $s0, $v1
    if (v1 != 0) goto label_0x6b4bf0;                           // 0x006b4b54: bnez $v1, 0x6b4bf0
    s3 = a2;                                                    // 0x006b4b58: move $s3, $a2
    a0 = *(int32_t*)((s1) + 0x30);                              // 0x006b4b5c: lw $a0, 0x30($s1)
    s0 = s0 - a1;                                               // 0x006b4b60: subu $s0, $s0, $a1
    a2 = a1;                                                    // 0x006b4b64: move $a2, $a1
    s2 = 2;                                                     // 0x006b4b68: addiu $s2, $zero, 2
    a1 = a0;                                                    // 0x006b4b6c: move $a1, $a0
    func_006c8d70();  // 6c8d70                                 // 0x006b4b70: jal 0x6c8d70
    a0 = s0 + a0;                                               // 0x006b4b74: addu $a0, $s0, $a0
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006b4b78: lw $v0, 0x30($s1)
    a1 = s0 + -1;                                               // 0x006b4b7c: addiu $a1, $s0, -1
    a0 = 2;                                                     // 0x006b4b80: addiu $a0, $zero, 2
    *(uint8_t*)(v0) = 0;                                        // 0x006b4b84: sb $zero, 0($v0)
    v1 = ((unsigned)s2 < (unsigned)a1) ? 1 : 0;                 // 0x006b4b88: sltu $v1, $s2, $a1
    s5 = s0 + -3;                                               // 0x006b4b8c: addiu $s5, $s0, -3
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006b4b90: lw $v0, 0x30($s1)
    if (v1 == 0) goto label_0x6b4be0;                           // 0x006b4b94: beqz $v1, 0x6b4be0
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x006b4b98: sb $a0, 1($v0)
    s0 = a1;                                                    // 0x006b4b9c: move $s0, $a1
label_0x6b4ba0:
    a0 = s4;                                                    // 0x006b4ba0: move $a0, $s4
label_0x6b4ba4:
    a1 = sp;                                                    // 0x006b4ba4: move $a1, $sp
    a2 = 1;                                                     // 0x006b4ba8: addiu $a2, $zero, 1
    func_006b44c0();  // 6b44c0                                 // 0x006b4bac: jal 0x6b44c0
    a3 = s3;                                                    // 0x006b4bb0: move $a3, $s3
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b4bf4; }  // 0x006b4bb4: bnezl $v0, 0x6b4bf4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4bb8: ld $s0, 0x10($sp)
    a0 = *(uint8_t*)(sp);                                       // 0x006b4bbc: lbu $a0, 0($sp)
    if (a0 == 0) { a0 = s4; goto label_0x6b4ba4; }              // 0x006b4bc0: beqzl $a0, 0x6b4ba4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4bc4: move $a0, $s4
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006b4bc8: lw $v0, 0x30($s1)
    v0 = v0 + s2;                                               // 0x006b4bcc: addu $v0, $v0, $s2
    s2 = s2 + 1;                                                // 0x006b4bd0: addiu $s2, $s2, 1
    v1 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006b4bd4: sltu $v1, $s2, $s0
    if (v1 != 0) goto label_0x6b4ba0;                           // 0x006b4bd8: bnez $v1, 0x6b4ba0
    *(uint8_t*)(v0) = a0;                                       // 0x006b4bdc: sb $a0, 0($v0)
label_0x6b4be0:
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x006b4be0: lw $v1, 0x30($s1)
    v0 = 0;                                                     // 0x006b4be4: move $v0, $zero
    v1 = v1 + s5;                                               // 0x006b4be8: addu $v1, $v1, $s5
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x006b4bec: sb $zero, 2($v1)
label_0x6b4bf0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b4bf0: ld $s0, 0x10($sp)
label_0x6b4bf4:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b4bf4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b4bf8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b4bfc: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b4c00: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b4c04: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b4c08: ld $ra, 0x40($sp)
    return;                                                     // 0x006b4c0c: jr $ra
    sp = sp + 0x50;                                             // 0x006b4c10: addiu $sp, $sp, 0x50
}
void func_006b3ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006b3ac0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b3ac4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b3ac8: sd $s3, 0x30($sp)
    s1 = a0;                                                    // 0x006b3acc: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b3ad0: sd $s2, 0x20($sp)
    s3 = s1;                                                    // 0x006b3ad4: move $s3, $s1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b3ad8: sd $ra, 0x40($sp)
    s2 = sp + 0x98;                                             // 0x006b3adc: addiu $s2, $sp, 0x98
    *(uint64_t*)(sp) = s0;                                      // 0x006b3ae0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x98) = a1;                             // 0x006b3ae4: sd $a1, 0x98($sp)
    *(uint64_t*)((sp) + 0xa0) = a2;                             // 0x006b3ae8: sd $a2, 0xa0($sp)
    *(uint64_t*)((sp) + 0xa8) = a3;                             // 0x006b3aec: sd $a3, 0xa8($sp)
    *(uint64_t*)((sp) + 0xb0) = t0;                             // 0x006b3af0: sd $t0, 0xb0($sp)
    *(uint64_t*)((sp) + 0xb8) = t1;                             // 0x006b3af4: sd $t1, 0xb8($sp)
    *(uint64_t*)((sp) + 0xc0) = t2;                             // 0x006b3af8: sd $t2, 0xc0($sp)
    if (s1 == 0) goto label_0x6b3b20;                           // 0x006b3afc: beqz $s1, 0x6b3b20
    *(uint64_t*)((sp) + 0xc8) = t3;                             // 0x006b3b00: sd $t3, 0xc8($sp)
    func_006b3910();  // 6b3910                                 // 0x006b3b04: jal 0x6b3910
    /* nop */                                                   // 0x006b3b08: nop 
    s0 = v0;                                                    // 0x006b3b0c: move $s0, $v0
    if (s0 != 0) goto label_0x6b3b2c;                           // 0x006b3b10: bnez $s0, 0x6b3b2c
    s2 = s2 + 8;                                                // 0x006b3b14: addiu $s2, $s2, 8
    goto label_0x6b3b70;                                        // 0x006b3b18: b 0x6b3b70
    v0 = 0;                                                     // 0x006b3b1c: move $v0, $zero
label_0x6b3b20:
    s0 = 0;                                                     // 0x006b3b20: move $s0, $zero
    /* nop */                                                   // 0x006b3b24: nop 
label_0x6b3b28:
    s2 = s2 + 8;                                                // 0x006b3b28: addiu $s2, $s2, 8
label_0x6b3b2c:
    a1 = *(int32_t*)((s2) + -8);                                // 0x006b3b2c: lw $a1, -8($s2)
    if (a1 == 0) goto label_0x6b3b54;                           // 0x006b3b30: beqz $a1, 0x6b3b54
    /* nop */                                                   // 0x006b3b34: nop 
    func_006b39f8();  // 6b39f8                                 // 0x006b3b38: jal 0x6b39f8
    a0 = s0;                                                    // 0x006b3b3c: move $a0, $s0
    s1 = v0;                                                    // 0x006b3b40: move $s1, $v0
    if (s1 != 0) { s0 = s1; goto label_0x6b3b28; }              // 0x006b3b44: bnezl $s1, 0x6b3b28
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3b48: move $s0, $s1
    func_006b97f8();  // 6b97f8                                 // 0x006b3b4c: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b3b50: move $a0, $s0
label_0x6b3b54:
    if (s1 == 0) goto label_0x6b3b70;                           // 0x006b3b54: beqz $s1, 0x6b3b70
    v0 = s1;                                                    // 0x006b3b58: move $v0, $s1
    if (s3 == 0) goto label_0x6b3b74;                           // 0x006b3b5c: beqz $s3, 0x6b3b74
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b3b60: ld $ra, 0x40($sp)
    func_006b97f8();  // 6b97f8                                 // 0x006b3b64: jal 0x6b97f8
    a0 = s3;                                                    // 0x006b3b68: move $a0, $s3
    v0 = s1;                                                    // 0x006b3b6c: move $v0, $s1
label_0x6b3b70:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b3b70: ld $ra, 0x40($sp)
label_0x6b3b74:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b3b74: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b3b78: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b3b7c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b3b80: ld $s0, 0($sp)
    return;                                                     // 0x006b3b84: jr $ra
    sp = sp + 0xd0;                                             // 0x006b3b88: addiu $sp, $sp, 0xd0
}
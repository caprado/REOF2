void func_006b4b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4b20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b4b24: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b4b28: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b4b2c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b4b30: sd $ra, 0x28($sp)
    func_006b2100();  // 6b2100                                 // 0x006b4b34: jal 0x6b2100
    s2 = a0;                                                    // 0x006b4b38: move $s2, $a0
    s0 = s2 + v0;                                               // 0x006b4b3c: addu $s0, $s2, $v0
    func_006b2240();  // 6b2240                                 // 0x006b4b40: jal 0x6b2240
    a0 = s0;                                                    // 0x006b4b44: move $a0, $s0
    a0 = 0x73 << 16;                                            // 0x006b4b48: lui $a0, 0x73
    a0 = 0x00730364;  // a0 + 0x364                             // 0x006b4b4c: addiu $a0, $a0, 0x364
    s0 = s0 + v0;                                               // 0x006b4b50: addu $s0, $s0, $v0
    s1 = 1 << 16;                                               // 0x006b4b54: lui $s1, 1
    s1 = s1 + a0;                                               // 0x006b4b58: addu $s1, $s1, $a0
    func_00716370();  // 716370                                 // 0x006b4b5c: jal 0x716370
    a1 = s1;                                                    // 0x006b4b60: move $a1, $s1
    a2 = v0;                                                    // 0x006b4b64: move $a2, $v0
    if (a2 < 0) goto label_0x6b4bf8;                            // 0x006b4b68: bltz $a2, 0x6b4bf8
    a1 = 0;                                                     // 0x006b4b6c: move $a1, $zero
label_0x6b4b70:
    v0 = s1 + a1;                                               // 0x006b4b70: addu $v0, $s1, $a1
    a0 = s0 + a1;                                               // 0x006b4b74: addu $a0, $s0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006b4b78: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006b4b7c: addiu $a1, $a1, 1
    v0 = ((unsigned)a1 < (unsigned)0x100) ? 1 : 0;              // 0x006b4b80: sltiu $v0, $a1, 0x100
    if (v0 != 0) goto label_0x6b4b70;                           // 0x006b4b84: bnez $v0, 0x6b4b70
    *(uint8_t*)(a0) = v1;                                       // 0x006b4b88: sb $v1, 0($a0)
    func_00717000();  // 717000                                 // 0x006b4b8c: jal 0x717000
    s0 = s0 + a2;                                               // 0x006b4b90: addu $s0, $s0, $a2
    a2 = v0;                                                    // 0x006b4b94: move $a2, $v0
    if (a2 >= 0) goto label_0x6b4bb0;                           // 0x006b4b98: bgez $a2, 0x6b4bb0
    a0 = sp;                                                    // 0x006b4b9c: move $a0, $sp
    func_006b2758();  // 6b2758                                 // 0x006b4ba0: jal 0x6b2758
    *(uint8_t*)(sp) = 0;                                        // 0x006b4ba4: sb $zero, 0($sp)
    goto label_0x6b4bfc;                                        // 0x006b4ba8: b 0x6b4bfc
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b4bac: ld $s0, 0x10($sp)
label_0x6b4bb0:
    if (a2 <= 0) goto label_0x6b4bf8;                           // 0x006b4bb0: blez $a2, 0x6b4bf8
    v0 = s0 - s2;                                               // 0x006b4bb4: subu $v0, $s0, $s2
    v1 = 0x74 << 16;                                            // 0x006b4bb8: lui $v1, 0x74
    v0 = g_007405e8;  // Global at 0x007405e8                   // 0x006b4bbc: lw $v0, 0x5e8($v1)
    v0 = v0 & 1;                                                // 0x006b4bc0: andi $v0, $v0, 1
    if (v0 != 0) { v0 = s0 - s2; goto label_0x6b4bf8; }         // 0x006b4bc4: bnezl $v0, 0x6b4bf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4bc8: subu $v0, $s0, $s2
    func_00716ce8();  // 716ce8                                 // 0x006b4bcc: jal 0x716ce8
    a0 = s0;                                                    // 0x006b4bd0: move $a0, $s0
    a2 = v0;                                                    // 0x006b4bd4: move $a2, $v0
    if (a2 < 0) goto label_0x6b4bf8;                            // 0x006b4bd8: bltz $a2, 0x6b4bf8
    s0 = s0 + a2;                                               // 0x006b4bdc: addu $s0, $s0, $a2
    func_00716e00();  // 716e00                                 // 0x006b4be0: jal 0x716e00
    a0 = s0;                                                    // 0x006b4be4: move $a0, $s0
    a2 = v0;                                                    // 0x006b4be8: move $a2, $v0
    if (a2 < 0) goto label_0x6b4bf8;                            // 0x006b4bec: bltz $a2, 0x6b4bf8
    s0 = s0 + a2;                                               // 0x006b4bf0: addu $s0, $s0, $a2
    v0 = s0 - s2;                                               // 0x006b4bf4: subu $v0, $s0, $s2
label_0x6b4bf8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b4bf8: ld $s0, 0x10($sp)
label_0x6b4bfc:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b4bfc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b4c00: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b4c04: ld $ra, 0x28($sp)
    return;                                                     // 0x006b4c08: jr $ra
    sp = sp + 0x30;                                             // 0x006b4c0c: addiu $sp, $sp, 0x30
}
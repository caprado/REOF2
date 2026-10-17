void func_006c0ab8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c0ab8: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c0abc: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c0ac0: sd $s7, 0x80($sp)
    fp = t0;                                                    // 0x006c0ac4: move $fp, $t0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c0ac8: sd $s6, 0x70($sp)
    s7 = a2;                                                    // 0x006c0acc: move $s7, $a2
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c0ad0: sd $s5, 0x60($sp)
    s6 = -1;                                                    // 0x006c0ad4: addiu $s6, $zero, -1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c0ad8: sd $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006c0adc: move $s5, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c0ae0: sd $s3, 0x40($sp)
    s4 = a3;                                                    // 0x006c0ae4: move $s4, $a3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c0ae8: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c0aec: sd $s1, 0x20($sp)
    s2 = 0;                                                     // 0x006c0af0: move $s2, $zero
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c0af4: sd $ra, 0xa0($sp)
    s1 = 0;                                                     // 0x006c0af8: move $s1, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c0afc: sd $s0, 0x10($sp)
    func_006d4ac0();  // 6d4ac0                                 // 0x006c0b00: jal 0x6d4ac0
    a0 = *(int32_t*)(a1);                                       // 0x006c0b04: lw $a0, 0($a1)
    s3 = v0;                                                    // 0x006c0b08: move $s3, $v0
    if (s3 != 0) goto label_0x6c0b20;                           // 0x006c0b0c: bnez $s3, 0x6c0b20
    a0 = 0xd;                                                   // 0x006c0b10: addiu $a0, $zero, 0xd
    a1 = 0x79;                                                  // 0x006c0b14: addiu $a1, $zero, 0x79
    goto label_0x6c0b60;                                        // 0x006c0b18: b 0x6c0b60
    a2 = 0x8d;                                                  // 0x006c0b1c: addiu $a2, $zero, 0x8d
label_0x6c0b20:
    func_006d4708();  // 6d4708                                 // 0x006c0b20: jal 0x6d4708
    /* nop */                                                   // 0x006c0b24: nop 
    s2 = v0;                                                    // 0x006c0b28: move $s2, $v0
    if (s2 == 0) goto label_0x6c0be8;                           // 0x006c0b2c: beqz $s2, 0x6c0be8
    a0 = s4;                                                    // 0x006c0b30: move $a0, $s4
    /* call function at address in s5 */                        // 0x006c0b34: jalr $s5
    a1 = 0;                                                     // 0x006c0b38: move $a1, $zero
    s0 = v0;                                                    // 0x006c0b3c: move $s0, $v0
    func_006def58();  // 6def58                                 // 0x006c0b40: jal 0x6def58
    a0 = s0;                                                    // 0x006c0b44: move $a0, $s0
    s1 = v0;                                                    // 0x006c0b48: move $s1, $v0
    if (s1 != 0) goto label_0x6c0b74;                           // 0x006c0b4c: bnez $s1, 0x6c0b74
    a0 = s4;                                                    // 0x006c0b50: move $a0, $s4
    a0 = 0xd;                                                   // 0x006c0b54: addiu $a0, $zero, 0xd
    a1 = 0x79;                                                  // 0x006c0b58: addiu $a1, $zero, 0x79
    a2 = 0x21;                                                  // 0x006c0b5c: addiu $a2, $zero, 0x21
label_0x6c0b60:
    a3 = 0;                                                     // 0x006c0b60: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c0b64: jal 0x6d3230
    t0 = 0;                                                     // 0x006c0b68: move $t0, $zero
    goto label_0x6c0be8;                                        // 0x006c0b6c: b 0x6c0be8
    /* nop */                                                   // 0x006c0b70: nop 
label_0x6c0b74:
    *(uint32_t*)(sp) = s1;                                      // 0x006c0b74: sw $s1, 0($sp)
    /* call function at address in s5 */                        // 0x006c0b78: jalr $s5
    a1 = sp;                                                    // 0x006c0b7c: move $a1, $sp
    a1 = s3;                                                    // 0x006c0b80: move $a1, $s3
    func_006d1d18();  // 6d1d18                                 // 0x006c0b84: jal 0x6d1d18
    a0 = s2;                                                    // 0x006c0b88: move $a0, $s2
    if (v0 == 0) goto label_0x6c0be8;                           // 0x006c0b8c: beqz $v0, 0x6c0be8
    a0 = s2;                                                    // 0x006c0b90: move $a0, $s2
    a1 = s1;                                                    // 0x006c0b94: move $a1, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006c0b98: jal 0x6d1e00
    a2 = s0;                                                    // 0x006c0b9c: move $a2, $s0
    a2 = s0;                                                    // 0x006c0ba0: move $a2, $s0
    a0 = s1;                                                    // 0x006c0ba4: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006c0ba8: jal 0x107c70
    a1 = 0;                                                     // 0x006c0bac: move $a1, $zero
    a2 = *(int32_t*)(s7);                                       // 0x006c0bb0: lw $a2, 0($s7)
    a3 = fp;                                                    // 0x006c0bb4: move $a3, $fp
    a1 = *(int32_t*)((s7) + 8);                                 // 0x006c0bb8: lw $a1, 8($s7)
    func_006da8e0();  // 6da8e0                                 // 0x006c0bbc: jal 0x6da8e0
    a0 = s2;                                                    // 0x006c0bc0: move $a0, $s2
    if (v0 > 0) goto label_0x6c0be8;                            // 0x006c0bc4: bgtz $v0, 0x6c0be8
    s6 = 1;                                                     // 0x006c0bc8: addiu $s6, $zero, 1
    a0 = 0xd;                                                   // 0x006c0bcc: addiu $a0, $zero, 0xd
    a1 = 0x79;                                                  // 0x006c0bd0: addiu $a1, $zero, 0x79
    a2 = 0x806;                                                 // 0x006c0bd4: addiu $a2, $zero, 0x806
    a3 = 0;                                                     // 0x006c0bd8: move $a3, $zero
    t0 = 0;                                                     // 0x006c0bdc: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006c0be0: jal 0x6d3230
    s6 = 0;                                                     // 0x006c0be4: move $s6, $zero
label_0x6c0be8:
    if (s1 == 0) goto label_0x6c0bf8;                           // 0x006c0be8: beqz $s1, 0x6c0bf8
    /* nop */                                                   // 0x006c0bec: nop 
    func_006defa8();  // 6defa8                                 // 0x006c0bf0: jal 0x6defa8
    a0 = s1;                                                    // 0x006c0bf4: move $a0, $s1
label_0x6c0bf8:
    if (s2 == 0) goto label_0x6c0c0c;                           // 0x006c0bf8: beqz $s2, 0x6c0c0c
    v0 = s6;                                                    // 0x006c0bfc: move $v0, $s6
    func_006d4780();  // 6d4780                                 // 0x006c0c00: jal 0x6d4780
    a0 = s2;                                                    // 0x006c0c04: move $a0, $s2
    v0 = s6;                                                    // 0x006c0c08: move $v0, $s6
label_0x6c0c0c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c0c0c: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c0c10: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c0c14: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c0c18: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c0c1c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c0c20: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c0c24: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c0c28: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c0c2c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c0c30: ld $s0, 0x10($sp)
    return;                                                     // 0x006c0c34: jr $ra
    sp = sp + 0xb0;                                             // 0x006c0c38: addiu $sp, $sp, 0xb0
}
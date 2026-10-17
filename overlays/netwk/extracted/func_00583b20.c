void func_00583b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x00583b20: addiu $sp, $sp, -0x140
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00583b24: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00583b28: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00583b2c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00583b30: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00583b34: sq $s0, 0($sp)
    func_0010ae00();  // 10ae00                                 // 0x00583b38: jal 0x10ae00
    s1 = 0;                                                     // 0x00583b3c: move $s1, $zero
    a1 = 0x5f << 16;                                            // 0x00583b40: lui $a1, 0x5f
    s0 = v0;                                                    // 0x00583b44: move $s0, $v0
    a0 = s2;                                                    // 0x00583b48: move $a0, $s2
    a1 = 0x005f3a48;  // a1 + 0x3a48                            // 0x00583b4c: addiu $a1, $a1, 0x3a48
    func_0010b0e8();  // 10b0e8                                 // 0x00583b50: jal 0x10b0e8
    a2 = 1;                                                     // 0x00583b54: addiu $a2, $zero, 1
    if (v0 != 0) goto label_0x583bb4;                           // 0x00583b58: bnez $v0, 0x583bb4
    a0 = s2;                                                    // 0x00583b5c: move $a0, $s2
    v1 = 0x5e << 16;                                            // 0x00583b60: lui $v1, 0x5e
    s2 = s2 + 1;                                                // 0x00583b64: addiu $s2, $s2, 1
    a0 = 1;                                                     // 0x00583b68: addiu $a0, $zero, 1
    goto label_0x583ba0;                                        // 0x00583b6c: b 0x583ba0
    v1 = 0x005e32d0;  // v1 + 0x32d0                            // 0x00583b70: addiu $v1, $v1, 0x32d0
label_0x583b74:
    v0 = *(uint8_t*)(s2);                                       // 0x00583b74: lbu $v0, 0($s2)
    v0 = v1 + v0;                                               // 0x00583b78: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x00583b7c: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x583b98;                           // 0x00583b80: beqz $v0, 0x583b98
    /* nop */                                                   // 0x00583b84: nop 
    v0 = v0 & 0xff;                                             // 0x00583b88: andi $v0, $v0, 0xff
    s1 = s1 << 4;                                               // 0x00583b8c: sll $s1, $s1, 4
    v0 = v0 + -1;                                               // 0x00583b90: addiu $v0, $v0, -1
    s1 = s1 + v0;                                               // 0x00583b94: addu $s1, $s1, $v0
label_0x583b98:
    s2 = s2 + 1;                                                // 0x00583b98: addiu $s2, $s2, 1
    a0 = a0 + 1;                                                // 0x00583b9c: addiu $a0, $a0, 1
label_0x583ba0:
    v0 = (a0 < s0) ? 1 : 0;                                     // 0x00583ba0: slt $v0, $a0, $s0
    if (v0 != 0) goto label_0x583b74;                           // 0x00583ba4: bnez $v0, 0x583b74
    v0 = s1;                                                    // 0x00583ba8: move $v0, $s1
    goto label_0x583c60;                                        // 0x00583bac: b 0x583c60
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00583bb0: ld $ra, 0x30($sp)
label_0x583bb4:
    func_0010ae00();  // 10ae00                                 // 0x00583bb4: jal 0x10ae00
    /* nop */                                                   // 0x00583bb8: nop 
    a1 = 0x5e << 16;                                            // 0x00583bbc: lui $a1, 0x5e
    a2 = 0;                                                     // 0x00583bc0: move $a2, $zero
    goto label_0x583be4;                                        // 0x00583bc4: b 0x583be4
    a1 = 0x005e33d0;  // a1 + 0x33d0                            // 0x00583bc8: addiu $a1, $a1, 0x33d0
label_0x583bcc:
    v1 = a2 + sp;                                               // 0x00583bcc: addu $v1, $a2, $sp
    a0 = *(uint8_t*)(a0);                                       // 0x00583bd0: lbu $a0, 0($a0)
    a2 = a2 + 1;                                                // 0x00583bd4: addiu $a2, $a2, 1
    a0 = a1 + a0;                                               // 0x00583bd8: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x00583bdc: lbu $a0, 0($a0)
    *(uint8_t*)((v1) + 0x40) = a0;                              // 0x00583be0: sb $a0, 0x40($v1)
label_0x583be4:
    v1 = (a2 < v0) ? 1 : 0;                                     // 0x00583be4: slt $v1, $a2, $v0
    if (v1 != 0) goto label_0x583bcc;                           // 0x00583be8: bnez $v1, 0x583bcc
    a0 = s2 + a2;                                               // 0x00583bec: addu $a0, $s2, $a2
    v0 = a2 + sp;                                               // 0x00583bf0: addu $v0, $a2, $sp
    s2 = 0x5e << 16;                                            // 0x00583bf4: lui $s2, 0x5e
    s2 = 0x005e2d30;  // s2 + 0x2d30                            // 0x00583bf8: addiu $s2, $s2, 0x2d30
    *(uint8_t*)((v0) + 0x40) = 0;                               // 0x00583bfc: sb $zero, 0x40($v0)
    goto label_0x583c4c;                                        // 0x00583c00: b 0x583c4c
    s0 = 0;                                                     // 0x00583c04: move $s0, $zero
label_0x583c08:
    v0 = s2 + s1;                                               // 0x00583c08: addu $v0, $s2, $s1
    a2 = *(uint8_t*)((v0) + 4);                                 // 0x00583c0c: lbu $a2, 4($v0)
    a1 = *(int32_t*)(v0);                                       // 0x00583c10: lw $a1, 0($v0)
    func_0010b0e8();  // 10b0e8                                 // 0x00583c14: jal 0x10b0e8
    a0 = sp + 0x40;                                             // 0x00583c18: addiu $a0, $sp, 0x40
    if (v0 != 0) goto label_0x583c48;                           // 0x00583c1c: bnez $v0, 0x583c48
    /* nop */                                                   // 0x00583c20: nop 
    v0 = s1 + s2;                                               // 0x00583c24: addu $v0, $s1, $s2
    a0 = *(uint8_t*)((v0) + 5);                                 // 0x00583c28: lbu $a0, 5($v0)
    v1 = *(uint8_t*)((v0) + 6);                                 // 0x00583c2c: lbu $v1, 6($v0)
    a0 = a0 << 0x10;                                            // 0x00583c30: sll $a0, $a0, 0x10
    v0 = *(uint8_t*)((v0) + 7);                                 // 0x00583c34: lbu $v0, 7($v0)
    v1 = v1 << 8;                                               // 0x00583c38: sll $v1, $v1, 8
    v1 = a0 + v1;                                               // 0x00583c3c: addu $v1, $a0, $v1
    goto label_0x583c5c;                                        // 0x00583c40: b 0x583c5c
    v0 = v0 + v1;                                               // 0x00583c44: addu $v0, $v0, $v1
label_0x583c48:
    s0 = s0 + 1;                                                // 0x00583c48: addiu $s0, $s0, 1
label_0x583c4c:
    v0 = (s0 < 0x93) ? 1 : 0;                                   // 0x00583c4c: slti $v0, $s0, 0x93
    if (v0 != 0) goto label_0x583c08;                           // 0x00583c50: bnez $v0, 0x583c08
    s1 = s0 << 3;                                               // 0x00583c54: sll $s1, $s0, 3
    v0 = -1;                                                    // 0x00583c58: addiu $v0, $zero, -1
label_0x583c5c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00583c5c: ld $ra, 0x30($sp)
label_0x583c60:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00583c60: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00583c64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00583c68: lq $s0, 0($sp)
    return;                                                     // 0x00583c6c: jr $ra
    sp = sp + 0x140;                                            // 0x00583c70: addiu $sp, $sp, 0x140
}
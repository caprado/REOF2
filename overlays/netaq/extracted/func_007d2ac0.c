void func_007d2ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007d2ac0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007d2ac4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d2ac8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d2acc: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007d2ad0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d2ad4: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x007d2ad8: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d2adc: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x007d2ae0: move $s2, $a2
    if (s4 == 0) goto label_0x7d2cd8;                           // 0x007d2ae4: beqz $s4, 0x7d2cd8
    *(vec128_t*)(sp) = s0;                                      // 0x007d2ae8: sq $s0, 0($sp)
    func_001afb40();  // 1afb40                                 // 0x007d2aec: jal 0x1afb40
    /* nop */                                                   // 0x007d2af0: nop 
    v1 = 1;                                                     // 0x007d2af4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7d2b14;                          // 0x007d2af8: bne $v0, $v1, 0x7d2b14
    /* nop */                                                   // 0x007d2afc: nop 
    at = 0x49 << 16;                                            // 0x007d2b00: lui $at, 0x49
    a0 = s4 + -1;                                               // 0x007d2b04: addiu $a0, $s4, -1
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2b08: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x7d2cd8;                          // 0x007d2b0c: bne $a0, $v1, 0x7d2cd8
    /* nop */                                                   // 0x007d2b10: nop 
label_0x7d2b14:
    a2 = *(uint8_t*)((s3) + 1);                                 // 0x007d2b14: lbu $a2, 1($s3)
    a1 = s4 + -1;                                               // 0x007d2b18: addiu $a1, $s4, -1
    a0 = a1 << 1;                                               // 0x007d2b1c: sll $a0, $a1, 1
    v1 = 0x7d << 16;                                            // 0x007d2b20: lui $v1, 0x7d
    a0 = a0 + a1;                                               // 0x007d2b24: addu $a0, $a0, $a1
    v1 = 0x007d7f40;  // v1 + 0x7f40                            // 0x007d2b28: addiu $v1, $v1, 0x7f40
    a0 = a0 << 2;                                               // 0x007d2b2c: sll $a0, $a0, 2
    if (a2 == 0) goto label_0x7d2cd8;                           // 0x007d2b30: beqz $a2, 0x7d2cd8
    s0 = v1 + a0;                                               // 0x007d2b34: addu $s0, $v1, $a0
    v1 = a2 + 3;                                                // 0x007d2b38: addiu $v1, $a2, 3
    if (v1 >= 0) goto label_0x7d2b4c;                           // 0x007d2b3c: bgez $v1, 0x7d2b4c
    v0 = v1 >> 2;                                               // 0x007d2b40: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x007d2b44: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x007d2b48: sra $v0, $v0, 2
label_0x7d2b4c:
    v1 = *(int16_t*)(s0);                                       // 0x007d2b4c: lh $v1, 0($s0)
    s1 = v0 << 2;                                               // 0x007d2b50: sll $s1, $v0, 2
    v0 = -1;                                                    // 0x007d2b54: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x7d2bf0;                          // 0x007d2b58: beq $v1, $v0, 0x7d2bf0
    /* nop */                                                   // 0x007d2b5c: nop 
    if (v1 == s4) goto label_0x7d2bf0;                          // 0x007d2b60: beq $v1, $s4, 0x7d2bf0
    /* nop */                                                   // 0x007d2b64: nop 
    a1 = s3;                                                    // 0x007d2b68: move $a1, $s3
    a2 = s2;                                                    // 0x007d2b6c: move $a2, $s2
    a0 = s4;                                                    // 0x007d2b70: move $a0, $s4
    func_007d4900();  // 7d4900                                 // 0x007d2b74: jal 0x7d4900
    a3 = 4;                                                     // 0x007d2b78: addiu $a3, $zero, 4
    func_001b7a70();  // 1b7a70                                 // 0x007d2b7c: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d2b80: move $a0, $zero
    if (v0 == 0) goto label_0x7d2cd8;                           // 0x007d2b84: beqz $v0, 0x7d2cd8
    /* nop */                                                   // 0x007d2b88: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d2b8c: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d2b90: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d2cd8;                           // 0x007d2b94: beqz $v0, 0x7d2cd8
    /* nop */                                                   // 0x007d2b98: nop 
    if (s4 >= 0) goto label_0x7d2bb0;                           // 0x007d2b9c: bgez $s4, 0x7d2bb0
    a0 = s4 & 3;                                                // 0x007d2ba0: andi $a0, $s4, 3
    if (a0 == 0) goto label_0x7d2bb4;                           // 0x007d2ba4: beqz $a0, 0x7d2bb4
    v1 = a0 << 1;                                               // 0x007d2ba8: sll $v1, $a0, 1
    a0 = a0 + -4;                                               // 0x007d2bac: addiu $a0, $a0, -4
label_0x7d2bb0:
    v1 = a0 << 1;                                               // 0x007d2bb0: sll $v1, $a0, 1
label_0x7d2bb4:
    v0 = s4 >> 2;                                               // 0x007d2bb4: sra $v0, $s4, 2
    v1 = v1 + a0;                                               // 0x007d2bb8: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x007d2bbc: sll $v1, $v1, 1
    if (s4 >= 0) goto label_0x7d2bd0;                           // 0x007d2bc0: bgez $s4, 0x7d2bd0
    a0 = v1 + 0xd;                                              // 0x007d2bc4: addiu $a0, $v1, 0xd
    v0 = s4 + 3;                                                // 0x007d2bc8: addiu $v0, $s4, 3
    v0 = v0 >> 2;                                               // 0x007d2bcc: sra $v0, $v0, 2
label_0x7d2bd0:
    a3 = 0x7d << 16;                                            // 0x007d2bd0: lui $a3, 0x7d
    a1 = v0 + 0xc;                                              // 0x007d2bd4: addiu $a1, $v0, 0xc
    t0 = s4;                                                    // 0x007d2bd8: move $t0, $s4
    a2 = 0xffff << 16;                                          // 0x007d2bdc: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d2be0: jal 0x1b3190
    a3 = 0x007d7138;  // a3 + 0x7138                            // 0x007d2be4: addiu $a3, $a3, 0x7138
    goto label_0x7d2cdc;                                        // 0x007d2be8: b 0x7d2cdc
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007d2bec: ld $ra, 0x50($sp)
label_0x7d2bf0:
    at = 0x7d << 16;                                            // 0x007d2bf0: lui $at, 0x7d
    v0 = *(int16_t*)((s0) + 2);                                 // 0x007d2bf4: lh $v0, 2($s0)
    if (v0 == 0) goto label_0x7d2c10;                           // 0x007d2bf8: beqz $v0, 0x7d2c10
    s2 = g_007d7f98;  // Global at 0x007d7f98                   // 0x007d2bfc: lw $s2, 0x7f98($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007d2c00: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007d2c04: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x10;                                             // 0x007d2c08: addiu $v0, $v0, 0x10
    s2 = s2 + v0;                                               // 0x007d2c0c: addu $s2, $s2, $v0
label_0x7d2c10:
    v0 = (s2 < 0x200) ? 1 : 0;                                  // 0x007d2c10: slti $v0, $s2, 0x200
    if (v0 != 0) goto label_0x7d2c60;                           // 0x007d2c14: bnez $v0, 0x7d2c60
    /* nop */                                                   // 0x007d2c18: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d2c1c: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d2c20: move $a0, $zero
    if (v0 == 0) goto label_0x7d2cd8;                           // 0x007d2c24: beqz $v0, 0x7d2cd8
    /* nop */                                                   // 0x007d2c28: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d2c2c: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d2c30: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d2cd8;                           // 0x007d2c34: beqz $v0, 0x7d2cd8
    /* nop */                                                   // 0x007d2c38: nop 
    a3 = 0x7d << 16;                                            // 0x007d2c3c: lui $a3, 0x7d
    t0 = s2;                                                    // 0x007d2c40: move $t0, $s2
    a0 = 0xf;                                                   // 0x007d2c44: addiu $a0, $zero, 0xf
    a1 = 3;                                                     // 0x007d2c48: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d2c4c: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d2c50: jal 0x1b3190
    a3 = 0x007d7120;  // a3 + 0x7120                            // 0x007d2c54: addiu $a3, $a3, 0x7120
    goto label_0x7d2cd8;                                        // 0x007d2c58: b 0x7d2cd8
    /* nop */                                                   // 0x007d2c5c: nop 
label_0x7d2c60:
    *(uint16_t*)(s0) = s4;                                      // 0x007d2c60: sh $s4, 0($s0)
    v0 = *(int16_t*)((s0) + 2);                                 // 0x007d2c64: lh $v0, 2($s0)
    s2 = v0 + s1;                                               // 0x007d2c68: addu $s2, $v0, $s1
    v0 = (s2 < 0xac) ? 1 : 0;                                   // 0x007d2c6c: slti $v0, $s2, 0xac
    if (v0 != 0) goto label_0x7d2cbc;                           // 0x007d2c70: bnez $v0, 0x7d2cbc
    /* nop */                                                   // 0x007d2c74: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d2c78: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d2c7c: move $a0, $zero
    if (v0 == 0) goto label_0x7d2cd8;                           // 0x007d2c80: beqz $v0, 0x7d2cd8
    /* nop */                                                   // 0x007d2c84: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d2c88: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d2c8c: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d2cd8;                           // 0x007d2c90: beqz $v0, 0x7d2cd8
    /* nop */                                                   // 0x007d2c94: nop 
    a3 = 0x7d << 16;                                            // 0x007d2c98: lui $a3, 0x7d
    t0 = s2;                                                    // 0x007d2c9c: move $t0, $s2
    a0 = 0xf;                                                   // 0x007d2ca0: addiu $a0, $zero, 0xf
    a1 = 3;                                                     // 0x007d2ca4: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d2ca8: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d2cac: jal 0x1b3190
    a3 = 0x007d7140;  // a3 + 0x7140                            // 0x007d2cb0: addiu $a3, $a3, 0x7140
    goto label_0x7d2cd8;                                        // 0x007d2cb4: b 0x7d2cd8
    /* nop */                                                   // 0x007d2cb8: nop 
label_0x7d2cbc:
    *(uint16_t*)((s0) + 2) = s2;                                // 0x007d2cbc: sh $s2, 2($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007d2cc0: lw $a0, 8($s0)
    func_00107ab8();  // 107ab8                                 // 0x007d2cc4: jal 0x107ab8
    a1 = s3;                                                    // 0x007d2cc8: move $a1, $s3
    v1 = *(int32_t*)((s0) + 8);                                 // 0x007d2ccc: lw $v1, 8($s0)
    v1 = v1 + s1;                                               // 0x007d2cd0: addu $v1, $v1, $s1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x007d2cd4: sw $v1, 8($s0)
label_0x7d2cd8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007d2cd8: ld $ra, 0x50($sp)
label_0x7d2cdc:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d2cdc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d2ce0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d2ce4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d2ce8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d2cec: lq $s0, 0($sp)
    return;                                                     // 0x007d2cf0: jr $ra
    sp = sp + 0x60;                                             // 0x007d2cf4: addiu $sp, $sp, 0x60
}
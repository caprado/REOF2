void func_005d3a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d3a00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005d3a04: sd $ra, 0($sp)
    func_001afb40();  // 1afb40                                 // 0x005d3a08: jal 0x1afb40
    /* nop */                                                   // 0x005d3a0c: nop 
    v1 = 1;                                                     // 0x005d3a10: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5d3a2c;                          // 0x005d3a14: bne $v0, $v1, 0x5d3a2c
    /* nop */                                                   // 0x005d3a18: nop 
    func_005d37a0();  // 5d37a0                                 // 0x005d3a1c: jal 0x5d37a0
    /* nop */                                                   // 0x005d3a20: nop 
    goto label_0x5d3cd4;                                        // 0x005d3a24: b 0x5d3cd4
    ra = *(int64_t*)(sp);                                       // 0x005d3a28: ld $ra, 0($sp)
label_0x5d3a2c:
    a2 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3a2c: lw $a2, -0x762c($gp)
    a1 = *(int8_t*)((a2) + 1);                                  // 0x005d3a30: lb $a1, 1($a2)
    at = ((unsigned)a1 < (unsigned)0xa) ? 1 : 0;                // 0x005d3a34: sltiu $at, $a1, 0xa
    if (at == 0) goto label_0x5d3cd0;                           // 0x005d3a38: beqz $at, 0x5d3cd0
    a3 = a2 + 1;                                                // 0x005d3a3c: addiu $a3, $a2, 1
    a0 = 0x75 << 16;                                            // 0x005d3a40: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x005d3a44: sll $v1, $a1, 2
    a0 = 0x007526b0;  // a0 + 0x26b0                            // 0x005d3a48: addiu $a0, $a0, 0x26b0
    v1 = v1 + a0;                                               // 0x005d3a4c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005d3a50: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005d3a54: jr $v1
    /* nop */                                                   // 0x005d3a58: nop 
label_0x5d3a5c:
    func_001bb060();  // 1bb060                                 // 0x005d3a5c: jal 0x1bb060
    /* nop */                                                   // 0x005d3a60: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005d3a64: jal 0x1bbab0
    /* nop */                                                   // 0x005d3a68: nop 
    func_001bb2c0();  // 1bb2c0                                 // 0x005d3a6c: jal 0x1bb2c0
    a0 = 0;                                                     // 0x005d3a70: move $a0, $zero
    a0 = 1;                                                     // 0x005d3a74: addiu $a0, $zero, 1
    func_001bb280();  // 1bb280                                 // 0x005d3a78: jal 0x1bb280
    a1 = a0;                                                    // 0x005d3a7c: move $a1, $a0
    func_001d3430();  // 1d3430                                 // 0x005d3a80: jal 0x1d3430
    /* nop */                                                   // 0x005d3a84: nop 
    at = 0x31 << 16;                                            // 0x005d3a88: lui $at, 0x31
    v1 = 0x14;                                                  // 0x005d3a8c: addiu $v1, $zero, 0x14
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005d3a90: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x5d3ad4;                          // 0x005d3a94: bne $a0, $v1, 0x5d3ad4
    /* nop */                                                   // 0x005d3a98: nop 
    v0 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3a9c: lw $v0, -0x762c($gp)
    v0 = *(uint8_t*)((v0) + 0x2a);                              // 0x005d3aa0: lbu $v0, 0x2a($v0)
    if (v0 == 0) goto label_0x5d3abc;                           // 0x005d3aa4: beqz $v0, 0x5d3abc
    v0 = 3;                                                     // 0x005d3aa8: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x005d3aac: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x005d3ab0: lui $at, 0x31
    goto label_0x5d3ac4;                                        // 0x005d3ab4: b 0x5d3ac4
    g_00313879 = v0;  // Global at 0x00313879                   // 0x005d3ab8: sb $v0, 0x3879($at)
label_0x5d3abc:
    at = 0x31 << 16;                                            // 0x005d3abc: lui $at, 0x31
    g_00313879 = v0;  // Global at 0x00313879                   // 0x005d3ac0: sb $v0, 0x3879($at)
label_0x5d3ac4:
    func_005cfa60();  // 5cfa60                                 // 0x005d3ac4: jal 0x5cfa60
    a0 = 0xf;                                                   // 0x005d3ac8: addiu $a0, $zero, 0xf
    goto label_0x5d3cd0;                                        // 0x005d3acc: b 0x5d3cd0
    /* nop */                                                   // 0x005d3ad0: nop 
label_0x5d3ad4:
    a0 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3ad4: lw $a0, -0x762c($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005d3ad8: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005d3adc: addiu $v1, $v1, 1
    goto label_0x5d3cd0;                                        // 0x005d3ae0: b 0x5d3cd0
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005d3ae4: sb $v1, 1($a0)
label_0x5d3ae8:
    func_007d4190();  // 7d4190                                 // 0x005d3ae8: jal 0x7d4190
    /* nop */                                                   // 0x005d3aec: nop 
    v1 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3af0: lw $v1, -0x762c($gp)
    v0 = *(int8_t*)((v1) + 1);                                  // 0x005d3af4: lb $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005d3af8: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005d3afc: sb $v0, 1($v1)
label_0x5d3b00:
    func_007d4240();  // 7d4240                                 // 0x005d3b00: jal 0x7d4240
    /* nop */                                                   // 0x005d3b04: nop 
    if (v0 == 0) goto label_0x5d3cd0;                           // 0x005d3b08: beqz $v0, 0x5d3cd0
    /* nop */                                                   // 0x005d3b0c: nop 
    a0 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3b10: lw $a0, -0x762c($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005d3b14: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005d3b18: addiu $v1, $v1, 1
    goto label_0x5d3cd0;                                        // 0x005d3b1c: b 0x5d3cd0
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005d3b20: sb $v1, 1($a0)
label_0x5d3b24:
    v1 = a1 + 1;                                                // 0x005d3b24: addiu $v1, $a1, 1
    *(uint8_t*)(a3) = v1;                                       // 0x005d3b28: sb $v1, 0($a3)
label_0x5d3b2c:
    a1 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3b2c: lw $a1, -0x762c($gp)
    a0 = 1;                                                     // 0x005d3b30: addiu $a0, $zero, 1
    v1 = *(int8_t*)((a1) + 1);                                  // 0x005d3b34: lb $v1, 1($a1)
    v1 = v1 + 1;                                                // 0x005d3b38: addiu $v1, $v1, 1
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x005d3b3c: sb $v1, 1($a1)
    v1 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3b40: lw $v1, -0x762c($gp)
    goto label_0x5d3cd0;                                        // 0x005d3b44: b 0x5d3cd0
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005d3b48: sb $a0, 2($v1)
label_0x5d3b4c:
    v1 = *(int8_t*)((a2) + 2);                                  // 0x005d3b4c: lb $v1, 2($a2)
    v1 = v1 + -1;                                               // 0x005d3b50: addiu $v1, $v1, -1
    *(uint8_t*)((a2) + 2) = v1;                                 // 0x005d3b54: sb $v1, 2($a2)
    v1 = (int64_t)v1 << 0x38;                                   // 0x005d3b58: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d3b5c: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x5d3cd0;                           // 0x005d3b60: bnez $v1, 0x5d3cd0
    /* nop */                                                   // 0x005d3b64: nop 
    func_005d3630();  // 5d3630                                 // 0x005d3b68: jal 0x5d3630
    /* nop */                                                   // 0x005d3b6c: nop 
    func_001bb9e0();  // 1bb9e0                                 // 0x005d3b70: jal 0x1bb9e0
    a0 = 0xa;                                                   // 0x005d3b74: addiu $a0, $zero, 0xa
    v1 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3b78: lw $v1, -0x762c($gp)
    a0 = 0xa;                                                   // 0x005d3b7c: addiu $a0, $zero, 0xa
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005d3b80: sb $a0, 2($v1)
    a0 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3b84: lw $a0, -0x762c($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005d3b88: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005d3b8c: addiu $v1, $v1, 1
    goto label_0x5d3cd0;                                        // 0x005d3b90: b 0x5d3cd0
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005d3b94: sb $v1, 1($a0)
label_0x5d3b98:
    v0 = *(int8_t*)((a2) + 2);                                  // 0x005d3b98: lb $v0, 2($a2)
    v0 = v0 + -1;                                               // 0x005d3b9c: addiu $v0, $v0, -1
    *(uint8_t*)((a2) + 2) = v0;                                 // 0x005d3ba0: sb $v0, 2($a2)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d3ba4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d3ba8: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5d3bd8;                           // 0x005d3bac: bnez $v0, 0x5d3bd8
    /* nop */                                                   // 0x005d3bb0: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005d3bb4: jal 0x1bbab0
    /* nop */                                                   // 0x005d3bb8: nop 
    a0 = 2;                                                     // 0x005d3bbc: addiu $a0, $zero, 2
    func_001c2a50();  // 1c2a50                                 // 0x005d3bc0: jal 0x1c2a50
    a1 = 5;                                                     // 0x005d3bc4: addiu $a1, $zero, 5
    v1 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3bc8: lw $v1, -0x762c($gp)
    v0 = *(int8_t*)((v1) + 1);                                  // 0x005d3bcc: lb $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005d3bd0: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005d3bd4: sb $v0, 1($v1)
label_0x5d3bd8:
    func_005d36c0();  // 5d36c0                                 // 0x005d3bd8: jal 0x5d36c0
    /* nop */                                                   // 0x005d3bdc: nop 
    goto label_0x5d3cd0;                                        // 0x005d3be0: b 0x5d3cd0
    /* nop */                                                   // 0x005d3be4: nop 
label_0x5d3be8:
    func_001c2e20();  // 1c2e20                                 // 0x005d3be8: jal 0x1c2e20
    /* nop */                                                   // 0x005d3bec: nop 
    if (v0 != 0) goto label_0x5d3c1c;                           // 0x005d3bf0: bnez $v0, 0x5d3c1c
    /* nop */                                                   // 0x005d3bf4: nop 
    v1 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3bf8: lw $v1, -0x762c($gp)
    a0 = 9;                                                     // 0x005d3bfc: addiu $a0, $zero, 9
    v0 = *(int8_t*)((v1) + 1);                                  // 0x005d3c00: lb $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005d3c04: addiu $v0, $v0, 1
    func_001bb9e0();  // 1bb9e0                                 // 0x005d3c08: jal 0x1bb9e0
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005d3c0c: sb $v0, 1($v1)
    v0 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3c10: lw $v0, -0x762c($gp)
    v1 = 0xa;                                                   // 0x005d3c14: addiu $v1, $zero, 0xa
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x005d3c18: sb $v1, 2($v0)
label_0x5d3c1c:
    func_005d36c0();  // 5d36c0                                 // 0x005d3c1c: jal 0x5d36c0
    /* nop */                                                   // 0x005d3c20: nop 
    goto label_0x5d3cd0;                                        // 0x005d3c24: b 0x5d3cd0
    /* nop */                                                   // 0x005d3c28: nop 
label_0x5d3c2c:
    v0 = *(int8_t*)((a2) + 2);                                  // 0x005d3c2c: lb $v0, 2($a2)
    v0 = v0 + -1;                                               // 0x005d3c30: addiu $v0, $v0, -1
    *(uint8_t*)((a2) + 2) = v0;                                 // 0x005d3c34: sb $v0, 2($a2)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d3c38: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d3c3c: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5d3c78;                           // 0x005d3c40: bnez $v0, 0x5d3c78
    /* nop */                                                   // 0x005d3c44: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005d3c48: jal 0x1bbab0
    /* nop */                                                   // 0x005d3c4c: nop 
    func_005d3690();  // 5d3690                                 // 0x005d3c50: jal 0x5d3690
    /* nop */                                                   // 0x005d3c54: nop 
    v1 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3c58: lw $v1, -0x762c($gp)
    a0 = 0xa;                                                   // 0x005d3c5c: addiu $a0, $zero, 0xa
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005d3c60: sb $a0, 2($v1)
    a0 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3c64: lw $a0, -0x762c($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005d3c68: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005d3c6c: addiu $v1, $v1, 1
    goto label_0x5d3cd0;                                        // 0x005d3c70: b 0x5d3cd0
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005d3c74: sb $v1, 1($a0)
label_0x5d3c78:
    func_005d36c0();  // 5d36c0                                 // 0x005d3c78: jal 0x5d36c0
    /* nop */                                                   // 0x005d3c7c: nop 
    goto label_0x5d3cd0;                                        // 0x005d3c80: b 0x5d3cd0
    /* nop */                                                   // 0x005d3c84: nop 
label_0x5d3c88:
    func_0034fd70();  // 34fd70                                 // 0x005d3c88: jal 0x34fd70
    /* nop */                                                   // 0x005d3c8c: nop 
    if (v0 != 0) goto label_0x5d3ca0;                           // 0x005d3c90: bnez $v0, 0x5d3ca0
    at = 0x31 << 16;                                            // 0x005d3c94: lui $at, 0x31
    goto label_0x5d3cac;                                        // 0x005d3c98: b 0x5d3cac
    g_00313879 = 0;  // Global at 0x00313879                    // 0x005d3c9c: sb $zero, 0x3879($at)
label_0x5d3ca0:
    v0 = 3;                                                     // 0x005d3ca0: addiu $v0, $zero, 3
    at = 0x31 << 16;                                            // 0x005d3ca4: lui $at, 0x31
    g_00313879 = v0;  // Global at 0x00313879                   // 0x005d3ca8: sb $v0, 0x3879($at)
label_0x5d3cac:
    v0 = g_00249ac4;  // Global at 0x00249ac4 (gp-0x762c)       // 0x005d3cac: lw $v0, -0x762c($gp)
    v0 = *(uint8_t*)((v0) + 0x2a);                              // 0x005d3cb0: lbu $v0, 0x2a($v0)
    if (v0 == 0) goto label_0x5d3cc8;                           // 0x005d3cb4: beqz $v0, 0x5d3cc8
    a0 = 0xf;                                                   // 0x005d3cb8: addiu $a0, $zero, 0xf
    v0 = 1;                                                     // 0x005d3cbc: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x005d3cc0: lui $at, 0x31
    g_00313879 = v0;  // Global at 0x00313879                   // 0x005d3cc4: sb $v0, 0x3879($at)
label_0x5d3cc8:
    func_005cfa60();  // 5cfa60                                 // 0x005d3cc8: jal 0x5cfa60
    /* nop */                                                   // 0x005d3ccc: nop 
label_0x5d3cd0:
    ra = *(int64_t*)(sp);                                       // 0x005d3cd0: ld $ra, 0($sp)
label_0x5d3cd4:
    return;                                                     // 0x005d3cd4: jr $ra
    sp = sp + 0x10;                                             // 0x005d3cd8: addiu $sp, $sp, 0x10
}
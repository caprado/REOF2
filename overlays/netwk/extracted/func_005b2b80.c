void func_005b2b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005b2b80: addiu $sp, $sp, -0xa0
    a1 = 1;                                                     // 0x005b2b84: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b2b88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b2b8c: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005b2b90: lb $v1, 4($a0)
    if (v1 == a1) goto label_0x5b2bfc;                          // 0x005b2b94: beq $v1, $a1, 0x5b2bfc
    /* nop */                                                   // 0x005b2b98: nop 
    if (v1 == 0) goto label_0x5b2bac;                           // 0x005b2b9c: beqz $v1, 0x5b2bac
    /* nop */                                                   // 0x005b2ba0: nop 
    goto label_0x5b2d84;                                        // 0x005b2ba4: b 0x5b2d84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b2ba8: ld $ra, 0x10($sp)
label_0x5b2bac:
    v1 = v1 + 1;                                                // 0x005b2bac: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005b2bb0: lui $at, 0x63
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005b2bb4: sb $v1, 4($a0)
    v1 = g_0062e6ed;  // Global at 0x0062e6ed                   // 0x005b2bb8: lb $v1, -0x1913($at)
    if (v1 == 0) goto label_0x5b2bcc;                           // 0x005b2bbc: beqz $v1, 0x5b2bcc
    /* nop */                                                   // 0x005b2bc0: nop 
    goto label_0x5b2bd0;                                        // 0x005b2bc4: b 0x5b2bd0
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005b2bc8: sb $a1, 1($a0)
label_0x5b2bcc:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005b2bcc: sb $zero, 1($a0)
label_0x5b2bd0:
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005b2bd0: lbu $v1, 2($a0)
    if (v1 == 0) goto label_0x5b2c00;                           // 0x005b2bd4: beqz $v1, 0x5b2c00
    a1 = 0x28;                                                  // 0x005b2bd8: addiu $a1, $zero, 0x28
    a2 = *(uint16_t*)((a0) + 0x24);                             // 0x005b2bdc: lhu $a2, 0x24($a0)
    v1 = 0xff80 << 16;                                          // 0x005b2be0: lui $v1, 0xff80
    a1 = 0xff804000;  // v1 | 0x4000                            // 0x005b2be4: ori $a1, $v1, 0x4000
    v1 = 1;                                                     // 0x005b2be8: addiu $v1, $zero, 1
    a2 = a2 | 0x400;                                            // 0x005b2bec: ori $a2, $a2, 0x400
    *(uint16_t*)((a0) + 0x24) = a2;                             // 0x005b2bf0: sh $a2, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = a1;                             // 0x005b2bf4: sw $a1, 0x2c($a0)
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x005b2bf8: sh $v1, 0x3a($a0)
label_0x5b2bfc:
    a1 = 0x28;                                                  // 0x005b2bfc: addiu $a1, $zero, 0x28
label_0x5b2c00:
    v1 = 0x5f << 16;                                            // 0x005b2c00: lui $v1, 0x5f
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005b2c04: sh $a1, 0x26($a0)
    at = 0x63 << 16;                                            // 0x005b2c08: lui $at, 0x63
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b2c0c: lb $a1, -0x1911($at)
    v1 = 0x005e8930;  // v1 + -0x76d0                           // 0x005b2c10: addiu $v1, $v1, -0x76d0
    a1 = a1 << 1;                                               // 0x005b2c14: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x005b2c18: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005b2c1c: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005b2c20: sh $v1, 0x28($a0)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005b2c24: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x5b2d54;                           // 0x005b2c28: bnez $v1, 0x5b2d54
    at = 0x5e << 16;                                            // 0x005b2c2c: lui $at, 0x5e
    s0 = g_005dc710;  // Global at 0x005dc710                   // 0x005b2c30: lw $s0, -0x38f0($at)
    func_005460a0();  // 5460a0                                 // 0x005b2c34: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005b2c38: lb $a0, 1($s0)
    func_00546080();  // 546080                                 // 0x005b2c3c: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005b2c40: lb $a0, 2($s0)
    at = 0x63 << 16;                                            // 0x005b2c44: lui $at, 0x63
    v0 = g_0062e6fc;  // Global at 0x0062e6fc                   // 0x005b2c48: lh $v0, -0x1904($at)
    if (v0 == 0) goto label_0x5b2c8c;                           // 0x005b2c4c: beqz $v0, 0x5b2c8c
    at = 0x63 << 16;                                            // 0x005b2c50: lui $at, 0x63
    at = 0x63 << 16;                                            // 0x005b2c54: lui $at, 0x63
    t2 = (int64_t)v0 << 0x30;                                   // 0x005b2c58: dsll32 $t2, $v0, 0x10
    a3 = g_0062e6ed;  // Global at 0x0062e6ed                   // 0x005b2c5c: lb $a3, -0x1913($at)
    a1 = 0x60 << 16;                                            // 0x005b2c60: lui $a1, 0x60
    a2 = *(int32_t*)((s0) + 8);                                 // 0x005b2c64: lw $a2, 8($s0)
    t2 = (int64_t)t2 >> 0x30;                                   // 0x005b2c68: dsra32 $t2, $t2, 0x10
    t0 = *(int32_t*)((s0) + 0x14);                              // 0x005b2c6c: lw $t0, 0x14($s0)
    a0 = sp + 0x20;                                             // 0x005b2c70: addiu $a0, $sp, 0x20
    t1 = *(int32_t*)((s0) + 0x20);                              // 0x005b2c74: lw $t1, 0x20($s0)
    t3 = *(int32_t*)((s0) + 0x2c);                              // 0x005b2c78: lw $t3, 0x2c($s0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b2c7c: jal 0x10a4d8
    a1 = 0x005f91a8;  // a1 + -0x6e58                           // 0x005b2c80: addiu $a1, $a1, -0x6e58
    goto label_0x5b2cb8;                                        // 0x005b2c84: b 0x5b2cb8
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005b2c88: lh $a0, 4($s0)
label_0x5b2c8c:
    a1 = 0x60 << 16;                                            // 0x005b2c8c: lui $a1, 0x60
    a3 = g_0062e6ed;  // Global at 0x0062e6ed                   // 0x005b2c90: lb $a3, -0x1913($at)
    a0 = sp + 0x20;                                             // 0x005b2c94: addiu $a0, $sp, 0x20
    a2 = *(int32_t*)((s0) + 8);                                 // 0x005b2c98: lw $a2, 8($s0)
    t0 = *(int32_t*)((s0) + 0x14);                              // 0x005b2c9c: lw $t0, 0x14($s0)
    at = 0x5e << 16;                                            // 0x005b2ca0: lui $at, 0x5e
    v0 = g_005dcd74;  // Global at 0x005dcd74                   // 0x005b2ca4: lw $v0, -0x328c($at)
    t1 = *(int32_t*)(v0);                                       // 0x005b2ca8: lw $t1, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b2cac: jal 0x10a4d8
    a1 = 0x005f91b8;  // a1 + -0x6e48                           // 0x005b2cb0: addiu $a1, $a1, -0x6e48
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005b2cb4: lh $a0, 4($s0)
label_0x5b2cb8:
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005b2cb8: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005b2cbc: lb $a2, 3($s0)
    func_00545fa0();  // 545fa0                                 // 0x005b2cc0: jal 0x545fa0
    a3 = sp + 0x20;                                             // 0x005b2cc4: addiu $a3, $sp, 0x20
    func_005460a0();  // 5460a0                                 // 0x005b2cc8: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 0x31);                               // 0x005b2ccc: lb $a0, 0x31($s0)
    func_00546080();  // 546080                                 // 0x005b2cd0: jal 0x546080
    a0 = *(int8_t*)((s0) + 0x32);                               // 0x005b2cd4: lb $a0, 0x32($s0)
    a0 = 0x60 << 16;                                            // 0x005b2cd8: lui $a0, 0x60
    a1 = 0x32;                                                  // 0x005b2cdc: addiu $a1, $zero, 0x32
    func_005b2510();  // 5b2510                                 // 0x005b2ce0: jal 0x5b2510
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005b2ce4: addiu $a0, $a0, -0x2c80
    a2 = *(int32_t*)((s0) + 0x38);                              // 0x005b2ce8: lw $a2, 0x38($s0)
    a1 = 0x60 << 16;                                            // 0x005b2cec: lui $a1, 0x60
    t0 = *(int32_t*)((s0) + 0x44);                              // 0x005b2cf0: lw $t0, 0x44($s0)
    a3 = v0;                                                    // 0x005b2cf4: move $a3, $v0
    a0 = sp + 0x20;                                             // 0x005b2cf8: addiu $a0, $sp, 0x20
    func_0010a4d8();  // 10a4d8                                 // 0x005b2cfc: jal 0x10a4d8
    a1 = 0x005f91c8;  // a1 + -0x6e38                           // 0x005b2d00: addiu $a1, $a1, -0x6e38
    a0 = *(int16_t*)((s0) + 0x34);                              // 0x005b2d04: lh $a0, 0x34($s0)
    a1 = *(int16_t*)((s0) + 0x36);                              // 0x005b2d08: lh $a1, 0x36($s0)
    a2 = *(int8_t*)((s0) + 0x33);                               // 0x005b2d0c: lb $a2, 0x33($s0)
    func_00545fa0();  // 545fa0                                 // 0x005b2d10: jal 0x545fa0
    a3 = sp + 0x20;                                             // 0x005b2d14: addiu $a3, $sp, 0x20
    s0 = s0 + 0x48;                                             // 0x005b2d18: addiu $s0, $s0, 0x48
label_0x5b2d1c:
    func_005460a0();  // 5460a0                                 // 0x005b2d1c: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005b2d20: lb $a0, 1($s0)
    func_00546080();  // 546080                                 // 0x005b2d24: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005b2d28: lb $a0, 2($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005b2d2c: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005b2d30: lb $a2, 3($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x005b2d34: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x005b2d38: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005b2d3c: lh $a0, 4($s0)
    v1 = *(int8_t*)(s0);                                        // 0x005b2d40: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x5b2d80;                           // 0x005b2d44: bnez $v1, 0x5b2d80
    /* nop */                                                   // 0x005b2d48: nop 
    goto label_0x5b2d1c;                                        // 0x005b2d4c: b 0x5b2d1c
    s0 = s0 + 0xc;                                              // 0x005b2d50: addiu $s0, $s0, 0xc
label_0x5b2d54:
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x005b2d54: sh $zero, 0x42($a0)
    v1 = 0x40;                                                  // 0x005b2d58: addiu $v1, $zero, 0x40
    *(uint16_t*)((a0) + 0x44) = v1;                             // 0x005b2d5c: sh $v1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = v1;                             // 0x005b2d60: sh $v1, 0x46($a0)
    a1 = *(int16_t*)((a0) + 0x40);                              // 0x005b2d64: lh $a1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x3a);                              // 0x005b2d68: lh $v1, 0x3a($a0)
    v1 = a1 - v1;                                               // 0x005b2d6c: subu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005b2d70: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x005b2d74: lh $v1, 0x40($a0)
    v1 = v1 & 0x3f;                                             // 0x005b2d78: andi $v1, $v1, 0x3f
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005b2d7c: sh $v1, 0x40($a0)
label_0x5b2d80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b2d80: ld $ra, 0x10($sp)
label_0x5b2d84:
    s0 = *(vec128_t*)(sp);                                      // 0x005b2d84: lq $s0, 0($sp)
    return;                                                     // 0x005b2d88: jr $ra
    sp = sp + 0xa0;                                             // 0x005b2d8c: addiu $sp, $sp, 0xa0
}
void func_005d2b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005d2b60: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005d2b64: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005d2b68: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005d2b6c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005d2b70: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005d2b74: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d2b78: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d2b7c: sq $s1, 0x10($sp)
    func_005d1ba0();  // 5d1ba0                                 // 0x005d2b80: jal 0x5d1ba0
    *(vec128_t*)(sp) = s0;                                      // 0x005d2b84: sq $s0, 0($sp)
    a0 = 0x72 << 16;                                            // 0x005d2b88: lui $a0, 0x72
    v0 = 0xffb7 << 16;                                          // 0x005d2b8c: lui $v0, 0xffb7
    a0 = 0x0071c040;  // a0 + -0x3fc0                           // 0x005d2b90: addiu $a0, $a0, -0x3fc0
    a1 = 1;                                                     // 0x005d2b94: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x005d2b98: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d2b9c: jal 0x5d2d80
    a2 = 0xffb712ff;  // v0 | 0x12ff                            // 0x005d2ba0: ori $a2, $v0, 0x12ff
    a0 = 0x72 << 16;                                            // 0x005d2ba4: lui $a0, 0x72
    v0 = 0xff20 << 16;                                          // 0x005d2ba8: lui $v0, 0xff20
    a0 = 0x0071c04c;  // a0 + -0x3fb4                           // 0x005d2bac: addiu $a0, $a0, -0x3fb4
    a1 = 8;                                                     // 0x005d2bb0: addiu $a1, $zero, 8
    a3 = 0;                                                     // 0x005d2bb4: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d2bb8: jal 0x5d2d80
    a2 = 0xff2006c0;  // v0 | 0x6c0                             // 0x005d2bbc: ori $a2, $v0, 0x6c0
    a0 = 0x72 << 16;                                            // 0x005d2bc0: lui $a0, 0x72
    a1 = 0x20;                                                  // 0x005d2bc4: addiu $a1, $zero, 0x20
    a0 = 0x0071c0ac;  // a0 + -0x3f54                           // 0x005d2bc8: addiu $a0, $a0, -0x3f54
    a2 = -1;                                                    // 0x005d2bcc: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d2bd0: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d2bd4: move $a3, $zero
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2bd8: lw $v0, -0x6000($gp)
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x005d2bdc: lw $v0, 0xbc($v0)
    if (v0 <= 0) goto label_0x5d2bfc;                           // 0x005d2be0: blez $v0, 0x5d2bfc
    a0 = 0x72 << 16;                                            // 0x005d2be4: lui $a0, 0x72
    a1 = 1;                                                     // 0x005d2be8: addiu $a1, $zero, 1
    a0 = 0x0071c22c;  // a0 + -0x3dd4                           // 0x005d2bec: addiu $a0, $a0, -0x3dd4
    a2 = -1;                                                    // 0x005d2bf0: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d2bf4: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d2bf8: move $a3, $zero
label_0x5d2bfc:
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2bfc: lw $v0, -0x6000($gp)
    v1 = *(int32_t*)((v0) + 0xbc);                              // 0x005d2c00: lw $v1, 0xbc($v0)
    v0 = *(int32_t*)((v0) + 0xb8);                              // 0x005d2c04: lw $v0, 0xb8($v0)
    v1 = v1 + 8;                                                // 0x005d2c08: addiu $v1, $v1, 8
    at = (v1 < v0) ? 1 : 0;                                     // 0x005d2c0c: slt $at, $v1, $v0
    if (at == 0) goto label_0x5d2c2c;                           // 0x005d2c10: beqz $at, 0x5d2c2c
    a0 = 0x72 << 16;                                            // 0x005d2c14: lui $a0, 0x72
    a1 = 1;                                                     // 0x005d2c18: addiu $a1, $zero, 1
    a0 = 0x0071c238;  // a0 + -0x3dc8                           // 0x005d2c1c: addiu $a0, $a0, -0x3dc8
    a2 = -1;                                                    // 0x005d2c20: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d2c24: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d2c28: move $a3, $zero
label_0x5d2c2c:
    func_005d32b0();  // 5d32b0                                 // 0x005d2c2c: jal 0x5d32b0
    /* nop */                                                   // 0x005d2c30: nop 
    func_001b5010();  // 1b5010                                 // 0x005d2c34: jal 0x1b5010
    a0 = -2;                                                    // 0x005d2c38: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x005d2c3c: jal 0x1b5040
    a0 = 0;                                                     // 0x005d2c40: move $a0, $zero
    func_001c1a70();  // 1c1a70                                 // 0x005d2c44: jal 0x1c1a70
    a0 = 0;                                                     // 0x005d2c48: move $a0, $zero
    s1 = v0;                                                    // 0x005d2c4c: move $s1, $v0
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2c50: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x005d2c54: addiu $a0, $zero, 0x14
    at = 0x72 << 16;                                            // 0x005d2c58: lui $at, 0x72
    func_001b5050();  // 1b5050                                 // 0x005d2c5c: jal 0x1b5050
    a0 = g_0071b670;  // Global at 0x0071b670                   // 0x005d2c60: lw $a0, -0x4990($at)
    at = 0x31 << 16;                                            // 0x005d2c64: lui $at, 0x31
    s0 = 0x72 << 16;                                            // 0x005d2c68: lui $s0, 0x72
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x005d2c6c: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x5d2ca0;                           // 0x005d2c70: bnez $v0, 0x5d2ca0
    s0 = 0x0071c250;  // s0 + -0x3db0                           // 0x005d2c74: addiu $s0, $s0, -0x3db0
    func_00350c40();  // 350c40                                 // 0x005d2c78: jal 0x350c40
    /* nop */                                                   // 0x005d2c7c: nop 
    a2 = *(int32_t*)((s1) + 0x30);                              // 0x005d2c80: lw $a2, 0x30($s1)
    a1 = 0x75 << 16;                                            // 0x005d2c84: lui $a1, 0x75
    a3 = v0 & 0xff;                                             // 0x005d2c88: andi $a3, $v0, 0xff
    a0 = sp + 0x80;                                             // 0x005d2c8c: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x005d2c90: jal 0x10a4d8
    a1 = 0x00752640;  // a1 + 0x2640                            // 0x005d2c94: addiu $a1, $a1, 0x2640
    goto label_0x5d2cc4;                                        // 0x005d2c98: b 0x5d2cc4
    a0 = g_0071c250;  // Global at 0x0071c250                   // 0x005d2c9c: lh $a0, 0($s0)
label_0x5d2ca0:
    func_00350c40();  // 350c40                                 // 0x005d2ca0: jal 0x350c40
    /* nop */                                                   // 0x005d2ca4: nop 
    a2 = *(int32_t*)((s1) + 0x30);                              // 0x005d2ca8: lw $a2, 0x30($s1)
    a1 = 0x75 << 16;                                            // 0x005d2cac: lui $a1, 0x75
    a3 = v0 & 0xff;                                             // 0x005d2cb0: andi $a3, $v0, 0xff
    a0 = sp + 0x80;                                             // 0x005d2cb4: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x005d2cb8: jal 0x10a4d8
    a1 = 0x00752650;  // a1 + 0x2650                            // 0x005d2cbc: addiu $a1, $a1, 0x2650
    a0 = g_0071c250;  // Global at 0x0071c250                   // 0x005d2cc0: lh $a0, 0($s0)
label_0x5d2cc4:
    a1 = g_0071c252;  // Global at 0x0071c252                   // 0x005d2cc4: lh $a1, 2($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2cc8: jal 0x1b4ff0
    s0 = 0x0071c254;  // s0 + 4                                 // 0x005d2ccc: addiu $s0, $s0, 4
    func_001b5090();  // 1b5090                                 // 0x005d2cd0: jal 0x1b5090
    a0 = sp + 0x80;                                             // 0x005d2cd4: addiu $a0, $sp, 0x80
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2cd8: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x005d2cdc: addiu $a0, $zero, 0x12
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2ce0: lw $v0, -0x6000($gp)
    s5 = *(int32_t*)((v0) + 0xbc);                              // 0x005d2ce4: lw $s5, 0xbc($v0)
    s2 = *(int32_t*)((v0) + 0x1cc);                             // 0x005d2ce8: lw $s2, 0x1cc($v0)
    goto label_0x5d2d40;                                        // 0x005d2cec: b 0x5d2d40
    s4 = s5 + 8;                                                // 0x005d2cf0: addiu $s4, $s5, 8
label_0x5d2cf4:
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2cf4: lw $v1, -0x6000($gp)
    a0 = s5 << 2;                                               // 0x005d2cf8: sll $a0, $s5, 2
    v0 = -1;                                                    // 0x005d2cfc: addiu $v0, $zero, -1
    v1 = v1 + a0;                                               // 0x005d2d00: addu $v1, $v1, $a0
    a1 = *(int32_t*)((v1) + 0xc0);                              // 0x005d2d04: lw $a1, 0xc0($v1)
    if (a1 == v0) goto label_0x5d2d50;                          // 0x005d2d08: beq $a1, $v0, 0x5d2d50
    a0 = 0x6c;                                                  // 0x005d2d0c: addiu $a0, $zero, 0x6c
    s1 = *(int16_t*)(s0);                                       // 0x005d2d10: lh $s1, 0($s0)
    a0 = s2;                                                    // 0x005d2d14: move $a0, $s2
    s6 = *(int16_t*)((s0) + 2);                                 // 0x005d2d18: lh $s6, 2($s0)
    func_005d31d0();  // 5d31d0                                 // 0x005d2d1c: jal 0x5d31d0
    s0 = s0 + 4;                                                // 0x005d2d20: addiu $s0, $s0, 4
    s3 = v0;                                                    // 0x005d2d24: move $s3, $v0
    a0 = s1;                                                    // 0x005d2d28: move $a0, $s1
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2d2c: jal 0x1b4ff0
    a1 = s6;                                                    // 0x005d2d30: move $a1, $s6
    func_001b5090();  // 1b5090                                 // 0x005d2d34: jal 0x1b5090
    a0 = s3;                                                    // 0x005d2d38: move $a0, $s3
    s5 = s5 + 1;                                                // 0x005d2d3c: addiu $s5, $s5, 1
label_0x5d2d40:
    v0 = (s5 < s4) ? 1 : 0;                                     // 0x005d2d40: slt $v0, $s5, $s4
    if (v0 != 0) goto label_0x5d2cf4;                           // 0x005d2d44: bnez $v0, 0x5d2cf4
    /* nop */                                                   // 0x005d2d48: nop 
    a0 = 0x6c;                                                  // 0x005d2d4c: addiu $a0, $zero, 0x6c
label_0x5d2d50:
    func_001aefd0();  // 1aefd0                                 // 0x005d2d50: jal 0x1aefd0
    a1 = 1;                                                     // 0x005d2d54: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005d2d58: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005d2d5c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005d2d60: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005d2d64: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005d2d68: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d2d6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d2d70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d2d74: lq $s0, 0($sp)
    return;                                                     // 0x005d2d78: jr $ra
    sp = sp + 0xc0;                                             // 0x005d2d7c: addiu $sp, $sp, 0xc0
}
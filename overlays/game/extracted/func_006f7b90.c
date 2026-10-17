void func_006f7b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006f7b90: addiu $sp, $sp, -0x110
    v1 = 0x28;                                                  // 0x006f7b94: addiu $v1, $zero, 0x28
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f7b98: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006f7b9c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006f7ba0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006f7ba4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006f7ba8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006f7bac: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006f7bb0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006f7bb4: sq $s3, 0x30($sp)
    a0 = sp + 0xa0;                                             // 0x006f7bb8: addiu $a0, $sp, 0xa0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f7bbc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f7bc0: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006f7bc4: move $s2, $zero
    if (a0 == 0) goto label_0x6f7bec;                           // 0x006f7bc8: beqz $a0, 0x6f7bec
    *(vec128_t*)(sp) = s0;                                      // 0x006f7bcc: sq $s0, 0($sp)
label_0x6f7bd0:
    *(uint8_t*)(a0) = 0;                                        // 0x006f7bd0: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x006f7bd4: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x006f7bd8: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006f7bdc: nop 
    /* nop */                                                   // 0x006f7be0: nop 
    if (v1 != 0) goto label_0x6f7bd0;                           // 0x006f7be4: bnez $v1, 0x6f7bd0
    /* nop */                                                   // 0x006f7be8: nop 
label_0x6f7bec:
    at = 0x3b << 16;                                            // 0x006f7bec: lui $at, 0x3b
    v1 = 4;                                                     // 0x006f7bf0: addiu $v1, $zero, 4
    a0 = g_003b31f5;  // Global at 0x003b31f5                   // 0x006f7bf4: lbu $a0, 0x31f5($at)
    if (a0 == v1) goto label_0x6f7c14;                          // 0x006f7bf8: beq $a0, $v1, 0x6f7c14
    /* nop */                                                   // 0x006f7bfc: nop 
    a1 = *(uint8_t*)((s5) + 8);                                 // 0x006f7c00: lbu $a1, 8($s5)
    a0 = 3;                                                     // 0x006f7c04: addiu $a0, $zero, 3
    v1 = 2;                                                     // 0x006f7c08: addiu $v1, $zero, 2
    if (a1 != 0) a0 = v1;                                       // 0x006f7c0c: movn $a0, $v1, $a1
    *(uint8_t*)((s5) + 8) = a0;                                 // 0x006f7c10: sb $a0, 8($s5)
label_0x6f7c14:
    a0 = *(uint8_t*)((s5) + 8);                                 // 0x006f7c14: lbu $a0, 8($s5)
    v1 = 3;                                                     // 0x006f7c18: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6f7f40;                          // 0x006f7c1c: beq $a0, $v1, 0x6f7f40
    v1 = 2;                                                     // 0x006f7c20: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6f7eec;                          // 0x006f7c24: beq $a0, $v1, 0x6f7eec
    /* nop */                                                   // 0x006f7c28: nop 
    v1 = 1;                                                     // 0x006f7c2c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6f7cdc;                          // 0x006f7c30: beq $a0, $v1, 0x6f7cdc
    /* nop */                                                   // 0x006f7c34: nop 
    if (a0 == 0) goto label_0x6f7c48;                           // 0x006f7c38: beqz $a0, 0x6f7c48
    /* nop */                                                   // 0x006f7c3c: nop 
    goto label_0x6f7f4c;                                        // 0x006f7c40: b 0x6f7f4c
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f7c44: ld $ra, 0x90($sp)
label_0x6f7c48:
    v0 = a0 + 1;                                                // 0x006f7c48: addiu $v0, $a0, 1
    at = 0x31 << 16;                                            // 0x006f7c4c: lui $at, 0x31
    *(uint8_t*)((s5) + 8) = v0;                                 // 0x006f7c50: sb $v0, 8($s5)
    *(uint16_t*)((s5) + 0xc) = 0;                               // 0x006f7c54: sh $zero, 0xc($s5)
    v0 = g_00313814;  // Global at 0x00313814                   // 0x006f7c58: lw $v0, 0x3814($at)
    v1 = *(uint8_t*)((s5) + 4);                                 // 0x006f7c5c: lbu $v1, 4($s5)
    at = 0 | 0x8000;                                            // 0x006f7c60: ori $at, $zero, 0x8000
    s0 = v0 + at;                                               // 0x006f7c64: addu $s0, $v0, $at
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f7c68: lw $v0, 4($s0)
    v0 = v0 + v1;                                               // 0x006f7c6c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006f7c70: lbu $v0, 0($v0)
    *(uint8_t*)((s5) + 6) = v0;                                 // 0x006f7c74: sb $v0, 6($s5)
    a0 = *(uint8_t*)((s5) + 6);                                 // 0x006f7c78: lbu $a0, 6($s5)
    func_005a8e50();  // 5a8e50                                 // 0x006f7c7c: jal 0x5a8e50
    a1 = s5 + 0x30;                                             // 0x006f7c80: addiu $a1, $s5, 0x30
    a3 = *(uint8_t*)((s5) + 5);                                 // 0x006f7c84: lbu $a3, 5($s5)
    v1 = 0x47 << 16;                                            // 0x006f7c88: lui $v1, 0x47
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f7c8c: lw $a0, 0x10($s0)
    v1 = 0x00475300;  // v1 + 0x5300                            // 0x006f7c90: addiu $v1, $v1, 0x5300
    a2 = s5 + 0x30;                                             // 0x006f7c94: addiu $a2, $s5, 0x30
    a1 = 8;                                                     // 0x006f7c98: addiu $a1, $zero, 8
    a3 = a3 << 2;                                               // 0x006f7c9c: sll $a3, $a3, 2
    a0 = a0 + a3;                                               // 0x006f7ca0: addu $a0, $a0, $a3
    a0 = *(int32_t*)(a0);                                       // 0x006f7ca4: lw $a0, 0($a0)
    a0 = s0 + a0;                                               // 0x006f7ca8: addu $a0, $s0, $a0
    *(uint32_t*)((s5) + 0x24) = a0;                             // 0x006f7cac: sw $a0, 0x24($s5)
    a0 = *(uint8_t*)((s5) + 6);                                 // 0x006f7cb0: lbu $a0, 6($s5)
    a0 = a0 << 6;                                               // 0x006f7cb4: sll $a0, $a0, 6
    a3 = v1 + a0;                                               // 0x006f7cb8: addu $a3, $v1, $a0
label_0x6f7cbc:
    a0 = *(int32_t*)(a3);                                       // 0x006f7cbc: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x006f7cc0: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x006f7cc4: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x006f7cc8: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x006f7ccc: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x006f7cd0: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x6f7cbc;                            // 0x006f7cd4: bgtz $a1, 0x6f7cbc
    a2 = a2 + 8;                                                // 0x006f7cd8: addiu $a2, $a2, 8
label_0x6f7cdc:
    s4 = *(int32_t*)((s5) + 0x24);                              // 0x006f7cdc: lw $s4, 0x24($s5)
    s3 = 0;                                                     // 0x006f7ce0: move $s3, $zero
    s1 = sp + 0xc4;                                             // 0x006f7ce4: addiu $s1, $sp, 0xc4
    s0 = sp + 0xa8;                                             // 0x006f7ce8: addiu $s0, $sp, 0xa8
    s6 = sp + 0xa4;                                             // 0x006f7cec: addiu $s6, $sp, 0xa4
    s7 = sp + 0xac;                                             // 0x006f7cf0: addiu $s7, $sp, 0xac
    fp = sp + 0xb0;                                             // 0x006f7cf4: addiu $fp, $sp, 0xb0
label_0x6f7cf8:
    v1 = *(int32_t*)(s4);                                       // 0x006f7cf8: lw $v1, 0($s4)
    if (v1 != 0) goto label_0x6f7d14;                           // 0x006f7cfc: bnez $v1, 0x6f7d14
    at = 0x31 << 16;                                            // 0x006f7d00: lui $at, 0x31
    v1 = s2 + 1;                                                // 0x006f7d04: addiu $v1, $s2, 1
    s2 = (int64_t)v1 << 0x38;                                   // 0x006f7d08: dsll32 $s2, $v1, 0x18
    goto label_0x6f7ed4;                                        // 0x006f7d0c: b 0x6f7ed4
    s2 = (int64_t)s2 >> 0x38;                                   // 0x006f7d10: dsra32 $s2, $s2, 0x18
label_0x6f7d14:
    v0 = g_00313814;  // Global at 0x00313814                   // 0x006f7d14: lw $v0, 0x3814($at)
    at = 0 | 0x8000;                                            // 0x006f7d18: ori $at, $zero, 0x8000
    v0 = v0 + at;                                               // 0x006f7d1c: addu $v0, $v0, $at
    v0 = v1 + v0;                                               // 0x006f7d20: addu $v0, $v1, $v0
    a0 = -1;                                                    // 0x006f7d24: addiu $a0, $zero, -1
label_0x6f7d28:
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x006f7d28: lw $a3, 0xc($v0)
    if (a3 == a0) goto label_0x6f7d50;                          // 0x006f7d2c: beq $a3, $a0, 0x6f7d50
    v1 = -1;                                                    // 0x006f7d30: addiu $v1, $zero, -1
    v1 = *(int16_t*)((s5) + 0xc);                               // 0x006f7d34: lh $v1, 0xc($s5)
    at = (v1 < a3) ? 1 : 0;                                     // 0x006f7d38: slt $at, $v1, $a3
    if (at != 0) goto label_0x6f7d4c;                           // 0x006f7d3c: bnez $at, 0x6f7d4c
    /* nop */                                                   // 0x006f7d40: nop 
    goto label_0x6f7d28;                                        // 0x006f7d44: b 0x6f7d28
    v0 = v0 + 8;                                                // 0x006f7d48: addiu $v0, $v0, 8
label_0x6f7d4c:
    v1 = -1;                                                    // 0x006f7d4c: addiu $v1, $zero, -1
label_0x6f7d50:
    if (a3 != v1) goto label_0x6f7d78;                          // 0x006f7d50: bne $a3, $v1, 0x6f7d78
    /* nop */                                                   // 0x006f7d54: nop 
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006f7d58: lwc1 $f0, 0($v0)
    v1 = s3 << 2;                                               // 0x006f7d5c: sll $v1, $s3, 2
    a0 = v1 + sp;                                               // 0x006f7d60: addu $a0, $v1, $sp
    v1 = s2 + 1;                                                // 0x006f7d64: addiu $v1, $s2, 1
    s2 = (int64_t)v1 << 0x38;                                   // 0x006f7d68: dsll32 $s2, $v1, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x006f7d6c: dsra32 $s2, $s2, 0x18
    goto label_0x6f7dc4;                                        // 0x006f7d70: b 0x6f7dc4
    *(float*)((a0) + 0xa0) = FPU_F0;  // Store float            // 0x006f7d74: swc1 $f0, 0xa0($a0)
label_0x6f7d78:
    a2 = *(int32_t*)((v0) + 4);                                 // 0x006f7d78: lw $a2, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006f7d7c: lwc1 $f3, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006f7d80: lwc1 $f1, 8($v0)
    v1 = s3 << 2;                                               // 0x006f7d84: sll $v1, $s3, 2
    a1 = *(int16_t*)((s5) + 0xc);                               // 0x006f7d88: lh $a1, 0xc($s5)
    v1 = v1 + sp;                                               // 0x006f7d8c: addu $v1, $v1, $sp
    a0 = a3 - a2;                                               // 0x006f7d90: subu $a0, $a3, $a2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006f7d94: mtc1 $a0, $f0
    /* nop */                                                   // 0x006f7d98: nop 
    FPU_F2 = FPU_F1 - FPU_F3;                                   // 0x006f7d9c: sub.s $f2, $f1, $f3
    a0 = a1 - a2;                                               // 0x006f7da0: subu $a0, $a1, $a2
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x006f7da4: mtc1 $a0, $f1
    /* nop */                                                   // 0x006f7da8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f7dac: cvt.s.w $f0, $f0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006f7db0: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x006f7db4: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x006f7db8: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x006f7dbc: add.s $f0, $f0, $f3
    *(float*)((v1) + 0xa0) = FPU_F0;  // Store float            // 0x006f7dc0: swc1 $f0, 0xa0($v1)
label_0x6f7dc4:
    v1 = 9;                                                     // 0x006f7dc4: addiu $v1, $zero, 9
    if (s3 != v1) goto label_0x6f7df4;                          // 0x006f7dc8: bne $s3, $v1, 0x6f7df4
    /* nop */                                                   // 0x006f7dcc: nop 
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006f7dd0: lw $v0, 4($v0)
    v1 = *(int16_t*)((s5) + 0xc);                               // 0x006f7dd4: lh $v1, 0xc($s5)
    if (v1 != v0) goto label_0x6f7df4;                          // 0x006f7dd8: bne $v1, $v0, 0x6f7df4
    /* nop */                                                   // 0x006f7ddc: nop 
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006f7de0: lwc1 $f0, 0($s1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006f7de4: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006f7de8: mfc1 $a1, $f0
    func_001b8170();  // 1b8170                                 // 0x006f7dec: jal 0x1b8170
    a0 = s5 + 0x60;                                             // 0x006f7df0: addiu $a0, $s5, 0x60
label_0x6f7df4:
    v0 = *(int16_t*)((s5) + 0xc);                               // 0x006f7df4: lh $v0, 0xc($s5)
    a0 = sp + 0xd0;                                             // 0x006f7df8: addiu $a0, $sp, 0xd0
    v0 = v0 + 1;                                                // 0x006f7dfc: addiu $v0, $v0, 1
    func_0018fba0();  // 18fba0                                 // 0x006f7e00: jal 0x18fba0
    *(uint16_t*)((s5) + 0xc) = v0;                              // 0x006f7e04: sh $v0, 0xc($s5)
    FPU_F12 = *(float*)((sp) + 0xa0);  // Load float            // 0x006f7e08: lwc1 $f12, 0xa0($sp)
    FPU_F13 = *(float*)(s6);  // Load float                     // 0x006f7e0c: lwc1 $f13, 0($s6)
    FPU_F14 = *(float*)(s0);  // Load float                     // 0x006f7e10: lwc1 $f14, 0($s0)
    func_00190420();  // 190420                                 // 0x006f7e14: jal 0x190420
    a0 = sp + 0xd0;                                             // 0x006f7e18: addiu $a0, $sp, 0xd0
    func_0018fba0();  // 18fba0                                 // 0x006f7e1c: jal 0x18fba0
    a0 = s5 + 0x30;                                             // 0x006f7e20: addiu $a0, $s5, 0x30
    v1 = *(uint8_t*)((s5) + 6);                                 // 0x006f7e24: lbu $v1, 6($s5)
    v0 = 0x47 << 16;                                            // 0x006f7e28: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x006f7e2c: addiu $v0, $v0, 0x47e0
    a0 = s5 + 0x30;                                             // 0x006f7e30: addiu $a0, $s5, 0x30
    a1 = sp + 0xd0;                                             // 0x006f7e34: addiu $a1, $sp, 0xd0
    v1 = v1 << 6;                                               // 0x006f7e38: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x006f7e3c: addu $v0, $v0, $v1
    func_00191130();  // 191130                                 // 0x006f7e40: jal 0x191130
    a2 = v0 + 0xb20;                                            // 0x006f7e44: addiu $a2, $v0, 0xb20
    v1 = *(uint8_t*)((s5) + 6);                                 // 0x006f7e48: lbu $v1, 6($s5)
    a3 = 0x47 << 16;                                            // 0x006f7e4c: lui $a3, 0x47
    a1 = (int64_t)s2 << 0x38;                                   // 0x006f7e50: dsll32 $a1, $s2, 0x18
    a3 = 0x004747e0;  // a3 + 0x47e0                            // 0x006f7e54: addiu $a3, $a3, 0x47e0
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x006f7e58: lwc1 $f0, 0($s7)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006f7e5c: dsra32 $a1, $a1, 0x18
    a0 = 0xa;                                                   // 0x006f7e60: addiu $a0, $zero, 0xa
    v1 = v1 << 6;                                               // 0x006f7e64: sll $v1, $v1, 6
    v1 = a3 + v1;                                               // 0x006f7e68: addu $v1, $a3, $v1
    FPU_F1 = *(float*)((v1) + 0xb50);  // Load float            // 0x006f7e6c: lwc1 $f1, 0xb50($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f7e70: add.s $f0, $f1, $f0
    *(float*)((s5) + 0x60) = FPU_F0;  // Store float            // 0x006f7e74: swc1 $f0, 0x60($s5)
    v1 = *(uint8_t*)((s5) + 6);                                 // 0x006f7e78: lbu $v1, 6($s5)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x006f7e7c: lwc1 $f0, 0($fp)
    v1 = v1 << 6;                                               // 0x006f7e80: sll $v1, $v1, 6
    v1 = a3 + v1;                                               // 0x006f7e84: addu $v1, $a3, $v1
    FPU_F1 = *(float*)((v1) + 0xb54);  // Load float            // 0x006f7e88: lwc1 $f1, 0xb54($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f7e8c: add.s $f0, $f1, $f0
    v1 = sp + 0xb4;                                             // 0x006f7e90: addiu $v1, $sp, 0xb4
    *(float*)((s5) + 0x64) = FPU_F0;  // Store float            // 0x006f7e94: swc1 $f0, 0x64($s5)
    a2 = *(uint8_t*)((s5) + 6);                                 // 0x006f7e98: lbu $a2, 6($s5)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006f7e9c: lwc1 $f0, 0($v1)
    v1 = a2 << 6;                                               // 0x006f7ea0: sll $v1, $a2, 6
    v1 = a3 + v1;                                               // 0x006f7ea4: addu $v1, $a3, $v1
    FPU_F1 = *(float*)((v1) + 0xb58);  // Load float            // 0x006f7ea8: lwc1 $f1, 0xb58($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f7eac: add.s $f0, $f1, $f0
    *(float*)((s5) + 0x68) = FPU_F0;  // Store float            // 0x006f7eb0: swc1 $f0, 0x68($s5)
    v1 = *(uint8_t*)((s5) + 6);                                 // 0x006f7eb4: lbu $v1, 6($s5)
    v1 = v1 << 6;                                               // 0x006f7eb8: sll $v1, $v1, 6
    v1 = a3 + v1;                                               // 0x006f7ebc: addu $v1, $a3, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x006f7ec0: lwc1 $f0, 0xb5c($v1)
    if (a1 != a0) goto label_0x6f7ed4;                          // 0x006f7ec4: bne $a1, $a0, 0x6f7ed4
    *(float*)((s5) + 0x6c) = FPU_F0;  // Store float            // 0x006f7ec8: swc1 $f0, 0x6c($s5)
    v1 = 2;                                                     // 0x006f7ecc: addiu $v1, $zero, 2
    *(uint8_t*)((s5) + 8) = v1;                                 // 0x006f7ed0: sb $v1, 8($s5)
label_0x6f7ed4:
    s3 = s3 + 1;                                                // 0x006f7ed4: addiu $s3, $s3, 1
    v1 = (s3 < 0xa) ? 1 : 0;                                    // 0x006f7ed8: slti $v1, $s3, 0xa
    if (v1 != 0) goto label_0x6f7cf8;                           // 0x006f7edc: bnez $v1, 0x6f7cf8
    s4 = s4 + 8;                                                // 0x006f7ee0: addiu $s4, $s4, 8
    goto label_0x6f7f48;                                        // 0x006f7ee4: b 0x6f7f48
    /* nop */                                                   // 0x006f7ee8: nop 
label_0x6f7eec:
    v0 = *(int32_t*)((s5) + 0x24);                              // 0x006f7eec: lw $v0, 0x24($s5)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006f7ef0: lw $v0, 4($v0)
    if (v0 == 0) goto label_0x6f7f38;                           // 0x006f7ef4: beqz $v0, 0x6f7f38
    /* nop */                                                   // 0x006f7ef8: nop 
    v1 = *(uint8_t*)((s5) + 6);                                 // 0x006f7efc: lbu $v1, 6($s5)
    v0 = 0x47 << 16;                                            // 0x006f7f00: lui $v0, 0x47
    v0 = 0x00475300;  // v0 + 0x5300                            // 0x006f7f04: addiu $v0, $v0, 0x5300
    a1 = s5 + 0x30;                                             // 0x006f7f08: addiu $a1, $s5, 0x30
    a0 = 8;                                                     // 0x006f7f0c: addiu $a0, $zero, 8
    v1 = v1 << 6;                                               // 0x006f7f10: sll $v1, $v1, 6
    a2 = v0 + v1;                                               // 0x006f7f14: addu $a2, $v0, $v1
label_0x6f7f18:
    v1 = *(int32_t*)(a1);                                       // 0x006f7f18: lw $v1, 0($a1)
    a0 = a0 + -1;                                               // 0x006f7f1c: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006f7f20: lw $v0, 4($a1)
    *(uint32_t*)(a2) = v1;                                      // 0x006f7f24: sw $v1, 0($a2)
    a1 = a1 + 8;                                                // 0x006f7f28: addiu $a1, $a1, 8
    *(uint32_t*)((a2) + 4) = v0;                                // 0x006f7f2c: sw $v0, 4($a2)
    if (a0 > 0) goto label_0x6f7f18;                            // 0x006f7f30: bgtz $a0, 0x6f7f18
    a2 = a2 + 8;                                                // 0x006f7f34: addiu $a2, $a2, 8
label_0x6f7f38:
    func_005a8ed0();  // 5a8ed0                                 // 0x006f7f38: jal 0x5a8ed0
    a0 = *(uint8_t*)((s5) + 6);                                 // 0x006f7f3c: lbu $a0, 6($s5)
label_0x6f7f40:
    func_00545800();  // 545800                                 // 0x006f7f40: jal 0x545800
    a0 = s5;                                                    // 0x006f7f44: move $a0, $s5
label_0x6f7f48:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f7f48: ld $ra, 0x90($sp)
label_0x6f7f4c:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006f7f4c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006f7f50: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006f7f54: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006f7f58: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006f7f5c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006f7f60: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f7f64: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f7f68: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f7f6c: lq $s0, 0($sp)
    return;                                                     // 0x006f7f70: jr $ra
    sp = sp + 0x110;                                            // 0x006f7f74: addiu $sp, $sp, 0x110
}
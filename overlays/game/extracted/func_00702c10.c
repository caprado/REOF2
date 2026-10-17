void func_00702c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x00702c10: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00702c14: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x00702c18: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x00702c1c: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x00702c20: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00702c24: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x00702c28: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00702c2c: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x00702c30: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00702c34: sq $s2, 0x30($sp)
    s3 = a2;                                                    // 0x00702c38: move $s3, $a2
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00702c3c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00702c40: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00702c44: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00702c48: swc1 $f20, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x170);  // Load float            // 0x00702c4c: lwc1 $f0, 0x170($a0)
    FPU_F21 = FPU_F12;                                          // 0x00702c50: mov.s $f21, $f12
    FPU_F20 = FPU_F13;                                          // 0x00702c54: mov.s $f20, $f13
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00702c58: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00702c5c: mfc1 $v0, $f0
    /* nop */                                                   // 0x00702c60: nop 
    s6 = (int64_t)v0 << 0x30;                                   // 0x00702c64: dsll32 $s6, $v0, 0x10
    if (s4 == 0) goto label_0x702c7c;                           // 0x00702c68: beqz $s4, 0x702c7c
    s6 = (int64_t)s6 >> 0x30;                                   // 0x00702c6c: dsra32 $s6, $s6, 0x10
    FPU_F0 = FPU_F21;                                           // 0x00702c70: mov.s $f0, $f21
    FPU_F21 = FPU_F20;                                          // 0x00702c74: mov.s $f21, $f20
    FPU_F20 = FPU_F0;                                           // 0x00702c78: mov.s $f20, $f0
label_0x702c7c:
    a0 = s5;                                                    // 0x00702c7c: move $a0, $s5
    a1 = s5 + 0x38;                                             // 0x00702c80: addiu $a1, $s5, 0x38
    func_005f2b10();  // 5f2b10                                 // 0x00702c84: jal 0x5f2b10
    a2 = 1;                                                     // 0x00702c88: addiu $a2, $zero, 1
    s2 = *(uint8_t*)((s5) + 0x174);                             // 0x00702c8c: lbu $s2, 0x174($s5)
    a2 = 0x77 << 16;                                            // 0x00702c90: lui $a2, 0x77
    s0 = sp + 0xa4;                                             // 0x00702c94: addiu $s0, $sp, 0xa4
    s7 = sp + 0xa8;                                             // 0x00702c98: addiu $s7, $sp, 0xa8
    a0 = s5;                                                    // 0x00702c9c: move $a0, $s5
    a1 = sp + 0xa0;                                             // 0x00702ca0: addiu $a1, $sp, 0xa0
    a2 = 0x0076aeb8;  // a2 + -0x5148                           // 0x00702ca4: addiu $a2, $a2, -0x5148
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x00702ca8: sw $zero, 0xa0($sp)
    *(uint32_t*)(s0) = 0;                                       // 0x00702cac: sw $zero, 0($s0)
    func_00611cf0();  // 611cf0                                 // 0x00702cb0: jal 0x611cf0
    *(float*)(s7) = FPU_F21;  // Store float                    // 0x00702cb4: swc1 $f21, 0($s7)
    at = 0x77 << 16;                                            // 0x00702cb8: lui $at, 0x77
    a1 = 0x77 << 16;                                            // 0x00702cbc: lui $a1, 0x77
    FPU_F1 = *(float*)((at) + -0x5148);  // Load float          // 0x00702cc0: lwc1 $f1, -0x5148($at)
    a0 = s5;                                                    // 0x00702cc4: move $a0, $s5
    FPU_F2 = *(float*)((s5) + 0x38);  // Load float             // 0x00702cc8: lwc1 $f2, 0x38($s5)
    a1 = 0x0076aee8;  // a1 + -0x5118                           // 0x00702ccc: addiu $a1, $a1, -0x5118
    a2 = 1;                                                     // 0x00702cd0: addiu $a2, $zero, 1
    at = 0x77 << 16;                                            // 0x00702cd4: lui $at, 0x77
    FPU_F0 = *(float*)((at) + -0x5140);  // Load float          // 0x00702cd8: lwc1 $f0, -0x5140($at)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00702cdc: add.s $f1, $f2, $f1
    at = 0x77 << 16;                                            // 0x00702ce0: lui $at, 0x77
    *(float*)((at) + -0x5118) = FPU_F1;  // Store float         // 0x00702ce4: swc1 $f1, -0x5118($at)
    FPU_F1 = *(float*)((s5) + 0x3c);  // Load float             // 0x00702ce8: lwc1 $f1, 0x3c($s5)
    at = 0x77 << 16;                                            // 0x00702cec: lui $at, 0x77
    *(float*)((at) + -0x5114) = FPU_F1;  // Store float         // 0x00702cf0: swc1 $f1, -0x5114($at)
    FPU_F1 = *(float*)((s5) + 0x40);  // Load float             // 0x00702cf4: lwc1 $f1, 0x40($s5)
    at = 0x77 << 16;                                            // 0x00702cf8: lui $at, 0x77
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00702cfc: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x00702d00: jal 0x5f2b10
    *(float*)((at) + -0x5110) = FPU_F0;  // Store float         // 0x00702d04: swc1 $f0, -0x5110($at)
    s1 = *(uint8_t*)((s5) + 0x174);                             // 0x00702d08: lbu $s1, 0x174($s5)
    v0 = 1;                                                     // 0x00702d0c: addiu $v0, $zero, 1
    if (s1 == v0) goto label_0x702d28;                          // 0x00702d10: beq $s1, $v0, 0x702d28
    a1 = 0x77 << 16;                                            // 0x00702d14: lui $a1, 0x77
    a0 = s5;                                                    // 0x00702d18: move $a0, $s5
    a1 = 0x0076aee8;  // a1 + -0x5118                           // 0x00702d1c: addiu $a1, $a1, -0x5118
    func_005f2b10();  // 5f2b10                                 // 0x00702d20: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x00702d24: addiu $a2, $zero, 0xff
label_0x702d28:
    FPU_F0 = *(float*)((s5) + 0x170);  // Load float            // 0x00702d28: lwc1 $f0, 0x170($s5)
    at = 0x77 << 16;                                            // 0x00702d2c: lui $at, 0x77
    a2 = 0x77 << 16;                                            // 0x00702d30: lui $a2, 0x77
    a0 = s5;                                                    // 0x00702d34: move $a0, $s5
    a1 = sp + 0xa0;                                             // 0x00702d38: addiu $a1, $sp, 0xa0
    a2 = 0x0076aeb8;  // a2 + -0x5148                           // 0x00702d3c: addiu $a2, $a2, -0x5148
    *(float*)((at) + -0x5114) = FPU_F0;  // Store float         // 0x00702d40: swc1 $f0, -0x5114($at)
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x00702d44: sw $zero, 0xa0($sp)
    *(uint32_t*)(s0) = 0;                                       // 0x00702d48: sw $zero, 0($s0)
    func_00611cf0();  // 611cf0                                 // 0x00702d4c: jal 0x611cf0
    *(float*)(s7) = FPU_F20;  // Store float                    // 0x00702d50: swc1 $f20, 0($s7)
    at = 0x77 << 16;                                            // 0x00702d54: lui $at, 0x77
    a1 = 0x77 << 16;                                            // 0x00702d58: lui $a1, 0x77
    FPU_F1 = *(float*)((at) + -0x5148);  // Load float          // 0x00702d5c: lwc1 $f1, -0x5148($at)
    a0 = s5;                                                    // 0x00702d60: move $a0, $s5
    FPU_F2 = *(float*)((s5) + 0x38);  // Load float             // 0x00702d64: lwc1 $f2, 0x38($s5)
    a1 = 0x0076aed8;  // a1 + -0x5128                           // 0x00702d68: addiu $a1, $a1, -0x5128
    a2 = 1;                                                     // 0x00702d6c: addiu $a2, $zero, 1
    at = 0x77 << 16;                                            // 0x00702d70: lui $at, 0x77
    FPU_F0 = *(float*)((at) + -0x5140);  // Load float          // 0x00702d74: lwc1 $f0, -0x5140($at)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00702d78: add.s $f1, $f2, $f1
    at = 0x77 << 16;                                            // 0x00702d7c: lui $at, 0x77
    *(float*)((at) + -0x5128) = FPU_F1;  // Store float         // 0x00702d80: swc1 $f1, -0x5128($at)
    FPU_F1 = *(float*)((s5) + 0x3c);  // Load float             // 0x00702d84: lwc1 $f1, 0x3c($s5)
    at = 0x77 << 16;                                            // 0x00702d88: lui $at, 0x77
    *(float*)((at) + -0x5124) = FPU_F1;  // Store float         // 0x00702d8c: swc1 $f1, -0x5124($at)
    FPU_F1 = *(float*)((s5) + 0x40);  // Load float             // 0x00702d90: lwc1 $f1, 0x40($s5)
    at = 0x77 << 16;                                            // 0x00702d94: lui $at, 0x77
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00702d98: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x00702d9c: jal 0x5f2b10
    *(float*)((at) + -0x5120) = FPU_F0;  // Store float         // 0x00702da0: swc1 $f0, -0x5120($at)
    s0 = *(uint8_t*)((s5) + 0x174);                             // 0x00702da4: lbu $s0, 0x174($s5)
    v1 = 1;                                                     // 0x00702da8: addiu $v1, $zero, 1
    if (s0 == v1) goto label_0x702dc4;                          // 0x00702dac: beq $s0, $v1, 0x702dc4
    a1 = 0x77 << 16;                                            // 0x00702db0: lui $a1, 0x77
    a0 = s5;                                                    // 0x00702db4: move $a0, $s5
    a1 = 0x0076aed8;  // a1 + -0x5128                           // 0x00702db8: addiu $a1, $a1, -0x5128
    func_005f2b10();  // 5f2b10                                 // 0x00702dbc: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x00702dc0: addiu $a2, $zero, 0xff
label_0x702dc4:
    FPU_F0 = *(float*)((s5) + 0x170);  // Load float            // 0x00702dc4: lwc1 $f0, 0x170($s5)
    at = 0x77 << 16;                                            // 0x00702dc8: lui $at, 0x77
    v1 = 1;                                                     // 0x00702dcc: addiu $v1, $zero, 1
    if (s1 == v1) goto label_0x702de8;                          // 0x00702dd0: beq $s1, $v1, 0x702de8
    *(float*)((at) + -0x5124) = FPU_F0;  // Store float         // 0x00702dd4: swc1 $f0, -0x5124($at)
    if (s0 == v1) goto label_0x702de8;                          // 0x00702dd8: beq $s0, $v1, 0x702de8
    /* nop */                                                   // 0x00702ddc: nop 
    goto label_0x702e3c;                                        // 0x00702de0: b 0x702e3c
    *(uint8_t*)((s5) + 0xd51) = 0;                              // 0x00702de4: sb $zero, 0xd51($s5)
label_0x702de8:
    at = 0x77 << 16;                                            // 0x00702de8: lui $at, 0x77
    FPU_F1 = *(float*)((at) + -0x5114);  // Load float          // 0x00702dec: lwc1 $f1, -0x5114($at)
    at = 0x77 << 16;                                            // 0x00702df0: lui $at, 0x77
    FPU_F0 = *(float*)((at) + -0x5124);  // Load float          // 0x00702df4: lwc1 $f0, -0x5124($at)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00702df8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x702e10;                         // 0x00702dfc: bc1f 0x702e10
    v1 = 1;                                                     // 0x00702e00: addiu $v1, $zero, 1
    v1 = -1;                                                    // 0x00702e04: addiu $v1, $zero, -1
    goto label_0x702e14;                                        // 0x00702e08: b 0x702e14
    *(uint8_t*)((s5) + 0xd51) = v1;                             // 0x00702e0c: sb $v1, 0xd51($s5)
label_0x702e10:
    *(uint8_t*)((s5) + 0xd51) = v1;                             // 0x00702e10: sb $v1, 0xd51($s5)
label_0x702e14:
    if (s4 == 0) goto label_0x702e3c;                           // 0x00702e14: beqz $s4, 0x702e3c
    /* nop */                                                   // 0x00702e18: nop 
    a0 = *(int8_t*)((s5) + 0xd51);                              // 0x00702e1c: lb $a0, 0xd51($s5)
    v1 = -1;                                                    // 0x00702e20: addiu $v1, $zero, -1
    if (a0 != v1) goto label_0x702e38;                          // 0x00702e24: bne $a0, $v1, 0x702e38
    /* nop */                                                   // 0x00702e28: nop 
    v1 = 1;                                                     // 0x00702e2c: addiu $v1, $zero, 1
    goto label_0x702e3c;                                        // 0x00702e30: b 0x702e3c
    *(uint8_t*)((s5) + 0xd51) = v1;                             // 0x00702e34: sb $v1, 0xd51($s5)
label_0x702e38:
    *(uint8_t*)((s5) + 0xd51) = v1;                             // 0x00702e38: sb $v1, 0xd51($s5)
label_0x702e3c:
    a0 = *(int8_t*)((s5) + 0xd51);                              // 0x00702e3c: lb $a0, 0xd51($s5)
    v1 = -1;                                                    // 0x00702e40: addiu $v1, $zero, -1
    if (a0 != v1) goto label_0x702f50;                          // 0x00702e44: bne $a0, $v1, 0x702f50
    /* nop */                                                   // 0x00702e48: nop 
    FPU_F2 = *(float*)((s5) + 0x38);  // Load float             // 0x00702e4c: lwc1 $f2, 0x38($s5)
    v0 = 0x77 << 16;                                            // 0x00702e50: lui $v0, 0x77
    FPU_F1 = *(float*)((s5) + 0x3c);  // Load float             // 0x00702e54: lwc1 $f1, 0x3c($s5)
    a1 = 0x77 << 16;                                            // 0x00702e58: lui $a1, 0x77
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x00702e5c: lwc1 $f0, 0x40($s5)
    v0 = 0x0076aec8;  // v0 + -0x5138                           // 0x00702e60: addiu $v0, $v0, -0x5138
    a1 = 0x0076aee8;  // a1 + -0x5118                           // 0x00702e64: addiu $a1, $a1, -0x5118
    a0 = sp + 0xd0;                                             // 0x00702e68: addiu $a0, $sp, 0xd0
    v1 = 1;                                                     // 0x00702e6c: addiu $v1, $zero, 1
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00702e70: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00702e74: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00702e78: swc1 $f0, 8($v0)
    v0 = g_0076aee8;  // Global at 0x0076aee8                   // 0x00702e7c: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00702e80: lwc1 $f0, 8($a1)
    *(uint64_t*)(a0) = v0;                                      // 0x00702e84: sd $v0, 0($a0)
    if (s1 == v1) goto label_0x702e9c;                          // 0x00702e88: beq $s1, $v1, 0x702e9c
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00702e8c: swc1 $f0, 8($a0)
    v0 = s2 & 0xff;                                             // 0x00702e90: andi $v0, $s2, 0xff
    if (v0 != v1) goto label_0x702ecc;                          // 0x00702e94: bne $v0, $v1, 0x702ecc
    /* nop */                                                   // 0x00702e98: nop 
label_0x702e9c:
    FPU_F1 = *(float*)((sp) + 0xd4);  // Load float             // 0x00702e9c: lwc1 $f1, 0xd4($sp)
    v0 = 0x41f0 << 16;                                          // 0x00702ea0: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00702ea4: mtc1 $v0, $f0
    a2 = 0x77 << 16;                                            // 0x00702ea8: lui $a2, 0x77
    a0 = sp + 0xb8;                                             // 0x00702eac: addiu $a0, $sp, 0xb8
    a1 = sp + 0xd0;                                             // 0x00702eb0: addiu $a1, $sp, 0xd0
    a2 = 0x0076aec8;  // a2 + -0x5138                           // 0x00702eb4: addiu $a2, $a2, -0x5138
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00702eb8: add.s $f0, $f1, $f0
    func_00349f50();  // 349f50                                 // 0x00702ebc: jal 0x349f50
    *(float*)((sp) + 0xd4) = FPU_F0;  // Store float            // 0x00702ec0: swc1 $f0, 0xd4($sp)
    goto label_0x702ed0;                                        // 0x00702ec4: b 0x702ed0
    /* nop */                                                   // 0x00702ec8: nop 
label_0x702ecc:
    *(uint16_t*)((sp) + 0xb8) = 0;                              // 0x00702ecc: sh $zero, 0xb8($sp)
label_0x702ed0:
    a1 = 0x77 << 16;                                            // 0x00702ed0: lui $a1, 0x77
    a0 = sp + 0xc0;                                             // 0x00702ed4: addiu $a0, $sp, 0xc0
    a1 = 0x0076aed8;  // a1 + -0x5128                           // 0x00702ed8: addiu $a1, $a1, -0x5128
    v1 = 1;                                                     // 0x00702edc: addiu $v1, $zero, 1
    v0 = g_0076aed8;  // Global at 0x0076aed8                   // 0x00702ee0: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00702ee4: lwc1 $f0, 8($a1)
    *(uint64_t*)(a0) = v0;                                      // 0x00702ee8: sd $v0, 0($a0)
    if (s0 == v1) goto label_0x702f00;                          // 0x00702eec: beq $s0, $v1, 0x702f00
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00702ef0: swc1 $f0, 8($a0)
    v0 = s2 & 0xff;                                             // 0x00702ef4: andi $v0, $s2, 0xff
    if (v0 != v1) goto label_0x702f18;                          // 0x00702ef8: bne $v0, $v1, 0x702f18
    /* nop */                                                   // 0x00702efc: nop 
label_0x702f00:
    FPU_F1 = *(float*)((sp) + 0xc4);  // Load float             // 0x00702f00: lwc1 $f1, 0xc4($sp)
    v0 = 0x4248 << 16;                                          // 0x00702f04: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00702f08: mtc1 $v0, $f0
    /* nop */                                                   // 0x00702f0c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00702f10: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xc4) = FPU_F0;  // Store float            // 0x00702f14: swc1 $f0, 0xc4($sp)
label_0x702f18:
    a2 = 0x77 << 16;                                            // 0x00702f18: lui $a2, 0x77
    a0 = sp + 0xb0;                                             // 0x00702f1c: addiu $a0, $sp, 0xb0
    a1 = sp + 0xc0;                                             // 0x00702f20: addiu $a1, $sp, 0xc0
    func_00349f50();  // 349f50                                 // 0x00702f24: jal 0x349f50
    a2 = 0x0076aec8;  // a2 + -0x5138                           // 0x00702f28: addiu $a2, $a2, -0x5138
    if (s4 == 0) goto label_0x7030c0;                           // 0x00702f2c: beqz $s4, 0x7030c0
    /* nop */                                                   // 0x00702f30: nop 
    a0 = *(int16_t*)((sp) + 0xb8);                              // 0x00702f34: lh $a0, 0xb8($sp)
    v1 = *(int16_t*)((sp) + 0xb0);                              // 0x00702f38: lh $v1, 0xb0($sp)
    a0 = a0 + 0x3000;                                           // 0x00702f3c: addiu $a0, $a0, 0x3000
    v1 = v1 + 0x5000;                                           // 0x00702f40: addiu $v1, $v1, 0x5000
    *(uint16_t*)((sp) + 0xb8) = a0;                             // 0x00702f44: sh $a0, 0xb8($sp)
    goto label_0x7030c0;                                        // 0x00702f48: b 0x7030c0
    *(uint16_t*)((sp) + 0xb0) = v1;                             // 0x00702f4c: sh $v1, 0xb0($sp)
label_0x702f50:
    FPU_F2 = *(float*)((s5) + 0x38);  // Load float             // 0x00702f50: lwc1 $f2, 0x38($s5)
    v1 = 0x77 << 16;                                            // 0x00702f54: lui $v1, 0x77
    FPU_F1 = *(float*)((s5) + 0x3c);  // Load float             // 0x00702f58: lwc1 $f1, 0x3c($s5)
    a2 = 0x77 << 16;                                            // 0x00702f5c: lui $a2, 0x77
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x00702f60: lwc1 $f0, 0x40($s5)
    v1 = 0x0076aec8;  // v1 + -0x5138                           // 0x00702f64: addiu $v1, $v1, -0x5138
    a2 = 0x0076aee8;  // a2 + -0x5118                           // 0x00702f68: addiu $a2, $a2, -0x5118
    a1 = sp + 0xd0;                                             // 0x00702f6c: addiu $a1, $sp, 0xd0
    a0 = 1;                                                     // 0x00702f70: addiu $a0, $zero, 1
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00702f74: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00702f78: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00702f7c: swc1 $f0, 8($v1)
    v1 = g_0076aee8;  // Global at 0x0076aee8                   // 0x00702f80: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00702f84: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x00702f88: sd $v1, 0($a1)
    if (s1 == a0) goto label_0x702fa8;                          // 0x00702f8c: beq $s1, $a0, 0x702fa8
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00702f90: swc1 $f0, 8($a1)
    v1 = s2 & 0xff;                                             // 0x00702f94: andi $v1, $s2, 0xff
    if (v1 == a0) goto label_0x702fa8;                          // 0x00702f98: beq $v1, $a0, 0x702fa8
    /* nop */                                                   // 0x00702f9c: nop 
    goto label_0x703000;                                        // 0x00702fa0: b 0x703000
    *(uint16_t*)((sp) + 0xb8) = 0;                              // 0x00702fa4: sh $zero, 0xb8($sp)
label_0x702fa8:
    v0 = (int64_t)s4 << 0x38;                                   // 0x00702fa8: dsll32 $v0, $s4, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00702fac: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x702fd4;                           // 0x00702fb0: bnez $v0, 0x702fd4
    /* nop */                                                   // 0x00702fb4: nop 
    FPU_F1 = *(float*)((sp) + 0xd4);  // Load float             // 0x00702fb8: lwc1 $f1, 0xd4($sp)
    v0 = 0x42a0 << 16;                                          // 0x00702fbc: lui $v0, 0x42a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00702fc0: mtc1 $v0, $f0
    /* nop */                                                   // 0x00702fc4: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00702fc8: add.s $f0, $f1, $f0
    goto label_0x702fec;                                        // 0x00702fcc: b 0x702fec
    *(float*)((sp) + 0xd4) = FPU_F0;  // Store float            // 0x00702fd0: swc1 $f0, 0xd4($sp)
label_0x702fd4:
    FPU_F1 = *(float*)((sp) + 0xd4);  // Load float             // 0x00702fd4: lwc1 $f1, 0xd4($sp)
    v0 = 0x42f0 << 16;                                          // 0x00702fd8: lui $v0, 0x42f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00702fdc: mtc1 $v0, $f0
    /* nop */                                                   // 0x00702fe0: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00702fe4: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xd4) = FPU_F0;  // Store float            // 0x00702fe8: swc1 $f0, 0xd4($sp)
label_0x702fec:
    a2 = 0x77 << 16;                                            // 0x00702fec: lui $a2, 0x77
    a0 = sp + 0xb8;                                             // 0x00702ff0: addiu $a0, $sp, 0xb8
    a1 = sp + 0xd0;                                             // 0x00702ff4: addiu $a1, $sp, 0xd0
    func_00349f50();  // 349f50                                 // 0x00702ff8: jal 0x349f50
    a2 = 0x0076aec8;  // a2 + -0x5138                           // 0x00702ffc: addiu $a2, $a2, -0x5138
label_0x703000:
    a2 = 0x77 << 16;                                            // 0x00703000: lui $a2, 0x77
    a1 = sp + 0xc0;                                             // 0x00703004: addiu $a1, $sp, 0xc0
    a2 = 0x0076aed8;  // a2 + -0x5128                           // 0x00703008: addiu $a2, $a2, -0x5128
    a0 = 1;                                                     // 0x0070300c: addiu $a0, $zero, 1
    v1 = g_0076aed8;  // Global at 0x0076aed8                   // 0x00703010: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00703014: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x00703018: sd $v1, 0($a1)
    if (s0 != a0) goto label_0x703030;                          // 0x0070301c: bne $s0, $a0, 0x703030
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00703020: swc1 $f0, 8($a1)
    v1 = s2 & 0xff;                                             // 0x00703024: andi $v1, $s2, 0xff
    if (v1 == a0) goto label_0x703038;                          // 0x00703028: beq $v1, $a0, 0x703038
    /* nop */                                                   // 0x0070302c: nop 
label_0x703030:
    goto label_0x7030c0;                                        // 0x00703030: b 0x7030c0
    *(uint16_t*)((sp) + 0xb0) = 0;                              // 0x00703034: sh $zero, 0xb0($sp)
label_0x703038:
    v0 = (int64_t)s4 << 0x38;                                   // 0x00703038: dsll32 $v0, $s4, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070303c: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x703064;                           // 0x00703040: bnez $v0, 0x703064
    /* nop */                                                   // 0x00703044: nop 
    FPU_F1 = *(float*)((sp) + 0xc4);  // Load float             // 0x00703048: lwc1 $f1, 0xc4($sp)
    v0 = 0x428c << 16;                                          // 0x0070304c: lui $v0, 0x428c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00703050: mtc1 $v0, $f0
    /* nop */                                                   // 0x00703054: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00703058: sub.s $f0, $f1, $f0
    goto label_0x70307c;                                        // 0x0070305c: b 0x70307c
    *(float*)((sp) + 0xc4) = FPU_F0;  // Store float            // 0x00703060: swc1 $f0, 0xc4($sp)
label_0x703064:
    FPU_F1 = *(float*)((sp) + 0xc4);  // Load float             // 0x00703064: lwc1 $f1, 0xc4($sp)
    v0 = 0x42c8 << 16;                                          // 0x00703068: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070306c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00703070: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00703074: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xc4) = FPU_F0;  // Store float            // 0x00703078: swc1 $f0, 0xc4($sp)
label_0x70307c:
    a2 = 0x77 << 16;                                            // 0x0070307c: lui $a2, 0x77
    a0 = sp + 0xb0;                                             // 0x00703080: addiu $a0, $sp, 0xb0
    a1 = sp + 0xc0;                                             // 0x00703084: addiu $a1, $sp, 0xc0
    func_00349f50();  // 349f50                                 // 0x00703088: jal 0x349f50
    a2 = 0x0076aec8;  // a2 + -0x5138                           // 0x0070308c: addiu $a2, $a2, -0x5138
    if (s4 == 0) goto label_0x7030b4;                           // 0x00703090: beqz $s4, 0x7030b4
    /* nop */                                                   // 0x00703094: nop 
    a0 = *(int16_t*)((sp) + 0xb8);                              // 0x00703098: lh $a0, 0xb8($sp)
    v1 = *(int16_t*)((sp) + 0xb0);                              // 0x0070309c: lh $v1, 0xb0($sp)
    a0 = a0 + -0x1000;                                          // 0x007030a0: addiu $a0, $a0, -0x1000
    v1 = v1 + 0x1000;                                           // 0x007030a4: addiu $v1, $v1, 0x1000
    *(uint16_t*)((sp) + 0xb8) = a0;                             // 0x007030a8: sh $a0, 0xb8($sp)
    goto label_0x7030c0;                                        // 0x007030ac: b 0x7030c0
    *(uint16_t*)((sp) + 0xb0) = v1;                             // 0x007030b0: sh $v1, 0xb0($sp)
label_0x7030b4:
    v1 = *(int16_t*)((sp) + 0xb0);                              // 0x007030b4: lh $v1, 0xb0($sp)
    v1 = v1 + -0x8000;                                          // 0x007030b8: addiu $v1, $v1, -0x8000
    *(uint16_t*)((sp) + 0xb0) = v1;                             // 0x007030bc: sh $v1, 0xb0($sp)
label_0x7030c0:
    v1 = *(int16_t*)((sp) + 0xb8);                              // 0x007030c0: lh $v1, 0xb8($sp)
    if (v1 >= 0) goto label_0x7030f4;                           // 0x007030c4: bgez $v1, 0x7030f4
    /* nop */                                                   // 0x007030c8: nop 
    v1 = *(int16_t*)((s5) + 0xd2c);                             // 0x007030cc: lh $v1, 0xd2c($s5)
    v1 = v1 - s3;                                               // 0x007030d0: subu $v1, $v1, $s3
    *(uint16_t*)((s5) + 0xd2c) = v1;                            // 0x007030d4: sh $v1, 0xd2c($s5)
    a0 = *(int16_t*)((sp) + 0xb8);                              // 0x007030d8: lh $a0, 0xb8($sp)
    v1 = *(int16_t*)((s5) + 0xd2c);                             // 0x007030dc: lh $v1, 0xd2c($s5)
    at = (v1 < a0) ? 1 : 0;                                     // 0x007030e0: slt $at, $v1, $a0
    if (at == 0) goto label_0x703128;                           // 0x007030e4: beqz $at, 0x703128
    /* nop */                                                   // 0x007030e8: nop 
    goto label_0x703128;                                        // 0x007030ec: b 0x703128
    *(uint16_t*)((s5) + 0xd2c) = a0;                            // 0x007030f0: sh $a0, 0xd2c($s5)
label_0x7030f4:
    if (v1 <= 0) goto label_0x703124;                           // 0x007030f4: blez $v1, 0x703124
    /* nop */                                                   // 0x007030f8: nop 
    v1 = *(int16_t*)((s5) + 0xd2c);                             // 0x007030fc: lh $v1, 0xd2c($s5)
    v1 = v1 + s3;                                               // 0x00703100: addu $v1, $v1, $s3
    *(uint16_t*)((s5) + 0xd2c) = v1;                            // 0x00703104: sh $v1, 0xd2c($s5)
    a0 = *(int16_t*)((sp) + 0xb8);                              // 0x00703108: lh $a0, 0xb8($sp)
    v1 = *(int16_t*)((s5) + 0xd2c);                             // 0x0070310c: lh $v1, 0xd2c($s5)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00703110: slt $at, $a0, $v1
    if (at == 0) goto label_0x703128;                           // 0x00703114: beqz $at, 0x703128
    /* nop */                                                   // 0x00703118: nop 
    goto label_0x703128;                                        // 0x0070311c: b 0x703128
    *(uint16_t*)((s5) + 0xd2c) = a0;                            // 0x00703120: sh $a0, 0xd2c($s5)
label_0x703124:
    *(uint16_t*)((s5) + 0xd2c) = 0;                             // 0x00703124: sh $zero, 0xd2c($s5)
label_0x703128:
    v1 = *(int16_t*)((sp) + 0xb0);                              // 0x00703128: lh $v1, 0xb0($sp)
    if (v1 >= 0) goto label_0x70315c;                           // 0x0070312c: bgez $v1, 0x70315c
    /* nop */                                                   // 0x00703130: nop 
    v1 = *(int16_t*)((s5) + 0xd3e);                             // 0x00703134: lh $v1, 0xd3e($s5)
    v1 = v1 - s3;                                               // 0x00703138: subu $v1, $v1, $s3
    *(uint16_t*)((s5) + 0xd3e) = v1;                            // 0x0070313c: sh $v1, 0xd3e($s5)
    a0 = *(int16_t*)((sp) + 0xb0);                              // 0x00703140: lh $a0, 0xb0($sp)
    v1 = *(int16_t*)((s5) + 0xd3e);                             // 0x00703144: lh $v1, 0xd3e($s5)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00703148: slt $at, $v1, $a0
    if (at == 0) goto label_0x703190;                           // 0x0070314c: beqz $at, 0x703190
    /* nop */                                                   // 0x00703150: nop 
    goto label_0x703190;                                        // 0x00703154: b 0x703190
    *(uint16_t*)((s5) + 0xd3e) = a0;                            // 0x00703158: sh $a0, 0xd3e($s5)
label_0x70315c:
    if (v1 <= 0) goto label_0x70318c;                           // 0x0070315c: blez $v1, 0x70318c
    /* nop */                                                   // 0x00703160: nop 
    v1 = *(int16_t*)((s5) + 0xd3e);                             // 0x00703164: lh $v1, 0xd3e($s5)
    v1 = v1 + s3;                                               // 0x00703168: addu $v1, $v1, $s3
    *(uint16_t*)((s5) + 0xd3e) = v1;                            // 0x0070316c: sh $v1, 0xd3e($s5)
    a0 = *(int16_t*)((sp) + 0xb0);                              // 0x00703170: lh $a0, 0xb0($sp)
    v1 = *(int16_t*)((s5) + 0xd3e);                             // 0x00703174: lh $v1, 0xd3e($s5)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00703178: slt $at, $a0, $v1
    if (at == 0) goto label_0x703190;                           // 0x0070317c: beqz $at, 0x703190
    /* nop */                                                   // 0x00703180: nop 
    goto label_0x703190;                                        // 0x00703184: b 0x703190
    *(uint16_t*)((s5) + 0xd3e) = a0;                            // 0x00703188: sh $a0, 0xd3e($s5)
label_0x70318c:
    *(uint16_t*)((s5) + 0xd3e) = 0;                             // 0x0070318c: sh $zero, 0xd3e($s5)
label_0x703190:
    v1 = *(int16_t*)((sp) + 0xb8);                              // 0x00703190: lh $v1, 0xb8($sp)
    FPU_F0 = s6;  // move to FPU (bit copy)                     // 0x00703194: mtc1 $s6, $f0
    /* nop */                                                   // 0x00703198: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070319c: cvt.s.w $f0, $f0
    *(uint16_t*)((s5) + 0xd2c) = v1;                            // 0x007031a0: sh $v1, 0xd2c($s5)
    v1 = *(int16_t*)((sp) + 0xb0);                              // 0x007031a4: lh $v1, 0xb0($sp)
    *(uint16_t*)((s5) + 0xd3e) = v1;                            // 0x007031a8: sh $v1, 0xd3e($s5)
    *(float*)((s5) + 0x170) = FPU_F0;  // Store float           // 0x007031ac: swc1 $f0, 0x170($s5)
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007031b0: ld $ra, 0x90($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x007031b4: lwc1 $f21, 4($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x007031b8: lq $s7, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007031bc: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x007031c0: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x007031c4: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x007031c8: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x007031cc: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007031d0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007031d4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007031d8: lq $s0, 0x10($sp)
    return;                                                     // 0x007031dc: jr $ra
    sp = sp + 0xe0;                                             // 0x007031e0: addiu $sp, $sp, 0xe0
}
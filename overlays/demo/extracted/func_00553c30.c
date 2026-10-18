/** @category game/ui @status complete @author caprado */
void func_00553c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00553c30: addiu $sp, $sp, -0x50
    at = 1 << 16;                                               // 0x00553c34: lui $at, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00553c38: sd $ra, 0x40($sp)
    at = a1 + at;                                               // 0x00553c3c: addu $at, $a1, $at
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00553c40: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00553c44: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00553c48: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00553c4c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00553c50: sq $s0, 0($sp)
    v1 = *(int16_t*)((at) + -0x78cc);                           // 0x00553c54: lh $v1, -0x78cc($at)
    at = 1 << 16;                                               // 0x00553c58: lui $at, 1
    v1 = v1 + -1;                                               // 0x00553c5c: addiu $v1, $v1, -1
    at = a1 + at;                                               // 0x00553c60: addu $at, $a1, $at
    *(uint16_t*)((at) + -0x78cc) = v1;                          // 0x00553c64: sh $v1, -0x78cc($at)
    at = 1 << 16;                                               // 0x00553c68: lui $at, 1
    at = a1 + at;                                               // 0x00553c6c: addu $at, $a1, $at
    v1 = *(int16_t*)((at) + -0x78cc);                           // 0x00553c70: lh $v1, -0x78cc($at)
    if (v1 >= 0) goto label_0x553c8c;                           // 0x00553c74: bgez $v1, 0x553c8c
    s1 = a1;                                                    // 0x00553c78: move $s1, $a1
    at = 1 << 16;                                               // 0x00553c7c: lui $at, 1
    v1 = v1 + 0x20;                                             // 0x00553c80: addiu $v1, $v1, 0x20
    at = s1 + at;                                               // 0x00553c84: addu $at, $s1, $at
    *(uint16_t*)((at) + -0x78cc) = v1;                          // 0x00553c88: sh $v1, -0x78cc($at)
label_0x553c8c:
    v1 = *(int32_t*)((s1) + 0x7910);                            // 0x00553c8c: lw $v1, 0x7910($s1)
    v1 = v1 + 1;                                                // 0x00553c90: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0x7910) = v1;                           // 0x00553c94: sw $v1, 0x7910($s1)
    v1 = *(int8_t*)((s1) + 9);                                  // 0x00553c98: lb $v1, 9($s1)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00553c9c: sltiu $at, $v1, 8
    if (at == 0) goto label_0x554814;                           // 0x00553ca0: beqz $at, 0x554814
    /* nop */                                                   // 0x00553ca4: nop 
    a0 = 0x57 << 16;                                            // 0x00553ca8: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x00553cac: sll $v1, $v1, 2
    a0 = 0x0056c370;  // a0 + -0x3c90                           // 0x00553cb0: addiu $a0, $a0, -0x3c90
    v1 = v1 + a0;                                               // 0x00553cb4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00553cb8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00553cbc: jr $v1
    /* nop */                                                   // 0x00553cc0: nop 
    at = 1 << 16;                                               // 0x00553cc4: lui $at, 1
    a0 = s1;                                                    // 0x00553cc8: move $a0, $s1
    at = s1 + at;                                               // 0x00553ccc: addu $at, $s1, $at
    func_00552250();  // 552250                                 // 0x00553cd0: jal 0x552250
    *(uint32_t*)((at) + -0x530c) = 0;                           // 0x00553cd4: sw $zero, -0x530c($at)
    func_00556020();  // 556020                                 // 0x00553cd8: jal 0x556020
    a1 = 0;                                                     // 0x00553cdc: move $a1, $zero
    at = 0x31 << 16;                                            // 0x00553ce0: lui $at, 0x31
    v0 = g_00308076;  // Global at 0x00308076                   // 0x00553ce4: lbu $v0, -0x7f8a($at)
    if (v0 != 0) goto label_0x553d10;                           // 0x00553ce8: bnez $v0, 0x553d10
    v0 = 8;                                                     // 0x00553cec: addiu $v0, $zero, 8
    v1 = 8;                                                     // 0x00553cf0: addiu $v1, $zero, 8
    at = 1 << 16;                                               // 0x00553cf4: lui $at, 1
    v0 = -1;                                                    // 0x00553cf8: addiu $v0, $zero, -1
    *(uint32_t*)((s1) + 0x790c) = v1;                           // 0x00553cfc: sw $v1, 0x790c($s1)
    at = s1 + at;                                               // 0x00553d00: addu $at, $s1, $at
    goto label_0x553d54;                                        // 0x00553d04: b 0x553d54
    *(uint32_t*)((at) + -0x7480) = v0;                          // 0x00553d08: sw $v0, -0x7480($at)
    v0 = 8;                                                     // 0x00553d0c: addiu $v0, $zero, 8
label_0x553d10:
    a0 = s1;                                                    // 0x00553d10: move $a0, $s1
    func_00552060();  // 552060                                 // 0x00553d14: jal 0x552060
    *(uint32_t*)((s1) + 0x790c) = v0;                           // 0x00553d18: sw $v0, 0x790c($s1)
    if (v0 == 0) goto label_0x553d48;                           // 0x00553d1c: beqz $v0, 0x553d48
    at = 1 << 16;                                               // 0x00553d20: lui $at, 1
    v0 = *(int32_t*)((s1) + 0x790c);                            // 0x00553d24: lw $v0, 0x790c($s1)
    at = 1 << 16;                                               // 0x00553d28: lui $at, 1
    at = s1 + at;                                               // 0x00553d2c: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x7480) = v0;                          // 0x00553d30: sw $v0, -0x7480($at)
    v0 = *(int32_t*)((s1) + 0x790c);                            // 0x00553d34: lw $v0, 0x790c($s1)
    v0 = v0 + 1;                                                // 0x00553d38: addiu $v0, $v0, 1
    goto label_0x553d54;                                        // 0x00553d3c: b 0x553d54
    *(uint32_t*)((s1) + 0x790c) = v0;                           // 0x00553d40: sw $v0, 0x790c($s1)
    at = 1 << 16;                                               // 0x00553d44: lui $at, 1
label_0x553d48:
    v0 = -1;                                                    // 0x00553d48: addiu $v0, $zero, -1
    at = s1 + at;                                               // 0x00553d4c: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x7480) = v0;                          // 0x00553d50: sw $v0, -0x7480($at)
label_0x553d54:
    v0 = 1;                                                     // 0x00553d54: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x00553d58: lui $at, 0x31
    g_00308074 = v0;  // Global at 0x00308074                   // 0x00553d5c: sb $v0, -0x7f8c($at)
    *(uint32_t*)((s1) + 0x28) = 0;                              // 0x00553d60: sw $zero, 0x28($s1)
    *(uint8_t*)((s2) + 0xc) = 0;                                // 0x00553d64: sb $zero, 0xc($s2)
    *(uint8_t*)((s2) + 0xd) = 0;                                // 0x00553d68: sb $zero, 0xd($s2)
    v0 = *(int32_t*)((s1) + 0x7a78);                            // 0x00553d6c: lw $v0, 0x7a78($s1)
    if (v0 == 0) goto label_0x553e60;                           // 0x00553d70: beqz $v0, 0x553e60
    s3 = s1 + 0x2d98;                                           // 0x00553d74: addiu $s3, $s1, 0x2d98
    at = 0x31 << 16;                                            // 0x00553d78: lui $at, 0x31
    v0 = g_00308080;  // Global at 0x00308080                   // 0x00553d7c: lh $v0, -0x7f80($at)
    if (v0 == 0) goto label_0x553d94;                           // 0x00553d80: beqz $v0, 0x553d94
    a0 = s1;                                                    // 0x00553d84: move $a0, $s1
    at = 0x31 << 16;                                            // 0x00553d88: lui $at, 0x31
    g_00308080 = 0;  // Global at 0x00308080                    // 0x00553d8c: sh $zero, -0x7f80($at)
    a0 = s1;                                                    // 0x00553d90: move $a0, $s1
label_0x553d94:
    func_0055baa0();  // 55baa0                                 // 0x00553d94: jal 0x55baa0
    /* nop */                                                   // 0x00553d98: nop 
    a1 = 0x57 << 16;                                            // 0x00553d9c: lui $a1, 0x57
    a0 = s1 + 0x3020;                                           // 0x00553da0: addiu $a0, $s1, 0x3020
    a1 = 0x00569354;  // a1 + -0x6cac                           // 0x00553da4: addiu $a1, $a1, -0x6cac
    v0 = 9;                                                     // 0x00553da8: addiu $v0, $zero, 9
label_0x553dac:
    func_005518f0();  // 5518f0                                 // 0x00553dac: jal 0x5518f0
    a2 = -1;                                                    // 0x00553db0: addiu $a2, $zero, -1
    v0 = v0 + 1;                                                // 0x00553db4: addiu $v0, $v0, 1
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x00553db8: sh $zero, 2($a0)
    at = (v0 < 0x13) ? 1 : 0;                                   // 0x00553dbc: slti $at, $v0, 0x13
    a0 = a0 + 0x48;                                             // 0x00553dc0: addiu $a0, $a0, 0x48
    if (at != 0) goto label_0x553dac;                           // 0x00553dc4: bnez $at, 0x553dac
    a1 = a1 + 0x14;                                             // 0x00553dc8: addiu $a1, $a1, 0x14
    s3 = s1 + 0x3020;                                           // 0x00553dcc: addiu $s3, $s1, 0x3020
    s0 = 9;                                                     // 0x00553dd0: addiu $s0, $zero, 9
label_0x553dd4:
    a0 = s3;                                                    // 0x00553dd4: move $a0, $s3
    func_0055af60();  // 55af60                                 // 0x00553dd8: jal 0x55af60
    a1 = s0;                                                    // 0x00553ddc: move $a1, $s0
    s0 = s0 + 1;                                                // 0x00553de0: addiu $s0, $s0, 1
    v0 = (s0 < 0x39) ? 1 : 0;                                   // 0x00553de4: slti $v0, $s0, 0x39
    if (v0 != 0) goto label_0x553dd4;                           // 0x00553de8: bnez $v0, 0x553dd4
    s3 = s3 + 0x48;                                             // 0x00553dec: addiu $s3, $s3, 0x48
    goto label_0x553e04;                                        // 0x00553df0: b 0x553e04
    v1 = 1;                                                     // 0x00553df4: addiu $v1, $zero, 1
label_0x553df8:
    *(uint16_t*)((s3) + 2) = v1;                                // 0x00553df8: sh $v1, 2($s3)
    s0 = s0 + 1;                                                // 0x00553dfc: addiu $s0, $s0, 1
    s3 = s3 + 0x48;                                             // 0x00553e00: addiu $s3, $s3, 0x48
label_0x553e04:
    v0 = (s0 < 0x39) ? 1 : 0;                                   // 0x00553e04: slti $v0, $s0, 0x39
    /* nop */                                                   // 0x00553e08: nop 
    if (v0 != 0) goto label_0x553df8;                           // 0x00553e0c: bnez $v0, 0x553df8
    /* nop */                                                   // 0x00553e10: nop 
    at = 0x31 << 16;                                            // 0x00553e14: lui $at, 0x31
    a0 = s2;                                                    // 0x00553e18: move $a0, $s2
    g_00308080 = 0;  // Global at 0x00308080                    // 0x00553e1c: sh $zero, -0x7f80($at)
    a1 = s1;                                                    // 0x00553e20: move $a1, $s1
    at = 0x31 << 16;                                            // 0x00553e24: lui $at, 0x31
    g_00308075 = 0;  // Global at 0x00308075                    // 0x00553e28: sb $zero, -0x7f8b($at)
    func_0055b260();  // 55b260                                 // 0x00553e2c: jal 0x55b260
    *(uint32_t*)((s1) + 0x7a78) = 0;                            // 0x00553e30: sw $zero, 0x7a78($s1)
    a0 = s2;                                                    // 0x00553e34: move $a0, $s2
    func_0055b7c0();  // 55b7c0                                 // 0x00553e38: jal 0x55b7c0
    a1 = s1;                                                    // 0x00553e3c: move $a1, $s1
    v0 = 4;                                                     // 0x00553e40: addiu $v0, $zero, 4
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00553e44: sw $v0, 0x24($s1)
    *(uint32_t*)((s1) + 0x7910) = 0;                            // 0x00553e48: sw $zero, 0x7910($s1)
    v0 = *(int8_t*)((s1) + 9);                                  // 0x00553e4c: lb $v0, 9($s1)
    v0 = v0 + 1;                                                // 0x00553e50: addiu $v0, $v0, 1
    goto label_0x553ebc;                                        // 0x00553e54: b 0x553ebc
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00553e58: sb $v0, 9($s1)
    s3 = s1 + 0x2d98;                                           // 0x00553e5c: addiu $s3, $s1, 0x2d98
label_0x553e60:
    s0 = 0;                                                     // 0x00553e60: move $s0, $zero
label_0x553e64:
    a0 = s3;                                                    // 0x00553e64: move $a0, $s3
    func_0055af60();  // 55af60                                 // 0x00553e68: jal 0x55af60
    a1 = s0;                                                    // 0x00553e6c: move $a1, $s0
    s0 = s0 + 1;                                                // 0x00553e70: addiu $s0, $s0, 1
    v0 = (s0 < 0x39) ? 1 : 0;                                   // 0x00553e74: slti $v0, $s0, 0x39
    if (v0 != 0) goto label_0x553e64;                           // 0x00553e78: bnez $v0, 0x553e64
    s3 = s3 + 0x48;                                             // 0x00553e7c: addiu $s3, $s3, 0x48
    a0 = s2;                                                    // 0x00553e80: move $a0, $s2
    func_0055b260();  // 55b260                                 // 0x00553e84: jal 0x55b260
    a1 = s1;                                                    // 0x00553e88: move $a1, $s1
    a0 = s2;                                                    // 0x00553e8c: move $a0, $s2
    func_0055b7c0();  // 55b7c0                                 // 0x00553e90: jal 0x55b7c0
    a1 = s1;                                                    // 0x00553e94: move $a1, $s1
    v0 = *(int8_t*)((s1) + 9);                                  // 0x00553e98: lb $v0, 9($s1)
    v0 = v0 + 1;                                                // 0x00553e9c: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00553ea0: sb $v0, 9($s1)
    func_0034c200();  // 34c200                                 // 0x00553ea4: jal 0x34c200
    *(uint32_t*)((s1) + 0x7910) = 0;                            // 0x00553ea8: sw $zero, 0x7910($s1)
    v0 = 0x14;                                                  // 0x00553eac: addiu $v0, $zero, 0x14
    a0 = 8;                                                     // 0x00553eb0: addiu $a0, $zero, 8
    func_001bb9e0();  // 1bb9e0                                 // 0x00553eb4: jal 0x1bb9e0
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00553eb8: sw $v0, 0x24($s1)
label_0x553ebc:
    a0 = s1;                                                    // 0x00553ebc: move $a0, $s1
    func_00551fc0();  // 551fc0                                 // 0x00553ec0: jal 0x551fc0
    a1 = 0;                                                     // 0x00553ec4: move $a1, $zero
    a0 = 0x55 << 16;                                            // 0x00553ec8: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00553ecc: jal 0x1af2f0
    a0 = 0x00557110;  // a0 + 0x7110                            // 0x00553ed0: addiu $a0, $a0, 0x7110
    a0 = 0x55 << 16;                                            // 0x00553ed4: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x00553ed8: jal 0x1af280
    a0 = 0x00554870;  // a0 + 0x4870                            // 0x00553edc: addiu $a0, $a0, 0x4870
    goto label_0x554818;                                        // 0x00553ee0: b 0x554818
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00553ee4: ld $ra, 0x40($sp)
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x00553ee8: lw $v1, 0x24($s1)
    if (v1 == 0) goto label_0x553f04;                           // 0x00553eec: beqz $v1, 0x553f04
    at = 1 << 16;                                               // 0x00553ef0: lui $at, 1
    v1 = v1 + -1;                                               // 0x00553ef4: addiu $v1, $v1, -1
    goto label_0x554814;                                        // 0x00553ef8: b 0x554814
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00553efc: sw $v1, 0x24($s1)
    at = 1 << 16;                                               // 0x00553f00: lui $at, 1
label_0x553f04:
    at = s1 + at;                                               // 0x00553f04: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x5308) = 0;                           // 0x00553f08: sw $zero, -0x5308($at)
    v1 = *(uint16_t*)((s1) + 0xe);                              // 0x00553f0c: lhu $v1, 0xe($s1)
    v1 = v1 & 0x200;                                            // 0x00553f10: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x553f48;                           // 0x00553f14: beqz $v1, 0x553f48
    /* nop */                                                   // 0x00553f18: nop 
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x00553f1c: lw $v1, 0x264($s1)
    if (v1 == 0) goto label_0x553f48;                           // 0x00553f20: beqz $v1, 0x553f48
    /* nop */                                                   // 0x00553f24: nop 
    v0 = 6;                                                     // 0x00553f28: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x00553f2c: move $a0, $s1
    func_0055adf0();  // 55adf0                                 // 0x00553f30: jal 0x55adf0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00553f34: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x00553f38: jal 0x1b8000
    a0 = 2;                                                     // 0x00553f3c: addiu $a0, $zero, 2
    goto label_0x554814;                                        // 0x00553f40: b 0x554814
    /* nop */                                                   // 0x00553f44: nop 
label_0x553f48:
    a0 = *(uint16_t*)((s1) + 0x10);                             // 0x00553f48: lhu $a0, 0x10($s1)
    a2 = *(uint8_t*)((s2) + 0xc);                               // 0x00553f4c: lbu $a2, 0xc($s2)
    v1 = a0 & 4;                                                // 0x00553f50: andi $v1, $a0, 4
    if (v1 == 0) goto label_0x553f7c;                           // 0x00553f54: beqz $v1, 0x553f7c
    a1 = *(int32_t*)((s1) + 0x790c);                            // 0x00553f58: lw $a1, 0x790c($s1)
    v1 = a1 + -1;                                               // 0x00553f5c: addiu $v1, $a1, -1
    a2 = a2 + 1;                                                // 0x00553f60: addiu $a2, $a2, 1
    at = (v1 < a2) ? 1 : 0;                                     // 0x00553f64: slt $at, $v1, $a2
    if (at == 0) goto label_0x553f74;                           // 0x00553f68: beqz $at, 0x553f74
    /* nop */                                                   // 0x00553f6c: nop 
    a2 = 0;                                                     // 0x00553f70: move $a2, $zero
label_0x553f74:
    goto label_0x553fa0;                                        // 0x00553f74: b 0x553fa0
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00553f78: sb $zero, 0xa($s1)
label_0x553f7c:
    v1 = a0 & 8;                                                // 0x00553f7c: andi $v1, $a0, 8
    if (v1 == 0) goto label_0x553fa0;                           // 0x00553f80: beqz $v1, 0x553fa0
    /* nop */                                                   // 0x00553f84: nop 
    a2 = a2 + -1;                                               // 0x00553f88: addiu $a2, $a2, -1
    if (a2 >= 0) goto label_0x553f9c;                           // 0x00553f8c: bgez $a2, 0x553f9c
    v1 = 1;                                                     // 0x00553f90: addiu $v1, $zero, 1
    a2 = a1 + -1;                                               // 0x00553f94: addiu $a2, $a1, -1
    v1 = 1;                                                     // 0x00553f98: addiu $v1, $zero, 1
label_0x553f9c:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00553f9c: sb $v1, 0xa($s1)
label_0x553fa0:
    a0 = *(uint8_t*)((s2) + 0xc);                               // 0x00553fa0: lbu $a0, 0xc($s2)
    if (a2 == a0) goto label_0x553fe8;                          // 0x00553fa4: beq $a2, $a0, 0x553fe8
    /* nop */                                                   // 0x00553fa8: nop 
    func_0055baa0();  // 55baa0                                 // 0x00553fac: jal 0x55baa0
    a0 = s1;                                                    // 0x00553fb0: move $a0, $s1
    func_001b8000();  // 1b8000                                 // 0x00553fb4: jal 0x1b8000
    a0 = 5;                                                     // 0x00553fb8: addiu $a0, $zero, 5
    a0 = s2;                                                    // 0x00553fbc: move $a0, $s2
    a1 = s1;                                                    // 0x00553fc0: move $a1, $s1
    func_0055b3b0();  // 55b3b0                                 // 0x00553fc4: jal 0x55b3b0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00553fc8: sb $zero, 0xb($s1)
    v1 = 8;                                                     // 0x00553fcc: addiu $v1, $zero, 8
    *(uint32_t*)((s1) + 0x14) = v1;                             // 0x00553fd0: sw $v1, 0x14($s1)
    v1 = *(int8_t*)((s1) + 9);                                  // 0x00553fd4: lb $v1, 9($s1)
    v1 = v1 + 1;                                                // 0x00553fd8: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00553fdc: sb $v1, 9($s1)
    goto label_0x554814;                                        // 0x00553fe0: b 0x554814
    *(uint32_t*)((s1) + 0x7910) = 0;                            // 0x00553fe4: sw $zero, 0x7910($s1)
label_0x553fe8:
    at = 0x31 << 16;                                            // 0x00553fe8: lui $at, 0x31
    v1 = g_00308076;  // Global at 0x00308076                   // 0x00553fec: lbu $v1, -0x7f8a($at)
    if (v1 == 0) goto label_0x5540b0;                           // 0x00553ff0: beqz $v1, 0x5540b0
    /* nop */                                                   // 0x00553ff4: nop 
    at = 1 << 16;                                               // 0x00553ff8: lui $at, 1
    v1 = -1;                                                    // 0x00553ffc: addiu $v1, $zero, -1
    at = s1 + at;                                               // 0x00554000: addu $at, $s1, $at
    a1 = *(int32_t*)((at) + -0x7480);                           // 0x00554004: lw $a1, -0x7480($at)
    if (a1 == v1) goto label_0x554018;                          // 0x00554008: beq $a1, $v1, 0x554018
    /* nop */                                                   // 0x0055400c: nop 
    if (a0 == a1) goto label_0x5540b0;                          // 0x00554010: beq $a0, $a1, 0x5540b0
    /* nop */                                                   // 0x00554014: nop 
label_0x554018:
    v1 = *(int32_t*)((s1) + 0x790c);                            // 0x00554018: lw $v1, 0x790c($s1)
    if (a0 == v1) goto label_0x5540b0;                          // 0x0055401c: beq $a0, $v1, 0x5540b0
    /* nop */                                                   // 0x00554020: nop 
    a0 = a0 & 0xff;                                             // 0x00554024: andi $a0, $a0, 0xff
    v1 = 1;                                                     // 0x00554028: addiu $v1, $zero, 1
    a0 = a0 << 2;                                               // 0x0055402c: sll $a0, $a0, 2
    a0 = a0 + s1;                                               // 0x00554030: addu $a0, $a0, $s1
    s0 = *(int32_t*)((a0) + 0x7a14);                            // 0x00554034: lw $s0, 0x7a14($a0)
    if (s0 == v1) goto label_0x5540b0;                          // 0x00554038: beq $s0, $v1, 0x5540b0
    /* nop */                                                   // 0x0055403c: nop 
    v1 = *(uint16_t*)((s1) + 0x10);                             // 0x00554040: lhu $v1, 0x10($s1)
    v1 = v1 & 1;                                                // 0x00554044: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x554078;                           // 0x00554048: beqz $v1, 0x554078
    /* nop */                                                   // 0x0055404c: nop 
    v0 = *(uint8_t*)((s2) + 0xd);                               // 0x00554050: lbu $v0, 0xd($s2)
    if (v0 == 0) goto label_0x554068;                           // 0x00554054: beqz $v0, 0x554068
    /* nop */                                                   // 0x00554058: nop 
    v0 = v0 + -1;                                               // 0x0055405c: addiu $v0, $v0, -1
    goto label_0x554070;                                        // 0x00554060: b 0x554070
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x00554064: sb $v0, 0xd($s2)
label_0x554068:
    v0 = s0 + -1;                                               // 0x00554068: addiu $v0, $s0, -1
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x0055406c: sb $v0, 0xd($s2)
label_0x554070:
    func_001b8000();  // 1b8000                                 // 0x00554070: jal 0x1b8000
    a0 = 2;                                                     // 0x00554074: addiu $a0, $zero, 2
label_0x554078:
    v1 = *(uint16_t*)((s1) + 0x10);                             // 0x00554078: lhu $v1, 0x10($s1)
    v1 = v1 & 2;                                                // 0x0055407c: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x5540b0;                           // 0x00554080: beqz $v1, 0x5540b0
    /* nop */                                                   // 0x00554084: nop 
    v1 = *(uint8_t*)((s2) + 0xd);                               // 0x00554088: lbu $v1, 0xd($s2)
    v0 = s0 + -1;                                               // 0x0055408c: addiu $v0, $s0, -1
    if (v1 == v0) goto label_0x5540a4;                          // 0x00554090: beq $v1, $v0, 0x5540a4
    /* nop */                                                   // 0x00554094: nop 
    v0 = v1 + 1;                                                // 0x00554098: addiu $v0, $v1, 1
    goto label_0x5540a8;                                        // 0x0055409c: b 0x5540a8
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x005540a0: sb $v0, 0xd($s2)
label_0x5540a4:
    *(uint8_t*)((s2) + 0xd) = 0;                                // 0x005540a4: sb $zero, 0xd($s2)
label_0x5540a8:
    func_001b8000();  // 1b8000                                 // 0x005540a8: jal 0x1b8000
    a0 = 2;                                                     // 0x005540ac: addiu $a0, $zero, 2
label_0x5540b0:
    a0 = *(uint16_t*)((s1) + 0xe);                              // 0x005540b0: lhu $a0, 0xe($s1)
    v1 = a0 & 0x10;                                             // 0x005540b4: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x5540fc;                           // 0x005540b8: beqz $v1, 0x5540fc
    v1 = a0 & 0x20;                                             // 0x005540bc: andi $v1, $a0, 0x20
    func_0055baa0();  // 55baa0                                 // 0x005540c0: jal 0x55baa0
    a0 = s1;                                                    // 0x005540c4: move $a0, $s1
    func_001b8000();  // 1b8000                                 // 0x005540c8: jal 0x1b8000
    a0 = 1;                                                     // 0x005540cc: addiu $a0, $zero, 1
    v0 = 1;                                                     // 0x005540d0: addiu $v0, $zero, 1
    v1 = 4;                                                     // 0x005540d4: addiu $v1, $zero, 4
    *(uint32_t*)((s1) + 0x28) = v0;                             // 0x005540d8: sw $v0, 0x28($s1)
    a0 = 7;                                                     // 0x005540dc: addiu $a0, $zero, 7
    v0 = 0x14;                                                  // 0x005540e0: addiu $v0, $zero, 0x14
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005540e4: sb $v1, 9($s1)
    func_001bb9e0();  // 1bb9e0                                 // 0x005540e8: jal 0x1bb9e0
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x005540ec: sw $v0, 0x24($s1)
    goto label_0x554814;                                        // 0x005540f0: b 0x554814
    /* nop */                                                   // 0x005540f4: nop 
    v1 = a0 & 0x20;                                             // 0x005540f8: andi $v1, $a0, 0x20
label_0x5540fc:
    if (v1 == 0) goto label_0x554188;                           // 0x005540fc: beqz $v1, 0x554188
    /* nop */                                                   // 0x00554100: nop 
    func_0055baa0();  // 55baa0                                 // 0x00554104: jal 0x55baa0
    a0 = s1;                                                    // 0x00554108: move $a0, $s1
    at = 1 << 16;                                               // 0x0055410c: lui $at, 1
    v0 = -1;                                                    // 0x00554110: addiu $v0, $zero, -1
    at = s1 + at;                                               // 0x00554114: addu $at, $s1, $at
    v1 = *(int32_t*)((at) + -0x7480);                           // 0x00554118: lw $v1, -0x7480($at)
    if (v1 == v0) goto label_0x554154;                          // 0x0055411c: beq $v1, $v0, 0x554154
    /* nop */                                                   // 0x00554120: nop 
    v0 = *(uint8_t*)((s2) + 0xc);                               // 0x00554124: lbu $v0, 0xc($s2)
    if (v0 != v1) goto label_0x554154;                          // 0x00554128: bne $v0, $v1, 0x554154
    /* nop */                                                   // 0x0055412c: nop 
    func_001b8000();  // 1b8000                                 // 0x00554130: jal 0x1b8000
    a0 = 7;                                                     // 0x00554134: addiu $a0, $zero, 7
    v0 = 5;                                                     // 0x00554138: addiu $v0, $zero, 5
    a0 = 4;                                                     // 0x0055413c: addiu $a0, $zero, 4
    func_001bb9e0();  // 1bb9e0                                 // 0x00554140: jal 0x1bb9e0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00554144: sb $v0, 9($s1)
    v1 = 1;                                                     // 0x00554148: addiu $v1, $zero, 1
    goto label_0x554814;                                        // 0x0055414c: b 0x554814
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00554150: sw $v1, 0x24($s1)
label_0x554154:
    v0 = *(uint8_t*)((s2) + 0xc);                               // 0x00554154: lbu $v0, 0xc($s2)
    at = (v0 < 8) ? 1 : 0;                                      // 0x00554158: slti $at, $v0, 8
    if (at == 0) goto label_0x55416c;                           // 0x0055415c: beqz $at, 0x55416c
    /* nop */                                                   // 0x00554160: nop 
    func_001b8000();  // 1b8000                                 // 0x00554164: jal 0x1b8000
    a0 = v0 + 8;                                                // 0x00554168: addiu $a0, $v0, 8
label_0x55416c:
    v0 = 3;                                                     // 0x0055416c: addiu $v0, $zero, 3
    a0 = 4;                                                     // 0x00554170: addiu $a0, $zero, 4
    func_001bb9e0();  // 1bb9e0                                 // 0x00554174: jal 0x1bb9e0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00554178: sb $v0, 9($s1)
    v1 = 1;                                                     // 0x0055417c: addiu $v1, $zero, 1
    goto label_0x554814;                                        // 0x00554180: b 0x554814
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00554184: sw $v1, 0x24($s1)
label_0x554188:
    a0 = *(int8_t*)((s1) + 9);                                  // 0x00554188: lb $a0, 9($s1)
    v1 = 1;                                                     // 0x0055418c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x554814;                          // 0x00554190: bne $a0, $v1, 0x554814
    /* nop */                                                   // 0x00554194: nop 
    a0 = s1 + 0x3458;                                           // 0x00554198: addiu $a0, $s1, 0x3458
    func_0055b870();  // 55b870                                 // 0x0055419c: jal 0x55b870
    a1 = 0x18;                                                  // 0x005541a0: addiu $a1, $zero, 0x18
    a0 = s1 + 0x34a0;                                           // 0x005541a4: addiu $a0, $s1, 0x34a0
    func_0055b870();  // 55b870                                 // 0x005541a8: jal 0x55b870
    a1 = 0x19;                                                  // 0x005541ac: addiu $a1, $zero, 0x19
    v0 = 1;                                                     // 0x005541b0: addiu $v0, $zero, 1
    s0 = 0;                                                     // 0x005541b4: move $s0, $zero
    *(uint16_t*)((s1) + 0x345a) = v0;                           // 0x005541b8: sh $v0, 0x345a($s1)
    *(uint16_t*)((s1) + 0x34a2) = v0;                           // 0x005541bc: sh $v0, 0x34a2($s1)
label_0x5541c0:
    v0 = s0 << 3;                                               // 0x005541c0: sll $v0, $s0, 3
    a1 = s0;                                                    // 0x005541c4: move $a1, $s0
    v0 = v0 + s0;                                               // 0x005541c8: addu $v0, $v0, $s0
    v0 = v0 << 3;                                               // 0x005541cc: sll $v0, $v0, 3
    s2 = s1 + v0;                                               // 0x005541d0: addu $s2, $s1, $v0
    func_0055b870();  // 55b870                                 // 0x005541d4: jal 0x55b870
    a0 = s2 + 0x2d98;                                           // 0x005541d8: addiu $a0, $s2, 0x2d98
    v1 = 1;                                                     // 0x005541dc: addiu $v1, $zero, 1
    s0 = s0 + 1;                                                // 0x005541e0: addiu $s0, $s0, 1
    *(uint16_t*)((s2) + 0x2d9a) = v1;                           // 0x005541e4: sh $v1, 0x2d9a($s2)
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x005541e8: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x5541c0;                           // 0x005541ec: bnez $v1, 0x5541c0
    /* nop */                                                   // 0x005541f0: nop 
    goto label_0x554814;                                        // 0x005541f4: b 0x554814
    /* nop */                                                   // 0x005541f8: nop 
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x005541fc: lw $a0, 0x14($s1)
    v1 = *(int32_t*)((s1) + 0x790c);                            // 0x00554200: lw $v1, 0x790c($s1)
    a0 = a0 + -1;                                               // 0x00554204: addiu $a0, $a0, -1
    if (a0 != 0) goto label_0x5542f0;                           // 0x00554208: bnez $a0, 0x5542f0
    *(uint32_t*)((s1) + 0x14) = a0;                             // 0x0055420c: sw $a0, 0x14($s1)
    a0 = *(int8_t*)((s1) + 0xa);                                // 0x00554210: lb $a0, 0xa($s1)
    if (a0 != 0) goto label_0x554280;                           // 0x00554214: bnez $a0, 0x554280
    /* nop */                                                   // 0x00554218: nop 
    a0 = *(uint8_t*)((s2) + 0xc);                               // 0x0055421c: lbu $a0, 0xc($s2)
    a0 = a0 + -1;                                               // 0x00554220: addiu $a0, $a0, -1
    if (a0 >= 0) goto label_0x554230;                           // 0x00554224: bgez $a0, 0x554230
    /* nop */                                                   // 0x00554228: nop 
    a0 = a0 + v1;                                               // 0x0055422c: addu $a0, $a0, $v1
label_0x554230:
    *(uint8_t*)((s2) + 0xc) = a0;                               // 0x00554230: sb $a0, 0xc($s2)
    a3 = 0;                                                     // 0x00554234: move $a3, $zero
    goto label_0x55426c;                                        // 0x00554238: b 0x55426c
    a1 = v1 + -1;                                               // 0x0055423c: addiu $a1, $v1, -1
    a0 = a3 << 2;                                               // 0x00554240: sll $a0, $a3, 2
label_0x554244:
    a2 = s1 + a0;                                               // 0x00554244: addu $a2, $s1, $a0
    a0 = *(int32_t*)((a2) + 0x77cc);                            // 0x00554248: lw $a0, 0x77cc($a2)
    a0 = a0 + 1;                                                // 0x0055424c: addiu $a0, $a0, 1
    *(uint32_t*)((a2) + 0x77cc) = a0;                           // 0x00554250: sw $a0, 0x77cc($a2)
    a0 = *(int32_t*)((a2) + 0x77cc);                            // 0x00554254: lw $a0, 0x77cc($a2)
    at = (a1 < a0) ? 1 : 0;                                     // 0x00554258: slt $at, $a1, $a0
    if (at == 0) goto label_0x554268;                           // 0x0055425c: beqz $at, 0x554268
    t0 = a2 + 0x77cc;                                           // 0x00554260: addiu $t0, $a2, 0x77cc
    *(uint32_t*)(t0) = 0;                                       // 0x00554264: sw $zero, 0($t0)
label_0x554268:
    a3 = a3 + 1;                                                // 0x00554268: addiu $a3, $a3, 1
label_0x55426c:
    a0 = (a3 < v1) ? 1 : 0;                                     // 0x0055426c: slt $a0, $a3, $v1
    if (a0 != 0) goto label_0x554244;                           // 0x00554270: bnez $a0, 0x554244
    a0 = a3 << 2;                                               // 0x00554274: sll $a0, $a3, 2
    goto label_0x5542e0;                                        // 0x00554278: b 0x5542e0
    *(uint8_t*)((s2) + 0xd) = 0;                                // 0x0055427c: sb $zero, 0xd($s2)
label_0x554280:
    a0 = *(uint8_t*)((s2) + 0xc);                               // 0x00554280: lbu $a0, 0xc($s2)
    a1 = a0 + 1;                                                // 0x00554284: addiu $a1, $a0, 1
    a0 = (a1 < v1) ? 1 : 0;                                     // 0x00554288: slt $a0, $a1, $v1
    if (a0 != 0) goto label_0x554298;                           // 0x0055428c: bnez $a0, 0x554298
    /* nop */                                                   // 0x00554290: nop 
    a1 = 0;                                                     // 0x00554294: move $a1, $zero
label_0x554298:
    *(uint8_t*)((s2) + 0xc) = a1;                               // 0x00554298: sb $a1, 0xc($s2)
    goto label_0x5542d0;                                        // 0x0055429c: b 0x5542d0
    a2 = 0;                                                     // 0x005542a0: move $a2, $zero
    a0 = a2 << 2;                                               // 0x005542a4: sll $a0, $a2, 2
label_0x5542a8:
    a1 = s1 + a0;                                               // 0x005542a8: addu $a1, $s1, $a0
    a0 = *(int32_t*)((a1) + 0x77cc);                            // 0x005542ac: lw $a0, 0x77cc($a1)
    a0 = a0 + -1;                                               // 0x005542b0: addiu $a0, $a0, -1
    *(uint32_t*)((a1) + 0x77cc) = a0;                           // 0x005542b4: sw $a0, 0x77cc($a1)
    a0 = *(int32_t*)((a1) + 0x77cc);                            // 0x005542b8: lw $a0, 0x77cc($a1)
    if (a0 >= 0) goto label_0x5542cc;                           // 0x005542bc: bgez $a0, 0x5542cc
    a3 = a1 + 0x77cc;                                           // 0x005542c0: addiu $a3, $a1, 0x77cc
    a0 = a0 + v1;                                               // 0x005542c4: addu $a0, $a0, $v1
    *(uint32_t*)(a3) = a0;                                      // 0x005542c8: sw $a0, 0($a3)
label_0x5542cc:
    a2 = a2 + 1;                                                // 0x005542cc: addiu $a2, $a2, 1
label_0x5542d0:
    a0 = (a2 < v1) ? 1 : 0;                                     // 0x005542d0: slt $a0, $a2, $v1
    if (a0 != 0) goto label_0x5542a8;                           // 0x005542d4: bnez $a0, 0x5542a8
    a0 = a2 << 2;                                               // 0x005542d8: sll $a0, $a2, 2
    *(uint8_t*)((s2) + 0xd) = 0;                                // 0x005542dc: sb $zero, 0xd($s2)
label_0x5542e0:
    v1 = *(int8_t*)((s1) + 9);                                  // 0x005542e0: lb $v1, 9($s1)
    v1 = v1 + -1;                                               // 0x005542e4: addiu $v1, $v1, -1
    goto label_0x554814;                                        // 0x005542e8: b 0x554814
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005542ec: sb $v1, 9($s1)
label_0x5542f0:
    a0 = s2;                                                    // 0x005542f0: move $a0, $s2
    func_0055b570();  // 55b570                                 // 0x005542f4: jal 0x55b570
    a1 = s1;                                                    // 0x005542f8: move $a1, $s1
    goto label_0x554814;                                        // 0x005542fc: b 0x554814
    /* nop */                                                   // 0x00554300: nop 
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x00554304: lw $v1, 0x24($s1)
    v1 = v1 + -1;                                               // 0x00554308: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x554354;                           // 0x0055430c: bnez $v1, 0x554354
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00554310: sw $v1, 0x24($s1)
    a0 = *(int32_t*)((s1) + 0x28);                              // 0x00554314: lw $a0, 0x28($s1)
    v1 = 1;                                                     // 0x00554318: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x554344;                          // 0x0055431c: bne $a0, $v1, 0x554344
    /* nop */                                                   // 0x00554320: nop 
    v0 = 0x14;                                                  // 0x00554324: addiu $v0, $zero, 0x14
    a0 = 7;                                                     // 0x00554328: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x0055432c: jal 0x1bb9e0
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00554330: sw $v0, 0x24($s1)
    v1 = *(int8_t*)((s1) + 9);                                  // 0x00554334: lb $v1, 9($s1)
    v1 = v1 + 1;                                                // 0x00554338: addiu $v1, $v1, 1
    goto label_0x554814;                                        // 0x0055433c: b 0x554814
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00554340: sb $v1, 9($s1)
label_0x554344:
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00554344: sw $v1, 0x24($s1)
    v1 = 5;                                                     // 0x00554348: addiu $v1, $zero, 5
    goto label_0x554814;                                        // 0x0055434c: b 0x554814
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00554350: sb $v1, 9($s1)
label_0x554354:
    v1 = *(int32_t*)((s1) + 0x28);                              // 0x00554354: lw $v1, 0x28($s1)
    t1 = 1;                                                     // 0x00554358: addiu $t1, $zero, 1
    if (v1 == t1) goto label_0x554814;                          // 0x0055435c: beq $v1, $t1, 0x554814
    /* nop */                                                   // 0x00554360: nop 
    t3 = s1 + 0x2d98;                                           // 0x00554364: addiu $t3, $s1, 0x2d98
    t2 = 0;                                                     // 0x00554368: move $t2, $zero
    a1 = 0x14;                                                  // 0x0055436c: addiu $a1, $zero, 0x14
    a2 = 0x15;                                                  // 0x00554370: addiu $a2, $zero, 0x15
    a3 = 0x16;                                                  // 0x00554374: addiu $a3, $zero, 0x16
    a0 = 0x13;                                                  // 0x00554378: addiu $a0, $zero, 0x13
    t0 = 0x17;                                                  // 0x0055437c: addiu $t0, $zero, 0x17
label_0x554380:
    if (t2 == t0) goto label_0x5543b0;                          // 0x00554380: beq $t2, $t0, 0x5543b0
    /* nop */                                                   // 0x00554384: nop 
    if (t2 == a3) goto label_0x5543b0;                          // 0x00554388: beq $t2, $a3, 0x5543b0
    /* nop */                                                   // 0x0055438c: nop 
    if (t2 == a2) goto label_0x5543b0;                          // 0x00554390: beq $t2, $a2, 0x5543b0
    /* nop */                                                   // 0x00554394: nop 
    if (t2 == a1) goto label_0x5543b0;                          // 0x00554398: beq $t2, $a1, 0x5543b0
    /* nop */                                                   // 0x0055439c: nop 
    if (t2 == a0) goto label_0x5543bc;                          // 0x005543a0: beq $t2, $a0, 0x5543bc
    /* nop */                                                   // 0x005543a4: nop 
    goto label_0x5543bc;                                        // 0x005543a8: b 0x5543bc
    *(uint16_t*)((t3) + 2) = 0;                                 // 0x005543ac: sh $zero, 2($t3)
label_0x5543b0:
    goto label_0x5543bc;                                        // 0x005543b0: b 0x5543bc
    *(uint16_t*)((t3) + 2) = t1;                                // 0x005543b4: sh $t1, 2($t3)
    *(uint16_t*)((t3) + 2) = 0;                                 // 0x005543b8: sh $zero, 2($t3)
label_0x5543bc:
    t2 = t2 + 1;                                                // 0x005543bc: addiu $t2, $t2, 1
    v1 = (t2 < 0x80) ? 1 : 0;                                   // 0x005543c0: slti $v1, $t2, 0x80
    if (v1 != 0) goto label_0x554380;                           // 0x005543c4: bnez $v1, 0x554380
    t3 = t3 + 0x48;                                             // 0x005543c8: addiu $t3, $t3, 0x48
    goto label_0x554814;                                        // 0x005543cc: b 0x554814
    /* nop */                                                   // 0x005543d0: nop 
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x005543d4: lw $v1, 0x24($s1)
    v1 = v1 + -1;                                               // 0x005543d8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x554814;                           // 0x005543dc: bnez $v1, 0x554814
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x005543e0: sw $v1, 0x24($s1)
    a0 = *(int32_t*)((s1) + 0x28);                              // 0x005543e4: lw $a0, 0x28($s1)
    v1 = 1;                                                     // 0x005543e8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x554400;                          // 0x005543ec: bne $a0, $v1, 0x554400
    a0 = 0xe;                                                   // 0x005543f0: addiu $a0, $zero, 0xe
    goto label_0x55442c;                                        // 0x005543f4: b 0x55442c
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x005543f8: sw $v1, 0x24($s1)
    a0 = 0xe;                                                   // 0x005543fc: addiu $a0, $zero, 0xe
label_0x554400:
    func_001b7a70();  // 1b7a70                                 // 0x00554400: jal 0x1b7a70
    /* nop */                                                   // 0x00554404: nop 
    if (v0 == 0) goto label_0x55441c;                           // 0x00554408: beqz $v0, 0x55441c
    /* nop */                                                   // 0x0055440c: nop 
    v1 = 1;                                                     // 0x00554410: addiu $v1, $zero, 1
    goto label_0x55442c;                                        // 0x00554414: b 0x55442c
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00554418: sw $v1, 0x24($s1)
label_0x55441c:
    func_0034d560();  // 34d560                                 // 0x0055441c: jal 0x34d560
    /* nop */                                                   // 0x00554420: nop 
    v1 = 0xa;                                                   // 0x00554424: addiu $v1, $zero, 0xa
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00554428: sw $v1, 0x24($s1)
label_0x55442c:
    v1 = *(int8_t*)((s1) + 9);                                  // 0x0055442c: lb $v1, 9($s1)
    v1 = v1 + 1;                                                // 0x00554430: addiu $v1, $v1, 1
    goto label_0x554814;                                        // 0x00554434: b 0x554814
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00554438: sb $v1, 9($s1)
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x0055443c: lw $v1, 0x24($s1)
    v1 = v1 + -1;                                               // 0x00554440: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x554814;                           // 0x00554444: bnez $v1, 0x554814
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00554448: sw $v1, 0x24($s1)
    a0 = *(int32_t*)((s1) + 0x28);                              // 0x0055444c: lw $a0, 0x28($s1)
    v1 = 1;                                                     // 0x00554450: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55447c;                          // 0x00554454: bne $a0, $v1, 0x55447c
    at = 1 << 16;                                               // 0x00554458: lui $at, 1
    func_00552b50();  // 552b50                                 // 0x0055445c: jal 0x552b50
    a0 = s1;                                                    // 0x00554460: move $a0, $s1
    a0 = 0x55 << 16;                                            // 0x00554464: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00554468: jal 0x1af2f0
    a0 = 0x00554870;  // a0 + 0x4870                            // 0x0055446c: addiu $a0, $a0, 0x4870
    goto label_0x5545b0;                                        // 0x00554470: b 0x5545b0
    /* nop */                                                   // 0x00554474: nop 
    at = 1 << 16;                                               // 0x00554478: lui $at, 1
label_0x55447c:
    v1 = -1;                                                    // 0x0055447c: addiu $v1, $zero, -1
    at = s1 + at;                                               // 0x00554480: addu $at, $s1, $at
    a0 = *(int32_t*)((at) + -0x7480);                           // 0x00554484: lw $a0, -0x7480($at)
    if (a0 == v1) goto label_0x5544b8;                          // 0x00554488: beq $a0, $v1, 0x5544b8
    /* nop */                                                   // 0x0055448c: nop 
    v1 = *(uint8_t*)((s2) + 0xc);                               // 0x00554490: lbu $v1, 0xc($s2)
    if (v1 != a0) goto label_0x5544b8;                          // 0x00554494: bne $v1, $a0, 0x5544b8
    /* nop */                                                   // 0x00554498: nop 
    at = 1 << 16;                                               // 0x0055449c: lui $at, 1
    a0 = s1;                                                    // 0x005544a0: move $a0, $s1
    at = s1 + at;                                               // 0x005544a4: addu $at, $s1, $at
    func_00552c60();  // 552c60                                 // 0x005544a8: jal 0x552c60
    *(uint32_t*)((at) + -0x749c) = 0;                           // 0x005544ac: sw $zero, -0x749c($at)
    goto label_0x554814;                                        // 0x005544b0: b 0x554814
    /* nop */                                                   // 0x005544b4: nop 
label_0x5544b8:
    v0 = *(uint8_t*)((s2) + 0xc);                               // 0x005544b8: lbu $v0, 0xc($s2)
    at = 0x31 << 16;                                            // 0x005544bc: lui $at, 0x31
    g_00308078 = v0;  // Global at 0x00308078                   // 0x005544c0: sb $v0, -0x7f88($at)
    v1 = *(uint8_t*)((s2) + 0xc);                               // 0x005544c4: lbu $v1, 0xc($s2)
    v0 = *(uint8_t*)((s2) + 0xd);                               // 0x005544c8: lbu $v0, 0xd($s2)
    v1 = v1 << 5;                                               // 0x005544cc: sll $v1, $v1, 5
    v1 = v1 + s1;                                               // 0x005544d0: addu $v1, $v1, $s1
    v0 = v0 << 2;                                               // 0x005544d4: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005544d8: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x7914);                            // 0x005544dc: lw $v0, 0x7914($v0)
    if (v0 >= 0) goto label_0x5544ec;                           // 0x005544e0: bgez $v0, 0x5544ec
    /* nop */                                                   // 0x005544e4: nop 
    v0 = 0;                                                     // 0x005544e8: move $v0, $zero
label_0x5544ec:
    at = 0x31 << 16;                                            // 0x005544ec: lui $at, 0x31
    g_0030807c = v0;  // Global at 0x0030807c                   // 0x005544f0: sb $v0, -0x7f84($at)
    v1 = *(uint8_t*)((s2) + 0xc);                               // 0x005544f4: lbu $v1, 0xc($s2)
    at = 1 << 16;                                               // 0x005544f8: lui $at, 1
    at = s1 + at;                                               // 0x005544fc: addu $at, $s1, $at
    v0 = 6;                                                     // 0x00554500: addiu $v0, $zero, 6
    *(uint32_t*)((at) + -0x7498) = v1;                          // 0x00554504: sw $v1, -0x7498($at)
    v1 = *(uint8_t*)((s2) + 0xd);                               // 0x00554508: lbu $v1, 0xd($s2)
    at = 1 << 16;                                               // 0x0055450c: lui $at, 1
    at = s1 + at;                                               // 0x00554510: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x748c) = v1;                          // 0x00554514: sw $v1, -0x748c($at)
    at = 0x31 << 16;                                            // 0x00554518: lui $at, 0x31
    v1 = g_00308078;  // Global at 0x00308078                   // 0x0055451c: lbu $v1, -0x7f88($at)
    if (v1 != v0) goto label_0x554538;                          // 0x00554520: bne $v1, $v0, 0x554538
    /* nop */                                                   // 0x00554524: nop 
    at = 1 << 16;                                               // 0x00554528: lui $at, 1
    v0 = 1;                                                     // 0x0055452c: addiu $v0, $zero, 1
    at = s1 + at;                                               // 0x00554530: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x530c) = v0;                          // 0x00554534: sw $v0, -0x530c($at)
label_0x554538:
    at = 0x31 << 16;                                            // 0x00554538: lui $at, 0x31
    a0 = 0;                                                     // 0x0055453c: move $a0, $zero
    g_00308075 = 0;  // Global at 0x00308075                    // 0x00554540: sb $zero, -0x7f8b($at)
    v1 = 0x31 << 16;                                            // 0x00554544: lui $v1, 0x31
    v1 = 0x00308070;  // v1 + -0x7f90                           // 0x00554548: addiu $v1, $v1, -0x7f90
    a1 = v1 + a0;                                               // 0x0055454c: addu $a1, $v1, $a0
label_0x554550:
    v0 = a0 << 1;                                               // 0x00554550: sll $v0, $a0, 1
    *(uint8_t*)((a1) + 0x18) = 0;                               // 0x00554554: sb $zero, 0x18($a1)
    v0 = v1 + v0;                                               // 0x00554558: addu $v0, $v1, $v0
    *(uint8_t*)((a1) + 0x1a) = 0;                               // 0x0055455c: sb $zero, 0x1a($a1)
    a0 = a0 + 1;                                                // 0x00554560: addiu $a0, $a0, 1
    *(uint16_t*)((v0) + 0x1c) = 0;                              // 0x00554564: sh $zero, 0x1c($v0)
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x00554568: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x554550;                           // 0x0055456c: bnez $v0, 0x554550
    a1 = v1 + a0;                                               // 0x00554570: addu $a1, $v1, $a0
    at = 0x31 << 16;                                            // 0x00554574: lui $at, 0x31
    func_0034e530();  // 34e530                                 // 0x00554578: jal 0x34e530
    a0 = g_00308073;  // Global at 0x00308073                   // 0x0055457c: lbu $a0, -0x7f8d($at)
    v1 = 1;                                                     // 0x00554580: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5545a0;                          // 0x00554584: bne $v0, $v1, 0x5545a0
    a0 = s1;                                                    // 0x00554588: move $a0, $s1
    func_00552bb0();  // 552bb0                                 // 0x0055458c: jal 0x552bb0
    a0 = s1;                                                    // 0x00554590: move $a0, $s1
    goto label_0x5545a8;                                        // 0x00554594: b 0x5545a8
    /* nop */                                                   // 0x00554598: nop 
    a0 = s1;                                                    // 0x0055459c: move $a0, $s1
label_0x5545a0:
    func_00552b90();  // 552b90                                 // 0x005545a0: jal 0x552b90
    /* nop */                                                   // 0x005545a4: nop 
label_0x5545a8:
    goto label_0x554814;                                        // 0x005545a8: b 0x554814
    /* nop */                                                   // 0x005545ac: nop 
label_0x5545b0:
    goto label_0x554814;                                        // 0x005545b0: b 0x554814
    /* nop */                                                   // 0x005545b4: nop 
    v0 = *(int32_t*)((s1) + 0x264);                             // 0x005545b8: lw $v0, 0x264($s1)
    v0 = v0 << 2;                                               // 0x005545bc: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x005545c0: addu $v0, $v0, $s1
    func_0034e4f0();  // 34e4f0                                 // 0x005545c4: jal 0x34e4f0
    a0 = *(int32_t*)((v0) + 0xbc);                              // 0x005545c8: lw $a0, 0xbc($v0)
    v1 = *(uint16_t*)((s1) + 0xe);                              // 0x005545cc: lhu $v1, 0xe($s1)
    v1 = v1 & 0x200;                                            // 0x005545d0: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x554624;                           // 0x005545d4: beqz $v1, 0x554624
    a0 = v0;                                                    // 0x005545d8: move $a0, $v0
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x005545dc: lw $v1, 0x264($s1)
    if (v1 == 0) goto label_0x554624;                           // 0x005545e0: beqz $v1, 0x554624
    /* nop */                                                   // 0x005545e4: nop 
    func_0034e530();  // 34e530                                 // 0x005545e8: jal 0x34e530
    /* nop */                                                   // 0x005545ec: nop 
    if (v0 != 0) goto label_0x554624;                           // 0x005545f0: bnez $v0, 0x554624
    /* nop */                                                   // 0x005545f4: nop 
    v0 = 7;                                                     // 0x005545f8: addiu $v0, $zero, 7
    at = 1 << 16;                                               // 0x005545fc: lui $at, 1
    a0 = s1;                                                    // 0x00554600: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00554604: sb $v0, 9($s1)
    at = s1 + at;                                               // 0x00554608: addu $at, $s1, $at
    func_0055af40();  // 55af40                                 // 0x0055460c: jal 0x55af40
    *(uint32_t*)((at) + -0x5318) = 0;                           // 0x00554610: sw $zero, -0x5318($at)
    func_001b8000();  // 1b8000                                 // 0x00554614: jal 0x1b8000
    a0 = 2;                                                     // 0x00554618: addiu $a0, $zero, 2
    goto label_0x554814;                                        // 0x0055461c: b 0x554814
    /* nop */                                                   // 0x00554620: nop 
label_0x554624:
    v1 = *(uint16_t*)((s1) + 0xe);                              // 0x00554624: lhu $v1, 0xe($s1)
    v1 = v1 & 0x10;                                             // 0x00554628: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x554654;                           // 0x0055462c: beqz $v1, 0x554654
    /* nop */                                                   // 0x00554630: nop 
    v0 = 1;                                                     // 0x00554634: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00554638: move $a0, $s1
    func_0055adc0();  // 55adc0                                 // 0x0055463c: jal 0x55adc0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00554640: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x00554644: jal 0x1b8000
    a0 = 1;                                                     // 0x00554648: addiu $a0, $zero, 1
    goto label_0x554814;                                        // 0x0055464c: b 0x554814
    /* nop */                                                   // 0x00554650: nop 
label_0x554654:
    a0 = *(uint16_t*)((s1) + 0x10);                             // 0x00554654: lhu $a0, 0x10($s1)
    v1 = a0 & 1;                                                // 0x00554658: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x55469c;                           // 0x0055465c: beqz $v1, 0x55469c
    v1 = a0 & 2;                                                // 0x00554660: andi $v1, $a0, 2
    at = 1 << 16;                                               // 0x00554664: lui $at, 1
    at = s1 + at;                                               // 0x00554668: addu $at, $s1, $at
    v1 = *(int32_t*)((at) + -0x7a8c);                           // 0x0055466c: lw $v1, -0x7a8c($at)
    if (v1 <= 0) goto label_0x554814;                           // 0x00554670: blez $v1, 0x554814
    /* nop */                                                   // 0x00554674: nop 
    at = 1 << 16;                                               // 0x00554678: lui $at, 1
    v0 = v1 + -1;                                               // 0x0055467c: addiu $v0, $v1, -1
    at = s1 + at;                                               // 0x00554680: addu $at, $s1, $at
    a0 = 2;                                                     // 0x00554684: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00554688: jal 0x1b8000
    *(uint32_t*)((at) + -0x7a8c) = v0;                          // 0x0055468c: sw $v0, -0x7a8c($at)
    goto label_0x554814;                                        // 0x00554690: b 0x554814
    /* nop */                                                   // 0x00554694: nop 
    v1 = a0 & 2;                                                // 0x00554698: andi $v1, $a0, 2
label_0x55469c:
    if (v1 == 0) goto label_0x554814;                           // 0x0055469c: beqz $v1, 0x554814
    /* nop */                                                   // 0x005546a0: nop 
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x005546a4: lw $v1, 0x264($s1)
    at = 1 << 16;                                               // 0x005546a8: lui $at, 1
    at = s1 + at;                                               // 0x005546ac: addu $at, $s1, $at
    a1 = *(int32_t*)((at) + -0x7a8c);                           // 0x005546b0: lw $a1, -0x7a8c($at)
    v1 = v1 << 2;                                               // 0x005546b4: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005546b8: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x005546bc: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x005546c0: lui $at, 1
    a0 = a1 + 0xc;                                              // 0x005546c4: addiu $a0, $a1, 0xc
    v1 = v1 << 2;                                               // 0x005546c8: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005546cc: addu $v1, $v1, $s1
    at = v1 + at;                                               // 0x005546d0: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x7c30);                           // 0x005546d4: lw $v1, -0x7c30($at)
    at = (a0 < v1) ? 1 : 0;                                     // 0x005546d8: slt $at, $a0, $v1
    if (at == 0) goto label_0x554814;                           // 0x005546dc: beqz $at, 0x554814
    /* nop */                                                   // 0x005546e0: nop 
    at = 1 << 16;                                               // 0x005546e4: lui $at, 1
    v0 = a1 + 1;                                                // 0x005546e8: addiu $v0, $a1, 1
    at = s1 + at;                                               // 0x005546ec: addu $at, $s1, $at
    a0 = 2;                                                     // 0x005546f0: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005546f4: jal 0x1b8000
    *(uint32_t*)((at) + -0x7a8c) = v0;                          // 0x005546f8: sw $v0, -0x7a8c($at)
    goto label_0x554814;                                        // 0x005546fc: b 0x554814
    /* nop */                                                   // 0x00554700: nop 
    a0 = *(uint16_t*)((s1) + 0xe);                              // 0x00554704: lhu $a0, 0xe($s1)
    v1 = a0 & 0x200;                                            // 0x00554708: andi $v1, $a0, 0x200
    if (v1 == 0) goto label_0x554744;                           // 0x0055470c: beqz $v1, 0x554744
    v1 = a0 & 0x10;                                             // 0x00554710: andi $v1, $a0, 0x10
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x00554714: lw $v1, 0x264($s1)
    if (v1 == 0) goto label_0x554740;                           // 0x00554718: beqz $v1, 0x554740
    /* nop */                                                   // 0x0055471c: nop 
    v0 = 6;                                                     // 0x00554720: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x00554724: move $a0, $s1
    func_0055af50();  // 55af50                                 // 0x00554728: jal 0x55af50
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0055472c: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x00554730: jal 0x1b8000
    a0 = 2;                                                     // 0x00554734: addiu $a0, $zero, 2
    goto label_0x554814;                                        // 0x00554738: b 0x554814
    /* nop */                                                   // 0x0055473c: nop 
label_0x554740:
    v1 = a0 & 0x10;                                             // 0x00554740: andi $v1, $a0, 0x10
label_0x554744:
    if (v1 == 0) goto label_0x55476c;                           // 0x00554744: beqz $v1, 0x55476c
    /* nop */                                                   // 0x00554748: nop 
    v0 = 1;                                                     // 0x0055474c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00554750: move $a0, $s1
    func_0055adc0();  // 55adc0                                 // 0x00554754: jal 0x55adc0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00554758: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x0055475c: jal 0x1b8000
    a0 = 1;                                                     // 0x00554760: addiu $a0, $zero, 1
    goto label_0x554814;                                        // 0x00554764: b 0x554814
    /* nop */                                                   // 0x00554768: nop 
label_0x55476c:
    a0 = *(uint16_t*)((s1) + 0x10);                             // 0x0055476c: lhu $a0, 0x10($s1)
    v1 = a0 & 1;                                                // 0x00554770: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5547b4;                           // 0x00554774: beqz $v1, 0x5547b4
    v1 = a0 & 2;                                                // 0x00554778: andi $v1, $a0, 2
    at = 1 << 16;                                               // 0x0055477c: lui $at, 1
    at = s1 + at;                                               // 0x00554780: addu $at, $s1, $at
    v1 = *(int32_t*)((at) + -0x5318);                           // 0x00554784: lw $v1, -0x5318($at)
    if (v1 <= 0) goto label_0x554814;                           // 0x00554788: blez $v1, 0x554814
    /* nop */                                                   // 0x0055478c: nop 
    at = 1 << 16;                                               // 0x00554790: lui $at, 1
    v0 = v1 + -1;                                               // 0x00554794: addiu $v0, $v1, -1
    at = s1 + at;                                               // 0x00554798: addu $at, $s1, $at
    a0 = 2;                                                     // 0x0055479c: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005547a0: jal 0x1b8000
    *(uint32_t*)((at) + -0x5318) = v0;                          // 0x005547a4: sw $v0, -0x5318($at)
    goto label_0x554814;                                        // 0x005547a8: b 0x554814
    /* nop */                                                   // 0x005547ac: nop 
    v1 = a0 & 2;                                                // 0x005547b0: andi $v1, $a0, 2
label_0x5547b4:
    if (v1 == 0) goto label_0x554814;                           // 0x005547b4: beqz $v1, 0x554814
    /* nop */                                                   // 0x005547b8: nop 
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x005547bc: lw $v1, 0x264($s1)
    at = 1 << 16;                                               // 0x005547c0: lui $at, 1
    at = s1 + at;                                               // 0x005547c4: addu $at, $s1, $at
    a1 = *(int32_t*)((at) + -0x5318);                           // 0x005547c8: lw $a1, -0x5318($at)
    v1 = v1 << 2;                                               // 0x005547cc: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005547d0: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x005547d4: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x005547d8: lui $at, 1
    a0 = a1 + 0xc;                                              // 0x005547dc: addiu $a0, $a1, 0xc
    v1 = v1 << 2;                                               // 0x005547e0: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005547e4: addu $v1, $v1, $s1
    at = v1 + at;                                               // 0x005547e8: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x53a4);                           // 0x005547ec: lw $v1, -0x53a4($at)
    at = (a0 < v1) ? 1 : 0;                                     // 0x005547f0: slt $at, $a0, $v1
    if (at == 0) goto label_0x554814;                           // 0x005547f4: beqz $at, 0x554814
    /* nop */                                                   // 0x005547f8: nop 
    at = 1 << 16;                                               // 0x005547fc: lui $at, 1
    v0 = a1 + 1;                                                // 0x00554800: addiu $v0, $a1, 1
    at = s1 + at;                                               // 0x00554804: addu $at, $s1, $at
    a0 = 2;                                                     // 0x00554808: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x0055480c: jal 0x1b8000
    *(uint32_t*)((at) + -0x5318) = v0;                          // 0x00554810: sw $v0, -0x5318($at)
label_0x554814:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00554814: ld $ra, 0x40($sp)
label_0x554818:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00554818: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055481c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00554820: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00554824: lq $s0, 0($sp)
    return;                                                     // 0x00554828: jr $ra
    sp = sp + 0x50;                                             // 0x0055482c: addiu $sp, $sp, 0x50
}
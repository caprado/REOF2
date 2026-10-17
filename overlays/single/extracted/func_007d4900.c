void func_007d4900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x007d4900: addiu $sp, $sp, -0xc0
    a0 = 0x6c;                                                  // 0x007d4904: addiu $a0, $zero, 0x6c
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007d4908: sd $ra, 0x60($sp)
    a2 = sp + 0xb8;                                             // 0x007d490c: addiu $a2, $sp, 0xb8
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d4910: sq $s5, 0x50($sp)
    a1 = 0;                                                     // 0x007d4914: move $a1, $zero
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d4918: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d491c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d4920: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d4924: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d4928: sq $s0, 0($sp)
    FPU_F0 = *(float*)((gp) + -0x65b0);  // Load float          // 0x007d492c: lwc1 $f0, -0x65b0($gp)
    v1 = g_0024ab44;  // Global at 0x0024ab44 (gp-0x65ac)       // 0x007d4930: lh $v1, -0x65ac($gp)
    v0 = g_0024ab46;  // Global at 0x0024ab46 (gp-0x65aa)       // 0x007d4934: lbu $v0, -0x65aa($gp)
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x007d4938: swc1 $f0, 0($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x007d493c: sh $v1, 4($a2)
    func_001aefd0();  // 1aefd0                                 // 0x007d4940: jal 0x1aefd0
    *(uint8_t*)((a2) + 6) = v0;                                 // 0x007d4944: sb $v0, 6($a2)
    a0 = 0x7f << 16;                                            // 0x007d4948: lui $a0, 0x7f
    v0 = 0x3000 << 16;                                          // 0x007d494c: lui $v0, 0x3000
    a0 = 0x007eeb38;  // a0 + -0x14c8                           // 0x007d4950: addiu $a0, $a0, -0x14c8
    a1 = 1;                                                     // 0x007d4954: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x007d4958: move $a3, $zero
    func_007d57b0();  // 7d57b0                                 // 0x007d495c: jal 0x7d57b0
    a2 = 0x30000060;  // v0 | 0x60                              // 0x007d4960: ori $a2, $v0, 0x60
    func_006c8f70();  // 6c8f70                                 // 0x007d4964: jal 0x6c8f70
    /* nop */                                                   // 0x007d4968: nop 
    a0 = 0x6c;                                                  // 0x007d496c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x007d4970: jal 0x1aefd0
    a1 = 0;                                                     // 0x007d4974: move $a1, $zero
    a0 = 0x7f << 16;                                            // 0x007d4978: lui $a0, 0x7f
    a1 = 1;                                                     // 0x007d497c: addiu $a1, $zero, 1
    a0 = 0x007eeb38;  // a0 + -0x14c8                           // 0x007d4980: addiu $a0, $a0, -0x14c8
    a2 = 0;                                                     // 0x007d4984: move $a2, $zero
    func_007d57b0();  // 7d57b0                                 // 0x007d4988: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d498c: move $a3, $zero
    a0 = 0x7f << 16;                                            // 0x007d4990: lui $a0, 0x7f
    a1 = 0x16;                                                  // 0x007d4994: addiu $a1, $zero, 0x16
    a0 = 0x007ee830;  // a0 + -0x17d0                           // 0x007d4998: addiu $a0, $a0, -0x17d0
    a2 = -1;                                                    // 0x007d499c: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d49a0: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d49a4: move $a3, $zero
    s0 = 0;                                                     // 0x007d49a8: move $s0, $zero
    v0 = 5;                                                     // 0x007d49ac: addiu $v0, $zero, 5
label_0x7d49b0:
    if (s0 != v0) goto label_0x7d49d8;                          // 0x007d49b0: bne $s0, $v0, 0x7d49d8
    v0 = s0 << 1;                                               // 0x007d49b4: sll $v0, $s0, 1
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d49b8: lw $v0, -0x5bd8($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d49bc: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x007d49c0: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x7d49d4;                           // 0x007d49c4: bnez $v0, 0x7d49d4
    at = (v1 < 9) ? 1 : 0;                                      // 0x007d49c8: slti $at, $v1, 9
    if (at != 0) goto label_0x7d4a00;                           // 0x007d49cc: bnez $at, 0x7d4a00
    /* nop */                                                   // 0x007d49d0: nop 
label_0x7d49d4:
    v0 = s0 << 1;                                               // 0x007d49d4: sll $v0, $s0, 1
label_0x7d49d8:
    v1 = 0x7f << 16;                                            // 0x007d49d8: lui $v1, 0x7f
    v0 = v0 + s0;                                               // 0x007d49dc: addu $v0, $v0, $s0
    v1 = 0x007ee940;  // v1 + -0x16c0                           // 0x007d49e0: addiu $v1, $v1, -0x16c0
    a0 = v0 << 2;                                               // 0x007d49e4: sll $a0, $v0, 2
    a1 = 1;                                                     // 0x007d49e8: addiu $a1, $zero, 1
    v0 = 0xff20 << 16;                                          // 0x007d49ec: lui $v0, 0xff20
    a0 = v1 + a0;                                               // 0x007d49f0: addu $a0, $v1, $a0
    a2 = 0xff2006c0;  // v0 | 0x6c0                             // 0x007d49f4: ori $a2, $v0, 0x6c0
    func_007d57b0();  // 7d57b0                                 // 0x007d49f8: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d49fc: move $a3, $zero
label_0x7d4a00:
    s0 = s0 + 1;                                                // 0x007d4a00: addiu $s0, $s0, 1
    v0 = (s0 < 8) ? 1 : 0;                                      // 0x007d4a04: slti $v0, $s0, 8
    if (v0 != 0) goto label_0x7d49b0;                           // 0x007d4a08: bnez $v0, 0x7d49b0
    v0 = 5;                                                     // 0x007d4a0c: addiu $v0, $zero, 5
    s0 = 8;                                                     // 0x007d4a10: addiu $s0, $zero, 8
    v0 = (s0 < 0x17) ? 1 : 0;                                   // 0x007d4a14: slti $v0, $s0, 0x17
label_0x7d4a18:
    if (v0 != 0) goto label_0x7d4a4c;                           // 0x007d4a18: bnez $v0, 0x7d4a4c
    v1 = s0 << 1;                                               // 0x007d4a1c: sll $v1, $s0, 1
    at = (s0 < 0x1a) ? 1 : 0;                                   // 0x007d4a20: slti $at, $s0, 0x1a
    if (at == 0) goto label_0x7d4a48;                           // 0x007d4a24: beqz $at, 0x7d4a48
    /* nop */                                                   // 0x007d4a28: nop 
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4a2c: lw $v0, -0x5bd8($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d4a30: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x007d4a34: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x7d4a48;                           // 0x007d4a38: bnez $v0, 0x7d4a48
    at = (v1 < 9) ? 1 : 0;                                      // 0x007d4a3c: slti $at, $v1, 9
    if (at != 0) goto label_0x7d4a70;                           // 0x007d4a40: bnez $at, 0x7d4a70
    /* nop */                                                   // 0x007d4a44: nop 
label_0x7d4a48:
    v1 = s0 << 1;                                               // 0x007d4a48: sll $v1, $s0, 1
label_0x7d4a4c:
    v0 = 0x7f << 16;                                            // 0x007d4a4c: lui $v0, 0x7f
    v1 = v1 + s0;                                               // 0x007d4a50: addu $v1, $v1, $s0
    v0 = 0x007ee940;  // v0 + -0x16c0                           // 0x007d4a54: addiu $v0, $v0, -0x16c0
    v1 = v1 << 2;                                               // 0x007d4a58: sll $v1, $v1, 2
    a1 = 1;                                                     // 0x007d4a5c: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x007d4a60: addiu $a2, $zero, -1
    a0 = v0 + v1;                                               // 0x007d4a64: addu $a0, $v0, $v1
    func_007d57b0();  // 7d57b0                                 // 0x007d4a68: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d4a6c: move $a3, $zero
label_0x7d4a70:
    s0 = s0 + 1;                                                // 0x007d4a70: addiu $s0, $s0, 1
    v0 = (s0 < 0x20) ? 1 : 0;                                   // 0x007d4a74: slti $v0, $s0, 0x20
    if (v0 != 0) goto label_0x7d4a18;                           // 0x007d4a78: bnez $v0, 0x7d4a18
    v0 = (s0 < 0x17) ? 1 : 0;                                   // 0x007d4a7c: slti $v0, $s0, 0x17
    func_007d5c60();  // 7d5c60                                 // 0x007d4a80: jal 0x7d5c60
    /* nop */                                                   // 0x007d4a84: nop 
    at = 0x49 << 16;                                            // 0x007d4a88: lui $at, 0x49
    v0 = g_00491347;  // Global at 0x00491347                   // 0x007d4a8c: lb $v0, 0x1347($at)
    if (v0 == 0) goto label_0x7d4ab8;                           // 0x007d4a90: beqz $v0, 0x7d4ab8
    a0 = 0x7f << 16;                                            // 0x007d4a94: lui $a0, 0x7f
    a0 = 0x7f << 16;                                            // 0x007d4a98: lui $a0, 0x7f
    a1 = 1;                                                     // 0x007d4a9c: addiu $a1, $zero, 1
    a0 = 0x007eeacc;  // a0 + -0x1534                           // 0x007d4aa0: addiu $a0, $a0, -0x1534
    a2 = -1;                                                    // 0x007d4aa4: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d4aa8: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d4aac: move $a3, $zero
    goto label_0x7d4acc;                                        // 0x007d4ab0: b 0x7d4acc
    /* nop */                                                   // 0x007d4ab4: nop 
label_0x7d4ab8:
    a1 = 1;                                                     // 0x007d4ab8: addiu $a1, $zero, 1
    a0 = 0x007eeac0;  // a0 + -0x1540                           // 0x007d4abc: addiu $a0, $a0, -0x1540
    a2 = -1;                                                    // 0x007d4ac0: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d4ac4: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d4ac8: move $a3, $zero
label_0x7d4acc:
    a0 = 0x7f << 16;                                            // 0x007d4acc: lui $a0, 0x7f
    a1 = 4;                                                     // 0x007d4ad0: addiu $a1, $zero, 4
    a0 = 0x007eead8;  // a0 + -0x1528                           // 0x007d4ad4: addiu $a0, $a0, -0x1528
    a2 = -1;                                                    // 0x007d4ad8: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d4adc: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d4ae0: move $a3, $zero
    at = 0x39 << 16;                                            // 0x007d4ae4: lui $at, 0x39
    v0 = g_0038ae26;  // Global at 0x0038ae26                   // 0x007d4ae8: lbu $v0, -0x51da($at)
    if (v0 == 0) goto label_0x7d4b0c;                           // 0x007d4aec: beqz $v0, 0x7d4b0c
    /* nop */                                                   // 0x007d4af0: nop 
    a0 = 0x7f << 16;                                            // 0x007d4af4: lui $a0, 0x7f
    a1 = 1;                                                     // 0x007d4af8: addiu $a1, $zero, 1
    a0 = 0x007eeb1c;  // a0 + -0x14e4                           // 0x007d4afc: addiu $a0, $a0, -0x14e4
    a2 = -1;                                                    // 0x007d4b00: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d4b04: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d4b08: move $a3, $zero
label_0x7d4b0c:
    at = 0x39 << 16;                                            // 0x007d4b0c: lui $at, 0x39
    v0 = g_0038ae25;  // Global at 0x0038ae25                   // 0x007d4b10: lbu $v0, -0x51db($at)
    if (v0 == 0) goto label_0x7d4b38;                           // 0x007d4b14: beqz $v0, 0x7d4b38
    a0 = -2;                                                    // 0x007d4b18: addiu $a0, $zero, -2
    a0 = 0x7f << 16;                                            // 0x007d4b1c: lui $a0, 0x7f
    a1 = 1;                                                     // 0x007d4b20: addiu $a1, $zero, 1
    a0 = 0x007eeb28;  // a0 + -0x14d8                           // 0x007d4b24: addiu $a0, $a0, -0x14d8
    a2 = -1;                                                    // 0x007d4b28: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d4b2c: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d4b30: move $a3, $zero
    a0 = -2;                                                    // 0x007d4b34: addiu $a0, $zero, -2
label_0x7d4b38:
    func_001b5010();  // 1b5010                                 // 0x007d4b38: jal 0x1b5010
    /* nop */                                                   // 0x007d4b3c: nop 
    func_001b4fd0();  // 1b4fd0                                 // 0x007d4b40: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x007d4b44: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x007d4b48: jal 0x1b5040
    a0 = 0;                                                     // 0x007d4b4c: move $a0, $zero
    at = 0x7f << 16;                                            // 0x007d4b50: lui $at, 0x7f
    func_001b5050();  // 1b5050                                 // 0x007d4b54: jal 0x1b5050
    a0 = g_007ee7f4;  // Global at 0x007ee7f4                   // 0x007d4b58: lw $a0, -0x180c($at)
    func_001c1a70();  // 1c1a70                                 // 0x007d4b5c: jal 0x1c1a70
    a0 = 0;                                                     // 0x007d4b60: move $a0, $zero
    s1 = 0x7f << 16;                                            // 0x007d4b64: lui $s1, 0x7f
    s2 = v0;                                                    // 0x007d4b68: move $s2, $v0
    s1 = 0x007eeb50;  // s1 + -0x14b0                           // 0x007d4b6c: addiu $s1, $s1, -0x14b0
    s0 = 0;                                                     // 0x007d4b70: move $s0, $zero
    v0 = 4;                                                     // 0x007d4b74: addiu $v0, $zero, 4
label_0x7d4b78:
    if (s0 != v0) goto label_0x7d4ba8;                          // 0x007d4b78: bne $s0, $v0, 0x7d4ba8
    v0 = 5;                                                     // 0x007d4b7c: addiu $v0, $zero, 5
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4b80: lw $v0, -0x5bd8($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d4b84: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x007d4b88: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x7d4ba4;                           // 0x007d4b8c: bnez $v0, 0x7d4ba4
    at = (v1 < 9) ? 1 : 0;                                      // 0x007d4b90: slti $at, $v1, 9
    if (at == 0) goto label_0x7d4ba4;                           // 0x007d4b94: beqz $at, 0x7d4ba4
    s4 = 0xd;                                                   // 0x007d4b98: addiu $s4, $zero, 0xd
    goto label_0x7d4bdc;                                        // 0x007d4b9c: b 0x7d4bdc
    a0 = *(int16_t*)(s1);                                       // 0x007d4ba0: lh $a0, 0($s1)
label_0x7d4ba4:
    v0 = 5;                                                     // 0x007d4ba4: addiu $v0, $zero, 5
label_0x7d4ba8:
    if (s0 != v0) goto label_0x7d4bd8;                          // 0x007d4ba8: bne $s0, $v0, 0x7d4bd8
    s4 = s0;                                                    // 0x007d4bac: move $s4, $s0
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4bb0: lw $v0, -0x5bd8($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d4bb4: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x007d4bb8: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x7d4bd4;                           // 0x007d4bbc: bnez $v0, 0x7d4bd4
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x007d4bc0: slti $at, $v1, 0xc
    if (at == 0) goto label_0x7d4bd4;                           // 0x007d4bc4: beqz $at, 0x7d4bd4
    /* nop */                                                   // 0x007d4bc8: nop 
    goto label_0x7d4bf8;                                        // 0x007d4bcc: b 0x7d4bf8
    s1 = s1 + 4;                                                // 0x007d4bd0: addiu $s1, $s1, 4
label_0x7d4bd4:
    s4 = s0;                                                    // 0x007d4bd4: move $s4, $s0
label_0x7d4bd8:
    a0 = *(int16_t*)(s1);                                       // 0x007d4bd8: lh $a0, 0($s1)
label_0x7d4bdc:
    a1 = *(int16_t*)((s1) + 2);                                 // 0x007d4bdc: lh $a1, 2($s1)
    func_001b4ff0();  // 1b4ff0                                 // 0x007d4be0: jal 0x1b4ff0
    s1 = s1 + 4;                                                // 0x007d4be4: addiu $s1, $s1, 4
    v0 = s4 << 2;                                               // 0x007d4be8: sll $v0, $s4, 2
    v0 = s2 + v0;                                               // 0x007d4bec: addu $v0, $s2, $v0
    func_001b5090();  // 1b5090                                 // 0x007d4bf0: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x007d4bf4: lw $a0, 0($v0)
label_0x7d4bf8:
    s0 = s0 + 1;                                                // 0x007d4bf8: addiu $s0, $s0, 1
    v0 = (s0 < 6) ? 1 : 0;                                      // 0x007d4bfc: slti $v0, $s0, 6
    if (v0 != 0) goto label_0x7d4b78;                           // 0x007d4c00: bnez $v0, 0x7d4b78
    v0 = 4;                                                     // 0x007d4c04: addiu $v0, $zero, 4
    at = 0x39 << 16;                                            // 0x007d4c08: lui $at, 0x39
    v0 = g_0038ae14;  // Global at 0x0038ae14                   // 0x007d4c0c: lbu $v0, -0x51ec($at)
    if (v0 != 0) goto label_0x7d4c2c;                           // 0x007d4c10: bnez $v0, 0x7d4c2c
    at = 0x7f << 16;                                            // 0x007d4c14: lui $at, 0x7f
    at = 0x7f << 16;                                            // 0x007d4c18: lui $at, 0x7f
    func_001b5050();  // 1b5050                                 // 0x007d4c1c: jal 0x1b5050
    a0 = g_007ee7f4;  // Global at 0x007ee7f4                   // 0x007d4c20: lw $a0, -0x180c($at)
    goto label_0x7d4c38;                                        // 0x007d4c24: b 0x7d4c38
    a0 = *(int16_t*)(s1);                                       // 0x007d4c28: lh $a0, 0($s1)
label_0x7d4c2c:
    func_001b5050();  // 1b5050                                 // 0x007d4c2c: jal 0x1b5050
    a0 = g_007ee7fc;  // Global at 0x007ee7fc                   // 0x007d4c30: lw $a0, -0x1804($at)
    a0 = *(int16_t*)(s1);                                       // 0x007d4c34: lh $a0, 0($s1)
label_0x7d4c38:
    func_001b4ff0();  // 1b4ff0                                 // 0x007d4c38: jal 0x1b4ff0
    a1 = *(int16_t*)((s1) + 2);                                 // 0x007d4c3c: lh $a1, 2($s1)
    func_001b5090();  // 1b5090                                 // 0x007d4c40: jal 0x1b5090
    a0 = *(int32_t*)((s2) + 0x18);                              // 0x007d4c44: lw $a0, 0x18($s2)
    at = 0x39 << 16;                                            // 0x007d4c48: lui $at, 0x39
    v0 = g_0038ae15;  // Global at 0x0038ae15                   // 0x007d4c4c: lbu $v0, -0x51eb($at)
    if (v0 != 0) goto label_0x7d4c6c;                           // 0x007d4c50: bnez $v0, 0x7d4c6c
    at = 0x7f << 16;                                            // 0x007d4c54: lui $at, 0x7f
    at = 0x7f << 16;                                            // 0x007d4c58: lui $at, 0x7f
    func_001b5050();  // 1b5050                                 // 0x007d4c5c: jal 0x1b5050
    a0 = g_007ee7f4;  // Global at 0x007ee7f4                   // 0x007d4c60: lw $a0, -0x180c($at)
    goto label_0x7d4c78;                                        // 0x007d4c64: b 0x7d4c78
    a0 = *(int16_t*)((s1) + 4);                                 // 0x007d4c68: lh $a0, 4($s1)
label_0x7d4c6c:
    func_001b5050();  // 1b5050                                 // 0x007d4c6c: jal 0x1b5050
    a0 = g_007ee7fc;  // Global at 0x007ee7fc                   // 0x007d4c70: lw $a0, -0x1804($at)
    a0 = *(int16_t*)((s1) + 4);                                 // 0x007d4c74: lh $a0, 4($s1)
label_0x7d4c78:
    func_001b4ff0();  // 1b4ff0                                 // 0x007d4c78: jal 0x1b4ff0
    a1 = *(int16_t*)((s1) + 6);                                 // 0x007d4c7c: lh $a1, 6($s1)
    func_001b5090();  // 1b5090                                 // 0x007d4c80: jal 0x1b5090
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x007d4c84: lw $a0, 0x1c($s2)
    a0 = 0x18;                                                  // 0x007d4c88: addiu $a0, $zero, 0x18
    func_001b4fd0();  // 1b4fd0                                 // 0x007d4c8c: jal 0x1b4fd0
    s4 = s2 + 0x20;                                             // 0x007d4c90: addiu $s4, $s2, 0x20
    at = 0x7f << 16;                                            // 0x007d4c94: lui $at, 0x7f
    func_001b5050();  // 1b5050                                 // 0x007d4c98: jal 0x1b5050
    a0 = g_007ee7f0;  // Global at 0x007ee7f0                   // 0x007d4c9c: lw $a0, -0x1810($at)
    a1 = *(int16_t*)((s1) + 0xa);                               // 0x007d4ca0: lh $a1, 0xa($s1)
    func_001b4ff0();  // 1b4ff0                                 // 0x007d4ca4: jal 0x1b4ff0
    a0 = *(int16_t*)((s1) + 8);                                 // 0x007d4ca8: lh $a0, 8($s1)
    func_001b5090();  // 1b5090                                 // 0x007d4cac: jal 0x1b5090
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x007d4cb0: lw $a0, 0x24($s2)
    s1 = 0x7f << 16;                                            // 0x007d4cb4: lui $s1, 0x7f
    s2 = 0;                                                     // 0x007d4cb8: move $s2, $zero
    s1 = 0x007eeb80;  // s1 + -0x1480                           // 0x007d4cbc: addiu $s1, $s1, -0x1480
label_0x7d4cc0:
    s0 = *(int16_t*)(s1);                                       // 0x007d4cc0: lh $s0, 0($s1)
    a0 = 0x14;                                                  // 0x007d4cc4: addiu $a0, $zero, 0x14
    s5 = *(int16_t*)((s1) + 2);                                 // 0x007d4cc8: lh $s5, 2($s1)
    func_001b4fd0();  // 1b4fd0                                 // 0x007d4ccc: jal 0x1b4fd0
    s1 = s1 + 4;                                                // 0x007d4cd0: addiu $s1, $s1, 4
    at = 0x7f << 16;                                            // 0x007d4cd4: lui $at, 0x7f
    func_001b5050();  // 1b5050                                 // 0x007d4cd8: jal 0x1b5050
    a0 = g_007ee7f0;  // Global at 0x007ee7f0                   // 0x007d4cdc: lw $a0, -0x1810($at)
    at = ((unsigned)s2 < (unsigned)9) ? 1 : 0;                  // 0x007d4ce0: sltiu $at, $s2, 9
    if (at == 0) goto label_0x7d4fd8;                           // 0x007d4ce4: beqz $at, 0x7d4fd8
    v0 = 8;                                                     // 0x007d4ce8: addiu $v0, $zero, 8
    v1 = 0x7f << 16;                                            // 0x007d4cec: lui $v1, 0x7f
    v0 = s2 << 2;                                               // 0x007d4cf0: sll $v0, $s2, 2
    v1 = 0x007f2760;  // v1 + 0x2760                            // 0x007d4cf4: addiu $v1, $v1, 0x2760
    v0 = v0 + v1;                                               // 0x007d4cf8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007d4cfc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007d4d00: jr $v0
    /* nop */                                                   // 0x007d4d04: nop 
label_0x7d4d08:
    at = 0x48 << 16;                                            // 0x007d4d08: lui $at, 0x48
    v0 = g_0047c8f8;  // Global at 0x0047c8f8                   // 0x007d4d0c: lhu $v0, -0x3708($at)
    if (v0 == 0) goto label_0x7d4d60;                           // 0x007d4d10: beqz $v0, 0x7d4d60
    at = 0x48 << 16;                                            // 0x007d4d14: lui $at, 0x48
    v0 = v0 & 0xffff;                                           // 0x007d4d18: andi $v0, $v0, 0xffff
    v0 = v0 + -1;                                               // 0x007d4d1c: addiu $v0, $v0, -1
    func_007d5c00();  // 7d5c00                                 // 0x007d4d20: jal 0x7d5c00
    a0 = v0 & 0xffff;                                           // 0x007d4d24: andi $a0, $v0, 0xffff
    a0 = v0 & 0xffff;                                           // 0x007d4d28: andi $a0, $v0, 0xffff
    v0 = 0x3e7;                                                 // 0x007d4d2c: addiu $v0, $zero, 0x3e7
    if (a0 == v0) goto label_0x7d4d48;                          // 0x007d4d30: beq $a0, $v0, 0x7d4d48
    s3 = sp + 0x70;                                             // 0x007d4d34: addiu $s3, $sp, 0x70
    func_001c1800();  // 1c1800                                 // 0x007d4d38: jal 0x1c1800
    /* nop */                                                   // 0x007d4d3c: nop 
    goto label_0x7d4fd4;                                        // 0x007d4d40: b 0x7d4fd4
    s3 = v0;                                                    // 0x007d4d44: move $s3, $v0
label_0x7d4d48:
    a1 = 0x7f << 16;                                            // 0x007d4d48: lui $a1, 0x7f
    a1 = 0x007f26d8;  // a1 + 0x26d8                            // 0x007d4d4c: addiu $a1, $a1, 0x26d8
    func_0010a4d8();  // 10a4d8                                 // 0x007d4d50: jal 0x10a4d8
    a0 = s3;                                                    // 0x007d4d54: move $a0, $s3
    goto label_0x7d4fd4;                                        // 0x007d4d58: b 0x7d4fd4
    /* nop */                                                   // 0x007d4d5c: nop 
label_0x7d4d60:
    func_001c18a0();  // 1c18a0                                 // 0x007d4d60: jal 0x1c18a0
    a0 = g_0047c8e0;  // Global at 0x0047c8e0                   // 0x007d4d64: lbu $a0, -0x3720($at)
    goto label_0x7d4fd4;                                        // 0x007d4d68: b 0x7d4fd4
    s3 = v0;                                                    // 0x007d4d6c: move $s3, $v0
label_0x7d4d70:
    at = 0x49 << 16;                                            // 0x007d4d70: lui $at, 0x49
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x007d4d74: lbu $v0, 0x135a($at)
    func_001c1a10();  // 1c1a10                                 // 0x007d4d78: jal 0x1c1a10
    a0 = v0 + 0xa;                                              // 0x007d4d7c: addiu $a0, $v0, 0xa
    goto label_0x7d4fd4;                                        // 0x007d4d80: b 0x7d4fd4
    s3 = v0;                                                    // 0x007d4d84: move $s3, $v0
label_0x7d4d88:
    at = 0x31 << 16;                                            // 0x007d4d88: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x007d4d8c: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x7d4dbc;                           // 0x007d4d90: bnez $v0, 0x7d4dbc
    s3 = sp + 0x70;                                             // 0x007d4d94: addiu $s3, $sp, 0x70
    func_00350c40();  // 350c40                                 // 0x007d4d98: jal 0x350c40
    /* nop */                                                   // 0x007d4d9c: nop 
    a1 = 0x7f << 16;                                            // 0x007d4da0: lui $a1, 0x7f
    a2 = v0 & 0xff;                                             // 0x007d4da4: andi $a2, $v0, 0xff
    a0 = s3;                                                    // 0x007d4da8: move $a0, $s3
    func_0010a4d8();  // 10a4d8                                 // 0x007d4dac: jal 0x10a4d8
    a1 = 0x007f26e0;  // a1 + 0x26e0                            // 0x007d4db0: addiu $a1, $a1, 0x26e0
    goto label_0x7d4fd4;                                        // 0x007d4db4: b 0x7d4fd4
    /* nop */                                                   // 0x007d4db8: nop 
label_0x7d4dbc:
    func_00350c40();  // 350c40                                 // 0x007d4dbc: jal 0x350c40
    /* nop */                                                   // 0x007d4dc0: nop 
    a1 = 0x7f << 16;                                            // 0x007d4dc4: lui $a1, 0x7f
    a2 = v0 & 0xff;                                             // 0x007d4dc8: andi $a2, $v0, 0xff
    a0 = s3;                                                    // 0x007d4dcc: move $a0, $s3
    func_0010a4d8();  // 10a4d8                                 // 0x007d4dd0: jal 0x10a4d8
    a1 = 0x007f26e8;  // a1 + 0x26e8                            // 0x007d4dd4: addiu $a1, $a1, 0x26e8
    goto label_0x7d4fd4;                                        // 0x007d4dd8: b 0x7d4fd4
    /* nop */                                                   // 0x007d4ddc: nop 
label_0x7d4de0:
    at = 0x39 << 16;                                            // 0x007d4de0: lui $at, 0x39
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4de4: lw $v1, -0x5bd8($gp)
    v0 = g_0038ae27;  // Global at 0x0038ae27                   // 0x007d4de8: lbu $v0, -0x51d9($at)
    s3 = sp + 0x70;                                             // 0x007d4dec: addiu $s3, $sp, 0x70
    a1 = 0x7f << 16;                                            // 0x007d4df0: lui $a1, 0x7f
    a2 = *(int32_t*)(s4);                                       // 0x007d4df4: lw $a2, 0($s4)
    a0 = s3;                                                    // 0x007d4df8: move $a0, $s3
    t0 = *(int32_t*)((v1) + 0x1c0);                             // 0x007d4dfc: lw $t0, 0x1c0($v1)
    v0 = v0 + sp;                                               // 0x007d4e00: addu $v0, $v0, $sp
    t1 = *(int32_t*)((v1) + 0x1c4);                             // 0x007d4e04: lw $t1, 0x1c4($v1)
    a3 = *(int8_t*)((v0) + 0xb8);                               // 0x007d4e08: lb $a3, 0xb8($v0)
    t2 = *(int32_t*)((v1) + 0x1c8);                             // 0x007d4e0c: lw $t2, 0x1c8($v1)
    func_0010a4d8();  // 10a4d8                                 // 0x007d4e10: jal 0x10a4d8
    a1 = 0x007f26f0;  // a1 + 0x26f0                            // 0x007d4e14: addiu $a1, $a1, 0x26f0
    at = 0x39 << 16;                                            // 0x007d4e18: lui $at, 0x39
    v0 = g_0038ae26;  // Global at 0x0038ae26                   // 0x007d4e1c: lbu $v0, -0x51da($at)
    if (v0 == 0) goto label_0x7d4fd4;                           // 0x007d4e20: beqz $v0, 0x7d4fd4
    at = 0x7f << 16;                                            // 0x007d4e24: lui $at, 0x7f
    func_001b5050();  // 1b5050                                 // 0x007d4e28: jal 0x1b5050
    a0 = g_007ee7f8;  // Global at 0x007ee7f8                   // 0x007d4e2c: lw $a0, -0x1808($at)
    goto label_0x7d4fd4;                                        // 0x007d4e30: b 0x7d4fd4
    /* nop */                                                   // 0x007d4e34: nop 
label_0x7d4e38:
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4e38: lw $v0, -0x5bd8($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d4e3c: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x007d4e40: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x7d4e88;                           // 0x007d4e44: bnez $v0, 0x7d4e88
    s3 = sp + 0x70;                                             // 0x007d4e48: addiu $s3, $sp, 0x70
    at = (v1 < 9) ? 1 : 0;                                      // 0x007d4e4c: slti $at, $v1, 9
    if (at == 0) goto label_0x7d4e88;                           // 0x007d4e50: beqz $at, 0x7d4e88
    at = 0x49 << 16;                                            // 0x007d4e54: lui $at, 0x49
    v0 = 0x49 << 16;                                            // 0x007d4e58: lui $v0, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d4e5c: lbu $v1, 0x12bd($at)
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x007d4e60: addiu $v0, $v0, -0x190
    s3 = sp + 0x70;                                             // 0x007d4e64: addiu $s3, $sp, 0x70
    a1 = 0x7f << 16;                                            // 0x007d4e68: lui $a1, 0x7f
    a0 = s3;                                                    // 0x007d4e6c: move $a0, $s3
    v0 = v0 + v1;                                               // 0x007d4e70: addu $v0, $v0, $v1
    a2 = *(uint8_t*)((v0) + 0x29c);                             // 0x007d4e74: lbu $a2, 0x29c($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x007d4e78: jal 0x10a4d8
    a1 = 0x007f2708;  // a1 + 0x2708                            // 0x007d4e7c: addiu $a1, $a1, 0x2708
    goto label_0x7d4fd4;                                        // 0x007d4e80: b 0x7d4fd4
    /* nop */                                                   // 0x007d4e84: nop 
label_0x7d4e88:
    func_003505d0();  // 3505d0                                 // 0x007d4e88: jal 0x3505d0
    /* nop */                                                   // 0x007d4e8c: nop 
    a2 = (int64_t)v0 << 0x38;                                   // 0x007d4e90: dsll32 $a2, $v0, 0x18
    a1 = 0x7f << 16;                                            // 0x007d4e94: lui $a1, 0x7f
    a2 = (int64_t)a2 >> 0x38;                                   // 0x007d4e98: dsra32 $a2, $a2, 0x18
    a0 = s3;                                                    // 0x007d4e9c: move $a0, $s3
    func_0010a4d8();  // 10a4d8                                 // 0x007d4ea0: jal 0x10a4d8
    a1 = 0x007f2710;  // a1 + 0x2710                            // 0x007d4ea4: addiu $a1, $a1, 0x2710
    goto label_0x7d4fd4;                                        // 0x007d4ea8: b 0x7d4fd4
    /* nop */                                                   // 0x007d4eac: nop 
label_0x7d4eb0:
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4eb0: lw $v0, -0x5bd8($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d4eb4: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x007d4eb8: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x7d4edc;                           // 0x007d4ebc: bnez $v0, 0x7d4edc
    a0 = 0x12;                                                  // 0x007d4ec0: addiu $a0, $zero, 0x12
    at = (v1 < 9) ? 1 : 0;                                      // 0x007d4ec4: slti $at, $v1, 9
    if (at == 0) goto label_0x7d4edc;                           // 0x007d4ec8: beqz $at, 0x7d4edc
    /* nop */                                                   // 0x007d4ecc: nop 
    *(uint8_t*)((sp) + 0x70) = 0;                               // 0x007d4ed0: sb $zero, 0x70($sp)
    goto label_0x7d4fd4;                                        // 0x007d4ed4: b 0x7d4fd4
    s3 = sp + 0x70;                                             // 0x007d4ed8: addiu $s3, $sp, 0x70
label_0x7d4edc:
    func_001b4fd0();  // 1b4fd0                                 // 0x007d4edc: jal 0x1b4fd0
    /* nop */                                                   // 0x007d4ee0: nop 
    s3 = sp + 0x70;                                             // 0x007d4ee4: addiu $s3, $sp, 0x70
    a1 = 0x7f << 16;                                            // 0x007d4ee8: lui $a1, 0x7f
    a1 = 0x007f2720;  // a1 + 0x2720                            // 0x007d4eec: addiu $a1, $a1, 0x2720
    func_0010a4d8();  // 10a4d8                                 // 0x007d4ef0: jal 0x10a4d8
    a0 = s3;                                                    // 0x007d4ef4: move $a0, $s3
    goto label_0x7d4fd4;                                        // 0x007d4ef8: b 0x7d4fd4
    /* nop */                                                   // 0x007d4efc: nop 
label_0x7d4f00:
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4f00: lw $v0, -0x5bd8($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d4f04: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x007d4f08: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x7d4f28;                           // 0x007d4f0c: bnez $v0, 0x7d4f28
    at = (v1 < 9) ? 1 : 0;                                      // 0x007d4f10: slti $at, $v1, 9
    if (at == 0) goto label_0x7d4f28;                           // 0x007d4f14: beqz $at, 0x7d4f28
    /* nop */                                                   // 0x007d4f18: nop 
    *(uint8_t*)((sp) + 0x70) = 0;                               // 0x007d4f1c: sb $zero, 0x70($sp)
    goto label_0x7d4fd4;                                        // 0x007d4f20: b 0x7d4fd4
    s3 = sp + 0x70;                                             // 0x007d4f24: addiu $s3, $sp, 0x70
label_0x7d4f28:
    a2 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x007d4f28: lw $a2, -0x6124($gp)
    s3 = sp + 0x70;                                             // 0x007d4f2c: addiu $s3, $sp, 0x70
    a1 = 0x7f << 16;                                            // 0x007d4f30: lui $a1, 0x7f
    a0 = s3;                                                    // 0x007d4f34: move $a0, $s3
    func_0010a4d8();  // 10a4d8                                 // 0x007d4f38: jal 0x10a4d8
    a1 = 0x007f2728;  // a1 + 0x2728                            // 0x007d4f3c: addiu $a1, $a1, 0x2728
    goto label_0x7d4fd4;                                        // 0x007d4f40: b 0x7d4fd4
    /* nop */                                                   // 0x007d4f44: nop 
label_0x7d4f48:
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4f48: lw $v0, -0x5bd8($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d4f4c: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x007d4f50: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x7d4f74;                           // 0x007d4f54: bnez $v0, 0x7d4f74
    /* nop */                                                   // 0x007d4f58: nop 
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x007d4f5c: slti $at, $v1, 0xc
    if (at == 0) goto label_0x7d4f74;                           // 0x007d4f60: beqz $at, 0x7d4f74
    /* nop */                                                   // 0x007d4f64: nop 
    *(uint8_t*)((sp) + 0x70) = 0;                               // 0x007d4f68: sb $zero, 0x70($sp)
    goto label_0x7d4fd4;                                        // 0x007d4f6c: b 0x7d4fd4
    s3 = sp + 0x70;                                             // 0x007d4f70: addiu $s3, $sp, 0x70
label_0x7d4f74:
    at = 0x49 << 16;                                            // 0x007d4f74: lui $at, 0x49
    s3 = sp + 0x70;                                             // 0x007d4f78: addiu $s3, $sp, 0x70
    a2 = g_00490109;  // Global at 0x00490109                   // 0x007d4f7c: lbu $a2, 0x109($at)
    a1 = 0x7f << 16;                                            // 0x007d4f80: lui $a1, 0x7f
    a0 = s3;                                                    // 0x007d4f84: move $a0, $s3
    func_0010a4d8();  // 10a4d8                                 // 0x007d4f88: jal 0x10a4d8
    a1 = 0x007f2738;  // a1 + 0x2738                            // 0x007d4f8c: addiu $a1, $a1, 0x2738
    goto label_0x7d4fd4;                                        // 0x007d4f90: b 0x7d4fd4
    /* nop */                                                   // 0x007d4f94: nop 
label_0x7d4f98:
    func_001b4fd0();  // 1b4fd0                                 // 0x007d4f98: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x007d4f9c: addiu $a0, $zero, 0x18
    at = 0x39 << 16;                                            // 0x007d4fa0: lui $at, 0x39
    s3 = sp + 0x70;                                             // 0x007d4fa4: addiu $s3, $sp, 0x70
    a2 = g_0038add4;  // Global at 0x0038add4                   // 0x007d4fa8: lw $a2, -0x522c($at)
    a1 = 0x7f << 16;                                            // 0x007d4fac: lui $a1, 0x7f
    a1 = 0x007f2740;  // a1 + 0x2740                            // 0x007d4fb0: addiu $a1, $a1, 0x2740
    func_0010a4d8();  // 10a4d8                                 // 0x007d4fb4: jal 0x10a4d8
    a0 = s3;                                                    // 0x007d4fb8: move $a0, $s3
    at = 0x39 << 16;                                            // 0x007d4fbc: lui $at, 0x39
    v0 = g_0038ae25;  // Global at 0x0038ae25                   // 0x007d4fc0: lbu $v0, -0x51db($at)
    if (v0 == 0) goto label_0x7d4fd4;                           // 0x007d4fc4: beqz $v0, 0x7d4fd4
    at = 0x7f << 16;                                            // 0x007d4fc8: lui $at, 0x7f
    func_001b5050();  // 1b5050                                 // 0x007d4fcc: jal 0x1b5050
    a0 = g_007ee7f8;  // Global at 0x007ee7f8                   // 0x007d4fd0: lw $a0, -0x1808($at)
label_0x7d4fd4:
    v0 = 8;                                                     // 0x007d4fd4: addiu $v0, $zero, 8
label_0x7d4fd8:
    if (s2 == v0) goto label_0x7d4ffc;                          // 0x007d4fd8: beq $s2, $v0, 0x7d4ffc
    a0 = s0;                                                    // 0x007d4fdc: move $a0, $s0
    func_0010ae00();  // 10ae00                                 // 0x007d4fe0: jal 0x10ae00
    a0 = s3;                                                    // 0x007d4fe4: move $a0, $s3
    v1 = v0 << 2;                                               // 0x007d4fe8: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x007d4fec: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x007d4ff0: sll $v0, $v0, 1
    s0 = s0 - v0;                                               // 0x007d4ff4: subu $s0, $s0, $v0
    a0 = s0;                                                    // 0x007d4ff8: move $a0, $s0
label_0x7d4ffc:
    func_001b4ff0();  // 1b4ff0                                 // 0x007d4ffc: jal 0x1b4ff0
    a1 = s5;                                                    // 0x007d5000: move $a1, $s5
    func_001b5090();  // 1b5090                                 // 0x007d5004: jal 0x1b5090
    a0 = s3;                                                    // 0x007d5008: move $a0, $s3
    s2 = s2 + 1;                                                // 0x007d500c: addiu $s2, $s2, 1
    v0 = (s2 < 9) ? 1 : 0;                                      // 0x007d5010: slti $v0, $s2, 9
    if (v0 != 0) goto label_0x7d4cc0;                           // 0x007d5014: bnez $v0, 0x7d4cc0
    /* nop */                                                   // 0x007d5018: nop 
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d501c: lw $v0, -0x5bd8($gp)
    v0 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d5020: lw $v0, 0x1cc($v0)
    if (v0 < 0) goto label_0x7d50c0;                            // 0x007d5024: bltz $v0, 0x7d50c0
    s0 = 0x0024ab38;  // gp-0x65b8                              // 0x007d5028: addiu $s0, $gp, -0x65b8
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x007d502c: slti $at, $v0, 0xc
    if (at == 0) goto label_0x7d50c4;                           // 0x007d5030: beqz $at, 0x7d50c4
    a0 = 0x6c;                                                  // 0x007d5034: addiu $a0, $zero, 0x6c
    func_001b4fd0();  // 1b4fd0                                 // 0x007d5038: jal 0x1b4fd0
    a0 = 0x20;                                                  // 0x007d503c: addiu $a0, $zero, 0x20
    func_001b5050();  // 1b5050                                 // 0x007d5040: jal 0x1b5050
    a0 = g_0024ab3c;  // Global at 0x0024ab3c (gp-0x65b4)       // 0x007d5044: lw $a0, -0x65b4($gp)
    a1 = *(int16_t*)((s0) + 2);                                 // 0x007d5048: lh $a1, 2($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x007d504c: jal 0x1b4ff0
    a0 = *(int16_t*)(s0);                                       // 0x007d5050: lh $a0, 0($s0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5054: lw $v0, -0x5bd8($gp)
    func_001c1ec0();  // 1c1ec0                                 // 0x007d5058: jal 0x1c1ec0
    a0 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d505c: lw $a0, 0x1cc($v0)
    func_001b5090();  // 1b5090                                 // 0x007d5060: jal 0x1b5090
    a0 = v0;                                                    // 0x007d5064: move $a0, $v0
    a0 = 0x7f << 16;                                            // 0x007d5068: lui $a0, 0x7f
    func_001b5090();  // 1b5090                                 // 0x007d506c: jal 0x1b5090
    a0 = 0x007f2750;  // a0 + 0x2750                            // 0x007d5070: addiu $a0, $a0, 0x2750
    func_001b4fd0();  // 1b4fd0                                 // 0x007d5074: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x007d5078: addiu $a0, $zero, 0x14
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d507c: lw $v0, -0x5bd8($gp)
    func_001c1ec0();  // 1c1ec0                                 // 0x007d5080: jal 0x1c1ec0
    a0 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d5084: lw $a0, 0x1cc($v0)
    func_001b6150();  // 1b6150                                 // 0x007d5088: jal 0x1b6150
    a0 = v0;                                                    // 0x007d508c: move $a0, $v0
    v1 = v0 << 4;                                               // 0x007d5090: sll $v1, $v0, 4
    a0 = *(int16_t*)(s0);                                       // 0x007d5094: lh $a0, 0($s0)
    v0 = *(int16_t*)((s0) + 2);                                 // 0x007d5098: lh $v0, 2($s0)
    v1 = a0 + v1;                                               // 0x007d509c: addu $v1, $a0, $v1
    a0 = v1 + 0xa;                                              // 0x007d50a0: addiu $a0, $v1, 0xa
    func_001b4ff0();  // 1b4ff0                                 // 0x007d50a4: jal 0x1b4ff0
    a1 = v0 + 8;                                                // 0x007d50a8: addiu $a1, $v0, 8
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d50ac: lw $v0, -0x5bd8($gp)
    func_001c1ef0();  // 1c1ef0                                 // 0x007d50b0: jal 0x1c1ef0
    a0 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d50b4: lw $a0, 0x1cc($v0)
    func_001b5090();  // 1b5090                                 // 0x007d50b8: jal 0x1b5090
    a0 = v0;                                                    // 0x007d50bc: move $a0, $v0
label_0x7d50c0:
    a0 = 0x6c;                                                  // 0x007d50c0: addiu $a0, $zero, 0x6c
label_0x7d50c4:
    func_001aefd0();  // 1aefd0                                 // 0x007d50c4: jal 0x1aefd0
    a1 = 1;                                                     // 0x007d50c8: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007d50cc: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d50d0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d50d4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d50d8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d50dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d50e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d50e4: lq $s0, 0($sp)
    return;                                                     // 0x007d50e8: jr $ra
    sp = sp + 0xc0;                                             // 0x007d50ec: addiu $sp, $sp, 0xc0
}
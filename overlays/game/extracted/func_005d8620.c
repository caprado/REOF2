void func_005d8620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d8620: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d8624: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d8628: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d862c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005d8630: lhu $v1, 0x546($a0)
    v1 = v1 | 1;                                                // 0x005d8634: ori $v1, $v1, 1
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005d8638: sh $v1, 0x546($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005d863c: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)7) ? 1 : 0;                  // 0x005d8640: sltiu $at, $a2, 7
    if (at == 0) goto label_0x5d89a0;                           // 0x005d8644: beqz $at, 0x5d89a0
    s0 = a0;                                                    // 0x005d8648: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x005d864c: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x005d8650: sll $v1, $a2, 2
    a1 = 0x00752790;  // a1 + 0x2790                            // 0x005d8654: addiu $a1, $a1, 0x2790
    v1 = v1 + a1;                                               // 0x005d8658: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005d865c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005d8660: jr $v1
    /* nop */                                                   // 0x005d8664: nop 
label_0x5d8668:
    v0 = a2 + 1;                                                // 0x005d8668: addiu $v0, $a2, 1
    v1 = -1;                                                    // 0x005d866c: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d8670: sb $v0, 0xa($s0)
    v0 = 1;                                                     // 0x005d8674: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x005d8678: sh $v1, 0x520($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d867c: sb $v0, 1($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005d8680: lbu $v0, 0xb($s0)
    s1 = v0 & 3;                                                // 0x005d8684: andi $s1, $v0, 3
    if (s1 < 0) goto label_0x5d8714;                            // 0x005d8688: bltz $s1, 0x5d8714
    a1 = s1;                                                    // 0x005d868c: move $a1, $s1
    func_005da1d0();  // 5da1d0                                 // 0x005d8690: jal 0x5da1d0
    /* nop */                                                   // 0x005d8694: nop 
    a0 = s0;                                                    // 0x005d8698: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x005d869c: jal 0x57b350
    a1 = 0x35;                                                  // 0x005d86a0: addiu $a1, $zero, 0x35
    a0 = s1 + 0x41;                                             // 0x005d86a4: addiu $a0, $s1, 0x41
    v1 = 0x49 << 16;                                            // 0x005d86a8: lui $v1, 0x49
    a1 = a0 >> 5;                                               // 0x005d86ac: sra $a1, $a0, 5
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x005d86b0: addiu $v1, $v1, -0x10
    a2 = a1 << 2;                                               // 0x005d86b4: sll $a2, $a1, 2
    v0 = a0 & 0x1f;                                             // 0x005d86b8: andi $v0, $a0, 0x1f
    a1 = 1;                                                     // 0x005d86bc: addiu $a1, $zero, 1
    a2 = v1 + a2;                                               // 0x005d86c0: addu $a2, $v1, $a2
    v1 = a1 << v0;                                              // 0x005d86c4: sllv $v1, $a1, $v0
    v0 = *(int32_t*)(a2);                                       // 0x005d86c8: lw $v0, 0($a2)
    v0 = v0 & v1;                                               // 0x005d86cc: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x5d86f0;                           // 0x005d86d0: bnez $v0, 0x5d86f0
    /* nop */                                                   // 0x005d86d4: nop 
    func_005433f0();  // 5433f0                                 // 0x005d86d8: jal 0x5433f0
    /* nop */                                                   // 0x005d86dc: nop 
    v0 = 0xff;                                                  // 0x005d86e0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005d86e4: sb $v0, 0xce7($s0)
    goto label_0x5d8714;                                        // 0x005d86e8: b 0x5d8714
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005d86ec: sh $zero, 0xc($s0)
label_0x5d86f0:
    *(uint8_t*)((s0) + 0xce7) = 0;                              // 0x005d86f0: sb $zero, 0xce7($s0)
    v1 = 0x1e;                                                  // 0x005d86f4: addiu $v1, $zero, 0x1e
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d86f8: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d86fc: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d8700: nop 
    /* nop */                                                   // 0x005d8704: nop 
    v0 = lo;                                                    // 0x005d8708: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005d870c: sh $v0, 0xc($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d8710: sh $v0, 0xe($s0)
label_0x5d8714:
    a0 = s0;                                                    // 0x005d8714: move $a0, $s0
    a1 = 0x34;                                                  // 0x005d8718: addiu $a1, $zero, 0x34
    func_001b8a80();  // 1b8a80                                 // 0x005d871c: jal 0x1b8a80
    a2 = 0;                                                     // 0x005d8720: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d8724: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d8728: move $a0, $s0
    func_005d9db0();  // 5d9db0                                 // 0x005d872c: jal 0x5d9db0
    a1 = 0x19;                                                  // 0x005d8730: addiu $a1, $zero, 0x19
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d8734: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d8738: move $a0, $s0
    a1 = 0x36;                                                  // 0x005d873c: addiu $a1, $zero, 0x36
    a2 = 1;                                                     // 0x005d8740: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x005d8744: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005d8748: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d874c: sb $v0, 0x115($s0)
    goto label_0x5d89a0;                                        // 0x005d8750: b 0x5d89a0
    *(uint8_t*)((s0) + 0xc56) = 0;                              // 0x005d8754: sb $zero, 0xc56($s0)
label_0x5d8758:
    v0 = 0x3f80 << 16;                                          // 0x005d8758: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d875c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d8760: jal 0x55eb00
    /* nop */                                                   // 0x005d8764: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d8768: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d876c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d87a0;                           // 0x005d8770: blez $v1, 0x5d87a0
    /* nop */                                                   // 0x005d8774: nop 
    v1 = *(uint8_t*)((s0) + 0xc56);                             // 0x005d8778: lbu $v1, 0xc56($s0)
    if (v1 == 0) goto label_0x5d8790;                           // 0x005d877c: beqz $v1, 0x5d8790
    v1 = 2;                                                     // 0x005d8780: addiu $v1, $zero, 2
    v1 = 5;                                                     // 0x005d8784: addiu $v1, $zero, 5
    goto label_0x5d8794;                                        // 0x005d8788: b 0x5d8794
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d878c: sb $v1, 0xa($s0)
label_0x5d8790:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d8790: sb $v1, 0xa($s0)
label_0x5d8794:
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005d8794: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x005d8798: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005d879c: sb $v1, 0x115($s0)
label_0x5d87a0:
    v1 = *(uint8_t*)((s0) + 0xc56);                             // 0x005d87a0: lbu $v1, 0xc56($s0)
    if (v1 != 0) goto label_0x5d880c;                           // 0x005d87a4: bnez $v1, 0x5d880c
    /* nop */                                                   // 0x005d87a8: nop 
    v1 = *(uint8_t*)((s0) + 0x116);                             // 0x005d87ac: lbu $v1, 0x116($s0)
    if (v1 == 0) goto label_0x5d880c;                           // 0x005d87b0: beqz $v1, 0x5d880c
    /* nop */                                                   // 0x005d87b4: nop 
    a1 = *(uint8_t*)((s0) + 0x11a);                             // 0x005d87b8: lbu $a1, 0x11a($s0)
    v0 = 0xff;                                                  // 0x005d87bc: addiu $v0, $zero, 0xff
    if (a1 == v0) goto label_0x5d87d8;                          // 0x005d87c0: beq $a1, $v0, 0x5d87d8
    /* nop */                                                   // 0x005d87c4: nop 
    func_006372c0();  // 6372c0                                 // 0x005d87c8: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x119);                             // 0x005d87cc: lbu $a0, 0x119($s0)
    goto label_0x5d87e4;                                        // 0x005d87d0: b 0x5d87e4
    /* nop */                                                   // 0x005d87d4: nop 
label_0x5d87d8:
    a1 = *(uint8_t*)((s0) + 0x118);                             // 0x005d87d8: lbu $a1, 0x118($s0)
    func_006372c0();  // 6372c0                                 // 0x005d87dc: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x117);                             // 0x005d87e0: lbu $a0, 0x117($s0)
label_0x5d87e4:
    if (v0 == 0) goto label_0x5d880c;                           // 0x005d87e4: beqz $v0, 0x5d880c
    /* nop */                                                   // 0x005d87e8: nop 
    v1 = *(uint8_t*)((v0) + 2);                                 // 0x005d87ec: lbu $v1, 2($v0)
    if (v1 != 0) goto label_0x5d880c;                           // 0x005d87f0: bnez $v1, 0x5d880c
    at = 0x49 << 16;                                            // 0x005d87f4: lui $at, 0x49
    a0 = *(uint8_t*)((v0) + 3);                                 // 0x005d87f8: lbu $a0, 3($v0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x005d87fc: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x5d880c;                          // 0x005d8800: bne $a0, $v1, 0x5d880c
    v1 = 1;                                                     // 0x005d8804: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc56) = v1;                             // 0x005d8808: sb $v1, 0xc56($s0)
label_0x5d880c:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005d880c: lh $v1, 0xc($s0)
    if (v1 <= 0) goto label_0x5d89a0;                           // 0x005d8810: blez $v1, 0x5d89a0
    /* nop */                                                   // 0x005d8814: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005d8818: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005d881c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d8820: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d8824: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d8828: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x5d89a0;                            // 0x005d882c: bltz $v1, 0x5d89a0
    /* nop */                                                   // 0x005d8830: nop 
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x005d8834: lh $a1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005d8838: lh $v1, 0xe($s0)
    a0 = a1 - v1;                                               // 0x005d883c: subu $a0, $a1, $v1
    v1 = a0 << 8;                                               // 0x005d8840: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x005d8844: subu $v1, $v1, $a0
    lo = v1 / a1; hi = v1 % a1;                                 // 0x005d8848: div $zero, $v1, $a1
    /* nop */                                                   // 0x005d884c: nop 
    /* nop */                                                   // 0x005d8850: nop 
    v1 = lo;                                                    // 0x005d8854: mflo $v1
    goto label_0x5d89a0;                                        // 0x005d8858: b 0x5d89a0
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x005d885c: sb $v1, 0xce7($s0)
label_0x5d8860:
    v0 = a2 + 1;                                                // 0x005d8860: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x005d8864: move $a1, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d8868: mtc1 $zero, $f12
    func_005d9db0();  // 5d9db0                                 // 0x005d886c: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d8870: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d8874: jal 0x55efb0
    a0 = s0;                                                    // 0x005d8878: move $a0, $s0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d887c: lbu $v1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x005d8880: addiu $a0, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d8884: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d8888: nop 
    /* nop */                                                   // 0x005d888c: nop 
    v1 = lo;                                                    // 0x005d8890: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d8894: sh $v1, 0xc($s0)
    goto label_0x5d89a0;                                        // 0x005d8898: b 0x5d89a0
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d889c: sh $v1, 0xe($s0)
label_0x5d88a0:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005d88a0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005d88a4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d88a8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d88ac: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d88b0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5d8900;                            // 0x005d88b4: bgtz $v0, 0x5d8900
    a3 = 3;                                                     // 0x005d88b8: addiu $a3, $zero, 3
    v0 = 0x76 << 16;                                            // 0x005d88bc: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005d88c0: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d88c4: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d88c8: lbu $a2, 0xbb0($s0)
    a1 = 0x32;                                                  // 0x005d88cc: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005d88d0: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d88d4: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d88d8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d88dc: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d88e0: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005d88e4: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x005d88e8: move $a0, $s0
    a1 = 5;                                                     // 0x005d88ec: addiu $a1, $zero, 5
    func_005d9860();  // 5d9860                                 // 0x005d88f0: jal 0x5d9860
    a2 = 2;                                                     // 0x005d88f4: addiu $a2, $zero, 2
    goto label_0x5d8928;                                        // 0x005d88f8: b 0x5d8928
    v0 = 0x3f80 << 16;                                          // 0x005d88fc: lui $v0, 0x3f80
label_0x5d8900:
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x005d8900: lh $a0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005d8904: lh $v0, 0xc($s0)
    v1 = a0 << 8;                                               // 0x005d8908: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x005d890c: subu $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d8910: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d8914: nop 
    /* nop */                                                   // 0x005d8918: nop 
    v0 = lo;                                                    // 0x005d891c: mflo $v0
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005d8920: sb $v0, 0xce7($s0)
    v0 = 0x3f80 << 16;                                          // 0x005d8924: lui $v0, 0x3f80
label_0x5d8928:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d8928: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d892c: jal 0x55eb00
    a0 = s0;                                                    // 0x005d8930: move $a0, $s0
    goto label_0x5d89a4;                                        // 0x005d8934: b 0x5d89a4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d8938: ld $ra, 0x20($sp)
label_0x5d893c:
    v0 = 0x219f;                                                // 0x005d893c: addiu $v0, $zero, 0x219f
    v1 = a2 + 1;                                                // 0x005d8940: addiu $v1, $a2, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d8944: mtc1 $v0, $f0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d8948: sb $v1, 0xa($s0)
    v1 = 0xc2a4 << 16;                                          // 0x005d894c: lui $v1, 0xc2a4
    a1 = 0x12;                                                  // 0x005d8950: addiu $a1, $zero, 0x12
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d8954: cvt.s.w $f0, $f0
    v0 = 0x1684;                                                // 0x005d8958: addiu $v0, $zero, 0x1684
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005d895c: swc1 $f0, 0x38($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d8960: mtc1 $v0, $f0
    *(uint32_t*)((s0) + 0x3c) = v1;                             // 0x005d8964: sw $v1, 0x3c($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d8968: mtc1 $zero, $f12
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d896c: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005d8970: swc1 $f0, 0x40($s0)
    func_005d9db0();  // 5d9db0                                 // 0x005d8974: jal 0x5d9db0
    *(uint16_t*)((s0) + 0x92) = 0;                              // 0x005d8978: sh $zero, 0x92($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d897c: jal 0x55efb0
    a0 = s0;                                                    // 0x005d8980: move $a0, $s0
    goto label_0x5d89a0;                                        // 0x005d8984: b 0x5d89a0
    /* nop */                                                   // 0x005d8988: nop 
label_0x5d898c:
    v0 = 0x3f80 << 16;                                          // 0x005d898c: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x005d8990: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d8994: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d8998: jal 0x55eb00
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x005d899c: sb $v1, 0xc9e($s0)
label_0x5d89a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d89a0: ld $ra, 0x20($sp)
label_0x5d89a4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d89a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d89a8: lq $s0, 0($sp)
    return;                                                     // 0x005d89ac: jr $ra
    sp = sp + 0x30;                                             // 0x005d89b0: addiu $sp, $sp, 0x30
}
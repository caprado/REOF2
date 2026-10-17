void func_005d8370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d8370: addiu $sp, $sp, -0x30
    a3 = 3;                                                     // 0x005d8374: addiu $a3, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d8378: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d837c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d8380: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005d8384: lhu $v1, 0x546($a0)
    v1 = v1 | 1;                                                // 0x005d8388: ori $v1, $v1, 1
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005d838c: sh $v1, 0x546($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005d8390: lbu $a2, 0xa($a0)
    if (a2 == a3) goto label_0x5d8574;                          // 0x005d8394: beq $a2, $a3, 0x5d8574
    s0 = a0;                                                    // 0x005d8398: move $s0, $a0
    v1 = 2;                                                     // 0x005d839c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5d8534;                          // 0x005d83a0: beq $a2, $v1, 0x5d8534
    a1 = 1;                                                     // 0x005d83a4: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5d84a8;                          // 0x005d83a8: beq $a2, $a1, 0x5d84a8
    /* nop */                                                   // 0x005d83ac: nop 
    if (a2 == 0) goto label_0x5d83c0;                           // 0x005d83b0: beqz $a2, 0x5d83c0
    v1 = a2 + 1;                                                // 0x005d83b4: addiu $v1, $a2, 1
    goto label_0x5d860c;                                        // 0x005d83b8: b 0x5d860c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d83bc: ld $ra, 0x20($sp)
label_0x5d83c0:
    v0 = -1;                                                    // 0x005d83c0: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d83c4: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x520) = v0;                            // 0x005d83c8: sh $v0, 0x520($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005d83cc: sb $a1, 1($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005d83d0: lbu $v0, 0xb($s0)
    s1 = v0 & 3;                                                // 0x005d83d4: andi $s1, $v0, 3
    if (s1 < 0) goto label_0x5d8464;                            // 0x005d83d8: bltz $s1, 0x5d8464
    /* nop */                                                   // 0x005d83dc: nop 
    func_005da1d0();  // 5da1d0                                 // 0x005d83e0: jal 0x5da1d0
    a1 = s1;                                                    // 0x005d83e4: move $a1, $s1
    a0 = s0;                                                    // 0x005d83e8: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x005d83ec: jal 0x57b350
    a1 = 0x35;                                                  // 0x005d83f0: addiu $a1, $zero, 0x35
    a0 = s1 + 0x41;                                             // 0x005d83f4: addiu $a0, $s1, 0x41
    v1 = 0x49 << 16;                                            // 0x005d83f8: lui $v1, 0x49
    a1 = a0 >> 5;                                               // 0x005d83fc: sra $a1, $a0, 5
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x005d8400: addiu $v1, $v1, -0x10
    a2 = a1 << 2;                                               // 0x005d8404: sll $a2, $a1, 2
    v0 = a0 & 0x1f;                                             // 0x005d8408: andi $v0, $a0, 0x1f
    a1 = 1;                                                     // 0x005d840c: addiu $a1, $zero, 1
    a2 = v1 + a2;                                               // 0x005d8410: addu $a2, $v1, $a2
    v1 = a1 << v0;                                              // 0x005d8414: sllv $v1, $a1, $v0
    v0 = *(int32_t*)(a2);                                       // 0x005d8418: lw $v0, 0($a2)
    v0 = v0 & v1;                                               // 0x005d841c: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x5d8440;                           // 0x005d8420: bnez $v0, 0x5d8440
    /* nop */                                                   // 0x005d8424: nop 
    func_005433f0();  // 5433f0                                 // 0x005d8428: jal 0x5433f0
    /* nop */                                                   // 0x005d842c: nop 
    v0 = 0xff;                                                  // 0x005d8430: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005d8434: sb $v0, 0xce7($s0)
    goto label_0x5d8464;                                        // 0x005d8438: b 0x5d8464
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005d843c: sh $zero, 0xc($s0)
label_0x5d8440:
    *(uint8_t*)((s0) + 0xce7) = 0;                              // 0x005d8440: sb $zero, 0xce7($s0)
    v1 = 0x1e;                                                  // 0x005d8444: addiu $v1, $zero, 0x1e
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d8448: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d844c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d8450: nop 
    /* nop */                                                   // 0x005d8454: nop 
    v0 = lo;                                                    // 0x005d8458: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005d845c: sh $v0, 0xc($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d8460: sh $v0, 0xe($s0)
label_0x5d8464:
    a0 = s0;                                                    // 0x005d8464: move $a0, $s0
    a1 = 0x34;                                                  // 0x005d8468: addiu $a1, $zero, 0x34
    func_001b8a80();  // 1b8a80                                 // 0x005d846c: jal 0x1b8a80
    a2 = 0;                                                     // 0x005d8470: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d8474: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d8478: move $a0, $s0
    func_005d9db0();  // 5d9db0                                 // 0x005d847c: jal 0x5d9db0
    a1 = 0x18;                                                  // 0x005d8480: addiu $a1, $zero, 0x18
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d8484: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d8488: move $a0, $s0
    a1 = 0x35;                                                  // 0x005d848c: addiu $a1, $zero, 0x35
    a2 = 1;                                                     // 0x005d8490: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x005d8494: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005d8498: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d849c: sb $v0, 0x115($s0)
    goto label_0x5d8608;                                        // 0x005d84a0: b 0x5d8608
    /* nop */                                                   // 0x005d84a4: nop 
label_0x5d84a8:
    v0 = 0x3f80 << 16;                                          // 0x005d84a8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d84ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d84b0: jal 0x55eb00
    /* nop */                                                   // 0x005d84b4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d84b8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d84bc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d84e0;                           // 0x005d84c0: blez $v1, 0x5d84e0
    /* nop */                                                   // 0x005d84c4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005d84c8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005d84cc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d84d0: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005d84d4: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x005d84d8: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005d84dc: sb $v1, 0x115($s0)
label_0x5d84e0:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005d84e0: lh $v1, 0xc($s0)
    if (v1 <= 0) goto label_0x5d8608;                           // 0x005d84e4: blez $v1, 0x5d8608
    /* nop */                                                   // 0x005d84e8: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005d84ec: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005d84f0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d84f4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d84f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d84fc: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x5d8608;                            // 0x005d8500: bltz $v1, 0x5d8608
    /* nop */                                                   // 0x005d8504: nop 
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x005d8508: lh $a1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005d850c: lh $v1, 0xe($s0)
    a0 = a1 - v1;                                               // 0x005d8510: subu $a0, $a1, $v1
    v1 = a0 << 8;                                               // 0x005d8514: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x005d8518: subu $v1, $v1, $a0
    lo = v1 / a1; hi = v1 % a1;                                 // 0x005d851c: div $zero, $v1, $a1
    /* nop */                                                   // 0x005d8520: nop 
    /* nop */                                                   // 0x005d8524: nop 
    v1 = lo;                                                    // 0x005d8528: mflo $v1
    goto label_0x5d8608;                                        // 0x005d852c: b 0x5d8608
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x005d8530: sb $v1, 0xce7($s0)
label_0x5d8534:
    v0 = a2 + 1;                                                // 0x005d8534: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x005d8538: move $a1, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d853c: mtc1 $zero, $f12
    func_005d9db0();  // 5d9db0                                 // 0x005d8540: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d8544: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d8548: jal 0x55efb0
    a0 = s0;                                                    // 0x005d854c: move $a0, $s0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d8550: lbu $v1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x005d8554: addiu $a0, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d8558: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d855c: nop 
    /* nop */                                                   // 0x005d8560: nop 
    v1 = lo;                                                    // 0x005d8564: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d8568: sh $v1, 0xc($s0)
    goto label_0x5d8608;                                        // 0x005d856c: b 0x5d8608
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d8570: sh $v1, 0xe($s0)
label_0x5d8574:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005d8574: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005d8578: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d857c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d8580: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d8584: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5d85d4;                            // 0x005d8588: bgtz $v0, 0x5d85d4
    /* nop */                                                   // 0x005d858c: nop 
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005d8590: sb $a3, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x005d8594: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d8598: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d859c: addiu $v0, $v0, 0x65a
    a1 = 0x32;                                                  // 0x005d85a0: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005d85a4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d85a8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d85ac: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d85b0: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d85b4: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005d85b8: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x005d85bc: move $a0, $s0
    a1 = 5;                                                     // 0x005d85c0: addiu $a1, $zero, 5
    func_005d9860();  // 5d9860                                 // 0x005d85c4: jal 0x5d9860
    a2 = 2;                                                     // 0x005d85c8: addiu $a2, $zero, 2
    goto label_0x5d85fc;                                        // 0x005d85cc: b 0x5d85fc
    v0 = 0x3f80 << 16;                                          // 0x005d85d0: lui $v0, 0x3f80
label_0x5d85d4:
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x005d85d4: lh $a0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005d85d8: lh $v0, 0xc($s0)
    v1 = a0 << 8;                                               // 0x005d85dc: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x005d85e0: subu $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d85e4: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d85e8: nop 
    /* nop */                                                   // 0x005d85ec: nop 
    v0 = lo;                                                    // 0x005d85f0: mflo $v0
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005d85f4: sb $v0, 0xce7($s0)
    v0 = 0x3f80 << 16;                                          // 0x005d85f8: lui $v0, 0x3f80
label_0x5d85fc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d85fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d8600: jal 0x55eb00
    a0 = s0;                                                    // 0x005d8604: move $a0, $s0
label_0x5d8608:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d8608: ld $ra, 0x20($sp)
label_0x5d860c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d860c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d8610: lq $s0, 0($sp)
    return;                                                     // 0x005d8614: jr $ra
    sp = sp + 0x30;                                             // 0x005d8618: addiu $sp, $sp, 0x30
}
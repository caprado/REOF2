void func_0062c280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0062c280: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0062c284: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062c288: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062c28c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0062c290: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x62c69c;                           // 0x0062c294: beqz $s0, 0x62c69c
    s1 = a0;                                                    // 0x0062c298: move $s1, $a0
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x0062c29c: lhu $v1, 0x546($s1)
    v1 = v1 | 0xc;                                              // 0x0062c2a0: ori $v1, $v1, 0xc
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x0062c2a4: sh $v1, 0x546($s1)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0062c2a8: lbu $v1, 0xa($s1)
    at = (v1 < 0xa) ? 1 : 0;                                    // 0x0062c2ac: slti $at, $v1, 0xa
    if (at == 0) goto label_0x62c2c4;                           // 0x0062c2b0: beqz $at, 0x62c2c4
    /* nop */                                                   // 0x0062c2b4: nop 
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x0062c2b8: lw $v1, 0xcb0($s1)
    v1 = v1 | 0x2000;                                           // 0x0062c2bc: ori $v1, $v1, 0x2000
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x0062c2c0: sw $v1, 0xcb0($s1)
label_0x62c2c4:
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x0062c2c4: lbu $a1, 0xa($s1)
    at = ((unsigned)a1 < (unsigned)0xc) ? 1 : 0;                // 0x0062c2c8: sltiu $at, $a1, 0xc
    if (at == 0) goto label_0x62c69c;                           // 0x0062c2cc: beqz $at, 0x62c69c
    a0 = 0x75 << 16;                                            // 0x0062c2d0: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x0062c2d4: sll $v1, $a1, 2
    a0 = 0x007531f0;  // a0 + 0x31f0                            // 0x0062c2d8: addiu $a0, $a0, 0x31f0
    v1 = v1 + a0;                                               // 0x0062c2dc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0062c2e0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0062c2e4: jr $v1
    /* nop */                                                   // 0x0062c2e8: nop 
    v0 = 1;                                                     // 0x0062c2ec: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xbbd) = v0;                             // 0x0062c2f0: sb $v0, 0xbbd($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0062c2f4: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x0062c2f8: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0062c2fc: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xbbb) = 0;                              // 0x0062c300: sb $zero, 0xbbb($s1)
    v0 = *(uint8_t*)((s1) + 0xb37);                             // 0x0062c304: lbu $v0, 0xb37($s1)
    if (v0 != 0) goto label_0x62c324;                           // 0x0062c308: bnez $v0, 0x62c324
    a0 = s1;                                                    // 0x0062c30c: move $a0, $s1
    a0 = s1;                                                    // 0x0062c310: move $a0, $s1
    func_00630a40();  // 630a40                                 // 0x0062c314: jal 0x630a40
    a1 = 0x16;                                                  // 0x0062c318: addiu $a1, $zero, 0x16
    goto label_0x62c330;                                        // 0x0062c31c: b 0x62c330
    v0 = 1;                                                     // 0x0062c320: addiu $v0, $zero, 1
label_0x62c324:
    func_00630a40();  // 630a40                                 // 0x0062c324: jal 0x630a40
    a1 = 0x17;                                                  // 0x0062c328: addiu $a1, $zero, 0x17
    v0 = 1;                                                     // 0x0062c32c: addiu $v0, $zero, 1
label_0x62c330:
    a1 = 0x72 << 16;                                            // 0x0062c330: lui $a1, 0x72
    *(uint8_t*)((s1) + 0xc9e) = v0;                             // 0x0062c334: sb $v0, 0xc9e($s1)
    a1 = 0x0071f758;  // a1 + -0x8a8                            // 0x0062c338: addiu $a1, $a1, -0x8a8
    v1 = g_0071f758;  // Global at 0x0071f758                   // 0x0062c33c: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0062c340: lwc1 $f1, 8($a1)
    a0 = sp + 0x30;                                             // 0x0062c344: addiu $a0, $sp, 0x30
    v0 = 0x4780 << 16;                                          // 0x0062c348: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062c34c: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0062c350: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0062c354: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x0062c358: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0062c35c: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0062c360: mtc1 $v0, $f2
    /* nop */                                                   // 0x0062c364: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0062c368: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062c36c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0062c370: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0062c374: nop 
    /* nop */                                                   // 0x0062c378: nop 
    func_00191970();  // 191970                                 // 0x0062c37c: jal 0x191970
    /* nop */                                                   // 0x0062c380: nop 
    a0 = s1 + 0x38;                                             // 0x0062c384: addiu $a0, $s1, 0x38
    a1 = s0 + 0x38;                                             // 0x0062c388: addiu $a1, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x0062c38c: jal 0x3434f0
    a2 = sp + 0x30;                                             // 0x0062c390: addiu $a2, $sp, 0x30
    goto label_0x62c6a0;                                        // 0x0062c394: b 0x62c6a0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062c398: ld $ra, 0x20($sp)
    v0 = 0x3f80 << 16;                                          // 0x0062c39c: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x0062c3a0: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c3a4: mtc1 $v0, $f12
    *(uint8_t*)((s1) + 0xbbd) = v1;                             // 0x0062c3a8: sb $v1, 0xbbd($s1)
    func_0055eb00();  // 55eb00                                 // 0x0062c3ac: jal 0x55eb00
    a0 = s1;                                                    // 0x0062c3b0: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062c3b4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062c3b8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62c69c;                           // 0x0062c3bc: blez $v1, 0x62c69c
    /* nop */                                                   // 0x0062c3c0: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0062c3c4: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0062c3c8: move $a0, $s1
    a1 = 0x18;                                                  // 0x0062c3cc: addiu $a1, $zero, 0x18
    v0 = v0 + 1;                                                // 0x0062c3d0: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0062c3d4: sb $v0, 0xa($s1)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0062c3d8: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062c3dc: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0062c3e0: lwc1 $f0, 0x40($s0)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x0062c3e4: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x0062c3e8: swc1 $f1, 0x3c($s1)
    func_00630a40();  // 630a40                                 // 0x0062c3ec: jal 0x630a40
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0062c3f0: swc1 $f0, 0x40($s1)
    func_0055efb0();  // 55efb0                                 // 0x0062c3f4: jal 0x55efb0
    a0 = s1;                                                    // 0x0062c3f8: move $a0, $s1
    a0 = 1;                                                     // 0x0062c3fc: addiu $a0, $zero, 1
    v1 = 0x62;                                                  // 0x0062c400: addiu $v1, $zero, 0x62
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x0062c404: sh $a0, 0xe($s1)
    goto label_0x62c69c;                                        // 0x0062c408: b 0x62c69c
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x0062c40c: sb $v1, 0xb36($s0)
    func_0057e660();  // 57e660                                 // 0x0062c410: jal 0x57e660
    a0 = s1;                                                    // 0x0062c414: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062c418: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062c41c: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x62c45c;                           // 0x0062c420: bnez $v1, 0x62c45c
    /* nop */                                                   // 0x0062c424: nop 
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x0062c428: lbu $a1, 0xa($s1)
    v1 = 0x63;                                                  // 0x0062c42c: addiu $v1, $zero, 0x63
    a0 = 0x3c;                                                  // 0x0062c430: addiu $a0, $zero, 0x3c
    a1 = a1 + 1;                                                // 0x0062c434: addiu $a1, $a1, 1
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x0062c438: sb $a1, 0xa($s1)
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x0062c43c: sb $v1, 0xb36($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062c440: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0062c444: div $zero, $a0, $v1
    /* nop */                                                   // 0x0062c448: nop 
    /* nop */                                                   // 0x0062c44c: nop 
    v1 = lo;                                                    // 0x0062c450: mflo $v1
    goto label_0x62c69c;                                        // 0x0062c454: b 0x62c69c
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0062c458: sh $v1, 0xc($s1)
label_0x62c45c:
    a0 = *(int16_t*)((s0) + 0x540);                             // 0x0062c45c: lh $a0, 0x540($s0)
    v1 = 1;                                                     // 0x0062c460: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x62c48c;                          // 0x0062c464: bne $a0, $v1, 0x62c48c
    /* nop */                                                   // 0x0062c468: nop 
    v0 = 5;                                                     // 0x0062c46c: addiu $v0, $zero, 5
    a0 = s1;                                                    // 0x0062c470: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0062c474: sb $v0, 0xa($s1)
    a1 = 0x1a;                                                  // 0x0062c478: addiu $a1, $zero, 0x1a
    func_00630a40();  // 630a40                                 // 0x0062c47c: jal 0x630a40
    *(uint32_t*)((s1) + 0xc5c) = 0;                             // 0x0062c480: sw $zero, 0xc5c($s1)
    goto label_0x62c69c;                                        // 0x0062c484: b 0x62c69c
    /* nop */                                                   // 0x0062c488: nop 
label_0x62c48c:
    a0 = *(uint8_t*)((s1) + 0xb36);                             // 0x0062c48c: lbu $a0, 0xb36($s1)
    v1 = 5;                                                     // 0x0062c490: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x62c4c4;                          // 0x0062c494: bne $a0, $v1, 0x62c4c4
    v1 = 4;                                                     // 0x0062c498: addiu $v1, $zero, 4
    v1 = 4;                                                     // 0x0062c49c: addiu $v1, $zero, 4
    a0 = 0x64;                                                  // 0x0062c4a0: addiu $a0, $zero, 0x64
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0062c4a4: sb $v1, 0xa($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062c4a8: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0062c4ac: div $zero, $a0, $v1
    /* nop */                                                   // 0x0062c4b0: nop 
    /* nop */                                                   // 0x0062c4b4: nop 
    v1 = lo;                                                    // 0x0062c4b8: mflo $v1
    goto label_0x62c69c;                                        // 0x0062c4bc: b 0x62c69c
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0062c4c0: sh $v1, 0xc($s1)
label_0x62c4c4:
    if (a0 == v1) goto label_0x62c4dc;                          // 0x0062c4c4: beq $a0, $v1, 0x62c4dc
    /* nop */                                                   // 0x0062c4c8: nop 
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0062c4cc: lbu $a0, 0x54b($s0)
    v1 = 0xb0;                                                  // 0x0062c4d0: addiu $v1, $zero, 0xb0
    if (a0 == v1) goto label_0x62c504;                          // 0x0062c4d4: beq $a0, $v1, 0x62c504
    /* nop */                                                   // 0x0062c4d8: nop 
label_0x62c4dc:
    v1 = 3;                                                     // 0x0062c4dc: addiu $v1, $zero, 3
    a0 = 0x3c;                                                  // 0x0062c4e0: addiu $a0, $zero, 0x3c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0062c4e4: sb $v1, 0xa($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062c4e8: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0062c4ec: div $zero, $a0, $v1
    /* nop */                                                   // 0x0062c4f0: nop 
    /* nop */                                                   // 0x0062c4f4: nop 
    v1 = lo;                                                    // 0x0062c4f8: mflo $v1
    goto label_0x62c69c;                                        // 0x0062c4fc: b 0x62c69c
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0062c500: sh $v1, 0xc($s1)
label_0x62c504:
    v0 = 0x3f80 << 16;                                          // 0x0062c504: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c508: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062c50c: jal 0x55eb00
    a0 = s1;                                                    // 0x0062c510: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x0062c514: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0062c518: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0062c51c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x62c69c;                          // 0x0062c520: bne $a0, $v1, 0x62c69c
    /* nop */                                                   // 0x0062c524: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0062c528: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0062c52c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0062c530: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0062c534: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062c538: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x62c69c;                            // 0x0062c53c: bgtz $v1, 0x62c69c
    /* nop */                                                   // 0x0062c540: nop 
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x0062c544: lbu $a1, 0xa($s1)
    v1 = 0x63;                                                  // 0x0062c548: addiu $v1, $zero, 0x63
    a0 = 0x3c;                                                  // 0x0062c54c: addiu $a0, $zero, 0x3c
    a1 = a1 + 1;                                                // 0x0062c550: addiu $a1, $a1, 1
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x0062c554: sb $a1, 0xa($s1)
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x0062c558: sb $v1, 0xb36($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062c55c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0062c560: div $zero, $a0, $v1
    /* nop */                                                   // 0x0062c564: nop 
    /* nop */                                                   // 0x0062c568: nop 
    v1 = lo;                                                    // 0x0062c56c: mflo $v1
    goto label_0x62c69c;                                        // 0x0062c570: b 0x62c69c
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0062c574: sh $v1, 0xc($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x0062c578: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x0062c57c: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x0062c580: sh $v0, 0xc($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062c584: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062c588: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62c5b4;                           // 0x0062c58c: bgez $v0, 0x62c5b4
    v0 = 0x3f80 << 16;                                          // 0x0062c590: lui $v0, 0x3f80
    v1 = 5;                                                     // 0x0062c594: addiu $v1, $zero, 5
    v0 = 0x431c << 16;                                          // 0x0062c598: lui $v0, 0x431c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0062c59c: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0062c5a0: move $a0, $s1
    *(uint32_t*)((s1) + 0xc5c) = v0;                            // 0x0062c5a4: sw $v0, 0xc5c($s1)
    func_00630a40();  // 630a40                                 // 0x0062c5a8: jal 0x630a40
    a1 = 0x1a;                                                  // 0x0062c5ac: addiu $a1, $zero, 0x1a
    v0 = 0x3f80 << 16;                                          // 0x0062c5b0: lui $v0, 0x3f80
label_0x62c5b4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c5b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062c5b8: jal 0x55eb00
    a0 = s1;                                                    // 0x0062c5bc: move $a0, $s1
    goto label_0x62c69c;                                        // 0x0062c5c0: b 0x62c69c
    /* nop */                                                   // 0x0062c5c4: nop 
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x0062c5c8: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x0062c5cc: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x0062c5d0: sh $v0, 0xc($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062c5d4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062c5d8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62c5fc;                           // 0x0062c5dc: bgez $v0, 0x62c5fc
    v0 = 0x3f80 << 16;                                          // 0x0062c5e0: lui $v0, 0x3f80
    v0 = 5;                                                     // 0x0062c5e4: addiu $v0, $zero, 5
    a0 = s1;                                                    // 0x0062c5e8: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0062c5ec: sb $v0, 0xa($s1)
    func_00630a40();  // 630a40                                 // 0x0062c5f0: jal 0x630a40
    a1 = 0x1b;                                                  // 0x0062c5f4: addiu $a1, $zero, 0x1b
    v0 = 0x3f80 << 16;                                          // 0x0062c5f8: lui $v0, 0x3f80
label_0x62c5fc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c5fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062c600: jal 0x55eb00
    a0 = s1;                                                    // 0x0062c604: move $a0, $s1
    goto label_0x62c69c;                                        // 0x0062c608: b 0x62c69c
    /* nop */                                                   // 0x0062c60c: nop 
    v0 = 0x3f80 << 16;                                          // 0x0062c610: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c614: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062c618: jal 0x55eb00
    a0 = s1;                                                    // 0x0062c61c: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062c620: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062c624: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62c69c;                           // 0x0062c628: blez $v1, 0x62c69c
    v1 = 0xa;                                                   // 0x0062c62c: addiu $v1, $zero, 0xa
    goto label_0x62c69c;                                        // 0x0062c630: b 0x62c69c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0062c634: sb $v1, 0xa($s1)
    v0 = a1 + 1;                                                // 0x0062c638: addiu $v0, $a1, 1
    a0 = s1;                                                    // 0x0062c63c: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0062c640: sb $v0, 0xa($s1)
    func_00630a40();  // 630a40                                 // 0x0062c644: jal 0x630a40
    a1 = 0x15;                                                  // 0x0062c648: addiu $a1, $zero, 0x15
    goto label_0x62c69c;                                        // 0x0062c64c: b 0x62c69c
    /* nop */                                                   // 0x0062c650: nop 
    v0 = 0x3f80 << 16;                                          // 0x0062c654: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c658: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062c65c: jal 0x55eb00
    a0 = s1;                                                    // 0x0062c660: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062c664: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062c668: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62c69c;                           // 0x0062c66c: blez $v1, 0x62c69c
    /* nop */                                                   // 0x0062c670: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0062c674: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x62c690;                           // 0x0062c678: blez $v0, 0x62c690
    a0 = s1;                                                    // 0x0062c67c: move $a0, $s1
    func_0062dbe0();  // 62dbe0                                 // 0x0062c680: jal 0x62dbe0
    a0 = s1;                                                    // 0x0062c684: move $a0, $s1
    goto label_0x62c69c;                                        // 0x0062c688: b 0x62c69c
    /* nop */                                                   // 0x0062c68c: nop 
label_0x62c690:
    a1 = 4;                                                     // 0x0062c690: addiu $a1, $zero, 4
    func_0062e320();  // 62e320                                 // 0x0062c694: jal 0x62e320
    a2 = 0;                                                     // 0x0062c698: move $a2, $zero
label_0x62c69c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062c69c: ld $ra, 0x20($sp)
label_0x62c6a0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062c6a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062c6a4: lq $s0, 0($sp)
    return;                                                     // 0x0062c6a8: jr $ra
    sp = sp + 0x40;                                             // 0x0062c6ac: addiu $sp, $sp, 0x40
}
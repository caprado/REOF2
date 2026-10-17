void func_0058d2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058d2d0: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x0058d2d4: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058d2d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058d2dc: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x0058d2e0: lw $a1, 0x24($a0)
    if (a1 == 0) goto label_0x58d31c;                           // 0x0058d2e4: beqz $a1, 0x58d31c
    s0 = a0;                                                    // 0x0058d2e8: move $s0, $a0
    a2 = *(uint8_t*)((s0) + 0xc42);                             // 0x0058d2ec: lbu $a2, 0xc42($s0)
    v1 = *(uint8_t*)((s0) + 0xc43);                             // 0x0058d2f0: lbu $v1, 0xc43($s0)
    a0 = a2 << 2;                                               // 0x0058d2f4: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x0058d2f8: addu $a0, $a0, $a2
    v1 = v1 << 1;                                               // 0x0058d2fc: sll $v1, $v1, 1
    a0 = a0 << 2;                                               // 0x0058d300: sll $a0, $a0, 2
    a0 = a0 + s0;                                               // 0x0058d304: addu $a0, $a0, $s0
    v1 = v1 + a0;                                               // 0x0058d308: addu $v1, $v1, $a0
    v1 = *(int16_t*)((v1) + 0xc00);                             // 0x0058d30c: lh $v1, 0xc00($v1)
    at = (v1 < 0xfa) ? 1 : 0;                                   // 0x0058d310: slti $at, $v1, 0xfa
    if (at == 0) goto label_0x58d32c;                           // 0x0058d314: beqz $at, 0x58d32c
    /* nop */                                                   // 0x0058d318: nop 
label_0x58d31c:
    func_0058d260();  // 58d260                                 // 0x0058d31c: jal 0x58d260
    a0 = s0;                                                    // 0x0058d320: move $a0, $s0
    goto label_0x58d5dc;                                        // 0x0058d324: b 0x58d5dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d328: ld $ra, 0x10($sp)
label_0x58d32c:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0058d32c: lbu $a0, 8($s0)
    v1 = 0xb0;                                                  // 0x0058d330: addiu $v1, $zero, 0xb0
    *(uint8_t*)((s0) + 0xbfc) = a0;                             // 0x0058d334: sb $a0, 0xbfc($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0058d338: lbu $a0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = a0;                             // 0x0058d33c: sb $a0, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0058d340: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0058d344: sb $zero, 0xb($s0)
    a0 = *(uint8_t*)((a1) + 0x54b);                             // 0x0058d348: lbu $a0, 0x54b($a1)
    if (a0 == v1) goto label_0x58d3a0;                          // 0x0058d34c: beq $a0, $v1, 0x58d3a0
    v1 = 0xa0;                                                  // 0x0058d350: addiu $v1, $zero, 0xa0
    if (a0 == v1) goto label_0x58d3a0;                          // 0x0058d354: beq $a0, $v1, 0x58d3a0
    /* nop */                                                   // 0x0058d358: nop 
    v1 = 0x90;                                                  // 0x0058d35c: addiu $v1, $zero, 0x90
    if (a0 == v1) goto label_0x58d3a0;                          // 0x0058d360: beq $a0, $v1, 0x58d3a0
    v1 = 0x24;                                                  // 0x0058d364: addiu $v1, $zero, 0x24
    if (a0 == v1) goto label_0x58d398;                          // 0x0058d368: beq $a0, $v1, 0x58d398
    /* nop */                                                   // 0x0058d36c: nop 
    v1 = 0x23;                                                  // 0x0058d370: addiu $v1, $zero, 0x23
    if (a0 == v1) goto label_0x58d398;                          // 0x0058d374: beq $a0, $v1, 0x58d398
    v1 = 0x22;                                                  // 0x0058d378: addiu $v1, $zero, 0x22
    if (a0 == v1) goto label_0x58d398;                          // 0x0058d37c: beq $a0, $v1, 0x58d398
    /* nop */                                                   // 0x0058d380: nop 
    v1 = 0x21;                                                  // 0x0058d384: addiu $v1, $zero, 0x21
    if (a0 == v1) goto label_0x58d398;                          // 0x0058d388: beq $a0, $v1, 0x58d398
    /* nop */                                                   // 0x0058d38c: nop 
    goto label_0x58d3a8;                                        // 0x0058d390: b 0x58d3a8
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0058d394: lbu $v1, 0xbfc($s0)
label_0x58d398:
    goto label_0x58d3a4;                                        // 0x0058d398: b 0x58d3a4
    v0 = 1;                                                     // 0x0058d39c: addiu $v0, $zero, 1
label_0x58d3a0:
    v0 = -1;                                                    // 0x0058d3a0: addiu $v0, $zero, -1
label_0x58d3a4:
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0058d3a4: lbu $v1, 0xbfc($s0)
label_0x58d3a8:
    a0 = 2;                                                     // 0x0058d3a8: addiu $a0, $zero, 2
    if (v1 != a0) goto label_0x58d3f0;                          // 0x0058d3ac: bne $v1, $a0, 0x58d3f0
    /* nop */                                                   // 0x0058d3b0: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0058d3b4: lwc1 $f1, 0xbec($s0)
    v0 = 0x437a << 16;                                          // 0x0058d3b8: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058d3bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0058d3c0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0058d3c4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x58d3e4;                          // 0x0058d3c8: bc1t 0x58d3e4
    v0 = 1;                                                     // 0x0058d3cc: addiu $v0, $zero, 1
    v1 = 1;                                                     // 0x0058d3d0: addiu $v1, $zero, 1
    v0 = 3;                                                     // 0x0058d3d4: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0058d3d8: sb $v1, 8($s0)
    goto label_0x58d570;                                        // 0x0058d3dc: b 0x58d570
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d3e0: sb $v0, 9($s0)
label_0x58d3e4:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0058d3e4: sb $v0, 8($s0)
    goto label_0x58d570;                                        // 0x0058d3e8: b 0x58d570
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x0058d3ec: sb $a0, 9($s0)
label_0x58d3f0:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0058d3f0: lbu $v1, 0xbbb($s0)
    if (v1 == 0) goto label_0x58d498;                           // 0x0058d3f4: beqz $v1, 0x58d498
    v1 = 1;                                                     // 0x0058d3f8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x58d430;                          // 0x0058d3fc: bne $v0, $v1, 0x58d430
    /* nop */                                                   // 0x0058d400: nop 
    FPU_F12 = *(float*)((s0) + 0xbd4);  // Load float           // 0x0058d404: lwc1 $f12, 0xbd4($s0)
    a0 = s0;                                                    // 0x0058d408: move $a0, $s0
    a2 = 0x3ffc;                                                // 0x0058d40c: addiu $a2, $zero, 0x3ffc
    func_0057b050();  // 57b050                                 // 0x0058d410: jal 0x57b050
    a3 = 0xc;                                                   // 0x0058d414: addiu $a3, $zero, 0xc
    if (v0 == 0) goto label_0x58d430;                           // 0x0058d418: beqz $v0, 0x58d430
    v1 = 2;                                                     // 0x0058d41c: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0058d420: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0058d424: sb $v1, 8($s0)
    goto label_0x58d570;                                        // 0x0058d428: b 0x58d570
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d42c: sb $v0, 9($s0)
label_0x58d430:
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0058d430: lbu $v0, 0xbfc($s0)
    a0 = 1;                                                     // 0x0058d434: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x58d460;                          // 0x0058d438: bne $v0, $a0, 0x58d460
    /* nop */                                                   // 0x0058d43c: nop 
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0058d440: lbu $v1, 0xbfd($s0)
    v0 = 3;                                                     // 0x0058d444: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x58d460;                          // 0x0058d448: bne $v1, $v0, 0x58d460
    /* nop */                                                   // 0x0058d44c: nop 
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0058d450: sb $a0, 8($s0)
    v0 = 6;                                                     // 0x0058d454: addiu $v0, $zero, 6
    goto label_0x58d570;                                        // 0x0058d458: b 0x58d570
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d45c: sb $v0, 9($s0)
label_0x58d460:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0058d460: lwc1 $f1, 0xbec($s0)
    FPU_F0 = *(float*)((s0) + 0xbd4);  // Load float            // 0x0058d464: lwc1 $f0, 0xbd4($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0058d468: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x58d488;                          // 0x0058d46c: bc1t 0x58d488
    v1 = 1;                                                     // 0x0058d470: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x0058d474: addiu $v1, $zero, 1
    v0 = 3;                                                     // 0x0058d478: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0058d47c: sb $v1, 8($s0)
    goto label_0x58d570;                                        // 0x0058d480: b 0x58d570
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d484: sb $v0, 9($s0)
label_0x58d488:
    v0 = 6;                                                     // 0x0058d488: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0058d48c: sb $v1, 8($s0)
    goto label_0x58d570;                                        // 0x0058d490: b 0x58d570
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d494: sb $v0, 9($s0)
label_0x58d498:
    if (v0 != 0) goto label_0x58d4e0;                           // 0x0058d498: bnez $v0, 0x58d4e0
    /* nop */                                                   // 0x0058d49c: nop 
    FPU_F1 = *(float*)((a1) + 0x3c);  // Load float             // 0x0058d4a0: lwc1 $f1, 0x3c($a1)
    FPU_F0 = *(float*)((s0) + 0x184);  // Load float            // 0x0058d4a4: lwc1 $f0, 0x184($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0058d4a8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x58d4e0;                          // 0x0058d4ac: bc1t 0x58d4e0
    /* nop */                                                   // 0x0058d4b0: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0058d4b4: lwc1 $f1, 0xbec($s0)
    v0 = 0x4416 << 16;                                          // 0x0058d4b8: lui $v0, 0x4416
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058d4bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0058d4c0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0058d4c4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x58d4e0;                         // 0x0058d4c8: bc1f 0x58d4e0
    /* nop */                                                   // 0x0058d4cc: nop 
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0058d4d0: sb $a0, 8($s0)
    v0 = 3;                                                     // 0x0058d4d4: addiu $v0, $zero, 3
    goto label_0x58d570;                                        // 0x0058d4d8: b 0x58d570
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d4dc: sb $v0, 9($s0)
label_0x58d4e0:
    FPU_F12 = *(float*)((s0) + 0xbd8);  // Load float           // 0x0058d4e0: lwc1 $f12, 0xbd8($s0)
    a0 = s0;                                                    // 0x0058d4e4: move $a0, $s0
    a2 = 0x3ffc;                                                // 0x0058d4e8: addiu $a2, $zero, 0x3ffc
    func_0057b050();  // 57b050                                 // 0x0058d4ec: jal 0x57b050
    a3 = 0xc;                                                   // 0x0058d4f0: addiu $a3, $zero, 0xc
    if (v0 == 0) goto label_0x58d50c;                           // 0x0058d4f4: beqz $v0, 0x58d50c
    /* nop */                                                   // 0x0058d4f8: nop 
    v0 = 2;                                                     // 0x0058d4fc: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0058d500: sb $v0, 8($s0)
    goto label_0x58d570;                                        // 0x0058d504: b 0x58d570
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0058d508: sb $zero, 9($s0)
label_0x58d50c:
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0058d50c: lbu $v0, 0xbfc($s0)
    a0 = 1;                                                     // 0x0058d510: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x58d53c;                          // 0x0058d514: bne $v0, $a0, 0x58d53c
    /* nop */                                                   // 0x0058d518: nop 
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0058d51c: lbu $v1, 0xbfd($s0)
    v0 = 3;                                                     // 0x0058d520: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x58d53c;                          // 0x0058d524: bne $v1, $v0, 0x58d53c
    /* nop */                                                   // 0x0058d528: nop 
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0058d52c: sb $a0, 8($s0)
    v0 = 5;                                                     // 0x0058d530: addiu $v0, $zero, 5
    goto label_0x58d570;                                        // 0x0058d534: b 0x58d570
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d538: sb $v0, 9($s0)
label_0x58d53c:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0058d53c: lwc1 $f1, 0xbec($s0)
    FPU_F0 = *(float*)((s0) + 0xbd8);  // Load float            // 0x0058d540: lwc1 $f0, 0xbd8($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0058d544: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x58d564;                          // 0x0058d548: bc1t 0x58d564
    v1 = 1;                                                     // 0x0058d54c: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x0058d550: addiu $v1, $zero, 1
    v0 = 3;                                                     // 0x0058d554: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0058d558: sb $v1, 8($s0)
    goto label_0x58d570;                                        // 0x0058d55c: b 0x58d570
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d560: sb $v0, 9($s0)
label_0x58d564:
    v0 = 2;                                                     // 0x0058d564: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0058d568: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d56c: sb $v0, 9($s0)
label_0x58d570:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0058d570: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x0058d574: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x58d5c8;                          // 0x0058d578: bne $v1, $v0, 0x58d5c8
    a0 = s0;                                                    // 0x0058d57c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0058d580: lbu $v1, 9($s0)
    v0 = 2;                                                     // 0x0058d584: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x58d598;                          // 0x0058d588: beq $v1, $v0, 0x58d598
    v0 = 3;                                                     // 0x0058d58c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x58d5c4;                          // 0x0058d590: bne $v1, $v0, 0x58d5c4
    /* nop */                                                   // 0x0058d594: nop 
label_0x58d598:
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0058d598: lh $v0, 0xbf4($s0)
    at = (v0 < 0x2001) ? 1 : 0;                                 // 0x0058d59c: slti $at, $v0, 0x2001
    if (at == 0) goto label_0x58d5b0;                           // 0x0058d5a0: beqz $at, 0x58d5b0
    at = (v0 < -0x2000) ? 1 : 0;                                // 0x0058d5a4: slti $at, $v0, -0x2000
    if (at == 0) goto label_0x58d5c4;                           // 0x0058d5a8: beqz $at, 0x58d5c4
    /* nop */                                                   // 0x0058d5ac: nop 
label_0x58d5b0:
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0058d5b0: sb $v1, 0xb($s0)
    v0 = 1;                                                     // 0x0058d5b4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0058d5b8: sb $v0, 8($s0)
    v0 = 4;                                                     // 0x0058d5bc: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d5c0: sb $v0, 9($s0)
label_0x58d5c4:
    a0 = s0;                                                    // 0x0058d5c4: move $a0, $s0
label_0x58d5c8:
    func_0058d640();  // 58d640                                 // 0x0058d5c8: jal 0x58d640
    /* nop */                                                   // 0x0058d5cc: nop 
    v1 = 1;                                                     // 0x0058d5d0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0058d5d4: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d5d8: ld $ra, 0x10($sp)
label_0x58d5dc:
    s0 = *(vec128_t*)(sp);                                      // 0x0058d5dc: lq $s0, 0($sp)
    return;                                                     // 0x0058d5e0: jr $ra
    sp = sp + 0x20;                                             // 0x0058d5e4: addiu $sp, $sp, 0x20
}
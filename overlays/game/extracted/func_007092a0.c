void func_007092a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007092a0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007092a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007092a8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007092ac: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007092b0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007092b4: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x007092b8: lw $v0, 0x24($a0)
    g_0024b2ec = v0;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x007092bc: sw $v0, -0x5e04($gp)
    v1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x007092c0: lw $v1, -0x5e04($gp)
    if (v1 != 0) goto label_0x7092e0;                           // 0x007092c4: bnez $v1, 0x7092e0
    s1 = a1;                                                    // 0x007092c8: move $s1, $a1
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x007092cc: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x007092d0: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x007092d4: sh $zero, 0($a0)
    goto label_0x70951c;                                        // 0x007092d8: b 0x70951c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x007092dc: sh $zero, 0x40($sp)
label_0x7092e0:
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x007092e0: lbu $v0, 2($v1)
    if (v0 == 0) goto label_0x7092f4;                           // 0x007092e4: beqz $v0, 0x7092f4
    /* nop */                                                   // 0x007092e8: nop 
    goto label_0x709318;                                        // 0x007092ec: b 0x709318
    v0 = 4 << 16;                                               // 0x007092f0: lui $v0, 4
label_0x7092f4:
    func_0057e190();  // 57e190                                 // 0x007092f4: jal 0x57e190
    a1 = *(int8_t*)((v1) + 3);                                  // 0x007092f8: lb $a1, 3($v1)
    if (v0 == 0) goto label_0x709350;                           // 0x007092fc: beqz $v0, 0x709350
    /* nop */                                                   // 0x00709300: nop 
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x00709304: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x00709308: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x0070930c: sh $zero, 0($a0)
    goto label_0x70951c;                                        // 0x00709310: b 0x70951c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x00709314: sh $zero, 0x40($sp)
label_0x709318:
    a1 = v1 + 0x38;                                             // 0x00709318: addiu $a1, $v1, 0x38
    a0 = s2 + 0x38;                                             // 0x0070931c: addiu $a0, $s2, 0x38
    a3 = 0;                                                     // 0x00709320: move $a3, $zero
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x00709324: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x00709328: jal 0x549a00
    t0 = sp + 0x4c;                                             // 0x0070932c: addiu $t0, $sp, 0x4c
    v1 = 1;                                                     // 0x00709330: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x709350;                          // 0x00709334: bne $v0, $v1, 0x709350
    /* nop */                                                   // 0x00709338: nop 
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x0070933c: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x00709340: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x00709344: sh $zero, 0($a0)
    goto label_0x70951c;                                        // 0x00709348: b 0x70951c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x0070934c: sh $zero, 0x40($sp)
label_0x709350:
    v0 = *(uint8_t*)((s2) + 0xc43);                             // 0x00709350: lbu $v0, 0xc43($s2)
    v0 = v0 << 1;                                               // 0x00709354: sll $v0, $v0, 1
    v0 = v0 + s2;                                               // 0x00709358: addu $v0, $v0, $s2
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x0070935c: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x00709360: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x709380;                           // 0x00709364: beqz $at, 0x709380
    /* nop */                                                   // 0x00709368: nop 
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x0070936c: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x00709370: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x00709374: sh $zero, 0($a0)
    goto label_0x70951c;                                        // 0x00709378: b 0x70951c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x0070937c: sh $zero, 0x40($sp)
label_0x709380:
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x00709380: lbu $v1, 8($s2)
    if (v1 == 0) goto label_0x709394;                           // 0x00709384: beqz $v1, 0x709394
    v0 = 3;                                                     // 0x00709388: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x7093a8;                          // 0x0070938c: bne $v1, $v0, 0x7093a8
    a3 = s1 & 0xff;                                             // 0x00709390: andi $a3, $s1, 0xff
label_0x709394:
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x00709394: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x00709398: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x0070939c: sh $zero, 0($a0)
    goto label_0x70951c;                                        // 0x007093a0: b 0x70951c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x007093a4: sh $zero, 0x40($sp)
label_0x7093a8:
    g_0024b2f8 = 0;  // Global at 0x0024b2f8 (gp-0x5df8)        // 0x007093a8: sh $zero, -0x5df8($gp)
    a2 = 0x75 << 16;                                            // 0x007093ac: lui $a2, 0x75
    a0 = 0x72 << 16;                                            // 0x007093b0: lui $a0, 0x72
    a2 = 0x007502c0;  // a2 + 0x2c0                             // 0x007093b4: addiu $a2, $a2, 0x2c0
    a1 = 0 | 0xffff;                                            // 0x007093b8: ori $a1, $zero, 0xffff
    a0 = 0x0071a0a0;  // a0 + -0x5f60                           // 0x007093bc: addiu $a0, $a0, -0x5f60
label_0x7093c0:
    if (a3 != 0) goto label_0x7093f0;                           // 0x007093c0: bnez $a3, 0x7093f0
    /* nop */                                                   // 0x007093c4: nop 
    v0 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007093c8: lh $v0, -0x5df8($gp)
    v0 = v0 << 1;                                               // 0x007093cc: sll $v0, $v0, 1
    v0 = a2 + v0;                                               // 0x007093d0: addu $v0, $a2, $v0
    v1 = *(uint16_t*)(v0);                                      // 0x007093d4: lhu $v1, 0($v0)
    if (v1 == a1) goto label_0x709428;                          // 0x007093d8: beq $v1, $a1, 0x709428
    v0 = v1 << 1;                                               // 0x007093dc: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x007093e0: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x007093e4: sll $v0, $v0, 1
    v0 = a0 + v0;                                               // 0x007093e8: addu $v0, $a0, $v0
    s0 = *(int16_t*)((v0) + 4);                                 // 0x007093ec: lh $s0, 4($v0)
label_0x7093f0:
    v0 = *(uint16_t*)((s2) + 0x1f2);                            // 0x007093f0: lhu $v0, 0x1f2($s2)
    v1 = (int64_t)s0 << 0x30;                                   // 0x007093f4: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007093f8: dsra32 $v1, $v1, 0x10
    if (v1 != v0) goto label_0x709418;                          // 0x007093fc: bne $v1, $v0, 0x709418
    /* nop */                                                   // 0x00709400: nop 
    *(uint16_t*)((sp) + 0x44) = 0;                              // 0x00709404: sh $zero, 0x44($sp)
    a0 = sp + 0x42;                                             // 0x00709408: addiu $a0, $sp, 0x42
    *(uint16_t*)(a0) = 0;                                       // 0x0070940c: sh $zero, 0($a0)
    goto label_0x70951c;                                        // 0x00709410: b 0x70951c
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x00709414: sh $zero, 0x40($sp)
label_0x709418:
    v0 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x00709418: lh $v0, -0x5df8($gp)
    v0 = v0 + 1;                                                // 0x0070941c: addiu $v0, $v0, 1
    goto label_0x7093c0;                                        // 0x00709420: b 0x7093c0
    g_0024b2f8 = v0;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x00709424: sh $v0, -0x5df8($gp)
label_0x709428:
    v0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00709428: lw $v0, -0x5e04($gp)
    a0 = sp + 0x40;                                             // 0x0070942c: addiu $a0, $sp, 0x40
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x00709430: lw $v1, 0x34($s2)
    v0 = *(int32_t*)((v0) + 0x34);                              // 0x00709434: lw $v0, 0x34($v0)
    v1 = *(int32_t*)((v1) + 0x870);                             // 0x00709438: lw $v1, 0x870($v1)
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x0070943c: lw $v0, 0x84c($v0)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00709440: lwc1 $f1, 0x34($v1)
    a1 = v1 + 0x30;                                             // 0x00709444: addiu $a1, $v1, 0x30
    FPU_F0 = *(float*)((v0) + 0x34);  // Load float             // 0x00709448: lwc1 $f0, 0x34($v0)
    a2 = v0 + 0x30;                                             // 0x0070944c: addiu $a2, $v0, 0x30
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x00709450: swc1 $f0, 0x34($v1)
    func_00349f50();  // 349f50                                 // 0x00709454: jal 0x349f50
    *(float*)((v0) + 0x34) = FPU_F1;  // Store float            // 0x00709458: swc1 $f1, 0x34($v0)
    a0 = sp + 0x42;                                             // 0x0070945c: addiu $a0, $sp, 0x42
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x00709460: lh $v1, 0x92($s2)
    v0 = *(int16_t*)(a0);                                       // 0x00709464: lh $v0, 0($a0)
    at = 0 | 0x8000;                                            // 0x00709468: ori $at, $zero, 0x8000
    v0 = v0 - v1;                                               // 0x0070946c: subu $v0, $v0, $v1
    *(uint16_t*)(a0) = v0;                                      // 0x00709470: sh $v0, 0($a0)
    v0 = *(uint16_t*)(a0);                                      // 0x00709474: lhu $v0, 0($a0)
    at = (v0 < at) ? 1 : 0;                                     // 0x00709478: slt $at, $v0, $at
    if (at == 0) goto label_0x7094ac;                           // 0x0070947c: beqz $at, 0x7094ac
    at = 0 | 0xc000;                                            // 0x00709480: ori $at, $zero, 0xc000
    at = (v0 < 0x4001) ? 1 : 0;                                 // 0x00709484: slti $at, $v0, 0x4001
    if (at != 0) goto label_0x70949c;                           // 0x00709488: bnez $at, 0x70949c
    at = (v0 < 0x2801) ? 1 : 0;                                 // 0x0070948c: slti $at, $v0, 0x2801
    *(uint16_t*)(a0) = 0;                                       // 0x00709490: sh $zero, 0($a0)
    goto label_0x7094dc;                                        // 0x00709494: b 0x7094dc
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x00709498: sh $zero, 0x40($sp)
label_0x70949c:
    if (at != 0) goto label_0x7094dc;                           // 0x0070949c: bnez $at, 0x7094dc
    v0 = 0x2800;                                                // 0x007094a0: addiu $v0, $zero, 0x2800
    goto label_0x7094dc;                                        // 0x007094a4: b 0x7094dc
    *(uint16_t*)(a0) = v0;                                      // 0x007094a8: sh $v0, 0($a0)
label_0x7094ac:
    at = (v0 < at) ? 1 : 0;                                     // 0x007094ac: slt $at, $v0, $at
    if (at == 0) goto label_0x7094c4;                           // 0x007094b0: beqz $at, 0x7094c4
    /* nop */                                                   // 0x007094b4: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x007094b8: sh $zero, 0($a0)
    goto label_0x7094dc;                                        // 0x007094bc: b 0x7094dc
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x007094c0: sh $zero, 0x40($sp)
label_0x7094c4:
    at = 0 | 0xd800;                                            // 0x007094c4: ori $at, $zero, 0xd800
    at = (v0 < at) ? 1 : 0;                                     // 0x007094c8: slt $at, $v0, $at
    if (at == 0) goto label_0x7094dc;                           // 0x007094cc: beqz $at, 0x7094dc
    /* nop */                                                   // 0x007094d0: nop 
    v0 = -0x2800;                                               // 0x007094d4: addiu $v0, $zero, -0x2800
    *(uint16_t*)(a0) = v0;                                      // 0x007094d8: sh $v0, 0($a0)
label_0x7094dc:
    v0 = *(uint16_t*)((sp) + 0x40);                             // 0x007094dc: lhu $v0, 0x40($sp)
    at = 0 | 0x8000;                                            // 0x007094e0: ori $at, $zero, 0x8000
    at = (v0 < at) ? 1 : 0;                                     // 0x007094e4: slt $at, $v0, $at
    if (at == 0) goto label_0x709508;                           // 0x007094e8: beqz $at, 0x709508
    at = 0 | 0xec00;                                            // 0x007094ec: ori $at, $zero, 0xec00
    at = (v0 < 0x1801) ? 1 : 0;                                 // 0x007094f0: slti $at, $v0, 0x1801
    if (at != 0) goto label_0x70951c;                           // 0x007094f4: bnez $at, 0x70951c
    /* nop */                                                   // 0x007094f8: nop 
    v0 = 0x1800;                                                // 0x007094fc: addiu $v0, $zero, 0x1800
    goto label_0x70951c;                                        // 0x00709500: b 0x70951c
    *(uint16_t*)((sp) + 0x40) = v0;                             // 0x00709504: sh $v0, 0x40($sp)
label_0x709508:
    at = (v0 < at) ? 1 : 0;                                     // 0x00709508: slt $at, $v0, $at
    if (at == 0) goto label_0x70951c;                           // 0x0070950c: beqz $at, 0x70951c
    /* nop */                                                   // 0x00709510: nop 
    v0 = -0x1400;                                               // 0x00709514: addiu $v0, $zero, -0x1400
    *(uint16_t*)((sp) + 0x40) = v0;                             // 0x00709518: sh $v0, 0x40($sp)
label_0x70951c:
    v1 = *(int16_t*)((s2) + 0xcf2);                             // 0x0070951c: lh $v1, 0xcf2($s2)
    v0 = *(int16_t*)(a0);                                       // 0x00709520: lh $v0, 0($a0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00709524: slt $at, $v1, $v0
    if (at == 0) goto label_0x70954c;                           // 0x00709528: beqz $at, 0x70954c
    v0 = v1 + 0x380;                                            // 0x0070952c: addiu $v0, $v1, 0x380
    *(uint16_t*)((s2) + 0xcf2) = v0;                            // 0x00709530: sh $v0, 0xcf2($s2)
    v1 = *(int16_t*)(a0);                                       // 0x00709534: lh $v1, 0($a0)
    v0 = *(int16_t*)((s2) + 0xcf2);                             // 0x00709538: lh $v0, 0xcf2($s2)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0070953c: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x70954c;                           // 0x00709540: bnez $v0, 0x70954c
    /* nop */                                                   // 0x00709544: nop 
    *(uint16_t*)((s2) + 0xcf2) = v1;                            // 0x00709548: sh $v1, 0xcf2($s2)
label_0x70954c:
    v1 = *(int16_t*)((s2) + 0xcf2);                             // 0x0070954c: lh $v1, 0xcf2($s2)
    v0 = *(int16_t*)(a0);                                       // 0x00709550: lh $v0, 0($a0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00709554: slt $at, $v0, $v1
    if (at == 0) goto label_0x70957c;                           // 0x00709558: beqz $at, 0x70957c
    v0 = v1 + -0x380;                                           // 0x0070955c: addiu $v0, $v1, -0x380
    *(uint16_t*)((s2) + 0xcf2) = v0;                            // 0x00709560: sh $v0, 0xcf2($s2)
    v1 = *(int16_t*)(a0);                                       // 0x00709564: lh $v1, 0($a0)
    v0 = *(int16_t*)((s2) + 0xcf2);                             // 0x00709568: lh $v0, 0xcf2($s2)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0070956c: slt $at, $v1, $v0
    if (at != 0) goto label_0x70957c;                           // 0x00709570: bnez $at, 0x70957c
    /* nop */                                                   // 0x00709574: nop 
    *(uint16_t*)((s2) + 0xcf2) = v1;                            // 0x00709578: sh $v1, 0xcf2($s2)
label_0x70957c:
    v1 = *(int16_t*)((s2) + 0xcf0);                             // 0x0070957c: lh $v1, 0xcf0($s2)
    v0 = *(int16_t*)((sp) + 0x40);                              // 0x00709580: lh $v0, 0x40($sp)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00709584: slt $at, $v1, $v0
    if (at == 0) goto label_0x7095ac;                           // 0x00709588: beqz $at, 0x7095ac
    v0 = v1 + 0x380;                                            // 0x0070958c: addiu $v0, $v1, 0x380
    *(uint16_t*)((s2) + 0xcf0) = v0;                            // 0x00709590: sh $v0, 0xcf0($s2)
    v1 = *(int16_t*)((sp) + 0x40);                              // 0x00709594: lh $v1, 0x40($sp)
    v0 = *(int16_t*)((s2) + 0xcf0);                             // 0x00709598: lh $v0, 0xcf0($s2)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0070959c: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x7095ac;                           // 0x007095a0: bnez $v0, 0x7095ac
    /* nop */                                                   // 0x007095a4: nop 
    *(uint16_t*)((s2) + 0xcf0) = v1;                            // 0x007095a8: sh $v1, 0xcf0($s2)
label_0x7095ac:
    v1 = *(int16_t*)((s2) + 0xcf0);                             // 0x007095ac: lh $v1, 0xcf0($s2)
    v0 = *(int16_t*)((sp) + 0x40);                              // 0x007095b0: lh $v0, 0x40($sp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x007095b4: slt $at, $v0, $v1
    if (at == 0) goto label_0x7095e4;                           // 0x007095b8: beqz $at, 0x7095e4
    a0 = s2;                                                    // 0x007095bc: move $a0, $s2
    v0 = v1 + -0x380;                                           // 0x007095c0: addiu $v0, $v1, -0x380
    *(uint16_t*)((s2) + 0xcf0) = v0;                            // 0x007095c4: sh $v0, 0xcf0($s2)
    v1 = *(int16_t*)((sp) + 0x40);                              // 0x007095c8: lh $v1, 0x40($sp)
    v0 = *(int16_t*)((s2) + 0xcf0);                             // 0x007095cc: lh $v0, 0xcf0($s2)
    at = (v1 < v0) ? 1 : 0;                                     // 0x007095d0: slt $at, $v1, $v0
    if (at != 0) goto label_0x7095e0;                           // 0x007095d4: bnez $at, 0x7095e0
    /* nop */                                                   // 0x007095d8: nop 
    *(uint16_t*)((s2) + 0xcf0) = v1;                            // 0x007095dc: sh $v1, 0xcf0($s2)
label_0x7095e0:
    a0 = s2;                                                    // 0x007095e0: move $a0, $s2
label_0x7095e4:
    a2 = s2 + 0xcf0;                                            // 0x007095e4: addiu $a2, $s2, 0xcf0
    a1 = 0x13;                                                  // 0x007095e8: addiu $a1, $zero, 0x13
    func_0055ef50();  // 55ef50                                 // 0x007095ec: jal 0x55ef50
    *(uint16_t*)((s2) + 0xcf4) = 0;                             // 0x007095f0: sh $zero, 0xcf4($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007095f4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007095f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007095fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00709600: lq $s0, 0($sp)
    return;                                                     // 0x00709604: jr $ra
    sp = sp + 0x50;                                             // 0x00709608: addiu $sp, $sp, 0x50
}
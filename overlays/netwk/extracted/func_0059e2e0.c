void func_0059e2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int32_t*)((a0) + 4);                                 // 0x0059e2e0: lw $t1, 4($a0)
    if (t1 == 0) goto label_0x59e328;                           // 0x0059e2e4: beqz $t1, 0x59e328
    t0 = 0;                                                     // 0x0059e2e8: move $t0, $zero
    v1 = *(uint8_t*)((t1) + 2);                                 // 0x0059e2ec: lbu $v1, 2($t1)
    v0 = (v1 < 0x14) ? 1 : 0;                                   // 0x0059e2f0: slti $v0, $v1, 0x14
    if (v0 != 0) goto label_0x59e308;                           // 0x0059e2f4: bnez $v0, 0x59e308
    v0 = 0x32;                                                  // 0x0059e2f8: addiu $v0, $zero, 0x32
    at = (v1 < 0x1a) ? 1 : 0;                                   // 0x0059e2fc: slti $at, $v1, 0x1a
    if (at != 0) goto label_0x59e310;                           // 0x0059e300: bnez $at, 0x59e310
    /* nop */                                                   // 0x0059e304: nop 
label_0x59e308:
    if (v1 != v0) goto label_0x59e328;                          // 0x0059e308: bne $v1, $v0, 0x59e328
    /* nop */                                                   // 0x0059e30c: nop 
label_0x59e310:
    v1 = *(int16_t*)(t1);                                       // 0x0059e310: lh $v1, 0($t1)
    v0 = *(int16_t*)(a0);                                       // 0x0059e314: lh $v0, 0($a0)
    v1 = v1 + 1;                                                // 0x0059e318: addiu $v1, $v1, 1
    if (v1 != v0) goto label_0x59e328;                          // 0x0059e31c: bne $v1, $v0, 0x59e328
    t0 = t0 + 1;                                                // 0x0059e320: addiu $t0, $t0, 1
    t0 = t0 + 1;                                                // 0x0059e324: addiu $t0, $t0, 1
label_0x59e328:
    v1 = a1 & 0xff;                                             // 0x0059e328: andi $v1, $a1, 0xff
    v0 = 0xc7;                                                  // 0x0059e32c: addiu $v0, $zero, 0xc7
    if (v1 != v0) goto label_0x59e368;                          // 0x0059e330: bne $v1, $v0, 0x59e368
    v0 = 0xc8;                                                  // 0x0059e334: addiu $v0, $zero, 0xc8
    v0 = a2 & 0xff;                                             // 0x0059e338: andi $v0, $a2, 0xff
    if (v0 <= 0) goto label_0x59e354;                           // 0x0059e33c: blez $v0, 0x59e354
    v1 = 0;                                                     // 0x0059e340: move $v1, $zero
    at = (v0 < 0xe) ? 1 : 0;                                    // 0x0059e344: slti $at, $v0, 0xe
    if (at == 0) goto label_0x59e354;                           // 0x0059e348: beqz $at, 0x59e354
    /* nop */                                                   // 0x0059e34c: nop 
    v1 = 1;                                                     // 0x0059e350: addiu $v1, $zero, 1
label_0x59e354:
    if (v1 == 0) goto label_0x59e360;                           // 0x0059e354: beqz $v1, 0x59e360
    v0 = a3 + 0x19;                                             // 0x0059e358: addiu $v0, $a3, 0x19
    v0 = a3 + 0x1e;                                             // 0x0059e35c: addiu $v0, $a3, 0x1e
label_0x59e360:
    goto label_0x59e4cc;                                        // 0x0059e360: b 0x59e4cc
    /* nop */                                                   // 0x0059e364: nop 
label_0x59e368:
    if (v1 != v0) goto label_0x59e3a0;                          // 0x0059e368: bne $v1, $v0, 0x59e3a0
    /* nop */                                                   // 0x0059e36c: nop 
    v0 = a2 & 0xff;                                             // 0x0059e370: andi $v0, $a2, 0xff
    if (v0 != 0) goto label_0x59e384;                           // 0x0059e374: bnez $v0, 0x59e384
    v0 = 2;                                                     // 0x0059e378: addiu $v0, $zero, 2
    goto label_0x59e4cc;                                        // 0x0059e37c: b 0x59e4cc
    v0 = a3;                                                    // 0x0059e380: move $v0, $a3
label_0x59e384:
    if (t0 != v0) goto label_0x59e394;                          // 0x0059e384: bne $t0, $v0, 0x59e394
    /* nop */                                                   // 0x0059e388: nop 
    goto label_0x59e398;                                        // 0x0059e38c: b 0x59e398
    v0 = a3 + 0x14;                                             // 0x0059e390: addiu $v0, $a3, 0x14
label_0x59e394:
    v0 = a3 + 5;                                                // 0x0059e394: addiu $v0, $a3, 5
label_0x59e398:
    goto label_0x59e4cc;                                        // 0x0059e398: b 0x59e4cc
    /* nop */                                                   // 0x0059e39c: nop 
label_0x59e3a0:
    v0 = 0xc1;                                                  // 0x0059e3a0: addiu $v0, $zero, 0xc1
    if (v1 == v0) goto label_0x59e3bc;                          // 0x0059e3a4: beq $v1, $v0, 0x59e3bc
    v0 = 2;                                                     // 0x0059e3a8: addiu $v0, $zero, 2
    v0 = 0xe1;                                                  // 0x0059e3ac: addiu $v0, $zero, 0xe1
    if (v1 != v0) goto label_0x59e3d0;                          // 0x0059e3b0: bne $v1, $v0, 0x59e3d0
    v0 = v1 + -0xc4;                                            // 0x0059e3b4: addiu $v0, $v1, -0xc4
    v0 = 2;                                                     // 0x0059e3b8: addiu $v0, $zero, 2
label_0x59e3bc:
    if (t0 != v0) goto label_0x59e3c8;                          // 0x0059e3bc: bne $t0, $v0, 0x59e3c8
    /* nop */                                                   // 0x0059e3c0: nop 
    a3 = a3 + 5;                                                // 0x0059e3c4: addiu $a3, $a3, 5
label_0x59e3c8:
    goto label_0x59e4cc;                                        // 0x0059e3c8: b 0x59e4cc
    v0 = a3;                                                    // 0x0059e3cc: move $v0, $a3
label_0x59e3d0:
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0059e3d0: sltiu $at, $v0, 2
    if (at != 0) goto label_0x59e3f4;                           // 0x0059e3d4: bnez $at, 0x59e3f4
    /* nop */                                                   // 0x0059e3d8: nop 
    v0 = (v1 < 0xce) ? 1 : 0;                                   // 0x0059e3dc: slti $v0, $v1, 0xce
    if (v0 != 0) goto label_0x59e430;                           // 0x0059e3e0: bnez $v0, 0x59e430
    v0 = 0xc2;                                                  // 0x0059e3e4: addiu $v0, $zero, 0xc2
    at = (v1 < 0xd2) ? 1 : 0;                                   // 0x0059e3e8: slti $at, $v1, 0xd2
    if (at == 0) goto label_0x59e430;                           // 0x0059e3ec: beqz $at, 0x59e430
    /* nop */                                                   // 0x0059e3f0: nop 
label_0x59e3f4:
    v1 = a2 & 0xff;                                             // 0x0059e3f4: andi $v1, $a2, 0xff
    if (v1 <= 0) goto label_0x59e40c;                           // 0x0059e3f8: blez $v1, 0x59e40c
    v0 = (v1 < 0x16) ? 1 : 0;                                   // 0x0059e3fc: slti $v0, $v1, 0x16
    at = (v1 < 0xe) ? 1 : 0;                                    // 0x0059e400: slti $at, $v1, 0xe
    if (at != 0) goto label_0x59e41c;                           // 0x0059e404: bnez $at, 0x59e41c
    /* nop */                                                   // 0x0059e408: nop 
label_0x59e40c:
    if (v0 != 0) goto label_0x59e424;                           // 0x0059e40c: bnez $v0, 0x59e424
    at = (v1 < 0x18) ? 1 : 0;                                   // 0x0059e410: slti $at, $v1, 0x18
    if (at == 0) goto label_0x59e428;                           // 0x0059e414: beqz $at, 0x59e428
    v0 = a3;                                                    // 0x0059e418: move $v0, $a3
label_0x59e41c:
    goto label_0x59e4cc;                                        // 0x0059e41c: b 0x59e4cc
    v0 = a3 + 5;                                                // 0x0059e420: addiu $v0, $a3, 5
label_0x59e424:
    v0 = a3;                                                    // 0x0059e424: move $v0, $a3
label_0x59e428:
    goto label_0x59e4cc;                                        // 0x0059e428: b 0x59e4cc
    /* nop */                                                   // 0x0059e42c: nop 
label_0x59e430:
    if (v1 != v0) goto label_0x59e460;                          // 0x0059e430: bne $v1, $v0, 0x59e460
    /* nop */                                                   // 0x0059e434: nop 
    v0 = a2 & 0xff;                                             // 0x0059e438: andi $v0, $a2, 0xff
    if (v0 != 0) goto label_0x59e44c;                           // 0x0059e43c: bnez $v0, 0x59e44c
    v0 = 2;                                                     // 0x0059e440: addiu $v0, $zero, 2
    goto label_0x59e4cc;                                        // 0x0059e444: b 0x59e4cc
    v0 = a3;                                                    // 0x0059e448: move $v0, $a3
label_0x59e44c:
    if (t0 != v0) goto label_0x59e458;                          // 0x0059e44c: bne $t0, $v0, 0x59e458
    /* nop */                                                   // 0x0059e450: nop 
    a3 = a3 + 3;                                                // 0x0059e454: addiu $a3, $a3, 3
label_0x59e458:
    goto label_0x59e4cc;                                        // 0x0059e458: b 0x59e4cc
    v0 = a3;                                                    // 0x0059e45c: move $v0, $a3
label_0x59e460:
    v0 = (v1 < 0xfc) ? 1 : 0;                                   // 0x0059e460: slti $v0, $v1, 0xfc
    if (v0 != 0) goto label_0x59e494;                           // 0x0059e464: bnez $v0, 0x59e494
    v0 = 0xfa;                                                  // 0x0059e468: addiu $v0, $zero, 0xfa
    at = (v1 < 0xfe) ? 1 : 0;                                   // 0x0059e46c: slti $at, $v1, 0xfe
    if (at == 0) goto label_0x59e490;                           // 0x0059e470: beqz $at, 0x59e490
    v0 = a2 & 0xff;                                             // 0x0059e474: andi $v0, $a2, 0xff
    if (v0 <= 0) goto label_0x59e490;                           // 0x0059e478: blez $v0, 0x59e490
    at = (v0 < 0x18) ? 1 : 0;                                   // 0x0059e47c: slti $at, $v0, 0x18
    if (at == 0) goto label_0x59e490;                           // 0x0059e480: beqz $at, 0x59e490
    v0 = a3 + 0x12;                                             // 0x0059e484: addiu $v0, $a3, 0x12
    goto label_0x59e4cc;                                        // 0x0059e488: b 0x59e4cc
    /* nop */                                                   // 0x0059e48c: nop 
label_0x59e490:
    v0 = 0xfa;                                                  // 0x0059e490: addiu $v0, $zero, 0xfa
label_0x59e494:
    if (v1 == v0) goto label_0x59e4a4;                          // 0x0059e494: beq $v1, $v0, 0x59e4a4
    v0 = 0xfe;                                                  // 0x0059e498: addiu $v0, $zero, 0xfe
    if (v1 != v0) goto label_0x59e4c8;                          // 0x0059e49c: bne $v1, $v0, 0x59e4c8
    /* nop */                                                   // 0x0059e4a0: nop 
label_0x59e4a4:
    v1 = a2 & 0xff;                                             // 0x0059e4a4: andi $v1, $a2, 0xff
    v0 = (v1 < 0x14) ? 1 : 0;                                   // 0x0059e4a8: slti $v0, $v1, 0x14
    if (v0 != 0) goto label_0x59e4cc;                           // 0x0059e4ac: bnez $v0, 0x59e4cc
    v0 = a3;                                                    // 0x0059e4b0: move $v0, $a3
    at = (v1 < 0x19) ? 1 : 0;                                   // 0x0059e4b4: slti $at, $v1, 0x19
    if (at == 0) goto label_0x59e4c8;                           // 0x0059e4b8: beqz $at, 0x59e4c8
    v0 = a3 + 0x12;                                             // 0x0059e4bc: addiu $v0, $a3, 0x12
    goto label_0x59e4cc;                                        // 0x0059e4c0: b 0x59e4cc
    /* nop */                                                   // 0x0059e4c4: nop 
label_0x59e4c8:
    v0 = a3;                                                    // 0x0059e4c8: move $v0, $a3
label_0x59e4cc:
    return;                                                     // 0x0059e4cc: jr $ra
}
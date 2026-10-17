void func_0057e2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x0057e2f0: andi $a2, $a0, 0xff
    v1 = 0x87 << 16;                                            // 0x0057e2f4: lui $v1, 0x87
    a0 = a2 << 6;                                               // 0x0057e2f8: sll $a0, $a2, 6
    v1 = 0x0086b260;  // v1 + -0x4da0                           // 0x0057e2fc: addiu $v1, $v1, -0x4da0
    a0 = a0 + a2;                                               // 0x0057e300: addu $a0, $a0, $a2
    t0 = 0x2c;                                                  // 0x0057e304: addiu $t0, $zero, 0x2c
    a3 = a0 << 2;                                               // 0x0057e308: sll $a3, $a0, 2
    a2 = 0;                                                     // 0x0057e30c: move $a2, $zero
    a0 = 0x87 << 16;                                            // 0x0057e310: lui $a0, 0x87
    v1 = v1 + a3;                                               // 0x0057e314: addu $v1, $v1, $a3
    a0 = 0x0086b160;  // a0 + -0x4ea0                           // 0x0057e318: addiu $a0, $a0, -0x4ea0
    *(uint32_t*)(v1) = 0;                                       // 0x0057e31c: sw $zero, 0($v1)
    goto label_0x57e344;                                        // 0x0057e320: b 0x57e344
    a0 = a0 + a3;                                               // 0x0057e324: addu $a0, $a0, $a3
label_0x57e328:
    t1 = *(uint8_t*)(a3);                                       // 0x0057e328: lbu $t1, 0($a3)
    if (t1 == t0) goto label_0x57e354;                          // 0x0057e32c: beq $t1, $t0, 0x57e354
    a3 = a1 + a2;                                               // 0x0057e330: addu $a3, $a1, $a2
    if (t1 == 0) goto label_0x57e458;                           // 0x0057e334: beqz $t1, 0x57e458
    a3 = a0 + a2;                                               // 0x0057e338: addu $a3, $a0, $a2
    *(uint8_t*)(a3) = t1;                                       // 0x0057e33c: sb $t1, 0($a3)
    a2 = a2 + 1;                                                // 0x0057e340: addiu $a2, $a2, 1
label_0x57e344:
    a3 = (a2 < 0xc) ? 1 : 0;                                    // 0x0057e344: slti $a3, $a2, 0xc
    if (a3 != 0) goto label_0x57e328;                           // 0x0057e348: bnez $a3, 0x57e328
    a3 = a1 + a2;                                               // 0x0057e34c: addu $a3, $a1, $a2
    a3 = a1 + a2;                                               // 0x0057e350: addu $a3, $a1, $a2
label_0x57e354:
    t0 = 0x2c;                                                  // 0x0057e354: addiu $t0, $zero, 0x2c
    a3 = *(uint8_t*)(a3);                                       // 0x0057e358: lbu $a3, 0($a3)
    if (a3 == t0) goto label_0x57e390;                          // 0x0057e35c: beq $a3, $t0, 0x57e390
    /* nop */                                                   // 0x0057e360: nop 
    goto label_0x57e388;                                        // 0x0057e364: b 0x57e388
    a3 = (a2 < 0x100) ? 1 : 0;                                  // 0x0057e368: slti $a3, $a2, 0x100
label_0x57e36c:
    a3 = *(uint8_t*)(a3);                                       // 0x0057e36c: lbu $a3, 0($a3)
    if (a3 == t0) goto label_0x57e390;                          // 0x0057e370: beq $a3, $t0, 0x57e390
    /* nop */                                                   // 0x0057e374: nop 
    if (a3 == 0) goto label_0x57e458;                           // 0x0057e378: beqz $a3, 0x57e458
    /* nop */                                                   // 0x0057e37c: nop 
    a2 = a2 + 1;                                                // 0x0057e380: addiu $a2, $a2, 1
    a3 = (a2 < 0x100) ? 1 : 0;                                  // 0x0057e384: slti $a3, $a2, 0x100
label_0x57e388:
    if (a3 != 0) goto label_0x57e36c;                           // 0x0057e388: bnez $a3, 0x57e36c
    a3 = a1 + a2;                                               // 0x0057e38c: addu $a3, $a1, $a2
label_0x57e390:
    t2 = 0x5e << 16;                                            // 0x0057e390: lui $t2, 0x5e
    a2 = a2 + 1;                                                // 0x0057e394: addiu $a2, $a2, 1
    t5 = 0;                                                     // 0x0057e398: move $t5, $zero
    t2 = 0x005e2960;  // t2 + 0x2960                            // 0x0057e39c: addiu $t2, $t2, 0x2960
    goto label_0x57e3f4;                                        // 0x0057e3a0: b 0x57e3f4
    t0 = 0x2c;                                                  // 0x0057e3a4: addiu $t0, $zero, 0x2c
label_0x57e3a8:
    t3 = *(uint8_t*)(t4);                                       // 0x0057e3a8: lbu $t3, 0($t4)
    a3 = t2 + t3;                                               // 0x0057e3ac: addu $a3, $t2, $t3
    a3 = *(uint8_t*)(a3);                                       // 0x0057e3b0: lbu $a3, 0($a3)
    a3 = a3 & 1;                                                // 0x0057e3b4: andi $a3, $a3, 1
    if (a3 == 0) goto label_0x57e3d8;                           // 0x0057e3b8: beqz $a3, 0x57e3d8
    t1 = a0 + t5;                                               // 0x0057e3bc: addu $t1, $a0, $t5
    a2 = a2 + 2;                                                // 0x0057e3c0: addiu $a2, $a2, 2
    *(uint8_t*)((t1) + 0xd) = t3;                               // 0x0057e3c4: sb $t3, 0xd($t1)
    t5 = t5 + 2;                                                // 0x0057e3c8: addiu $t5, $t5, 2
    a3 = *(uint8_t*)((t4) + 1);                                 // 0x0057e3cc: lbu $a3, 1($t4)
    goto label_0x57e3f4;                                        // 0x0057e3d0: b 0x57e3f4
    *(uint8_t*)((t1) + 0xe) = a3;                               // 0x0057e3d4: sb $a3, 0xe($t1)
label_0x57e3d8:
    if (t3 == 0) goto label_0x57e458;                           // 0x0057e3d8: beqz $t3, 0x57e458
    /* nop */                                                   // 0x0057e3dc: nop 
    if (t3 == t0) goto label_0x57e408;                          // 0x0057e3e0: beq $t3, $t0, 0x57e408
    a3 = a0 + t5;                                               // 0x0057e3e4: addu $a3, $a0, $t5
    a2 = a2 + 1;                                                // 0x0057e3e8: addiu $a2, $a2, 1
    *(uint8_t*)((a3) + 0xd) = t3;                               // 0x0057e3ec: sb $t3, 0xd($a3)
    t5 = t5 + 1;                                                // 0x0057e3f0: addiu $t5, $t5, 1
label_0x57e3f4:
    at = (a2 < 0x100) ? 1 : 0;                                  // 0x0057e3f4: slti $at, $a2, 0x100
    if (at == 0) goto label_0x57e408;                           // 0x0057e3f8: beqz $at, 0x57e408
    a3 = (t5 < 0xf4) ? 1 : 0;                                   // 0x0057e3fc: slti $a3, $t5, 0xf4
    if (a3 != 0) goto label_0x57e3a8;                           // 0x0057e400: bnez $a3, 0x57e3a8
    t4 = a1 + a2;                                               // 0x0057e404: addu $t4, $a1, $a2
label_0x57e408:
    a2 = a2 + 1;                                                // 0x0057e408: addiu $a2, $a2, 1
    a0 = 0x30;                                                  // 0x0057e40c: addiu $a0, $zero, 0x30
    a1 = a1 + a2;                                               // 0x0057e410: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x0057e414: lbu $a1, 0($a1)
    if (a1 != a0) goto label_0x57e42c;                          // 0x0057e418: bne $a1, $a0, 0x57e42c
    a0 = 0x31;                                                  // 0x0057e41c: addiu $a0, $zero, 0x31
    a0 = 3;                                                     // 0x0057e420: addiu $a0, $zero, 3
    goto label_0x57e458;                                        // 0x0057e424: b 0x57e458
    *(uint32_t*)(v1) = a0;                                      // 0x0057e428: sw $a0, 0($v1)
label_0x57e42c:
    if (a1 != a0) goto label_0x57e440;                          // 0x0057e42c: bne $a1, $a0, 0x57e440
    /* nop */                                                   // 0x0057e430: nop 
    a0 = 1;                                                     // 0x0057e434: addiu $a0, $zero, 1
    goto label_0x57e458;                                        // 0x0057e438: b 0x57e458
    *(uint32_t*)(v1) = a0;                                      // 0x0057e43c: sw $a0, 0($v1)
label_0x57e440:
    a0 = 0x32;                                                  // 0x0057e440: addiu $a0, $zero, 0x32
    if (a1 != a0) goto label_0x57e454;                          // 0x0057e444: bne $a1, $a0, 0x57e454
    a0 = 2;                                                     // 0x0057e448: addiu $a0, $zero, 2
    goto label_0x57e458;                                        // 0x0057e44c: b 0x57e458
    *(uint32_t*)(v1) = a0;                                      // 0x0057e450: sw $a0, 0($v1)
label_0x57e454:
    *(uint32_t*)(v1) = 0;                                       // 0x0057e454: sw $zero, 0($v1)
label_0x57e458:
    return;                                                     // 0x0057e458: jr $ra
}
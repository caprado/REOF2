void func_005aa480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005aa480: addiu $sp, $sp, -0x40
    at = 0x63 << 16;                                            // 0x005aa484: lui $at, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005aa488: sd $ra, 0x20($sp)
    v1 = 6;                                                     // 0x005aa48c: addiu $v1, $zero, 6
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aa490: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aa494: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = a0;                             // 0x005aa498: sd $a0, 0x30($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aa49c: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5aa638;                          // 0x005aa4a0: beq $a0, $v1, 0x5aa638
    a1 = *(int8_t*)((sp) + 0x31);                               // 0x005aa4a4: lb $a1, 0x31($sp)
    at = 0x63 << 16;                                            // 0x005aa4a8: lui $at, 0x63
    v1 = 9;                                                     // 0x005aa4ac: addiu $v1, $zero, 9
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005aa4b0: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5aa638;                          // 0x005aa4b4: bne $a0, $v1, 0x5aa638
    /* nop */                                                   // 0x005aa4b8: nop 
    a0 = *(int8_t*)((sp) + 0x30);                               // 0x005aa4bc: lb $a0, 0x30($sp)
    v1 = 2;                                                     // 0x005aa4c0: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5aa518;                          // 0x005aa4c4: bne $a0, $v1, 0x5aa518
    /* nop */                                                   // 0x005aa4c8: nop 
    a0 = (int64_t)a1 << 0x38;                                   // 0x005aa4cc: dsll32 $a0, $a1, 0x18
    v1 = 0xb;                                                   // 0x005aa4d0: addiu $v1, $zero, 0xb
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005aa4d4: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x5aa508;                          // 0x005aa4d8: beq $a0, $v1, 0x5aa508
    v1 = 0xa;                                                   // 0x005aa4dc: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5aa4f0;                          // 0x005aa4e0: beq $a0, $v1, 0x5aa4f0
    /* nop */                                                   // 0x005aa4e4: nop 
    goto label_0x5aa63c;                                        // 0x005aa4e8: b 0x5aa63c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aa4ec: ld $ra, 0x20($sp)
label_0x5aa4f0:
    func_0055d0a0();  // 55d0a0                                 // 0x005aa4f0: jal 0x55d0a0
    a0 = sp + 0x3c;                                             // 0x005aa4f4: addiu $a0, $sp, 0x3c
    func_00551cc0();  // 551cc0                                 // 0x005aa4f8: jal 0x551cc0
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x005aa4fc: lw $a0, 0x3c($sp)
    goto label_0x5aa638;                                        // 0x005aa500: b 0x5aa638
    /* nop */                                                   // 0x005aa504: nop 
label_0x5aa508:
    func_00551d80();  // 551d80                                 // 0x005aa508: jal 0x551d80
    /* nop */                                                   // 0x005aa50c: nop 
    goto label_0x5aa638;                                        // 0x005aa510: b 0x5aa638
    /* nop */                                                   // 0x005aa514: nop 
label_0x5aa518:
    if (a0 != 0) goto label_0x5aa60c;                           // 0x005aa518: bnez $a0, 0x5aa60c
    at = 0x63 << 16;                                            // 0x005aa51c: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005aa520: lui $a0, 0x63
    func_0055a2c0();  // 55a2c0                                 // 0x005aa524: jal 0x55a2c0
    a0 = 0x0062d882;  // a0 + -0x277e                           // 0x005aa528: addiu $a0, $a0, -0x277e
    goto label_0x5aa5bc;                                        // 0x005aa52c: b 0x5aa5bc
    s0 = 0;                                                     // 0x005aa530: move $s0, $zero
label_0x5aa534:
    v1 = 0x63 << 16;                                            // 0x005aa534: lui $v1, 0x63
    a1 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x005aa538: mult $a1, $s0, $v0
    v1 = 0x00628da0;  // v1 + -0x7260                           // 0x005aa53c: addiu $v1, $v1, -0x7260
    v0 = s0 + 1;                                                // 0x005aa540: addiu $v0, $s0, 1
    s1 = v1 + a1;                                               // 0x005aa544: addu $s1, $v1, $a1
    a0 = v0 & 0xffff;                                           // 0x005aa548: andi $a0, $v0, 0xffff
    *(uint16_t*)(s1) = v0;                                      // 0x005aa54c: sh $v0, 0($s1)
    func_0055a4f0();  // 55a4f0                                 // 0x005aa550: jal 0x55a4f0
    a1 = s1 + 0xe;                                              // 0x005aa554: addiu $a1, $s1, 0xe
    v0 = s0 + 1;                                                // 0x005aa558: addiu $v0, $s0, 1
    a1 = s1 + 2;                                                // 0x005aa55c: addiu $a1, $s1, 2
    func_0055a390();  // 55a390                                 // 0x005aa560: jal 0x55a390
    a0 = v0 & 0xffff;                                           // 0x005aa564: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005aa568: addiu $v0, $s0, 1
    a1 = s1 + 0x18;                                             // 0x005aa56c: addiu $a1, $s1, 0x18
    func_0055a630();  // 55a630                                 // 0x005aa570: jal 0x55a630
    a0 = v0 & 0xffff;                                           // 0x005aa574: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005aa578: addiu $v0, $s0, 1
    a1 = s1 + 4;                                                // 0x005aa57c: addiu $a1, $s1, 4
    a0 = v0 & 0xffff;                                           // 0x005aa580: andi $a0, $v0, 0xffff
    a2 = s1 + 6;                                                // 0x005aa584: addiu $a2, $s1, 6
    a3 = s1 + 8;                                                // 0x005aa588: addiu $a3, $s1, 8
    t0 = s1 + 0xa;                                              // 0x005aa58c: addiu $t0, $s1, 0xa
    func_0055a8b0();  // 55a8b0                                 // 0x005aa590: jal 0x55a8b0
    t1 = s1 + 0xc;                                              // 0x005aa594: addiu $t1, $s1, 0xc
    v0 = s0 + 1;                                                // 0x005aa598: addiu $v0, $s0, 1
    a1 = s1 + 0xf;                                              // 0x005aa59c: addiu $a1, $s1, 0xf
    func_0055b510();  // 55b510                                 // 0x005aa5a0: jal 0x55b510
    a0 = v0 & 0xffff;                                           // 0x005aa5a4: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005aa5a8: addiu $v0, $s0, 1
    a1 = s1 + 0x14;                                             // 0x005aa5ac: addiu $a1, $s1, 0x14
    func_0055adb0();  // 55adb0                                 // 0x005aa5b0: jal 0x55adb0
    a0 = v0 & 0xffff;                                           // 0x005aa5b4: andi $a0, $v0, 0xffff
    s0 = s0 + 1;                                                // 0x005aa5b8: addiu $s0, $s0, 1
label_0x5aa5bc:
    at = 0x63 << 16;                                            // 0x005aa5bc: lui $at, 0x63
    v0 = g_0062d882;  // Global at 0x0062d882                   // 0x005aa5c0: lhu $v0, -0x277e($at)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005aa5c4: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5aa534;                           // 0x005aa5c8: bnez $v0, 0x5aa534
    v0 = 0x15c;                                                 // 0x005aa5cc: addiu $v0, $zero, 0x15c
    at = 0x63 << 16;                                            // 0x005aa5d0: lui $at, 0x63
    a0 = 0x4c;                                                  // 0x005aa5d4: addiu $a0, $zero, 0x4c
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa5d8: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005aa5dc: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005aa5e0: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005aa5e4: lui $at, 0x63
    v0 = g_0062ddfe;  // Global at 0x0062ddfe                   // 0x005aa5e8: lb $v0, -0x2202($at)
    v0 = v0 + 1;                                                // 0x005aa5ec: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x005aa5f0: lui $at, 0x63
    func_00550570();  // 550570                                 // 0x005aa5f4: jal 0x550570
    g_0062ddfe = v0;  // Global at 0x0062ddfe                   // 0x005aa5f8: sb $v0, -0x2202($at)
    func_00551de0();  // 551de0                                 // 0x005aa5fc: jal 0x551de0
    /* nop */                                                   // 0x005aa600: nop 
    goto label_0x5aa638;                                        // 0x005aa604: b 0x5aa638
    /* nop */                                                   // 0x005aa608: nop 
label_0x5aa60c:
    a0 = 0x63 << 16;                                            // 0x005aa60c: lui $a0, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa610: sb $zero, -0x1de5($at)
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005aa614: addiu $a0, $a0, -0x1c2c
    at = 0x63 << 16;                                            // 0x005aa618: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005aa61c: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005aa620: lui $at, 0x63
    v0 = g_0062ddfe;  // Global at 0x0062ddfe                   // 0x005aa624: lb $v0, -0x2202($at)
    v0 = v0 + 1;                                                // 0x005aa628: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x005aa62c: lui $at, 0x63
    func_005581a0();  // 5581a0                                 // 0x005aa630: jal 0x5581a0
    g_0062ddfe = v0;  // Global at 0x0062ddfe                   // 0x005aa634: sb $v0, -0x2202($at)
label_0x5aa638:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aa638: ld $ra, 0x20($sp)
label_0x5aa63c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aa63c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aa640: lq $s0, 0($sp)
    return;                                                     // 0x005aa644: jr $ra
    sp = sp + 0x40;                                             // 0x005aa648: addiu $sp, $sp, 0x40
}
void func_00599220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00599220: addiu $sp, $sp, -0x60
    a3 = 2;                                                     // 0x00599224: addiu $a3, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00599228: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059922c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00599230: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00599234: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00599238: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x34);                              // 0x0059923c: lw $s1, 0x34($a0)
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x00599240: lbu $a0, 2($s1)
    if (a0 == a3) goto label_0x599e20;                          // 0x00599244: beq $a0, $a3, 0x599e20
    s0 = 0;                                                     // 0x00599248: move $s0, $zero
    v1 = 1;                                                     // 0x0059924c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x599cd0;                          // 0x00599250: beq $a0, $v1, 0x599cd0
    /* nop */                                                   // 0x00599254: nop 
    if (a0 == 0) goto label_0x599268;                           // 0x00599258: beqz $a0, 0x599268
    /* nop */                                                   // 0x0059925c: nop 
    goto label_0x59a104;                                        // 0x00599260: b 0x59a104
    a0 = s1 + 0xabc;                                            // 0x00599264: addiu $a0, $s1, 0xabc
label_0x599268:
    a0 = *(int32_t*)((s2) + 0x58);                              // 0x00599268: lw $a0, 0x58($s2)
    if (a0 != a3) goto label_0x5992a4;                          // 0x0059926c: bne $a0, $a3, 0x5992a4
    /* nop */                                                   // 0x00599270: nop 
    a0 = *(int32_t*)((s2) + 0x40);                              // 0x00599274: lw $a0, 0x40($s2)
    a1 = 0x48 << 16;                                            // 0x00599278: lui $a1, 0x48
    a1 = 0x00479721;  // a1 + -0x68df                           // 0x0059927c: addiu $a1, $a1, -0x68df
    a2 = a0 << 1;                                               // 0x00599280: sll $a2, $a0, 1
    a2 = a2 + a0;                                               // 0x00599284: addu $a2, $a2, $a0
    a2 = a2 << 5;                                               // 0x00599288: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x0059928c: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x00599290: lbu $a1, 0($a1)
    if (a1 != v1) goto label_0x599300;                          // 0x00599294: bne $a1, $v1, 0x599300
    /* nop */                                                   // 0x00599298: nop 
    goto label_0x59a124;                                        // 0x0059929c: b 0x59a124
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005992a0: ld $ra, 0x30($sp)
label_0x5992a4:
    a0 = *(int32_t*)((s2) + 0x40);                              // 0x005992a4: lw $a0, 0x40($s2)
    a1 = 0x48 << 16;                                            // 0x005992a8: lui $a1, 0x48
    a1 = 0x00479721;  // a1 + -0x68df                           // 0x005992ac: addiu $a1, $a1, -0x68df
    a2 = a0 << 1;                                               // 0x005992b0: sll $a2, $a0, 1
    a2 = a2 + a0;                                               // 0x005992b4: addu $a2, $a2, $a0
    a2 = a2 << 5;                                               // 0x005992b8: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x005992bc: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x005992c0: lbu $a1, 0($a1)
    if (a1 != 0) goto label_0x59a120;                           // 0x005992c4: bnez $a1, 0x59a120
    /* nop */                                                   // 0x005992c8: nop 
    at = 0x31 << 16;                                            // 0x005992cc: lui $at, 0x31
    a1 = 0x49 << 16;                                            // 0x005992d0: lui $a1, 0x49
    a3 = g_003137bc;  // Global at 0x003137bc                   // 0x005992d4: lhu $a3, 0x37bc($at)
    a1 = 0x00490214;  // a1 + 0x214                             // 0x005992d8: addiu $a1, $a1, 0x214
    v1 = v1 << a0;                                              // 0x005992dc: sllv $v1, $v1, $a0
    a2 = a3 << 1;                                               // 0x005992e0: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005992e4: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x005992e8: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x005992ec: addu $a1, $a1, $a2
    a1 = *(uint16_t*)(a1);                                      // 0x005992f0: lhu $a1, 0($a1)
    v1 = a1 & v1;                                               // 0x005992f4: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x59a120;                           // 0x005992f8: bnez $v1, 0x59a120
    /* nop */                                                   // 0x005992fc: nop 
label_0x599300:
    *(uint8_t*)((s1) + 0xad0) = a0;                             // 0x00599300: sb $a0, 0xad0($s1)
    v1 = 5;                                                     // 0x00599304: addiu $v1, $zero, 5
    t1 = *(uint8_t*)((s2) + 0x3e);                              // 0x00599308: lbu $t1, 0x3e($s2)
    if (t1 != v1) goto label_0x599470;                          // 0x0059930c: bne $t1, $v1, 0x599470
    /* nop */                                                   // 0x00599310: nop 
    at = 0x49 << 16;                                            // 0x00599314: lui $at, 0x49
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00599318: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0059931c: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x59a120;                          // 0x00599320: bne $a0, $v1, 0x59a120
    /* nop */                                                   // 0x00599324: nop 
    v1 = *(int32_t*)((s2) + 0x58);                              // 0x00599328: lw $v1, 0x58($s2)
    if (v1 != 0) goto label_0x59a120;                           // 0x0059932c: bnez $v1, 0x59a120
    /* nop */                                                   // 0x00599330: nop 
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x00599334: lw $a1, 0x40($s2)
    v1 = 0x48 << 16;                                            // 0x00599338: lui $v1, 0x48
    v1 = 0x00479721;  // v1 + -0x68df                           // 0x0059933c: addiu $v1, $v1, -0x68df
    a0 = a1 << 1;                                               // 0x00599340: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00599344: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00599348: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0059934c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00599350: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x59a120;                           // 0x00599354: bnez $v1, 0x59a120
    /* nop */                                                   // 0x00599358: nop 
    at = 0x31 << 16;                                            // 0x0059935c: lui $at, 0x31
    a2 = 1;                                                     // 0x00599360: addiu $a2, $zero, 1
    a3 = g_003137bc;  // Global at 0x003137bc                   // 0x00599364: lhu $a3, 0x37bc($at)
    v1 = a2 << a1;                                              // 0x00599368: sllv $v1, $a2, $a1
    a0 = 0x49 << 16;                                            // 0x0059936c: lui $a0, 0x49
    a0 = 0x00490216;  // a0 + 0x216                             // 0x00599370: addiu $a0, $a0, 0x216
    a1 = a3 << 1;                                               // 0x00599374: sll $a1, $a3, 1
    a1 = a1 + a3;                                               // 0x00599378: addu $a1, $a1, $a3
    a1 = a1 << 2;                                               // 0x0059937c: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00599380: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x00599384: lhu $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x00599388: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x59a120;                           // 0x0059938c: bnez $v1, 0x59a120
    /* nop */                                                   // 0x00599390: nop 
    *(uint8_t*)((s1) + 0xab8) = a2;                             // 0x00599394: sb $a2, 0xab8($s1)
    v0 = 0x25 << 16;                                            // 0x00599398: lui $v0, 0x25
    a0 = *(int32_t*)((s2) + 0x40);                              // 0x0059939c: lw $a0, 0x40($s2)
    v1 = 0x49 << 16;                                            // 0x005993a0: lui $v1, 0x49
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x005993a4: addiu $v0, $v0, -0x6828
    at = 0x31 << 16;                                            // 0x005993a8: lui $at, 0x31
    v1 = 0x0049021a;  // v1 + 0x21a                             // 0x005993ac: addiu $v1, $v1, 0x21a
    *(uint8_t*)((s1) + 0xad0) = a0;                             // 0x005993b0: sb $a0, 0xad0($s1)
    a0 = *(int32_t*)((s2) + 0x50);                              // 0x005993b4: lw $a0, 0x50($s2)
    *(uint8_t*)((s1) + 0xad1) = a0;                             // 0x005993b8: sb $a0, 0xad1($s1)
    a0 = *(int32_t*)((s2) + 0x48);                              // 0x005993bc: lw $a0, 0x48($s2)
    v0 = v0 + a0;                                               // 0x005993c0: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005993c4: lbu $v0, 0($v0)
    v0 = v0 + 0x18;                                             // 0x005993c8: addiu $v0, $v0, 0x18
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x005993cc: sb $v0, 0xab9($s1)
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x005993d0: lw $a1, 0x40($s2)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005993d4: lhu $a0, 0x37bc($at)
    v0 = a2 << a1;                                              // 0x005993d8: sllv $v0, $a2, $a1
    a2 = a0 << 1;                                               // 0x005993dc: sll $a2, $a0, 1
    a2 = a2 + a0;                                               // 0x005993e0: addu $a2, $a2, $a0
    a2 = a2 << 2;                                               // 0x005993e4: sll $a2, $a2, 2
    v1 = v1 + a2;                                               // 0x005993e8: addu $v1, $v1, $a2
    v1 = *(uint16_t*)(v1);                                      // 0x005993ec: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x005993f0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x599404;                           // 0x005993f4: bnez $v0, 0x599404
    /* nop */                                                   // 0x005993f8: nop 
    func_005436e0();  // 5436e0                                 // 0x005993fc: jal 0x5436e0
    a2 = 3;                                                     // 0x00599400: addiu $a2, $zero, 3
label_0x599404:
    at = 0x49 << 16;                                            // 0x00599404: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00599408: lui $v0, 0x48
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0059940c: lbu $v1, 0x12bd($at)
    v0 = 0x0047bd25;  // v0 + -0x42db                           // 0x00599410: addiu $v0, $v0, -0x42db
    a1 = 1;                                                     // 0x00599414: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x00599418: move $a0, $s1
    v0 = v0 + v1;                                               // 0x0059941c: addu $v0, $v0, $v1
    func_001afb80();  // 1afb80                                 // 0x00599420: jal 0x1afb80
    *(uint8_t*)(v0) = a1;                                       // 0x00599424: sb $a1, 0($v0)
    if (v0 == 0) goto label_0x599bd8;                           // 0x00599428: beqz $v0, 0x599bd8
    /* nop */                                                   // 0x0059942c: nop 
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x00599430: lw $v1, 0x40($s2)
    at = 0x31 << 16;                                            // 0x00599434: lui $at, 0x31
    a1 = 1;                                                     // 0x00599438: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x0059943c: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00599440: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x00599444: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x00599448: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x0059944c: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x00599450: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00599454: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00599458: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0059945c: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00599460: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00599464: or $v0, $v0, $a1
    goto label_0x599bd8;                                        // 0x00599468: b 0x599bd8
    *(uint16_t*)(v1) = v0;                                      // 0x0059946c: sh $v0, 0($v1)
label_0x599470:
    at = 0x31 << 16;                                            // 0x00599470: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x00599474: lui $a0, 0x49
    t0 = g_003137bc;  // Global at 0x003137bc                   // 0x00599478: lhu $t0, 0x37bc($at)
    a0 = 0x00490210;  // a0 + 0x210                             // 0x0059947c: addiu $a0, $a0, 0x210
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x00599480: lw $v1, 0x40($s2)
    a2 = 1;                                                     // 0x00599484: addiu $a2, $zero, 1
    a1 = t0 << 1;                                               // 0x00599488: sll $a1, $t0, 1
    a1 = a1 + t0;                                               // 0x0059948c: addu $a1, $a1, $t0
    a3 = a2 << v1;                                              // 0x00599490: sllv $a3, $a2, $v1
    a1 = a1 << 2;                                               // 0x00599494: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00599498: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x0059949c: lhu $a0, 0($a0)
    a0 = a0 & a3;                                               // 0x005994a0: and $a0, $a0, $a3
    if (a0 == 0) goto label_0x5998f0;                           // 0x005994a4: beqz $a0, 0x5998f0
    /* nop */                                                   // 0x005994a8: nop 
    v0 = *(int32_t*)((s2) + 0x58);                              // 0x005994ac: lw $v0, 0x58($s2)
    if (v0 == 0) goto label_0x5994c4;                           // 0x005994b0: beqz $v0, 0x5994c4
    v0 = 6;                                                     // 0x005994b4: addiu $v0, $zero, 6
    goto label_0x5998e4;                                        // 0x005994b8: b 0x5998e4
    *(uint8_t*)((s1) + 0xab9) = 0;                              // 0x005994bc: sb $zero, 0xab9($s1)
    v0 = 6;                                                     // 0x005994c0: addiu $v0, $zero, 6
label_0x5994c4:
    if (t1 == v0) goto label_0x59967c;                          // 0x005994c4: beq $t1, $v0, 0x59967c
    /* nop */                                                   // 0x005994c8: nop 
    v0 = 2;                                                     // 0x005994cc: addiu $v0, $zero, 2
    if (t1 == v0) goto label_0x5994e0;                          // 0x005994d0: beq $t1, $v0, 0x5994e0
    /* nop */                                                   // 0x005994d4: nop 
    goto label_0x599788;                                        // 0x005994d8: b 0x599788
    a0 = s1;                                                    // 0x005994dc: move $a0, $s1
label_0x5994e0:
    a0 = *(uint8_t*)((s1) + 0xc92);                             // 0x005994e0: lbu $a0, 0xc92($s1)
    v0 = 0x39 << 16;                                            // 0x005994e4: lui $v0, 0x39
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x005994e8: addiu $v0, $v0, 0x7b46
    v1 = a0 << 4;                                               // 0x005994ec: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005994f0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005994f4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005994f8: addu $v0, $v0, $v1
    v1 = *(uint16_t*)(v0);                                      // 0x005994fc: lhu $v1, 0($v0)
    v0 = (v1 < 0x19e) ? 1 : 0;                                  // 0x00599500: slti $v0, $v1, 0x19e
    if (v0 != 0) goto label_0x5995a4;                           // 0x00599504: bnez $v0, 0x5995a4
    /* nop */                                                   // 0x00599508: nop 
    at = (v1 < 0x1a2) ? 1 : 0;                                  // 0x0059950c: slti $at, $v1, 0x1a2
    if (at == 0) goto label_0x5995a4;                           // 0x00599510: beqz $at, 0x5995a4
    /* nop */                                                   // 0x00599514: nop 
    a1 = *(int32_t*)((s2) + 0x48);                              // 0x00599518: lw $a1, 0x48($s2)
    v1 = 0x25 << 16;                                            // 0x0059951c: lui $v1, 0x25
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x00599520: addiu $v1, $v1, -0x6828
    v0 = 0xc8;                                                  // 0x00599524: addiu $v0, $zero, 0xc8
    a0 = s1;                                                    // 0x00599528: move $a0, $s1
    v1 = v1 + a1;                                               // 0x0059952c: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x00599530: lbu $v1, 0($v1)
    v1 = v1 + 0x21;                                             // 0x00599534: addiu $v1, $v1, 0x21
    *(uint8_t*)((s1) + 0xab9) = v1;                             // 0x00599538: sb $v1, 0xab9($s1)
    *(uint8_t*)((s1) + 0xab8) = a2;                             // 0x0059953c: sb $a2, 0xab8($s1)
    *(uint16_t*)((s2) + 0x64) = v0;                             // 0x00599540: sh $v0, 0x64($s2)
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x00599544: lw $v0, 0x50($s2)
    func_001afb80();  // 1afb80                                 // 0x00599548: jal 0x1afb80
    *(uint8_t*)((s1) + 0xad1) = v0;                             // 0x0059954c: sb $v0, 0xad1($s1)
    if (v0 == 0) goto label_0x599594;                           // 0x00599550: beqz $v0, 0x599594
    /* nop */                                                   // 0x00599554: nop 
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x00599558: lw $v1, 0x40($s2)
    at = 0x31 << 16;                                            // 0x0059955c: lui $at, 0x31
    a1 = 1;                                                     // 0x00599560: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x00599564: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00599568: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x0059956c: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x00599570: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x00599574: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x00599578: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0059957c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00599580: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00599584: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00599588: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x0059958c: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x00599590: sh $v0, 0($v1)
label_0x599594:
    func_005c8a10();  // 5c8a10                                 // 0x00599594: jal 0x5c8a10
    /* nop */                                                   // 0x00599598: nop 
    goto label_0x5998e8;                                        // 0x0059959c: b 0x5998e8
    *(uint8_t*)((s1) + 0xaba) = 0;                              // 0x005995a0: sb $zero, 0xaba($s1)
label_0x5995a4:
    v0 = *(int32_t*)((s2) + 0x6c);                              // 0x005995a4: lw $v0, 0x6c($s2)
    if (v0 != v1) goto label_0x599670;                          // 0x005995a8: bne $v0, $v1, 0x599670
    /* nop */                                                   // 0x005995ac: nop 
    func_001afb80();  // 1afb80                                 // 0x005995b0: jal 0x1afb80
    a0 = s1;                                                    // 0x005995b4: move $a0, $s1
    if (v0 == 0) goto label_0x599614;                           // 0x005995b8: beqz $v0, 0x599614
    /* nop */                                                   // 0x005995bc: nop 
    func_00597380();  // 597380                                 // 0x005995c0: jal 0x597380
    a0 = 1;                                                     // 0x005995c4: addiu $a0, $zero, 1
    a0 = 2;                                                     // 0x005995c8: addiu $a0, $zero, 2
    a1 = 0x28;                                                  // 0x005995cc: addiu $a1, $zero, 0x28
    func_005430a0();  // 5430a0                                 // 0x005995d0: jal 0x5430a0
    a2 = 0x3c;                                                  // 0x005995d4: addiu $a2, $zero, 0x3c
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x005995d8: lw $v1, 0x40($s2)
    at = 0x31 << 16;                                            // 0x005995dc: lui $at, 0x31
    a1 = 1;                                                     // 0x005995e0: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x005995e4: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005995e8: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x005995ec: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x005995f0: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x005995f4: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x005995f8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005995fc: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00599600: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00599604: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00599608: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x0059960c: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x00599610: sh $v0, 0($v1)
label_0x599614:
    a0 = *(int32_t*)((s2) + 0x48);                              // 0x00599614: lw $a0, 0x48($s2)
    v1 = 0x25 << 16;                                            // 0x00599618: lui $v1, 0x25
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x0059961c: addiu $v1, $v1, -0x6828
    v0 = 1;                                                     // 0x00599620: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x00599624: lui $at, 0x31
    v1 = v1 + a0;                                               // 0x00599628: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0059962c: lbu $v1, 0($v1)
    v1 = v1 + 3;                                                // 0x00599630: addiu $v1, $v1, 3
    *(uint8_t*)((s1) + 0xab9) = v1;                             // 0x00599634: sb $v1, 0xab9($s1)
    *(uint8_t*)((s1) + 0xab8) = v0;                             // 0x00599638: sb $v0, 0xab8($s1)
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x0059963c: lw $v0, 0x50($s2)
    *(uint8_t*)((s1) + 0xad1) = v0;                             // 0x00599640: sb $v0, 0xad1($s1)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00599644: lhu $a0, 0x37bc($at)
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x00599648: lw $a1, 0x40($s2)
    func_00543730();  // 543730                                 // 0x0059964c: jal 0x543730
    a2 = 0;                                                     // 0x00599650: move $a2, $zero
    a1 = *(uint16_t*)((s2) + 0x6c);                             // 0x00599654: lhu $a1, 0x6c($s2)
    func_00588da0();  // 588da0                                 // 0x00599658: jal 0x588da0
    a0 = s1;                                                    // 0x0059965c: move $a0, $s1
    func_005c8a10();  // 5c8a10                                 // 0x00599660: jal 0x5c8a10
    /* nop */                                                   // 0x00599664: nop 
    goto label_0x5998e4;                                        // 0x00599668: b 0x5998e4
    /* nop */                                                   // 0x0059966c: nop 
label_0x599670:
    *(uint8_t*)((s1) + 0xab9) = 0;                              // 0x00599670: sb $zero, 0xab9($s1)
    goto label_0x5998e4;                                        // 0x00599674: b 0x5998e4
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x00599678: sb $zero, 0xab8($s1)
label_0x59967c:
    v0 = *(int16_t*)((s2) + 0x64);                              // 0x0059967c: lh $v0, 0x64($s2)
    if (v0 == 0) goto label_0x5998e4;                           // 0x00599680: beqz $v0, 0x5998e4
    /* nop */                                                   // 0x00599684: nop 
    v0 = 0x49 << 16;                                            // 0x00599688: lui $v0, 0x49
    v0 = 0x0049021a;  // v0 + 0x21a                             // 0x0059968c: addiu $v0, $v0, 0x21a
    v0 = v0 + a1;                                               // 0x00599690: addu $v0, $v0, $a1
    v0 = *(uint16_t*)(v0);                                      // 0x00599694: lhu $v0, 0($v0)
    v0 = v0 & a3;                                               // 0x00599698: and $v0, $v0, $a3
    if (v0 != 0) goto label_0x5996c4;                           // 0x0059969c: bnez $v0, 0x5996c4
    /* nop */                                                   // 0x005996a0: nop 
    a1 = *(uint8_t*)((s1) + 0xc92);                             // 0x005996a4: lbu $a1, 0xc92($s1)
    func_00544020();  // 544020                                 // 0x005996a8: jal 0x544020
    a0 = *(int16_t*)((s2) + 0x66);                              // 0x005996ac: lh $a0, 0x66($s2)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005996b0: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s2) + 0x64);                              // 0x005996b4: lh $v0, 0x64($s2)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005996b8: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x005996bc: subu $v0, $v0, $v1
    *(uint16_t*)((s2) + 0x64) = v0;                             // 0x005996c0: sh $v0, 0x64($s2)
label_0x5996c4:
    v0 = *(int16_t*)((s2) + 0x64);                              // 0x005996c4: lh $v0, 0x64($s2)
    if (v0 > 0) goto label_0x599734;                            // 0x005996c8: bgtz $v0, 0x599734
    /* nop */                                                   // 0x005996cc: nop 
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x005996d0: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x005996d4: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x005996d8: addiu $v0, $v0, -0x6828
    a0 = s1;                                                    // 0x005996dc: move $a0, $s1
    v0 = v0 + v1;                                               // 0x005996e0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005996e4: lbu $v0, 0($v0)
    v0 = v0 + 0x25;                                             // 0x005996e8: addiu $v0, $v0, 0x25
    func_001afb80();  // 1afb80                                 // 0x005996ec: jal 0x1afb80
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x005996f0: sb $v0, 0xab9($s1)
    if (v0 == 0) goto label_0x59970c;                           // 0x005996f4: beqz $v0, 0x59970c
    /* nop */                                                   // 0x005996f8: nop 
    a0 = 2;                                                     // 0x005996fc: addiu $a0, $zero, 2
    a1 = 0x1e;                                                  // 0x00599700: addiu $a1, $zero, 0x1e
    func_005430a0();  // 5430a0                                 // 0x00599704: jal 0x5430a0
    a2 = 0x28;                                                  // 0x00599708: addiu $a2, $zero, 0x28
label_0x59970c:
    at = 0x31 << 16;                                            // 0x0059970c: lui $at, 0x31
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x00599710: lw $a1, 0x40($s2)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00599714: lhu $a0, 0x37bc($at)
    func_00543730();  // 543730                                 // 0x00599718: jal 0x543730
    a2 = 0;                                                     // 0x0059971c: move $a2, $zero
    v0 = 1;                                                     // 0x00599720: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xab8) = v0;                             // 0x00599724: sb $v0, 0xab8($s1)
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x00599728: lw $v0, 0x50($s2)
    goto label_0x5998e4;                                        // 0x0059972c: b 0x5998e4
    *(uint8_t*)((s1) + 0xad1) = v0;                             // 0x00599730: sb $v0, 0xad1($s1)
label_0x599734:
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x00599734: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x00599738: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x0059973c: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x00599740: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00599744: lbu $v0, 0($v0)
    v0 = v0 + 0x23;                                             // 0x00599748: addiu $v0, $v0, 0x23
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0059974c: sb $v0, 0xab9($s1)
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x00599750: sb $zero, 0xab8($s1)
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x00599754: lw $v0, 0x50($s2)
    *(uint8_t*)((s1) + 0xad1) = v0;                             // 0x00599758: sb $v0, 0xad1($s1)
    a0 = *(uint8_t*)((s2) + 0x44);                              // 0x0059975c: lbu $a0, 0x44($s2)
    func_00543fd0();  // 543fd0                                 // 0x00599760: jal 0x543fd0
    a1 = 5;                                                     // 0x00599764: addiu $a1, $zero, 5
    a1 = v0;                                                    // 0x00599768: move $a1, $v0
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0059976c: lw $v0, 0x34($s1)
    v0 = *(int32_t*)((v0) + 0x85c);                             // 0x00599770: lw $v0, 0x85c($v0)
    func_001b8250();  // 1b8250                                 // 0x00599774: jal 0x1b8250
    a0 = v0 + 0x30;                                             // 0x00599778: addiu $a0, $v0, 0x30
    goto label_0x5998e4;                                        // 0x0059977c: b 0x5998e4
    /* nop */                                                   // 0x00599780: nop 
    a0 = s1;                                                    // 0x00599784: move $a0, $s1
label_0x599788:
    func_001afb80();  // 1afb80                                 // 0x00599788: jal 0x1afb80
    /* nop */                                                   // 0x0059978c: nop 
    if (v0 == 0) goto label_0x5997dc;                           // 0x00599790: beqz $v0, 0x5997dc
    /* nop */                                                   // 0x00599794: nop 
    func_00597380();  // 597380                                 // 0x00599798: jal 0x597380
    a0 = 1;                                                     // 0x0059979c: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x005997a0: lw $v1, 0x40($s2)
    at = 0x31 << 16;                                            // 0x005997a4: lui $at, 0x31
    a1 = 1;                                                     // 0x005997a8: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x005997ac: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005997b0: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x005997b4: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x005997b8: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x005997bc: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x005997c0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005997c4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005997c8: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x005997cc: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x005997d0: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x005997d4: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x005997d8: sh $v0, 0($v1)
label_0x5997dc:
    v1 = *(int32_t*)((s2) + 0x6c);                              // 0x005997dc: lw $v1, 0x6c($s2)
    v0 = -2;                                                    // 0x005997e0: addiu $v0, $zero, -2
    if (v1 != v0) goto label_0x599844;                          // 0x005997e4: bne $v1, $v0, 0x599844
    /* nop */                                                   // 0x005997e8: nop 
    func_001afb80();  // 1afb80                                 // 0x005997ec: jal 0x1afb80
    a0 = s1;                                                    // 0x005997f0: move $a0, $s1
    if (v0 == 0) goto label_0x59980c;                           // 0x005997f4: beqz $v0, 0x59980c
    /* nop */                                                   // 0x005997f8: nop 
    a0 = 2;                                                     // 0x005997fc: addiu $a0, $zero, 2
    a1 = 0x28;                                                  // 0x00599800: addiu $a1, $zero, 0x28
    func_005430a0();  // 5430a0                                 // 0x00599804: jal 0x5430a0
    a2 = 0x3c;                                                  // 0x00599808: addiu $a2, $zero, 0x3c
label_0x59980c:
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x0059980c: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x00599810: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00599814: addiu $v0, $v0, -0x6828
    at = 0x31 << 16;                                            // 0x00599818: lui $at, 0x31
    v0 = v0 + v1;                                               // 0x0059981c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00599820: lbu $v0, 0($v0)
    v0 = v0 + 9;                                                // 0x00599824: addiu $v0, $v0, 9
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599828: sb $v0, 0xab9($s1)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0059982c: lhu $a0, 0x37bc($at)
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x00599830: lw $a1, 0x40($s2)
    func_00543730();  // 543730                                 // 0x00599834: jal 0x543730
    a2 = 0;                                                     // 0x00599838: move $a2, $zero
    goto label_0x5998d8;                                        // 0x0059983c: b 0x5998d8
    v0 = 1;                                                     // 0x00599840: addiu $v0, $zero, 1
label_0x599844:
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x00599844: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x00599848: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x0059984c: addiu $v0, $v0, -0x6828
    a0 = s1;                                                    // 0x00599850: move $a0, $s1
    v0 = v0 + v1;                                               // 0x00599854: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00599858: lbu $v0, 0($v0)
    v0 = v0 + 5;                                                // 0x0059985c: addiu $v0, $v0, 5
    func_001afb80();  // 1afb80                                 // 0x00599860: jal 0x1afb80
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599864: sb $v0, 0xab9($s1)
    if (v0 == 0) goto label_0x5998d4;                           // 0x00599868: beqz $v0, 0x5998d4
    /* nop */                                                   // 0x0059986c: nop 
    a0 = *(uint16_t*)((s2) + 0x68);                             // 0x00599870: lhu $a0, 0x68($s2)
    v0 = 0 | 0xffff;                                            // 0x00599874: ori $v0, $zero, 0xffff
    if (a0 == v0) goto label_0x599890;                          // 0x00599878: beq $a0, $v0, 0x599890
    /* nop */                                                   // 0x0059987c: nop 
    a1 = 0x14;                                                  // 0x00599880: addiu $a1, $zero, 0x14
    a2 = 0x28;                                                  // 0x00599884: addiu $a2, $zero, 0x28
    func_00543100();  // 543100                                 // 0x00599888: jal 0x543100
    a3 = 3;                                                     // 0x0059988c: addiu $a3, $zero, 3
label_0x599890:
    func_00597380();  // 597380                                 // 0x00599890: jal 0x597380
    a0 = 1;                                                     // 0x00599894: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x00599898: lw $v1, 0x40($s2)
    at = 0x31 << 16;                                            // 0x0059989c: lui $at, 0x31
    a1 = 1;                                                     // 0x005998a0: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x005998a4: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005998a8: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x005998ac: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x005998b0: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x005998b4: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x005998b8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005998bc: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005998c0: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x005998c4: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x005998c8: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x005998cc: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x005998d0: sh $v0, 0($v1)
label_0x5998d4:
    v0 = 1;                                                     // 0x005998d4: addiu $v0, $zero, 1
label_0x5998d8:
    *(uint8_t*)((s1) + 0xab8) = v0;                             // 0x005998d8: sb $v0, 0xab8($s1)
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x005998dc: lw $v0, 0x50($s2)
    *(uint8_t*)((s1) + 0xad1) = v0;                             // 0x005998e0: sb $v0, 0xad1($s1)
label_0x5998e4:
    *(uint8_t*)((s1) + 0xaba) = 0;                              // 0x005998e4: sb $zero, 0xaba($s1)
label_0x5998e8:
    goto label_0x599bdc;                                        // 0x005998e8: b 0x599bdc
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x005998ec: lw $v1, 0x44($s2)
label_0x5998f0:
    a3 = 2;                                                     // 0x005998f0: addiu $a3, $zero, 2
    if (t1 == a3) goto label_0x59a120;                          // 0x005998f4: beq $t1, $a3, 0x59a120
    /* nop */                                                   // 0x005998f8: nop 
    a0 = 6;                                                     // 0x005998fc: addiu $a0, $zero, 6
    if (t1 != a0) goto label_0x599910;                          // 0x00599900: bne $t1, $a0, 0x599910
    /* nop */                                                   // 0x00599904: nop 
    goto label_0x59a120;                                        // 0x00599908: b 0x59a120
    /* nop */                                                   // 0x0059990c: nop 
label_0x599910:
    a1 = *(int32_t*)((s2) + 0x58);                              // 0x00599910: lw $a1, 0x58($s2)
    a0 = 3;                                                     // 0x00599914: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x599b48;                          // 0x00599918: beq $a1, $a0, 0x599b48
    a0 = s1;                                                    // 0x0059991c: move $a0, $s1
    if (a1 == a3) goto label_0x599ac8;                          // 0x00599920: beq $a1, $a3, 0x599ac8
    a0 = v1 << 1;                                               // 0x00599924: sll $a0, $v1, 1
    if (a1 == a2) goto label_0x599a58;                          // 0x00599928: beq $a1, $a2, 0x599a58
    a0 = s1;                                                    // 0x0059992c: move $a0, $s1
    if (a1 == 0) goto label_0x599944;                           // 0x00599930: beqz $a1, 0x599944
    a0 = s1;                                                    // 0x00599934: move $a0, $s1
    goto label_0x599bb4;                                        // 0x00599938: b 0x599bb4
    /* nop */                                                   // 0x0059993c: nop 
    a0 = s1;                                                    // 0x00599940: move $a0, $s1
label_0x599944:
    func_001afb80();  // 1afb80                                 // 0x00599944: jal 0x1afb80
    /* nop */                                                   // 0x00599948: nop 
    if (v0 == 0) goto label_0x599998;                           // 0x0059994c: beqz $v0, 0x599998
    /* nop */                                                   // 0x00599950: nop 
    func_00597380();  // 597380                                 // 0x00599954: jal 0x597380
    a0 = 1;                                                     // 0x00599958: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x0059995c: lw $v1, 0x40($s2)
    at = 0x31 << 16;                                            // 0x00599960: lui $at, 0x31
    a1 = 1;                                                     // 0x00599964: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x00599968: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0059996c: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x00599970: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x00599974: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x00599978: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x0059997c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00599980: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00599984: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00599988: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x0059998c: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00599990: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x00599994: sh $v0, 0($v1)
label_0x599998:
    at = 0x31 << 16;                                            // 0x00599998: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x0059999c: lui $a0, 0x49
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x005999a0: lhu $a2, 0x37bc($at)
    v1 = 1;                                                     // 0x005999a4: addiu $v1, $zero, 1
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x005999a8: lw $v0, 0x40($s2)
    a0 = 0x00490216;  // a0 + 0x216                             // 0x005999ac: addiu $a0, $a0, 0x216
    a1 = a2 << 1;                                               // 0x005999b0: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005999b4: addu $a1, $a1, $a2
    v0 = v1 << v0;                                              // 0x005999b8: sllv $v0, $v1, $v0
    v1 = a1 << 2;                                               // 0x005999bc: sll $v1, $a1, 2
    v1 = a0 + v1;                                               // 0x005999c0: addu $v1, $a0, $v1
    v1 = *(uint16_t*)(v1);                                      // 0x005999c4: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x005999c8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x599a18;                           // 0x005999cc: beqz $v0, 0x599a18
    /* nop */                                                   // 0x005999d0: nop 
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x005999d4: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x005999d8: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x005999dc: addiu $v0, $v0, -0x6828
    a0 = s1;                                                    // 0x005999e0: move $a0, $s1
    v0 = v0 + v1;                                               // 0x005999e4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005999e8: lbu $v0, 0($v0)
    v0 = v0 + 0x27;                                             // 0x005999ec: addiu $v0, $v0, 0x27
    func_001afb80();  // 1afb80                                 // 0x005999f0: jal 0x1afb80
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x005999f4: sb $v0, 0xab9($s1)
    if (v0 == 0) goto label_0x599a4c;                           // 0x005999f8: beqz $v0, 0x599a4c
    s0 = 1;                                                     // 0x005999fc: addiu $s0, $zero, 1
    a0 = 1;                                                     // 0x00599a00: addiu $a0, $zero, 1
    a1 = 0x28;                                                  // 0x00599a04: addiu $a1, $zero, 0x28
    func_005430a0();  // 5430a0                                 // 0x00599a08: jal 0x5430a0
    a2 = 0x3c;                                                  // 0x00599a0c: addiu $a2, $zero, 0x3c
    goto label_0x599a48;                                        // 0x00599a10: b 0x599a48
    /* nop */                                                   // 0x00599a14: nop 
label_0x599a18:
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x00599a18: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x00599a1c: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00599a20: addiu $v0, $v0, -0x6828
    at = 0x31 << 16;                                            // 0x00599a24: lui $at, 0x31
    v0 = v0 + v1;                                               // 0x00599a28: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00599a2c: lbu $v0, 0($v0)
    v0 = v0 + 1;                                                // 0x00599a30: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599a34: sb $v0, 0xab9($s1)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00599a38: lhu $a0, 0x37bc($at)
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x00599a3c: lw $a1, 0x40($s2)
    func_00543730();  // 543730                                 // 0x00599a40: jal 0x543730
    a2 = 3;                                                     // 0x00599a44: addiu $a2, $zero, 3
label_0x599a48:
    s0 = 1;                                                     // 0x00599a48: addiu $s0, $zero, 1
label_0x599a4c:
    goto label_0x599bc0;                                        // 0x00599a4c: b 0x599bc0
    v0 = 1;                                                     // 0x00599a50: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00599a54: move $a0, $s1
label_0x599a58:
    func_001afb80();  // 1afb80                                 // 0x00599a58: jal 0x1afb80
    /* nop */                                                   // 0x00599a5c: nop 
    if (v0 == 0) goto label_0x599ab0;                           // 0x00599a60: beqz $v0, 0x599ab0
    v1 = 0x430c << 16;                                          // 0x00599a64: lui $v1, 0x430c
    func_00597380();  // 597380                                 // 0x00599a68: jal 0x597380
    a0 = 1;                                                     // 0x00599a6c: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x00599a70: lw $v1, 0x40($s2)
    at = 0x31 << 16;                                            // 0x00599a74: lui $at, 0x31
    a1 = 1;                                                     // 0x00599a78: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x00599a7c: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00599a80: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x00599a84: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x00599a88: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x00599a8c: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x00599a90: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00599a94: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00599a98: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00599a9c: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00599aa0: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00599aa4: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x00599aa8: sh $v0, 0($v1)
    v1 = 0x430c << 16;                                          // 0x00599aac: lui $v1, 0x430c
label_0x599ab0:
    v0 = 0x1a;                                                  // 0x00599ab0: addiu $v0, $zero, 0x1a
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x00599ab4: sw $v1, 0xacc($s1)
    s0 = 1;                                                     // 0x00599ab8: addiu $s0, $zero, 1
    goto label_0x599bbc;                                        // 0x00599abc: b 0x599bbc
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599ac0: sb $v0, 0xab9($s1)
    a0 = v1 << 1;                                               // 0x00599ac4: sll $a0, $v1, 1
label_0x599ac8:
    v0 = 0x48 << 16;                                            // 0x00599ac8: lui $v0, 0x48
    a0 = a0 + v1;                                               // 0x00599acc: addu $a0, $a0, $v1
    v0 = 0x00479721;  // v0 + -0x68df                           // 0x00599ad0: addiu $v0, $v0, -0x68df
    a0 = a0 << 5;                                               // 0x00599ad4: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x00599ad8: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x00599adc: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x599b18;                           // 0x00599ae0: bnez $v0, 0x599b18
    a0 = t0 & 0xff;                                             // 0x00599ae4: andi $a0, $t0, 0xff
    a0 = t0 & 0xff;                                             // 0x00599ae8: andi $a0, $t0, 0xff
    func_00660310();  // 660310                                 // 0x00599aec: jal 0x660310
    a1 = v1 & 0xff;                                             // 0x00599af0: andi $a1, $v1, 0xff
    at = 0x31 << 16;                                            // 0x00599af4: lui $at, 0x31
    a1 = *(uint8_t*)((s2) + 0x40);                              // 0x00599af8: lbu $a1, 0x40($s2)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00599afc: lbu $a0, 0x37bc($at)
    func_00543f10();  // 543f10                                 // 0x00599b00: jal 0x543f10
    a2 = 1;                                                     // 0x00599b04: addiu $a2, $zero, 1
    v0 = 0x1d;                                                  // 0x00599b08: addiu $v0, $zero, 0x1d
    goto label_0x599bbc;                                        // 0x00599b0c: b 0x599bbc
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599b10: sb $v0, 0xab9($s1)
    a0 = t0 & 0xff;                                             // 0x00599b14: andi $a0, $t0, 0xff
label_0x599b18:
    a1 = v1 & 0xff;                                             // 0x00599b18: andi $a1, $v1, 0xff
    func_00660310();  // 660310                                 // 0x00599b1c: jal 0x660310
    a2 = 0;                                                     // 0x00599b20: move $a2, $zero
    at = 0x31 << 16;                                            // 0x00599b24: lui $at, 0x31
    a1 = *(uint8_t*)((s2) + 0x40);                              // 0x00599b28: lbu $a1, 0x40($s2)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00599b2c: lbu $a0, 0x37bc($at)
    func_00543f10();  // 543f10                                 // 0x00599b30: jal 0x543f10
    a2 = 0;                                                     // 0x00599b34: move $a2, $zero
    v0 = 0x1e;                                                  // 0x00599b38: addiu $v0, $zero, 0x1e
    goto label_0x599bbc;                                        // 0x00599b3c: b 0x599bbc
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599b40: sb $v0, 0xab9($s1)
    a0 = s1;                                                    // 0x00599b44: move $a0, $s1
label_0x599b48:
    func_001afb80();  // 1afb80                                 // 0x00599b48: jal 0x1afb80
    /* nop */                                                   // 0x00599b4c: nop 
    if (v0 == 0) goto label_0x599ba0;                           // 0x00599b50: beqz $v0, 0x599ba0
    v1 = 0x430c << 16;                                          // 0x00599b54: lui $v1, 0x430c
    func_00597380();  // 597380                                 // 0x00599b58: jal 0x597380
    a0 = 1;                                                     // 0x00599b5c: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x00599b60: lw $v1, 0x40($s2)
    at = 0x31 << 16;                                            // 0x00599b64: lui $at, 0x31
    a1 = 1;                                                     // 0x00599b68: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x00599b6c: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00599b70: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x00599b74: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x00599b78: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x00599b7c: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x00599b80: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00599b84: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00599b88: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00599b8c: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00599b90: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00599b94: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x00599b98: sh $v0, 0($v1)
    v1 = 0x430c << 16;                                          // 0x00599b9c: lui $v1, 0x430c
label_0x599ba0:
    v0 = 0x29;                                                  // 0x00599ba0: addiu $v0, $zero, 0x29
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x00599ba4: sw $v1, 0xacc($s1)
    s0 = 1;                                                     // 0x00599ba8: addiu $s0, $zero, 1
    goto label_0x599bbc;                                        // 0x00599bac: b 0x599bbc
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599bb0: sb $v0, 0xab9($s1)
label_0x599bb4:
    goto label_0x59a120;                                        // 0x00599bb4: b 0x59a120
    /* nop */                                                   // 0x00599bb8: nop 
label_0x599bbc:
    v0 = 1;                                                     // 0x00599bbc: addiu $v0, $zero, 1
label_0x599bc0:
    *(uint8_t*)((s1) + 0xab8) = v0;                             // 0x00599bc0: sb $v0, 0xab8($s1)
    *(uint8_t*)((s1) + 0xaba) = 0;                              // 0x00599bc4: sb $zero, 0xaba($s1)
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x00599bc8: lw $v0, 0x40($s2)
    *(uint8_t*)((s1) + 0xad0) = v0;                             // 0x00599bcc: sb $v0, 0xad0($s1)
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x00599bd0: lw $v0, 0x50($s2)
    *(uint8_t*)((s1) + 0xad1) = v0;                             // 0x00599bd4: sb $v0, 0xad1($s1)
label_0x599bd8:
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x00599bd8: lw $v1, 0x44($s2)
label_0x599bdc:
    v0 = 0x47 << 16;                                            // 0x00599bdc: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00599be0: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x50;                                             // 0x00599be4: addiu $a0, $sp, 0x50
    v1 = v1 << 6;                                               // 0x00599be8: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x00599bec: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x00599bf0: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x00599bf4: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00599bf8: lbu $v1, 0xab9($s1)
    v0 = 0x1a;                                                  // 0x00599bfc: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x599c14;                          // 0x00599c00: beq $v1, $v0, 0x599c14
    /* nop */                                                   // 0x00599c04: nop 
    v0 = 0x29;                                                  // 0x00599c08: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x599c58;                          // 0x00599c0c: bne $v1, $v0, 0x599c58
    /* nop */                                                   // 0x00599c10: nop 
label_0x599c14:
    a3 = *(int32_t*)((s2) + 0x48);                              // 0x00599c14: lw $a3, 0x48($s2)
    v0 = 0x47 << 16;                                            // 0x00599c18: lui $v0, 0x47
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x00599c1c: lw $v1, 0x44($s2)
    a1 = 0x72 << 16;                                            // 0x00599c20: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00599c24: addiu $v0, $v0, 0x47e0
    a1 = 0x00719520;  // a1 + -0x6ae0                           // 0x00599c28: addiu $a1, $a1, -0x6ae0
    a0 = sp + 0x40;                                             // 0x00599c2c: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x00599c30: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00599c34: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00599c38: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x00599c3c: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00599c40: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00599c44: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00599c48: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x00599c4c: addiu $a2, $v0, 0xb20
    goto label_0x599c94;                                        // 0x00599c50: b 0x599c94
    /* nop */                                                   // 0x00599c54: nop 
label_0x599c58:
    a3 = *(int32_t*)((s2) + 0x48);                              // 0x00599c58: lw $a3, 0x48($s2)
    v0 = 0x47 << 16;                                            // 0x00599c5c: lui $v0, 0x47
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x00599c60: lw $v1, 0x44($s2)
    a1 = 0x72 << 16;                                            // 0x00599c64: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00599c68: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x00599c6c: addiu $a1, $a1, -0x6b10
    a0 = sp + 0x40;                                             // 0x00599c70: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x00599c74: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00599c78: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00599c7c: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x00599c80: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00599c84: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00599c88: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00599c8c: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x00599c90: addiu $a2, $v0, 0xb20
label_0x599c94:
    if (s0 == 0) goto label_0x59a100;                           // 0x00599c94: beqz $s0, 0x59a100
    /* nop */                                                   // 0x00599c98: nop 
    v1 = *(int8_t*)((s2) + 0x72);                               // 0x00599c9c: lb $v1, 0x72($s2)
    v0 = 1;                                                     // 0x00599ca0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x59a100;                          // 0x00599ca4: bne $v1, $v0, 0x59a100
    /* nop */                                                   // 0x00599ca8: nop 
    v0 = -1;                                                    // 0x00599cac: addiu $v0, $zero, -1
    *(uint8_t*)((s2) + 0x72) = v0;                              // 0x00599cb0: sb $v0, 0x72($s2)
    v1 = *(uint16_t*)((s2) + 0x6a);                             // 0x00599cb4: lhu $v1, 0x6a($s2)
    v0 = v1 & 0xf000;                                           // 0x00599cb8: andi $v0, $v1, 0xf000
    a1 = v1 & 0x1ff;                                            // 0x00599cbc: andi $a1, $v1, 0x1ff
    func_0059a140();  // 59a140                                 // 0x00599cc0: jal 0x59a140
    a0 = v0 >> 0xc;                                             // 0x00599cc4: sra $a0, $v0, 0xc
    goto label_0x59a100;                                        // 0x00599cc8: b 0x59a100
    /* nop */                                                   // 0x00599ccc: nop 
label_0x599cd0:
    *(uint8_t*)((s1) + 0xaba) = 0;                              // 0x00599cd0: sb $zero, 0xaba($s1)
    a0 = 0x49 << 16;                                            // 0x00599cd4: lui $a0, 0x49
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x00599cd8: lw $v0, 0x40($s2)
    at = 0x31 << 16;                                            // 0x00599cdc: lui $at, 0x31
    a0 = 0x00490210;  // a0 + 0x210                             // 0x00599ce0: addiu $a0, $a0, 0x210
    *(uint8_t*)((s1) + 0xad0) = v0;                             // 0x00599ce4: sb $v0, 0xad0($s1)
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x00599ce8: lw $v0, 0x50($s2)
    *(uint8_t*)((s1) + 0xad1) = v0;                             // 0x00599cec: sb $v0, 0xad1($s1)
    *(uint8_t*)((s1) + 0xab8) = v1;                             // 0x00599cf0: sb $v1, 0xab8($s1)
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x00599cf4: lhu $a2, 0x37bc($at)
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x00599cf8: lw $v0, 0x40($s2)
    a1 = a2 << 1;                                               // 0x00599cfc: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00599d00: addu $a1, $a1, $a2
    v0 = v1 << v0;                                              // 0x00599d04: sllv $v0, $v1, $v0
    v1 = a1 << 2;                                               // 0x00599d08: sll $v1, $a1, 2
    v1 = a0 + v1;                                               // 0x00599d0c: addu $v1, $a0, $v1
    v1 = *(uint16_t*)(v1);                                      // 0x00599d10: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x00599d14: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x599d40;                           // 0x00599d18: beqz $v0, 0x599d40
    /* nop */                                                   // 0x00599d1c: nop 
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x00599d20: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x00599d24: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00599d28: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x00599d2c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00599d30: lbu $v0, 0($v0)
    v0 = v0 + 5;                                                // 0x00599d34: addiu $v0, $v0, 5
    goto label_0x599d5c;                                        // 0x00599d38: b 0x599d5c
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599d3c: sb $v0, 0xab9($s1)
label_0x599d40:
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x00599d40: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x00599d44: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00599d48: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x00599d4c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00599d50: lbu $v0, 0($v0)
    v0 = v0 + 1;                                                // 0x00599d54: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599d58: sb $v0, 0xab9($s1)
label_0x599d5c:
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x00599d5c: lw $v1, 0x44($s2)
    v0 = 0x47 << 16;                                            // 0x00599d60: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00599d64: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x50;                                             // 0x00599d68: addiu $a0, $sp, 0x50
    v1 = v1 << 6;                                               // 0x00599d6c: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x00599d70: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x00599d74: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x00599d78: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00599d7c: lbu $v1, 0xab9($s1)
    v0 = 0x1a;                                                  // 0x00599d80: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x599d98;                          // 0x00599d84: beq $v1, $v0, 0x599d98
    /* nop */                                                   // 0x00599d88: nop 
    v0 = 0x29;                                                  // 0x00599d8c: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x599ddc;                          // 0x00599d90: bne $v1, $v0, 0x599ddc
    /* nop */                                                   // 0x00599d94: nop 
label_0x599d98:
    a3 = *(int32_t*)((s2) + 0x48);                              // 0x00599d98: lw $a3, 0x48($s2)
    v0 = 0x47 << 16;                                            // 0x00599d9c: lui $v0, 0x47
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x00599da0: lw $v1, 0x44($s2)
    a1 = 0x72 << 16;                                            // 0x00599da4: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00599da8: addiu $v0, $v0, 0x47e0
    a1 = 0x00719520;  // a1 + -0x6ae0                           // 0x00599dac: addiu $a1, $a1, -0x6ae0
    a0 = sp + 0x40;                                             // 0x00599db0: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x00599db4: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00599db8: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00599dbc: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x00599dc0: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00599dc4: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00599dc8: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00599dcc: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x00599dd0: addiu $a2, $v0, 0xb20
    goto label_0x59a100;                                        // 0x00599dd4: b 0x59a100
    /* nop */                                                   // 0x00599dd8: nop 
label_0x599ddc:
    a3 = *(int32_t*)((s2) + 0x48);                              // 0x00599ddc: lw $a3, 0x48($s2)
    v0 = 0x47 << 16;                                            // 0x00599de0: lui $v0, 0x47
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x00599de4: lw $v1, 0x44($s2)
    a1 = 0x72 << 16;                                            // 0x00599de8: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00599dec: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x00599df0: addiu $a1, $a1, -0x6b10
    a0 = sp + 0x40;                                             // 0x00599df4: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x00599df8: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00599dfc: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00599e00: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x00599e04: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00599e08: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00599e0c: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00599e10: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x00599e14: addiu $a2, $v0, 0xb20
    goto label_0x59a100;                                        // 0x00599e18: b 0x59a100
    /* nop */                                                   // 0x00599e1c: nop 
label_0x599e20:
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x00599e20: lw $a1, 0x40($s2)
    v1 = 0x48 << 16;                                            // 0x00599e24: lui $v1, 0x48
    v1 = 0x00479721;  // v1 + -0x68df                           // 0x00599e28: addiu $v1, $v1, -0x68df
    a0 = a1 << 1;                                               // 0x00599e2c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00599e30: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00599e34: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00599e38: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00599e3c: lbu $v1, 0($v1)
    if (v1 == a3) goto label_0x59a04c;                          // 0x00599e40: beq $v1, $a3, 0x59a04c
    /* nop */                                                   // 0x00599e44: nop 
    a2 = 1;                                                     // 0x00599e48: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x59a120;                          // 0x00599e4c: beq $v1, $a2, 0x59a120
    /* nop */                                                   // 0x00599e50: nop 
    if (v1 == 0) goto label_0x599e68;                           // 0x00599e54: beqz $v1, 0x599e68
    t0 = a2 << a1;                                              // 0x00599e58: sllv $t0, $a2, $a1
    goto label_0x59a100;                                        // 0x00599e5c: b 0x59a100
    /* nop */                                                   // 0x00599e60: nop 
    t0 = a2 << a1;                                              // 0x00599e64: sllv $t0, $a2, $a1
label_0x599e68:
    at = 0x31 << 16;                                            // 0x00599e68: lui $at, 0x31
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x00599e6c: lhu $a1, 0x37bc($at)
    v1 = 0x49 << 16;                                            // 0x00599e70: lui $v1, 0x49
    v1 = 0x00490210;  // v1 + 0x210                             // 0x00599e74: addiu $v1, $v1, 0x210
    a0 = a1 << 1;                                               // 0x00599e78: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00599e7c: addu $a0, $a0, $a1
    a1 = a0 << 2;                                               // 0x00599e80: sll $a1, $a0, 2
    v1 = v1 + a1;                                               // 0x00599e84: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x00599e88: lhu $v1, 0($v1)
    v1 = v1 & t0;                                               // 0x00599e8c: and $v1, $v1, $t0
    if (v1 == 0) goto label_0x599eb8;                           // 0x00599e90: beqz $v1, 0x599eb8
    /* nop */                                                   // 0x00599e94: nop 
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x00599e98: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x00599e9c: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00599ea0: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x00599ea4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00599ea8: lbu $v0, 0($v0)
    v0 = v0 + 0x27;                                             // 0x00599eac: addiu $v0, $v0, 0x27
    goto label_0x599f9c;                                        // 0x00599eb0: b 0x599f9c
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599eb4: sb $v0, 0xab9($s1)
label_0x599eb8:
    a0 = *(int32_t*)((s2) + 0x58);                              // 0x00599eb8: lw $a0, 0x58($s2)
    v1 = 3;                                                     // 0x00599ebc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x599f84;                          // 0x00599ec0: beq $a0, $v1, 0x599f84
    v1 = 0x4328 << 16;                                          // 0x00599ec4: lui $v1, 0x4328
    if (a0 == a3) goto label_0x599f9c;                          // 0x00599ec8: beq $a0, $a3, 0x599f9c
    /* nop */                                                   // 0x00599ecc: nop 
    if (a0 == a2) goto label_0x599f70;                          // 0x00599ed0: beq $a0, $a2, 0x599f70
    v1 = 0x4328 << 16;                                          // 0x00599ed4: lui $v1, 0x4328
    if (a0 == 0) goto label_0x599ee8;                           // 0x00599ed8: beqz $a0, 0x599ee8
    /* nop */                                                   // 0x00599edc: nop 
    goto label_0x599f94;                                        // 0x00599ee0: b 0x599f94
    /* nop */                                                   // 0x00599ee4: nop 
label_0x599ee8:
    v0 = 0x49 << 16;                                            // 0x00599ee8: lui $v0, 0x49
    v0 = 0x00490214;  // v0 + 0x214                             // 0x00599eec: addiu $v0, $v0, 0x214
    v0 = v0 + a1;                                               // 0x00599ef0: addu $v0, $v0, $a1
    v0 = *(uint16_t*)(v0);                                      // 0x00599ef4: lhu $v0, 0($v0)
    v0 = v0 & t0;                                               // 0x00599ef8: and $v0, $v0, $t0
    if (v0 == 0) goto label_0x599f10;                           // 0x00599efc: beqz $v0, 0x599f10
    /* nop */                                                   // 0x00599f00: nop 
    v0 = 7;                                                     // 0x00599f04: addiu $v0, $zero, 7
    goto label_0x599f9c;                                        // 0x00599f08: b 0x599f9c
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599f0c: sb $v0, 0xab9($s1)
label_0x599f10:
    v0 = 0x49 << 16;                                            // 0x00599f10: lui $v0, 0x49
    v0 = 0x00490216;  // v0 + 0x216                             // 0x00599f14: addiu $v0, $v0, 0x216
    v0 = v0 + a1;                                               // 0x00599f18: addu $v0, $v0, $a1
    v0 = *(uint16_t*)(v0);                                      // 0x00599f1c: lhu $v0, 0($v0)
    v0 = v0 & t0;                                               // 0x00599f20: and $v0, $v0, $t0
    if (v0 == 0) goto label_0x599f4c;                           // 0x00599f24: beqz $v0, 0x599f4c
    /* nop */                                                   // 0x00599f28: nop 
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x00599f2c: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x00599f30: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00599f34: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x00599f38: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00599f3c: lbu $v0, 0($v0)
    v0 = v0 + 0x27;                                             // 0x00599f40: addiu $v0, $v0, 0x27
    goto label_0x599f9c;                                        // 0x00599f44: b 0x599f9c
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599f48: sb $v0, 0xab9($s1)
label_0x599f4c:
    v1 = *(int32_t*)((s2) + 0x48);                              // 0x00599f4c: lw $v1, 0x48($s2)
    v0 = 0x25 << 16;                                            // 0x00599f50: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00599f54: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x00599f58: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00599f5c: lbu $v0, 0($v0)
    v0 = v0 + 1;                                                // 0x00599f60: addiu $v0, $v0, 1
    goto label_0x599f9c;                                        // 0x00599f64: b 0x599f9c
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599f68: sb $v0, 0xab9($s1)
    v1 = 0x4328 << 16;                                          // 0x00599f6c: lui $v1, 0x4328
label_0x599f70:
    v0 = 0x1a;                                                  // 0x00599f70: addiu $v0, $zero, 0x1a
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x00599f74: sw $v1, 0xacc($s1)
    goto label_0x599f9c;                                        // 0x00599f78: b 0x599f9c
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599f7c: sb $v0, 0xab9($s1)
    v1 = 0x4328 << 16;                                          // 0x00599f80: lui $v1, 0x4328
label_0x599f84:
    v0 = 0x29;                                                  // 0x00599f84: addiu $v0, $zero, 0x29
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x00599f88: sw $v1, 0xacc($s1)
    goto label_0x599f9c;                                        // 0x00599f8c: b 0x599f9c
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x00599f90: sb $v0, 0xab9($s1)
label_0x599f94:
    goto label_0x59a120;                                        // 0x00599f94: b 0x59a120
    /* nop */                                                   // 0x00599f98: nop 
label_0x599f9c:
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x00599f9c: lw $v1, 0x44($s2)
    v0 = 0x47 << 16;                                            // 0x00599fa0: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00599fa4: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x50;                                             // 0x00599fa8: addiu $a0, $sp, 0x50
    v1 = v1 << 6;                                               // 0x00599fac: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x00599fb0: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x00599fb4: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x00599fb8: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00599fbc: lbu $v1, 3($s1)
    v0 = 0x2d;                                                  // 0x00599fc0: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x59a004;                          // 0x00599fc4: beq $v1, $v0, 0x59a004
    /* nop */                                                   // 0x00599fc8: nop 
    v0 = 0x29;                                                  // 0x00599fcc: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x59a004;                          // 0x00599fd0: beq $v1, $v0, 0x59a004
    /* nop */                                                   // 0x00599fd4: nop 
    v0 = 0x1b;                                                  // 0x00599fd8: addiu $v0, $zero, 0x1b
    if (v1 == v0) goto label_0x59a004;                          // 0x00599fdc: beq $v1, $v0, 0x59a004
    /* nop */                                                   // 0x00599fe0: nop 
    v0 = 0x16;                                                  // 0x00599fe4: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x59a004;                          // 0x00599fe8: beq $v1, $v0, 0x59a004
    /* nop */                                                   // 0x00599fec: nop 
    v0 = 1;                                                     // 0x00599ff0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x59a004;                          // 0x00599ff4: beq $v1, $v0, 0x59a004
    /* nop */                                                   // 0x00599ff8: nop 
    goto label_0x59a044;                                        // 0x00599ffc: b 0x59a044
    v0 = 1;                                                     // 0x0059a000: addiu $v0, $zero, 1
label_0x59a004:
    a3 = *(int32_t*)((s2) + 0x48);                              // 0x0059a004: lw $a3, 0x48($s2)
    v0 = 0x47 << 16;                                            // 0x0059a008: lui $v0, 0x47
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x0059a00c: lw $v1, 0x44($s2)
    a1 = 0x72 << 16;                                            // 0x0059a010: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059a014: addiu $v0, $v0, 0x47e0
    a1 = 0x00719550;  // a1 + -0x6ab0                           // 0x0059a018: addiu $a1, $a1, -0x6ab0
    a0 = sp + 0x40;                                             // 0x0059a01c: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x0059a020: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0059a024: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0059a028: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0059a02c: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0059a030: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0059a034: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0059a038: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059a03c: addiu $a2, $v0, 0xb20
    v0 = 1;                                                     // 0x0059a040: addiu $v0, $zero, 1
label_0x59a044:
    goto label_0x59a100;                                        // 0x0059a044: b 0x59a100
    *(uint8_t*)((s1) + 0xab8) = v0;                             // 0x0059a048: sb $v0, 0xab8($s1)
label_0x59a04c:
    v0 = 7;                                                     // 0x0059a04c: addiu $v0, $zero, 7
    v1 = 1;                                                     // 0x0059a050: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0059a054: sb $v0, 0xab9($s1)
    a0 = sp + 0x50;                                             // 0x0059a058: addiu $a0, $sp, 0x50
    *(uint8_t*)((s1) + 0xab8) = v1;                             // 0x0059a05c: sb $v1, 0xab8($s1)
    v0 = 0x47 << 16;                                            // 0x0059a060: lui $v0, 0x47
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x0059a064: lw $v1, 0x44($s2)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059a068: addiu $v0, $v0, 0x47e0
    v1 = v1 << 6;                                               // 0x0059a06c: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059a070: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0059a074: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0059a078: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0059a07c: lbu $v1, 3($s1)
    v0 = 0x2d;                                                  // 0x0059a080: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x59a0c4;                          // 0x0059a084: beq $v1, $v0, 0x59a0c4
    /* nop */                                                   // 0x0059a088: nop 
    v0 = 0x29;                                                  // 0x0059a08c: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x59a0c4;                          // 0x0059a090: beq $v1, $v0, 0x59a0c4
    /* nop */                                                   // 0x0059a094: nop 
    v0 = 0x1b;                                                  // 0x0059a098: addiu $v0, $zero, 0x1b
    if (v1 == v0) goto label_0x59a0c4;                          // 0x0059a09c: beq $v1, $v0, 0x59a0c4
    /* nop */                                                   // 0x0059a0a0: nop 
    v0 = 0x16;                                                  // 0x0059a0a4: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x59a0c4;                          // 0x0059a0a8: beq $v1, $v0, 0x59a0c4
    /* nop */                                                   // 0x0059a0ac: nop 
    v0 = 1;                                                     // 0x0059a0b0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x59a0c4;                          // 0x0059a0b4: beq $v1, $v0, 0x59a0c4
    /* nop */                                                   // 0x0059a0b8: nop 
    goto label_0x59a100;                                        // 0x0059a0bc: b 0x59a100
    /* nop */                                                   // 0x0059a0c0: nop 
label_0x59a0c4:
    a3 = *(int32_t*)((s2) + 0x48);                              // 0x0059a0c4: lw $a3, 0x48($s2)
    v0 = 0x47 << 16;                                            // 0x0059a0c8: lui $v0, 0x47
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x0059a0cc: lw $v1, 0x44($s2)
    a1 = 0x72 << 16;                                            // 0x0059a0d0: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059a0d4: addiu $v0, $v0, 0x47e0
    a1 = 0x00719550;  // a1 + -0x6ab0                           // 0x0059a0d8: addiu $a1, $a1, -0x6ab0
    a0 = sp + 0x40;                                             // 0x0059a0dc: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x0059a0e0: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0059a0e4: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0059a0e8: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0059a0ec: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0059a0f0: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0059a0f4: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0059a0f8: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059a0fc: addiu $a2, $v0, 0xb20
label_0x59a100:
    a0 = s1 + 0xabc;                                            // 0x0059a100: addiu $a0, $s1, 0xabc
label_0x59a104:
    a1 = sp + 0x50;                                             // 0x0059a104: addiu $a1, $sp, 0x50
    func_003434f0();  // 3434f0                                 // 0x0059a108: jal 0x3434f0
    a2 = sp + 0x40;                                             // 0x0059a10c: addiu $a2, $sp, 0x40
    v1 = *(int32_t*)((s2) + 0x4c);                              // 0x0059a110: lw $v1, 0x4c($s2)
    *(uint32_t*)((s1) + 0xac8) = v1;                            // 0x0059a114: sw $v1, 0xac8($s1)
    v1 = *(int32_t*)((s2) + 0x44);                              // 0x0059a118: lw $v1, 0x44($s2)
    *(uint8_t*)((s1) + 0xabb) = v1;                             // 0x0059a11c: sb $v1, 0xabb($s1)
label_0x59a120:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059a120: ld $ra, 0x30($sp)
label_0x59a124:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059a124: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059a128: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a12c: lq $s0, 0($sp)
    return;                                                     // 0x0059a130: jr $ra
    sp = sp + 0x60;                                             // 0x0059a134: addiu $sp, $sp, 0x60
}
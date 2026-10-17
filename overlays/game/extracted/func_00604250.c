void func_00604250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00604250: addiu $sp, $sp, -0x30
    v0 = 0x39 << 16;                                            // 0x00604254: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00604258: sd $ra, 0x20($sp)
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0060425c: addiu $v0, $v0, 0x6e10
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00604260: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00604264: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00604268: move $s1, $a0
    a1 = *(uint8_t*)((a0) + 0xcc0);                             // 0x0060426c: lbu $a1, 0xcc0($a0)
    v1 = a1 << 6;                                               // 0x00604270: sll $v1, $a1, 6
    if (a1 != 0) goto label_0x6042d0;                           // 0x00604274: bnez $a1, 0x6042d0
    s0 = v0 + v1;                                               // 0x00604278: addu $s0, $v0, $v1
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0060427c: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00604280: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00604284: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00604288: addiu $v0, $zero, 1
    v1 = a1 & v1;                                               // 0x0060428c: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00604290: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00604294: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00604298: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060429c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006042a0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006042a4: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x006042a8: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006042ac: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006042b0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006042b4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006042b8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006042bc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006042c0: jal 0x55efb0
    a0 = s1;                                                    // 0x006042c4: move $a0, $s1
    goto label_0x604708;                                        // 0x006042c8: b 0x604708
    v0 = 1;                                                     // 0x006042cc: addiu $v0, $zero, 1
label_0x6042d0:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006042d0: lw $v0, 0xbb8($s1)
    a3 = 0x2000 << 16;                                          // 0x006042d4: lui $a3, 0x2000
    v0 = v0 & a3;                                               // 0x006042d8: and $v0, $v0, $a3
    if (v0 == 0) goto label_0x604370;                           // 0x006042dc: beqz $v0, 0x604370
    v0 = 0xdfff << 16;                                          // 0x006042e0: lui $v0, 0xdfff
    a1 = 0x48 << 16;                                            // 0x006042e4: lui $a1, 0x48
    t1 = 0;                                                     // 0x006042e8: move $t1, $zero
    v1 = 0xdfffffff;  // v0 | 0xffff                            // 0x006042ec: ori $v1, $v0, 0xffff
    goto label_0x60435c;                                        // 0x006042f0: b 0x60435c
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x006042f4: addiu $a1, $a1, -0x42d0
label_0x6042f8:
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x006042f8: lbu $a2, 3($s1)
    if (a2 == a0) goto label_0x604358;                          // 0x006042fc: beq $a2, $a0, 0x604358
    v0 = t1 + 1;                                                // 0x00604300: addiu $v0, $t1, 1
    a0 = t1 & 0xff;                                             // 0x00604304: andi $a0, $t1, 0xff
    v0 = a0 << 4;                                               // 0x00604308: sll $v0, $a0, 4
    v0 = v0 + a0;                                               // 0x0060430c: addu $v0, $v0, $a0
    v0 = v0 << 8;                                               // 0x00604310: sll $v0, $v0, 8
    t0 = a1 + v0;                                               // 0x00604314: addu $t0, $a1, $v0
    v0 = *(int32_t*)((t0) + 0xbb8);                             // 0x00604318: lw $v0, 0xbb8($t0)
    v0 = v0 & a3;                                               // 0x0060431c: and $v0, $v0, $a3
    if (v0 == 0) goto label_0x604354;                           // 0x00604320: beqz $v0, 0x604354
    /* nop */                                                   // 0x00604324: nop 
    a0 = *(uint8_t*)((s1) + 0xcc0);                             // 0x00604328: lbu $a0, 0xcc0($s1)
    v0 = *(uint8_t*)((t0) + 0xcc0);                             // 0x0060432c: lbu $v0, 0xcc0($t0)
    if (a0 != v0) goto label_0x604354;                          // 0x00604330: bne $a0, $v0, 0x604354
    /* nop */                                                   // 0x00604334: nop 
    v0 = *(uint8_t*)((t0) + 3);                                 // 0x00604338: lbu $v0, 3($t0)
    at = (v0 < a2) ? 1 : 0;                                     // 0x0060433c: slt $at, $v0, $a2
    if (at == 0) goto label_0x604354;                           // 0x00604340: beqz $at, 0x604354
    /* nop */                                                   // 0x00604344: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00604348: lw $v0, 0xbb8($s1)
    v0 = v0 & v1;                                               // 0x0060434c: and $v0, $v0, $v1
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x00604350: sw $v0, 0xbb8($s1)
label_0x604354:
    v0 = t1 + 1;                                                // 0x00604354: addiu $v0, $t1, 1
label_0x604358:
    t1 = v0 & 0xff;                                             // 0x00604358: andi $t1, $v0, 0xff
label_0x60435c:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0060435c: lw $v0, -0x6124($gp)
    a0 = t1 & 0xff;                                             // 0x00604360: andi $a0, $t1, 0xff
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x00604364: sltu $v0, $a0, $v0
    if (v0 != 0) goto label_0x6042f8;                           // 0x00604368: bnez $v0, 0x6042f8
    /* nop */                                                   // 0x0060436c: nop 
label_0x604370:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00604370: lbu $v1, 0xa($s1)
    v0 = 2;                                                     // 0x00604374: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6044b8;                          // 0x00604378: beq $v1, $v0, 0x6044b8
    v0 = 4;                                                     // 0x0060437c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x604390;                          // 0x00604380: beq $v1, $v0, 0x604390
    /* nop */                                                   // 0x00604384: nop 
    goto label_0x604708;                                        // 0x00604388: b 0x604708
    v0 = 0;                                                     // 0x0060438c: move $v0, $zero
label_0x604390:
    a0 = *(uint8_t*)((s1) + 0xcc0);                             // 0x00604390: lbu $a0, 0xcc0($s1)
    func_0068b920();  // 68b920                                 // 0x00604394: jal 0x68b920
    a1 = s1;                                                    // 0x00604398: move $a1, $s1
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0060439c: lw $v1, 0xbb8($s1)
    a0 = (int64_t)v0 << 0x38;                                   // 0x006043a0: dsll32 $a0, $v0, 0x18
    v0 = 0x2000 << 16;                                          // 0x006043a4: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x006043a8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6043c0;                           // 0x006043ac: beqz $v0, 0x6043c0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006043b0: dsra32 $a0, $a0, 0x18
    t0 = 0x75 << 16;                                            // 0x006043b4: lui $t0, 0x75
    goto label_0x6043c8;                                        // 0x006043b8: b 0x6043c8
    t0 = 0x00752b48;  // t0 + 0x2b48                            // 0x006043bc: addiu $t0, $t0, 0x2b48
label_0x6043c0:
    t0 = 0x75 << 16;                                            // 0x006043c0: lui $t0, 0x75
    t0 = 0x00752b58;  // t0 + 0x2b58                            // 0x006043c4: addiu $t0, $t0, 0x2b58
label_0x6043c8:
    at = 0x49 << 16;                                            // 0x006043c8: lui $at, 0x49
    s0 = (int64_t)a0 << 0x38;                                   // 0x006043cc: dsll32 $s0, $a0, 0x18
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x006043d0: lbu $a2, 3($s1)
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006043d4: dsra32 $s0, $s0, 0x18
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x006043d8: lw $a1, 0x12b8($at)
    a0 = 0x75 << 16;                                            // 0x006043dc: lui $a0, 0x75
    a0 = 0x00752c80;  // a0 + 0x2c80                            // 0x006043e0: addiu $a0, $a0, 0x2c80
    func_00108ed8();  // 108ed8                                 // 0x006043e4: jal 0x108ed8
    a3 = s0;                                                    // 0x006043e8: move $a3, $s0
    at = ((unsigned)s0 < (unsigned)7) ? 1 : 0;                  // 0x006043ec: sltiu $at, $s0, 7
    if (at == 0) goto label_0x604494;                           // 0x006043f0: beqz $at, 0x604494
    v1 = 1;                                                     // 0x006043f4: addiu $v1, $zero, 1
    v1 = 0x75 << 16;                                            // 0x006043f8: lui $v1, 0x75
    v0 = s0 << 2;                                               // 0x006043fc: sll $v0, $s0, 2
    v1 = 0x00752cc0;  // v1 + 0x2cc0                            // 0x00604400: addiu $v1, $v1, 0x2cc0
    v0 = v0 + v1;                                               // 0x00604404: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00604408: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0060440c: jr $v0
    /* nop */                                                   // 0x00604410: nop 
label_0x604414:
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x00604414: lw $v0, 0xf90($s1)
    v0 = v0 & 1;                                                // 0x00604418: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x604448;                           // 0x0060441c: bnez $v0, 0x604448
    v1 = 1;                                                     // 0x00604420: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x00604424: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00604428: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060442c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00604430: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00604434: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00604438: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060443c: sb $zero, 0xb($s1)
    goto label_0x604708;                                        // 0x00604440: b 0x604708
    v0 = 1;                                                     // 0x00604444: addiu $v0, $zero, 1
label_0x604448:
    if (v0 != 0) goto label_0x604478;                           // 0x00604448: bnez $v0, 0x604478
    a0 = s1;                                                    // 0x0060444c: move $a0, $s1
    v1 = 1;                                                     // 0x00604450: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x00604454: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00604458: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060445c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00604460: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00604464: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00604468: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060446c: sb $zero, 0xb($s1)
    goto label_0x604488;                                        // 0x00604470: b 0x604488
    v0 = 1;                                                     // 0x00604474: addiu $v0, $zero, 1
label_0x604478:
    a1 = 1;                                                     // 0x00604478: addiu $a1, $zero, 1
    func_0065d140();  // 65d140                                 // 0x0060447c: jal 0x65d140
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00604480: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x00604484: addiu $v0, $zero, 1
label_0x604488:
    goto label_0x60470c;                                        // 0x00604488: b 0x60470c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060448c: ld $ra, 0x20($sp)
label_0x604490:
    v1 = 1;                                                     // 0x00604490: addiu $v1, $zero, 1
label_0x604494:
    v0 = 0xb1;                                                  // 0x00604494: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00604498: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060449c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006044a0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006044a4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006044a8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006044ac: sb $zero, 0xb($s1)
    goto label_0x604708;                                        // 0x006044b0: b 0x604708
    v0 = 1;                                                     // 0x006044b4: addiu $v0, $zero, 1
label_0x6044b8:
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006044b8: lw $v1, 0xbb8($s1)
    v0 = 0x2000 << 16;                                          // 0x006044bc: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x006044c0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6045ac;                           // 0x006044c4: beqz $v0, 0x6045ac
    a0 = s1;                                                    // 0x006044c8: move $a0, $s1
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006044cc: lw $v0, 0x20($s0)
    v0 = v0 & 2;                                                // 0x006044d0: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x604544;                           // 0x006044d4: bnez $v0, 0x604544
    /* nop */                                                   // 0x006044d8: nop 
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x006044dc: lw $v0, 0xf90($s1)
    v0 = v0 & 1;                                                // 0x006044e0: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x604510;                           // 0x006044e4: bnez $v0, 0x604510
    v1 = 1;                                                     // 0x006044e8: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x006044ec: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006044f0: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006044f4: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006044f8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006044fc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00604500: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00604504: sb $zero, 0xb($s1)
    goto label_0x604708;                                        // 0x00604508: b 0x604708
    v0 = 1;                                                     // 0x0060450c: addiu $v0, $zero, 1
label_0x604510:
    func_0068bc10();  // 68bc10                                 // 0x00604510: jal 0x68bc10
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00604514: lbu $a0, 3($s0)
    if (v0 == 0) goto label_0x60453c;                           // 0x00604518: beqz $v0, 0x60453c
    /* nop */                                                   // 0x0060451c: nop 
    v0 = 5;                                                     // 0x00604520: addiu $v0, $zero, 5
    a0 = s1;                                                    // 0x00604524: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00604528: sb $v0, 0xa($s1)
    func_0065d140();  // 65d140                                 // 0x0060452c: jal 0x65d140
    a1 = 1;                                                     // 0x00604530: addiu $a1, $zero, 1
    goto label_0x604708;                                        // 0x00604534: b 0x604708
    v0 = 1;                                                     // 0x00604538: addiu $v0, $zero, 1
label_0x60453c:
    goto label_0x604708;                                        // 0x0060453c: b 0x604708
    v0 = 1;                                                     // 0x00604540: addiu $v0, $zero, 1
label_0x604544:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00604544: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x00604548: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x0060454c: sh $v0, 0xc($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00604550: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00604554: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x604578;                            // 0x00604558: bgtz $v0, 0x604578
    v0 = 3;                                                     // 0x0060455c: addiu $v0, $zero, 3
    a0 = s1;                                                    // 0x00604560: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00604564: sb $v0, 0xa($s1)
    func_0065d140();  // 65d140                                 // 0x00604568: jal 0x65d140
    a1 = 1;                                                     // 0x0060456c: addiu $a1, $zero, 1
    goto label_0x604708;                                        // 0x00604570: b 0x604708
    v0 = 1;                                                     // 0x00604574: addiu $v0, $zero, 1
label_0x604578:
    FPU_F1 = *(float*)((s1) + 0xc58);  // Load float            // 0x00604578: lwc1 $f1, 0xc58($s1)
    v0 = 0x4248 << 16;                                          // 0x0060457c: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00604580: mtc1 $v0, $f0
    /* nop */                                                   // 0x00604584: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00604588: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x604704;                          // 0x0060458c: bc1t 0x604704
    v0 = 3;                                                     // 0x00604590: addiu $v0, $zero, 3
    a0 = s1;                                                    // 0x00604594: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00604598: sb $v0, 0xa($s1)
    func_0065d140();  // 65d140                                 // 0x0060459c: jal 0x65d140
    a1 = 1;                                                     // 0x006045a0: addiu $a1, $zero, 1
    goto label_0x604708;                                        // 0x006045a4: b 0x604708
    v0 = 1;                                                     // 0x006045a8: addiu $v0, $zero, 1
label_0x6045ac:
    func_0060f750();  // 60f750                                 // 0x006045ac: jal 0x60f750
    /* nop */                                                   // 0x006045b0: nop 
    if (v0 != 0) goto label_0x604624;                           // 0x006045b4: bnez $v0, 0x604624
    /* nop */                                                   // 0x006045b8: nop 
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x006045bc: lw $v0, 0xf90($s1)
    v0 = v0 & 1;                                                // 0x006045c0: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6045f0;                           // 0x006045c4: bnez $v0, 0x6045f0
    v1 = 1;                                                     // 0x006045c8: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x006045cc: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006045d0: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006045d4: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006045d8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006045dc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006045e0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006045e4: sb $zero, 0xb($s1)
    goto label_0x604708;                                        // 0x006045e8: b 0x604708
    v0 = 1;                                                     // 0x006045ec: addiu $v0, $zero, 1
label_0x6045f0:
    func_0068bc10();  // 68bc10                                 // 0x006045f0: jal 0x68bc10
    a0 = *(uint8_t*)((s1) + 0xcc0);                             // 0x006045f4: lbu $a0, 0xcc0($s1)
    if (v0 == 0) goto label_0x60461c;                           // 0x006045f8: beqz $v0, 0x60461c
    v1 = 1;                                                     // 0x006045fc: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x00604600: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00604604: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00604608: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0060460c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00604610: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00604614: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00604618: sb $zero, 0xb($s1)
label_0x60461c:
    goto label_0x604708;                                        // 0x0060461c: b 0x604708
    v0 = 1;                                                     // 0x00604620: addiu $v0, $zero, 1
label_0x604624:
    v1 = *(uint8_t*)((v0) + 0x54b);                             // 0x00604624: lbu $v1, 0x54b($v0)
    v0 = 8;                                                     // 0x00604628: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x604658;                          // 0x0060462c: beq $v1, $v0, 0x604658
    v1 = 1;                                                     // 0x00604630: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x00604634: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00604638: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060463c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00604640: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00604644: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00604648: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060464c: sb $zero, 0xb($s1)
    goto label_0x604708;                                        // 0x00604650: b 0x604708
    v0 = 1;                                                     // 0x00604654: addiu $v0, $zero, 1
label_0x604658:
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x00604658: lw $v0, 0x20($s0)
    v0 = v0 & 2;                                                // 0x0060465c: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6046a8;                           // 0x00604660: bnez $v0, 0x6046a8
    /* nop */                                                   // 0x00604664: nop 
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x00604668: lw $v0, 0xf90($s1)
    v0 = v0 & 1;                                                // 0x0060466c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6046a0;                           // 0x00604670: bnez $v0, 0x6046a0
    v0 = 1;                                                     // 0x00604674: addiu $v0, $zero, 1
    v1 = 1;                                                     // 0x00604678: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x0060467c: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00604680: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00604684: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00604688: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060468c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00604690: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00604694: sb $zero, 0xb($s1)
    goto label_0x604708;                                        // 0x00604698: b 0x604708
    v0 = 1;                                                     // 0x0060469c: addiu $v0, $zero, 1
label_0x6046a0:
    goto label_0x604708;                                        // 0x006046a0: b 0x604708
    /* nop */                                                   // 0x006046a4: nop 
label_0x6046a8:
    if (v0 == 0) goto label_0x604704;                           // 0x006046a8: beqz $v0, 0x604704
    /* nop */                                                   // 0x006046ac: nop 
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x006046b0: lw $v0, 0x2c($s0)
    v0 = *(uint8_t*)((v0) + 8);                                 // 0x006046b4: lbu $v0, 8($v0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x006046b8: slti $at, $v0, 2
    if (at != 0) goto label_0x604704;                           // 0x006046bc: bnez $at, 0x604704
    /* nop */                                                   // 0x006046c0: nop 
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x006046c4: lw $v0, 0xf90($s1)
    v0 = v0 & 1;                                                // 0x006046c8: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6046fc;                           // 0x006046cc: bnez $v0, 0x6046fc
    v0 = 1;                                                     // 0x006046d0: addiu $v0, $zero, 1
    v1 = 1;                                                     // 0x006046d4: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x006046d8: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006046dc: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006046e0: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006046e4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006046e8: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006046ec: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006046f0: sb $zero, 0xb($s1)
    goto label_0x604708;                                        // 0x006046f4: b 0x604708
    v0 = 1;                                                     // 0x006046f8: addiu $v0, $zero, 1
label_0x6046fc:
    goto label_0x604708;                                        // 0x006046fc: b 0x604708
    /* nop */                                                   // 0x00604700: nop 
label_0x604704:
    v0 = 0;                                                     // 0x00604704: move $v0, $zero
label_0x604708:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00604708: ld $ra, 0x20($sp)
label_0x60470c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0060470c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00604710: lq $s0, 0($sp)
    return;                                                     // 0x00604714: jr $ra
    sp = sp + 0x30;                                             // 0x00604718: addiu $sp, $sp, 0x30
}
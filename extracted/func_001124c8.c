void func_001124c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x90;                                            // 0x001124c8: addiu $sp, $sp, -0x90
    a1 = a1 << 0x10;                                            // 0x001124cc: sll $a1, $a1, 0x10
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x001124d0: sd $s6, 0x70($sp)
    a2 = a2 << 0x10;                                            // 0x001124d4: sll $a2, $a2, 0x10
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x001124d8: sd $s5, 0x60($sp)
    a3 = a3 << 0x10;                                            // 0x001124dc: sll $a3, $a3, 0x10
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x001124e0: sd $s4, 0x50($sp)
    t0 = t0 << 0x10;                                            // 0x001124e4: sll $t0, $t0, 0x10
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x001124e8: sd $s3, 0x40($sp)
    t1 = t1 << 0x10;                                            // 0x001124ec: sll $t1, $t1, 0x10
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x001124f0: sd $s2, 0x30($sp)
    s6 = a1 >> 0x10;                                            // 0x001124f4: sra $s6, $a1, 0x10
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001124f8: sd $s0, 0x10($sp)
    s2 = a3 >> 0x10;                                            // 0x001124fc: sra $s2, $a3, 0x10
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00112500: sd $s1, 0x20($sp)
    s0 = a2 >> 0x10;                                            // 0x00112504: sra $s0, $a2, 0x10
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00112508: sd $ra, 0x80($sp)
    s5 = t0 >> 0x10;                                            // 0x0011250c: sra $s5, $t0, 0x10
    s4 = t1 >> 0x10;                                            // 0x00112510: sra $s4, $t1, 0x10
    func_001123a0();  // 1123a0                                 // 0x00112514: jal 0x1123a0
    s3 = a0;                                                    // 0x00112518: move $s3, $a0
    s1 = v0;                                                    // 0x0011251c: move $s1, $v0
    a0 = *(uint16_t*)((s1) + 2);                                // 0x00112520: lhu $a0, 2($s1)
    v0 = a0 + -2;                                               // 0x00112524: addiu $v0, $a0, -2
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00112528: sltiu $v0, $v0, 2
    if (v0 != 0) { *(uint32_t*)((sp) + 0xc) = 0; goto label_0x112568; }  // 0x0011252c: bnezl $v0, 0x112568
    /* (delay slot executed only when the branch above is taken) */  // 0x00112530: sw $zero, 0xc($sp)
    func_00112418();  // 112418                                 // 0x00112534: jal 0x112418
    /* nop */                                                   // 0x00112538: nop 
    if (v0 == 0) goto label_0x112560;                           // 0x0011253c: beqz $v0, 0x112560
    a1 = sp;                                                    // 0x00112540: move $a1, $sp
    a0 = *(int16_t*)((s1) + 2);                                 // 0x00112544: lh $a0, 2($s1)
    a2 = sp | 4;                                                // 0x00112548: ori $a2, $sp, 4
    a3 = sp | 8;                                                // 0x0011254c: ori $a3, $sp, 8
    func_001124b8();  // 1124b8                                 // 0x00112550: jal 0x1124b8
    t0 = sp | 0xc;                                              // 0x00112554: ori $t0, $sp, 0xc
    goto label_0x112574;                                        // 0x00112558: b 0x112574
    a0 = *(uint16_t*)((s1) + 2);                                // 0x0011255c: lhu $a0, 2($s1)
label_0x112560:
    a0 = *(uint16_t*)((s1) + 2);                                // 0x00112560: lhu $a0, 2($s1)
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x00112564: sw $zero, 0xc($sp)
label_0x112568:
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x00112568: sw $zero, 8($sp)
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x0011256c: sw $zero, 4($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x00112570: sw $zero, 0($sp)
label_0x112574:
    v1 = 0x66;                                                  // 0x00112574: addiu $v1, $zero, 0x66
    a2 = *(uint16_t*)(s1);                                      // 0x00112578: lhu $a2, 0($s1)
    *(uint64_t*)(s3) = v1;                                      // 0x0011257c: sd $v1, 0($s3)
    v0 = *(int16_t*)(s1);                                       // 0x00112580: lh $v0, 0($s1)
    if (v0 == 0) goto label_0x11259c;                           // 0x00112584: beqz $v0, 0x11259c
    v0 = 2;                                                     // 0x00112588: addiu $v0, $zero, 2
    v0 = *(int16_t*)((s1) + 4);                                 // 0x0011258c: lh $v0, 4($s1)
    if (v0 != 0) goto label_0x11259c;                           // 0x00112590: bnez $v0, 0x11259c
    v0 = 3;                                                     // 0x00112594: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x00112598: addiu $v0, $zero, 1
label_0x11259c:
    *(uint64_t*)((s3) + 8) = v0;                                // 0x0011259c: sd $v0, 8($s3)
    v0 = s0 + 0x3f;                                             // 0x001125a0: addiu $v0, $s0, 0x3f
    v1 = s6 & 0xf;                                              // 0x001125a4: andi $v1, $s6, 0xf
    v0 = v0 >> 6;                                               // 0x001125a8: sra $v0, $v0, 6
    a0 = a0 << 0x10;                                            // 0x001125ac: sll $a0, $a0, 0x10
    v0 = v0 & 0x3f;                                             // 0x001125b0: andi $v0, $v0, 0x3f
    v1 = v1 << 0xf;  // 64-bit                                  // 0x001125b4: dsll $v1, $v1, 0xf
    v0 = v0 << 9;  // 64-bit                                    // 0x001125b8: dsll $v0, $v0, 9
    a1 = a0 >> 0x10;                                            // 0x001125bc: sra $a1, $a0, 0x10
    v1 = v1 | v0;                                               // 0x001125c0: or $v1, $v1, $v0
    a0 = 2;                                                     // 0x001125c4: addiu $a0, $zero, 2
    if (a1 != a0) goto label_0x112678;                          // 0x001125c8: bne $a1, $a0, 0x112678
    *(uint64_t*)((s3) + 0x10) = v1;                             // 0x001125cc: sd $v1, 0x10($s3)
    v0 = a2 << 0x10;                                            // 0x001125d0: sll $v0, $a2, 0x10
    v1 = 1;                                                     // 0x001125d4: addiu $v1, $zero, 1
    v0 = v0 >> 0x10;                                            // 0x001125d8: sra $v0, $v0, 0x10
    if (v0 != v1) goto label_0x11264c;                          // 0x001125dc: bne $v0, $v1, 0x11264c
    v0 = s0 + 0x9ff;                                            // 0x001125e0: addiu $v0, $s0, 0x9ff
    v1 = s0 + 0x9ff;                                            // 0x001125e4: addiu $v1, $s0, 0x9ff
    if (s0 == 0) { /* break (trap) */ goto label_0x1125f0; }    // 0x001125e8: beqzl $s0, 0x1125f0
    /* (delay slot executed only when the branch above is taken) */  // 0x001125ec: break 0, 7
label_0x1125f0:
    lo = v1 / s0; hi = v1 % s0;                                 // 0x001125f0: div $zero, $v1, $s0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x001125f4: lw $v0, 4($sp)
    a1 = *(int32_t*)(sp);                                       // 0x001125f8: lw $a1, 0($sp)
    v0 = s4 + v0;                                               // 0x001125fc: addu $v0, $s4, $v0
    a2 = *(int16_t*)((s1) + 4);                                 // 0x00112600: lh $a2, 4($s1)
    v0 = v0 + 0x32;                                             // 0x00112604: addiu $v0, $v0, 0x32
    a1 = a1 + 0x27c;                                            // 0x00112608: daddiu $a1, $a1, 0x27c
    v0 = v0 & 0xfff;                                            // 0x0011260c: andi $v0, $v0, 0xfff
    a3 = v0 << 0xc;  // 64-bit                                  // 0x00112610: dsll $a3, $v0, 0xc
    v1 = lo;                                                    // 0x00112614: mflo $v1
    a0 = lo = (uint64_t)v1 * s0; hi = high32;                   // 0x00112618: mult $a0, $v1, $s0
    v0 = lo1 = (uint64_t)s5 * v1; hi1 = high32;                 // 0x0011261c: mult1 $v0, $s5, $v1
    v1 = v1 + -1;                                               // 0x00112620: addiu $v1, $v1, -1
    t2 = v1 << 0x17;  // 64-bit                                 // 0x00112624: dsll $t2, $v1, 0x17
    a0 = a0 + -1;                                               // 0x00112628: addiu $a0, $a0, -1
    v1 = (int64_t)a0 << 0x20;                                   // 0x0011262c: dsll32 $v1, $a0, 0
    a1 = v0 + a1;  // 64-bit                                    // 0x00112630: daddu $a1, $v0, $a1
    if (a2 == 0) goto label_0x112700;                           // 0x00112634: beqz $a2, 0x112700
    a1 = a1 & 0xfff;                                            // 0x00112638: andi $a1, $a1, 0xfff
    v0 = s2 << 1;                                               // 0x0011263c: sll $v0, $s2, 1
    v1 = t2 | v1;                                               // 0x00112640: or $v1, $t2, $v1
    goto label_0x112708;                                        // 0x00112644: b 0x112708
    v0 = v0 + -1;                                               // 0x00112648: addiu $v0, $v0, -1
label_0x11264c:
    if (s0 == 0) { /* break (trap) */ goto label_0x112654; }    // 0x0011264c: beqzl $s0, 0x112654
    /* (delay slot executed only when the branch above is taken) */  // 0x00112650: break 0, 7
label_0x112654:
    lo = v0 / s0; hi = v0 % s0;                                 // 0x00112654: div $zero, $v0, $s0
    a3 = s2 + -1;                                               // 0x00112658: addiu $a3, $s2, -1
    a1 = *(int32_t*)(sp);                                       // 0x0011265c: lw $a1, 0($sp)
    a3 = (int64_t)a3 << 0x2c;                                   // 0x00112660: dsll32 $a3, $a3, 0xc
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00112664: lw $v1, 4($sp)
    a1 = a1 + 0x27c;                                            // 0x00112668: daddiu $a1, $a1, 0x27c
    v1 = s4 + v1;                                               // 0x0011266c: addu $v1, $s4, $v1
    goto label_0x112748;                                        // 0x00112670: b 0x112748
    v1 = v1 + 0x19;                                             // 0x00112674: addiu $v1, $v1, 0x19
label_0x112678:
    v0 = 3;                                                     // 0x00112678: addiu $v0, $zero, 3
    if (a1 != v0) goto label_0x11278c;                          // 0x0011267c: bne $a1, $v0, 0x11278c
    v0 = 0x50;                                                  // 0x00112680: addiu $v0, $zero, 0x50
    v0 = a2 << 0x10;                                            // 0x00112684: sll $v0, $a2, 0x10
    v1 = 1;                                                     // 0x00112688: addiu $v1, $zero, 1
    v0 = v0 >> 0x10;                                            // 0x0011268c: sra $v0, $v0, 0x10
    if (v0 != v1) goto label_0x112720;                          // 0x00112690: bne $v0, $v1, 0x112720
    v0 = s0 + 0x9ff;                                            // 0x00112694: addiu $v0, $s0, 0x9ff
    v1 = s0 + 0x9ff;                                            // 0x00112698: addiu $v1, $s0, 0x9ff
    if (s0 == 0) { /* break (trap) */ goto label_0x1126a4; }    // 0x0011269c: beqzl $s0, 0x1126a4
    /* (delay slot executed only when the branch above is taken) */  // 0x001126a0: break 0, 7
label_0x1126a4:
    lo = v1 / s0; hi = v1 % s0;                                 // 0x001126a4: div $zero, $v1, $s0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x001126a8: lw $v0, 4($sp)
    a1 = *(int32_t*)(sp);                                       // 0x001126ac: lw $a1, 0($sp)
    v0 = s4 + v0;                                               // 0x001126b0: addu $v0, $s4, $v0
    a2 = *(int16_t*)((s1) + 4);                                 // 0x001126b4: lh $a2, 4($s1)
    v0 = v0 + 0x48;                                             // 0x001126b8: addiu $v0, $v0, 0x48
    a1 = a1 + 0x290;                                            // 0x001126bc: daddiu $a1, $a1, 0x290
    v0 = v0 & 0xfff;                                            // 0x001126c0: andi $v0, $v0, 0xfff
    a3 = v0 << 0xc;  // 64-bit                                  // 0x001126c4: dsll $a3, $v0, 0xc
    v1 = lo;                                                    // 0x001126c8: mflo $v1
    a0 = lo = (uint64_t)v1 * s0; hi = high32;                   // 0x001126cc: mult $a0, $v1, $s0
    v0 = lo1 = (uint64_t)s5 * v1; hi1 = high32;                 // 0x001126d0: mult1 $v0, $s5, $v1
    v1 = v1 + -1;                                               // 0x001126d4: addiu $v1, $v1, -1
    t2 = v1 << 0x17;  // 64-bit                                 // 0x001126d8: dsll $t2, $v1, 0x17
    a0 = a0 + -1;                                               // 0x001126dc: addiu $a0, $a0, -1
    v1 = (int64_t)a0 << 0x20;                                   // 0x001126e0: dsll32 $v1, $a0, 0
    a1 = v0 + a1;  // 64-bit                                    // 0x001126e4: daddu $a1, $v0, $a1
    if (a2 == 0) goto label_0x112700;                           // 0x001126e8: beqz $a2, 0x112700
    a1 = a1 & 0xfff;                                            // 0x001126ec: andi $a1, $a1, 0xfff
    v0 = s2 << 1;                                               // 0x001126f0: sll $v0, $s2, 1
    v1 = t2 | v1;                                               // 0x001126f4: or $v1, $t2, $v1
    goto label_0x112708;                                        // 0x001126f8: b 0x112708
    v0 = v0 + -1;                                               // 0x001126fc: addiu $v0, $v0, -1
label_0x112700:
    v0 = s2 + -1;                                               // 0x00112700: addiu $v0, $s2, -1
    v1 = t2 | v1;                                               // 0x00112704: or $v1, $t2, $v1
label_0x112708:
    v0 = (int64_t)v0 << 0x2c;                                   // 0x00112708: dsll32 $v0, $v0, 0xc
    v0 = a1 | v0;                                               // 0x0011270c: or $v0, $a1, $v0
    v1 = v1 | v0;                                               // 0x00112710: or $v1, $v1, $v0
    v0 = v1 | a3;                                               // 0x00112714: or $v0, $v1, $a3
    goto label_0x112810;                                        // 0x00112718: b 0x112810
    *(uint64_t*)((s3) + 0x18) = v0;                             // 0x0011271c: sd $v0, 0x18($s3)
label_0x112720:
    if (s0 == 0) { /* break (trap) */ goto label_0x112728; }    // 0x00112720: beqzl $s0, 0x112728
    /* (delay slot executed only when the branch above is taken) */  // 0x00112724: break 0, 7
label_0x112728:
    lo = v0 / s0; hi = v0 % s0;                                 // 0x00112728: div $zero, $v0, $s0
    a3 = s2 + -1;                                               // 0x0011272c: addiu $a3, $s2, -1
    a1 = *(int32_t*)(sp);                                       // 0x00112730: lw $a1, 0($sp)
    a3 = (int64_t)a3 << 0x2c;                                   // 0x00112734: dsll32 $a3, $a3, 0xc
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00112738: lw $v1, 4($sp)
    a1 = a1 + 0x290;                                            // 0x0011273c: daddiu $a1, $a1, 0x290
    v1 = s4 + v1;                                               // 0x00112740: addu $v1, $s4, $v1
    v1 = v1 + 0x24;                                             // 0x00112744: addiu $v1, $v1, 0x24
label_0x112748:
    v1 = v1 & 0xfff;                                            // 0x00112748: andi $v1, $v1, 0xfff
    v1 = v1 << 0xc;  // 64-bit                                  // 0x0011274c: dsll $v1, $v1, 0xc
    v0 = lo;                                                    // 0x00112750: mflo $v0
    a2 = lo = (uint64_t)s5 * v0; hi = high32;                   // 0x00112754: mult $a2, $s5, $v0
    a0 = lo1 = (uint64_t)v0 * s0; hi1 = high32;                 // 0x00112758: mult1 $a0, $v0, $s0
    v0 = v0 + -1;                                               // 0x0011275c: addiu $v0, $v0, -1
    a1 = a2 + a1;  // 64-bit                                    // 0x00112760: daddu $a1, $a2, $a1
    v0 = v0 << 0x17;  // 64-bit                                 // 0x00112764: dsll $v0, $v0, 0x17
    a1 = a1 & 0xfff;                                            // 0x00112768: andi $a1, $a1, 0xfff
    a0 = a0 + -1;                                               // 0x0011276c: addiu $a0, $a0, -1
    a1 = a1 | a3;                                               // 0x00112770: or $a1, $a1, $a3
    a0 = (int64_t)a0 << 0x20;                                   // 0x00112774: dsll32 $a0, $a0, 0
    v0 = v0 | a0;                                               // 0x00112778: or $v0, $v0, $a0
    v0 = v0 | a1;                                               // 0x0011277c: or $v0, $v0, $a1
    v0 = v0 | v1;                                               // 0x00112780: or $v0, $v0, $v1
    goto label_0x112810;                                        // 0x00112784: b 0x112810
    *(uint64_t*)((s3) + 0x18) = v0;                             // 0x00112788: sd $v0, 0x18($s3)
label_0x11278c:
    if (a1 != v0) goto label_0x112808;                          // 0x0011278c: bne $a1, $v0, 0x112808
    a0 = 0x22 << 16;                                            // 0x00112790: lui $a0, 0x22
    v0 = 0x2d0;                                                 // 0x00112794: addiu $v0, $zero, 0x2d0
    a1 = *(int32_t*)(sp);                                       // 0x00112798: lw $a1, 0($sp)
    v0 = v0 - s0;                                               // 0x0011279c: subu $v0, $v0, $s0
    a2 = s5 << 1;                                               // 0x001127a0: sll $a2, $s5, 1
    v1 = (unsigned)v0 >> 0x1f;                                  // 0x001127a4: srl $v1, $v0, 0x1f
    a0 = *(int32_t*)((sp) + 4);                                 // 0x001127a8: lw $a0, 4($sp)
    v0 = v0 + v1;                                               // 0x001127ac: addu $v0, $v0, $v1
    a3 = a2 + 0xe8;                                             // 0x001127b0: daddiu $a3, $a2, 0xe8
    v0 = v0 >> 1;                                               // 0x001127b4: sra $v0, $v0, 1
    a2 = s0 << 1;                                               // 0x001127b8: sll $a2, $s0, 1
    v0 = v0 << 1;                                               // 0x001127bc: sll $v0, $v0, 1
    a0 = s4 + a0;                                               // 0x001127c0: addu $a0, $s4, $a0
    a1 = v0 + a1;  // 64-bit                                    // 0x001127c4: daddu $a1, $v0, $a1
    v1 = s2 + -1;                                               // 0x001127c8: addiu $v1, $s2, -1
    a1 = a1 + a3;  // 64-bit                                    // 0x001127cc: daddu $a1, $a1, $a3
    a2 = a2 + -1;                                               // 0x001127d0: addiu $a2, $a2, -1
    v1 = (int64_t)v1 << 0x2c;                                   // 0x001127d4: dsll32 $v1, $v1, 0xc
    a2 = (int64_t)a2 << 0x20;                                   // 0x001127d8: dsll32 $a2, $a2, 0
    a1 = a1 & 0xfff;                                            // 0x001127dc: andi $a1, $a1, 0xfff
    a0 = a0 + 0x23;                                             // 0x001127e0: addiu $a0, $a0, 0x23
    v0 = 0x80 << 16;                                            // 0x001127e4: lui $v0, 0x80
    v1 = v1 | a2;                                               // 0x001127e8: or $v1, $v1, $a2
    a1 = a1 | v0;                                               // 0x001127ec: or $a1, $a1, $v0
    a0 = a0 & 0xfff;                                            // 0x001127f0: andi $a0, $a0, 0xfff
    v1 = v1 | a1;                                               // 0x001127f4: or $v1, $v1, $a1
    a0 = a0 << 0xc;  // 64-bit                                  // 0x001127f8: dsll $a0, $a0, 0xc
    v1 = v1 | a0;                                               // 0x001127fc: or $v1, $v1, $a0
    goto label_0x112810;                                        // 0x00112800: b 0x112810
    *(uint64_t*)((s3) + 0x18) = v1;                             // 0x00112804: sd $v1, 0x18($s3)
label_0x112808:
    func_00116508();  // 116508                                 // 0x00112808: jal 0x116508
    a0 = 0x00220e48;  // a0 + 0xe48                             // 0x0011280c: addiu $a0, $a0, 0xe48
label_0x112810:
    *(uint64_t*)((s3) + 0x20) = 0;                              // 0x00112810: sd $zero, 0x20($s3)
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00112814: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x00112818: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x0011281c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x00112820: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x00112824: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00112828: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x0011282c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00112830: ld $s0, 0x10($sp)
    return;                                                     // 0x00112834: jr $ra
    sp = sp + 0x90;                                             // 0x00112838: addiu $sp, $sp, 0x90
}
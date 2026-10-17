void func_00552320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00552320: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00552324: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x00552328: lh $v1, 0x12($a0)
    v1 = v1 + -1;                                               // 0x0055232c: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0x12) = v1;                             // 0x00552330: sh $v1, 0x12($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00552334: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00552338: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x552354;                           // 0x0055233c: bnez $v1, 0x552354
    /* nop */                                                   // 0x00552340: nop 
    func_005525f0();  // 5525f0                                 // 0x00552344: jal 0x5525f0
    /* nop */                                                   // 0x00552348: nop 
    goto label_0x5525e8;                                        // 0x0055234c: b 0x5525e8
    ra = *(int64_t*)(sp);                                       // 0x00552350: ld $ra, 0($sp)
label_0x552354:
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x00552354: lbu $v1, 4($a0)
    a1 = 0x68;                                                  // 0x00552358: addiu $a1, $zero, 0x68
    if (v1 == a1) goto label_0x5525dc;                          // 0x0055235c: beq $v1, $a1, 0x5525dc
    a1 = 0x67;                                                  // 0x00552360: addiu $a1, $zero, 0x67
    if (v1 == a1) goto label_0x5525cc;                          // 0x00552364: beq $v1, $a1, 0x5525cc
    /* nop */                                                   // 0x00552368: nop 
    a1 = 0x66;                                                  // 0x0055236c: addiu $a1, $zero, 0x66
    if (v1 == a1) goto label_0x5525bc;                          // 0x00552370: beq $v1, $a1, 0x5525bc
    a1 = 0x65;                                                  // 0x00552374: addiu $a1, $zero, 0x65
    if (v1 == a1) goto label_0x5525ac;                          // 0x00552378: beq $v1, $a1, 0x5525ac
    /* nop */                                                   // 0x0055237c: nop 
    a1 = 0x64;                                                  // 0x00552380: addiu $a1, $zero, 0x64
    if (v1 == a1) goto label_0x5525e4;                          // 0x00552384: beq $v1, $a1, 0x5525e4
    a1 = 0x16;                                                  // 0x00552388: addiu $a1, $zero, 0x16
    if (v1 == a1) goto label_0x55259c;                          // 0x0055238c: beq $v1, $a1, 0x55259c
    /* nop */                                                   // 0x00552390: nop 
    a1 = 0x15;                                                  // 0x00552394: addiu $a1, $zero, 0x15
    if (v1 == a1) goto label_0x55258c;                          // 0x00552398: beq $v1, $a1, 0x55258c
    a1 = 0x14;                                                  // 0x0055239c: addiu $a1, $zero, 0x14
    if (v1 == a1) goto label_0x55257c;                          // 0x005523a0: beq $v1, $a1, 0x55257c
    /* nop */                                                   // 0x005523a4: nop 
    a1 = 0x13;                                                  // 0x005523a8: addiu $a1, $zero, 0x13
    if (v1 == a1) goto label_0x55256c;                          // 0x005523ac: beq $v1, $a1, 0x55256c
    a1 = 0x12;                                                  // 0x005523b0: addiu $a1, $zero, 0x12
    if (v1 == a1) goto label_0x55255c;                          // 0x005523b4: beq $v1, $a1, 0x55255c
    /* nop */                                                   // 0x005523b8: nop 
    a1 = 0x11;                                                  // 0x005523bc: addiu $a1, $zero, 0x11
    if (v1 == a1) goto label_0x55254c;                          // 0x005523c0: beq $v1, $a1, 0x55254c
    a1 = 0x10;                                                  // 0x005523c4: addiu $a1, $zero, 0x10
    if (v1 == a1) goto label_0x55253c;                          // 0x005523c8: beq $v1, $a1, 0x55253c
    /* nop */                                                   // 0x005523cc: nop 
    a1 = 0xf;                                                   // 0x005523d0: addiu $a1, $zero, 0xf
    if (v1 == a1) goto label_0x55252c;                          // 0x005523d4: beq $v1, $a1, 0x55252c
    a1 = 0xe;                                                   // 0x005523d8: addiu $a1, $zero, 0xe
    if (v1 == a1) goto label_0x55251c;                          // 0x005523dc: beq $v1, $a1, 0x55251c
    /* nop */                                                   // 0x005523e0: nop 
    a1 = 0xd;                                                   // 0x005523e4: addiu $a1, $zero, 0xd
    if (v1 == a1) goto label_0x55250c;                          // 0x005523e8: beq $v1, $a1, 0x55250c
    a1 = 0xc;                                                   // 0x005523ec: addiu $a1, $zero, 0xc
    if (v1 == a1) goto label_0x5524fc;                          // 0x005523f0: beq $v1, $a1, 0x5524fc
    /* nop */                                                   // 0x005523f4: nop 
    a1 = 0xb;                                                   // 0x005523f8: addiu $a1, $zero, 0xb
    if (v1 == a1) goto label_0x5524ec;                          // 0x005523fc: beq $v1, $a1, 0x5524ec
    a1 = 9;                                                     // 0x00552400: addiu $a1, $zero, 9
    if (v1 == a1) goto label_0x5524dc;                          // 0x00552404: beq $v1, $a1, 0x5524dc
    /* nop */                                                   // 0x00552408: nop 
    a1 = 8;                                                     // 0x0055240c: addiu $a1, $zero, 8
    if (v1 == a1) goto label_0x5525e4;                          // 0x00552410: beq $v1, $a1, 0x5525e4
    a1 = 7;                                                     // 0x00552414: addiu $a1, $zero, 7
    if (v1 == a1) goto label_0x5525e4;                          // 0x00552418: beq $v1, $a1, 0x5525e4
    /* nop */                                                   // 0x0055241c: nop 
    a1 = 6;                                                     // 0x00552420: addiu $a1, $zero, 6
    if (v1 == a1) goto label_0x5524cc;                          // 0x00552424: beq $v1, $a1, 0x5524cc
    a1 = 5;                                                     // 0x00552428: addiu $a1, $zero, 5
    if (v1 == a1) goto label_0x5524bc;                          // 0x0055242c: beq $v1, $a1, 0x5524bc
    /* nop */                                                   // 0x00552430: nop 
    a1 = 4;                                                     // 0x00552434: addiu $a1, $zero, 4
    if (v1 == a1) goto label_0x5524ac;                          // 0x00552438: beq $v1, $a1, 0x5524ac
    a1 = 3;                                                     // 0x0055243c: addiu $a1, $zero, 3
    if (v1 == a1) goto label_0x55249c;                          // 0x00552440: beq $v1, $a1, 0x55249c
    /* nop */                                                   // 0x00552444: nop 
    a1 = 2;                                                     // 0x00552448: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x55248c;                          // 0x0055244c: beq $v1, $a1, 0x55248c
    a1 = 1;                                                     // 0x00552450: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x55247c;                          // 0x00552454: beq $v1, $a1, 0x55247c
    /* nop */                                                   // 0x00552458: nop 
    if (v1 == 0) goto label_0x55246c;                           // 0x0055245c: beqz $v1, 0x55246c
    /* nop */                                                   // 0x00552460: nop 
    goto label_0x5525e4;                                        // 0x00552464: b 0x5525e4
    /* nop */                                                   // 0x00552468: nop 
label_0x55246c:
    func_00552600();  // 552600                                 // 0x0055246c: jal 0x552600
    /* nop */                                                   // 0x00552470: nop 
    goto label_0x5525e4;                                        // 0x00552474: b 0x5525e4
    /* nop */                                                   // 0x00552478: nop 
label_0x55247c:
    func_00552630();  // 552630                                 // 0x0055247c: jal 0x552630
    /* nop */                                                   // 0x00552480: nop 
    goto label_0x5525e4;                                        // 0x00552484: b 0x5525e4
    /* nop */                                                   // 0x00552488: nop 
label_0x55248c:
    func_00552730();  // 552730                                 // 0x0055248c: jal 0x552730
    /* nop */                                                   // 0x00552490: nop 
    goto label_0x5525e4;                                        // 0x00552494: b 0x5525e4
    /* nop */                                                   // 0x00552498: nop 
label_0x55249c:
    func_00552600();  // 552600                                 // 0x0055249c: jal 0x552600
    /* nop */                                                   // 0x005524a0: nop 
    goto label_0x5525e4;                                        // 0x005524a4: b 0x5525e4
    /* nop */                                                   // 0x005524a8: nop 
label_0x5524ac:
    func_00552600();  // 552600                                 // 0x005524ac: jal 0x552600
    /* nop */                                                   // 0x005524b0: nop 
    goto label_0x5525e4;                                        // 0x005524b4: b 0x5525e4
    /* nop */                                                   // 0x005524b8: nop 
label_0x5524bc:
    func_00552600();  // 552600                                 // 0x005524bc: jal 0x552600
    /* nop */                                                   // 0x005524c0: nop 
    goto label_0x5525e4;                                        // 0x005524c4: b 0x5525e4
    /* nop */                                                   // 0x005524c8: nop 
label_0x5524cc:
    func_00552860();  // 552860                                 // 0x005524cc: jal 0x552860
    /* nop */                                                   // 0x005524d0: nop 
    goto label_0x5525e4;                                        // 0x005524d4: b 0x5525e4
    /* nop */                                                   // 0x005524d8: nop 
label_0x5524dc:
    func_00553460();  // 553460                                 // 0x005524dc: jal 0x553460
    /* nop */                                                   // 0x005524e0: nop 
    goto label_0x5525e4;                                        // 0x005524e4: b 0x5525e4
    /* nop */                                                   // 0x005524e8: nop 
label_0x5524ec:
    func_00553950();  // 553950                                 // 0x005524ec: jal 0x553950
    /* nop */                                                   // 0x005524f0: nop 
    goto label_0x5525e4;                                        // 0x005524f4: b 0x5525e4
    /* nop */                                                   // 0x005524f8: nop 
label_0x5524fc:
    func_00552a10();  // 552a10                                 // 0x005524fc: jal 0x552a10
    /* nop */                                                   // 0x00552500: nop 
    goto label_0x5525e4;                                        // 0x00552504: b 0x5525e4
    /* nop */                                                   // 0x00552508: nop 
label_0x55250c:
    func_00552c60();  // 552c60                                 // 0x0055250c: jal 0x552c60
    /* nop */                                                   // 0x00552510: nop 
    goto label_0x5525e4;                                        // 0x00552514: b 0x5525e4
    /* nop */                                                   // 0x00552518: nop 
label_0x55251c:
    func_00552d70();  // 552d70                                 // 0x0055251c: jal 0x552d70
    /* nop */                                                   // 0x00552520: nop 
    goto label_0x5525e4;                                        // 0x00552524: b 0x5525e4
    /* nop */                                                   // 0x00552528: nop 
label_0x55252c:
    func_00553a30();  // 553a30                                 // 0x0055252c: jal 0x553a30
    /* nop */                                                   // 0x00552530: nop 
    goto label_0x5525e4;                                        // 0x00552534: b 0x5525e4
    /* nop */                                                   // 0x00552538: nop 
label_0x55253c:
    func_00552e00();  // 552e00                                 // 0x0055253c: jal 0x552e00
    /* nop */                                                   // 0x00552540: nop 
    goto label_0x5525e4;                                        // 0x00552544: b 0x5525e4
    /* nop */                                                   // 0x00552548: nop 
label_0x55254c:
    func_00552f50();  // 552f50                                 // 0x0055254c: jal 0x552f50
    /* nop */                                                   // 0x00552550: nop 
    goto label_0x5525e4;                                        // 0x00552554: b 0x5525e4
    /* nop */                                                   // 0x00552558: nop 
label_0x55255c:
    func_00553ce0();  // 553ce0                                 // 0x0055255c: jal 0x553ce0
    /* nop */                                                   // 0x00552560: nop 
    goto label_0x5525e4;                                        // 0x00552564: b 0x5525e4
    /* nop */                                                   // 0x00552568: nop 
label_0x55256c:
    func_00553400();  // 553400                                 // 0x0055256c: jal 0x553400
    /* nop */                                                   // 0x00552570: nop 
    goto label_0x5525e4;                                        // 0x00552574: b 0x5525e4
    /* nop */                                                   // 0x00552578: nop 
label_0x55257c:
    func_00553ea0();  // 553ea0                                 // 0x0055257c: jal 0x553ea0
    /* nop */                                                   // 0x00552580: nop 
    goto label_0x5525e4;                                        // 0x00552584: b 0x5525e4
    /* nop */                                                   // 0x00552588: nop 
label_0x55258c:
    func_00553f40();  // 553f40                                 // 0x0055258c: jal 0x553f40
    /* nop */                                                   // 0x00552590: nop 
    goto label_0x5525e4;                                        // 0x00552594: b 0x5525e4
    /* nop */                                                   // 0x00552598: nop 
label_0x55259c:
    func_00553fe0();  // 553fe0                                 // 0x0055259c: jal 0x553fe0
    /* nop */                                                   // 0x005525a0: nop 
    goto label_0x5525e4;                                        // 0x005525a4: b 0x5525e4
    /* nop */                                                   // 0x005525a8: nop 
label_0x5525ac:
    func_005540d0();  // 5540d0                                 // 0x005525ac: jal 0x5540d0
    /* nop */                                                   // 0x005525b0: nop 
    goto label_0x5525e4;                                        // 0x005525b4: b 0x5525e4
    /* nop */                                                   // 0x005525b8: nop 
label_0x5525bc:
    func_005541a0();  // 5541a0                                 // 0x005525bc: jal 0x5541a0
    /* nop */                                                   // 0x005525c0: nop 
    goto label_0x5525e4;                                        // 0x005525c4: b 0x5525e4
    /* nop */                                                   // 0x005525c8: nop 
label_0x5525cc:
    func_00554250();  // 554250                                 // 0x005525cc: jal 0x554250
    /* nop */                                                   // 0x005525d0: nop 
    goto label_0x5525e4;                                        // 0x005525d4: b 0x5525e4
    /* nop */                                                   // 0x005525d8: nop 
label_0x5525dc:
    func_005542a0();  // 5542a0                                 // 0x005525dc: jal 0x5542a0
    /* nop */                                                   // 0x005525e0: nop 
label_0x5525e4:
    ra = *(int64_t*)(sp);                                       // 0x005525e4: ld $ra, 0($sp)
label_0x5525e8:
    return;                                                     // 0x005525e8: jr $ra
    sp = sp + 0x10;                                             // 0x005525ec: addiu $sp, $sp, 0x10
}
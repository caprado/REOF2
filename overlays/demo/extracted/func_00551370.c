void func_00551370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00551370: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00551374: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00551378: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x0055137c: lb $v1, 1($a0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00551380: sltiu $at, $v1, 8
    if (at == 0) goto label_0x551660;                           // 0x00551384: beqz $at, 0x551660
    s0 = a0;                                                    // 0x00551388: move $s0, $a0
    a1 = 0x57 << 16;                                            // 0x0055138c: lui $a1, 0x57
    v1 = v1 << 2;                                               // 0x00551390: sll $v1, $v1, 2
    a1 = 0x0056c190;  // a1 + -0x3e70                           // 0x00551394: addiu $a1, $a1, -0x3e70
    v1 = v1 + a1;                                               // 0x00551398: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0055139c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005513a0: jr $v1
    /* nop */                                                   // 0x005513a4: nop 
    a0 = 0x31 << 16;                                            // 0x005513a8: lui $a0, 0x31
    a1 = 0;                                                     // 0x005513ac: move $a1, $zero
    a0 = 0x00308070;  // a0 + -0x7f90                           // 0x005513b0: addiu $a0, $a0, -0x7f90
    func_00107c70();  // 107c70                                 // 0x005513b4: jal 0x107c70
    a2 = 0x36;                                                  // 0x005513b8: addiu $a2, $zero, 0x36
    v0 = 1;                                                     // 0x005513bc: addiu $v0, $zero, 1
    a0 = 0x55 << 16;                                            // 0x005513c0: lui $a0, 0x55
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x005513c4: sb $v0, 6($s0)
    a0 = 0x00551330;  // a0 + 0x1330                            // 0x005513c8: addiu $a0, $a0, 0x1330
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x005513cc: lw $v0, 0x68($s0)
    *(uint8_t*)((s0) + 0xc) = v0;                               // 0x005513d0: sb $v0, 0xc($s0)
    func_001af280();  // 1af280                                 // 0x005513d4: jal 0x1af280
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x005513d8: sh $zero, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005513dc: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005513e0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005513e4: sb $v1, 1($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005513e8: lh $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x005513ec: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005513f0: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005513f4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005513f8: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 0xa) ? 1 : 0;                                    // 0x005513fc: slti $v1, $v1, 0xa
    if (v1 != 0) goto label_0x551660;                           // 0x00551400: bnez $v1, 0x551660
    /* nop */                                                   // 0x00551404: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00551408: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x0055140c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00551410: sb $v1, 1($s0)
    goto label_0x551660;                                        // 0x00551414: b 0x551660
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00551418: sh $zero, 8($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0055141c: lh $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x00551420: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00551424: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00551428: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055142c: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x708) ? 1 : 0;                                  // 0x00551430: slti $at, $v1, 0x708
    if (at == 0) goto label_0x551450;                           // 0x00551434: beqz $at, 0x551450
    a0 = 1;                                                     // 0x00551438: addiu $a0, $zero, 1
    v1 = *(uint16_t*)((s0) + 0x52);                             // 0x0055143c: lhu $v1, 0x52($s0)
    v1 = v1 & 0x10;                                             // 0x00551440: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x551478;                           // 0x00551444: beqz $v1, 0x551478
    /* nop */                                                   // 0x00551448: nop 
    a0 = 1;                                                     // 0x0055144c: addiu $a0, $zero, 1
label_0x551450:
    func_001b8000();  // 1b8000                                 // 0x00551450: jal 0x1b8000
    /* nop */                                                   // 0x00551454: nop 
    v1 = 6;                                                     // 0x00551458: addiu $v1, $zero, 6
    v0 = 0x14;                                                  // 0x0055145c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00551460: sb $v1, 1($s0)
    a0 = 7;                                                     // 0x00551464: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x00551468: jal 0x1bb9e0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0055146c: sh $v0, 8($s0)
    goto label_0x551664;                                        // 0x00551470: b 0x551664
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551474: ld $ra, 0x10($sp)
label_0x551478:
    v1 = *(uint16_t*)((s0) + 0x50);                             // 0x00551478: lhu $v1, 0x50($s0)
    if (v1 == 0) goto label_0x551488;                           // 0x0055147c: beqz $v1, 0x551488
    /* nop */                                                   // 0x00551480: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00551484: sh $zero, 8($s0)
label_0x551488:
    v1 = *(uint16_t*)((s0) + 0x52);                             // 0x00551488: lhu $v1, 0x52($s0)
    v1 = v1 & 0x20;                                             // 0x0055148c: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x5514d4;                           // 0x00551490: beqz $v1, 0x5514d4
    /* nop */                                                   // 0x00551494: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00551498: lb $v1, 1($s0)
    v0 = 0x14;                                                  // 0x0055149c: addiu $v0, $zero, 0x14
    a0 = 4;                                                     // 0x005514a0: addiu $a0, $zero, 4
    v1 = v1 + 1;                                                // 0x005514a4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005514a8: sb $v1, 1($s0)
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005514ac: sh $v0, 8($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005514b0: sb $zero, 2($s0)
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x005514b4: sb $zero, 3($s0)
    v0 = *(uint8_t*)((s0) + 0xc);                               // 0x005514b8: lbu $v0, 0xc($s0)
    func_001b8000();  // 1b8000                                 // 0x005514bc: jal 0x1b8000
    *(uint32_t*)((s0) + 0x68) = v0;                             // 0x005514c0: sw $v0, 0x68($s0)
    func_001bb9e0();  // 1bb9e0                                 // 0x005514c4: jal 0x1bb9e0
    a0 = 7;                                                     // 0x005514c8: addiu $a0, $zero, 7
    goto label_0x551660;                                        // 0x005514cc: b 0x551660
    /* nop */                                                   // 0x005514d0: nop 
label_0x5514d4:
    a0 = *(uint16_t*)((s0) + 0x5a);                             // 0x005514d4: lhu $a0, 0x5a($s0)
    v1 = a0 & 2;                                                // 0x005514d8: andi $v1, $a0, 2
    if (v1 == 0) goto label_0x55150c;                           // 0x005514dc: beqz $v1, 0x55150c
    v1 = a0 & 1;                                                // 0x005514e0: andi $v1, $a0, 1
    v1 = *(uint8_t*)((s0) + 0xc);                               // 0x005514e4: lbu $v1, 0xc($s0)
    if (v1 != 0) goto label_0x551508;                           // 0x005514e8: bnez $v1, 0x551508
    /* nop */                                                   // 0x005514ec: nop 
    v0 = 1;                                                     // 0x005514f0: addiu $v0, $zero, 1
    a0 = 2;                                                     // 0x005514f4: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005514f8: jal 0x1b8000
    *(uint8_t*)((s0) + 0xc) = v0;                               // 0x005514fc: sb $v0, 0xc($s0)
    goto label_0x551660;                                        // 0x00551500: b 0x551660
    /* nop */                                                   // 0x00551504: nop 
label_0x551508:
    v1 = a0 & 1;                                                // 0x00551508: andi $v1, $a0, 1
label_0x55150c:
    if (v1 == 0) goto label_0x551660;                           // 0x0055150c: beqz $v1, 0x551660
    /* nop */                                                   // 0x00551510: nop 
    a0 = *(uint8_t*)((s0) + 0xc);                               // 0x00551514: lbu $a0, 0xc($s0)
    v1 = 1;                                                     // 0x00551518: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x551660;                          // 0x0055151c: bne $a0, $v1, 0x551660
    /* nop */                                                   // 0x00551520: nop 
    a0 = 2;                                                     // 0x00551524: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00551528: jal 0x1b8000
    *(uint8_t*)((s0) + 0xc) = 0;                                // 0x0055152c: sb $zero, 0xc($s0)
    goto label_0x551660;                                        // 0x00551530: b 0x551660
    /* nop */                                                   // 0x00551534: nop 
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00551538: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0055153c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00551540: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00551544: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00551548: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x551660;                           // 0x0055154c: bnez $v1, 0x551660
    /* nop */                                                   // 0x00551550: nop 
    func_0054fa50();  // 54fa50                                 // 0x00551554: jal 0x54fa50
    /* nop */                                                   // 0x00551558: nop 
    a0 = 0x55 << 16;                                            // 0x0055155c: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00551560: jal 0x1af2f0
    a0 = 0x00551330;  // a0 + 0x1330                            // 0x00551564: addiu $a0, $a0, 0x1330
    v1 = 5;                                                     // 0x00551568: addiu $v1, $zero, 5
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0055156c: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00551570: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x00551574: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00551578: sb $v1, 1($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0055157c: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x00551580: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00551584: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00551588: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055158c: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x551660;                           // 0x00551590: bnez $v1, 0x551660
    /* nop */                                                   // 0x00551594: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00551598: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x0055159c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005515a0: sb $v1, 1($s0)
    a0 = *(uint8_t*)((s0) + 0xc);                               // 0x005515a4: lbu $a0, 0xc($s0)
    v1 = 1;                                                     // 0x005515a8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5515d4;                          // 0x005515ac: beq $a0, $v1, 0x5515d4
    /* nop */                                                   // 0x005515b0: nop 
    if (a0 == 0) goto label_0x5515c4;                           // 0x005515b4: beqz $a0, 0x5515c4
    /* nop */                                                   // 0x005515b8: nop 
    goto label_0x551660;                                        // 0x005515bc: b 0x551660
    /* nop */                                                   // 0x005515c0: nop 
label_0x5515c4:
    func_00544370();  // 544370                                 // 0x005515c4: jal 0x544370
    a0 = s0;                                                    // 0x005515c8: move $a0, $s0
    goto label_0x551660;                                        // 0x005515cc: b 0x551660
    /* nop */                                                   // 0x005515d0: nop 
label_0x5515d4:
    func_00543f50();  // 543f50                                 // 0x005515d4: jal 0x543f50
    a0 = s0;                                                    // 0x005515d8: move $a0, $s0
    goto label_0x551660;                                        // 0x005515dc: b 0x551660
    /* nop */                                                   // 0x005515e0: nop 
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005515e4: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x005515e8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005515ec: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005515f0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005515f4: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x551660;                           // 0x005515f8: bnez $v1, 0x551660
    /* nop */                                                   // 0x005515fc: nop 
    func_0034d560();  // 34d560                                 // 0x00551600: jal 0x34d560
    /* nop */                                                   // 0x00551604: nop 
    a0 = *(int8_t*)((s0) + 1);                                  // 0x00551608: lb $a0, 1($s0)
    v1 = 0xa;                                                   // 0x0055160c: addiu $v1, $zero, 0xa
    a0 = a0 + 1;                                                // 0x00551610: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00551614: sb $a0, 1($s0)
    goto label_0x551660;                                        // 0x00551618: b 0x551660
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0055161c: sh $v1, 8($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00551620: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x00551624: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00551628: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0055162c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00551630: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x551660;                           // 0x00551634: bnez $v1, 0x551660
    /* nop */                                                   // 0x00551638: nop 
    func_001ba2a0();  // 1ba2a0                                 // 0x0055163c: jal 0x1ba2a0
    a0 = 3;                                                     // 0x00551640: addiu $a0, $zero, 3
    func_001bbab0();  // 1bbab0                                 // 0x00551644: jal 0x1bbab0
    /* nop */                                                   // 0x00551648: nop 
    func_005433d0();  // 5433d0                                 // 0x0055164c: jal 0x5433d0
    a0 = s0;                                                    // 0x00551650: move $a0, $s0
    a0 = 0x55 << 16;                                            // 0x00551654: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00551658: jal 0x1af2f0
    a0 = 0x00551330;  // a0 + 0x1330                            // 0x0055165c: addiu $a0, $a0, 0x1330
label_0x551660:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551660: ld $ra, 0x10($sp)
label_0x551664:
    s0 = *(vec128_t*)(sp);                                      // 0x00551664: lq $s0, 0($sp)
    return;                                                     // 0x00551668: jr $ra
    sp = sp + 0x20;                                             // 0x0055166c: addiu $sp, $sp, 0x20
}
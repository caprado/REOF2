void func_006ba5f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int32_t*)(a3);                                       // 0x006ba5f8: lw $t1, 0($a3)
    t3 = a1;                                                    // 0x006ba5fc: move $t3, $a1
    t2 = a0;                                                    // 0x006ba600: move $t2, $a0
    t8 = 0;                                                     // 0x006ba604: move $t8, $zero
    v0 = ((unsigned)t1 < (unsigned)a2) ? 1 : 0;                 // 0x006ba608: sltu $v0, $t1, $a2
    a1 = 0;                                                     // 0x006ba60c: move $a1, $zero
    if (v0 == 0) goto label_0x6ba690;                           // 0x006ba610: beqz $v0, 0x6ba690
    t4 = t1;                                                    // 0x006ba614: move $t4, $t1
    t5 = 0x2b;                                                  // 0x006ba618: addiu $t5, $zero, 0x2b
    t6 = 0x2d;                                                  // 0x006ba61c: addiu $t6, $zero, 0x2d
    t7 = 0x5a;                                                  // 0x006ba620: addiu $t7, $zero, 0x5a
    v1 = t3 + t1;                                               // 0x006ba624: addu $v1, $t3, $t1
label_0x6ba628:
    a0 = *(uint8_t*)(v1);                                       // 0x006ba628: lbu $a0, 0($v1)
    v0 = a0 + 0xd0;                                             // 0x006ba62c: addiu $v0, $a0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006ba630: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006ba634: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6ba660;                           // 0x006ba638: beqz $v0, 0x6ba660
    v0 = a0 & 0xff;                                             // 0x006ba63c: andi $v0, $a0, 0xff
    v0 = a1 << 2;                                               // 0x006ba640: sll $v0, $a1, 2
    v1 = a0 & 0xff;                                             // 0x006ba644: andi $v1, $a0, 0xff
    v0 = v0 + a1;                                               // 0x006ba648: addu $v0, $v0, $a1
    v1 = v1 + -0x30;                                            // 0x006ba64c: addiu $v1, $v1, -0x30
    v0 = v0 << 1;                                               // 0x006ba650: sll $v0, $v0, 1
    goto label_0x6ba680;                                        // 0x006ba654: b 0x6ba680
    a1 = v0 + v1;                                               // 0x006ba658: addu $a1, $v0, $v1
    /* nop */                                                   // 0x006ba65c: nop 
label_0x6ba660:
    if (v0 == t5) { a0 = t1 - t4; goto label_0x6ba694; }        // 0x006ba660: beql $v0, $t5, 0x6ba694
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba664: subu $a0, $t1, $t4
    if (v0 == t6) { a0 = t1 - t4; goto label_0x6ba694; }        // 0x006ba668: beql $v0, $t6, 0x6ba694
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba66c: subu $a0, $t1, $t4
    if (v0 == t7) goto label_0x6ba690;                          // 0x006ba670: beq $v0, $t7, 0x6ba690
    v0 = 0x804;                                                 // 0x006ba674: addiu $v0, $zero, 0x804
label_0x6ba678:
    return;                                                     // 0x006ba678: jr $ra
    /* nop */                                                   // 0x006ba67c: nop 
label_0x6ba680:
    t1 = t1 + 1;                                                // 0x006ba680: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)a2) ? 1 : 0;                 // 0x006ba684: sltu $v0, $t1, $a2
    if (v0 != 0) goto label_0x6ba628;                           // 0x006ba688: bnez $v0, 0x6ba628
    v1 = t3 + t1;                                               // 0x006ba68c: addu $v1, $t3, $t1
label_0x6ba690:
    a0 = t1 - t4;                                               // 0x006ba690: subu $a0, $t1, $t4
label_0x6ba694:
    v1 = ((unsigned)a0 < (unsigned)7) ? 1 : 0;                  // 0x006ba694: sltiu $v1, $a0, 7
    if (v1 == 0) goto label_0x6ba678;                           // 0x006ba698: beqz $v1, 0x6ba678
    v0 = 0x804;                                                 // 0x006ba69c: addiu $v0, $zero, 0x804
    v0 = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x006ba6a0: sltiu $v0, $a0, 6
    if (v0 == 0) goto label_0x6ba6d0;                           // 0x006ba6a4: beqz $v0, 0x6ba6d0
    v0 = 2;                                                     // 0x006ba6a8: addiu $v0, $zero, 2
    /* nop */                                                   // 0x006ba6ac: nop 
label_0x6ba6b0:
    v0 = a1 << 2;                                               // 0x006ba6b0: sll $v0, $a1, 2
    a0 = a0 + 1;                                                // 0x006ba6b4: addiu $a0, $a0, 1
    v0 = v0 + a1;                                               // 0x006ba6b8: addu $v0, $v0, $a1
    v1 = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x006ba6bc: sltiu $v1, $a0, 6
    /* nop */                                                   // 0x006ba6c0: nop 
    if (v1 != 0) goto label_0x6ba6b0;                           // 0x006ba6c4: bnez $v1, 0x6ba6b0
    a1 = v0 << 1;                                               // 0x006ba6c8: sll $a1, $v0, 1
    v0 = 2;                                                     // 0x006ba6cc: addiu $v0, $zero, 2
label_0x6ba6d0:
    if (t0 == v0) goto label_0x6ba768;                          // 0x006ba6d0: beq $t0, $v0, 0x6ba768
    *(uint32_t*)(a3) = t1;                                      // 0x006ba6d4: sw $t1, 0($a3)
    v0 = ((unsigned)t0 < (unsigned)3) ? 1 : 0;                  // 0x006ba6d8: sltiu $v0, $t0, 3
    if (v0 == 0) goto label_0x6ba6f8;                           // 0x006ba6dc: beqz $v0, 0x6ba6f8
    v0 = 3;                                                     // 0x006ba6e0: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x006ba6e4: addiu $v0, $zero, 1
    if (t0 == v0) { v0 = 0xf << 16; goto label_0x6ba708; }      // 0x006ba6e8: beql $t0, $v0, 0x6ba708
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba6ec: lui $v0, 0xf
    goto label_0x6ba7c4;                                        // 0x006ba6f0: b 0x6ba7c4
    t8 = 0x804;                                                 // 0x006ba6f4: addiu $t8, $zero, 0x804
label_0x6ba6f8:
    if (t0 == v0) { *(uint32_t*)((t2) + 0xc) = a1; goto label_0x6ba7c4; }  // 0x006ba6f8: beql $t0, $v0, 0x6ba7c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba6fc: sw $a1, 0xc($t2)
    goto label_0x6ba7c4;                                        // 0x006ba700: b 0x6ba7c4
    t8 = 0x804;                                                 // 0x006ba704: addiu $t8, $zero, 0x804
label_0x6ba708:
    a0 = 0xe10;                                                 // 0x006ba708: addiu $a0, $zero, 0xe10
    v0 = 0x000f4240;  // v0 | 0x4240                            // 0x006ba70c: ori $v0, $v0, 0x4240
    v1 = 0x3c;                                                  // 0x006ba710: addiu $v1, $zero, 0x3c
    lo = (unsigned)a1 / (unsigned)v0; hi = (unsigned)a1 % (unsigned)v0;  // 0x006ba714: divu $zero, $a1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6ba720; }    // 0x006ba718: beqzl $v0, 0x6ba720
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba71c: break 0, 7
label_0x6ba720:
    a2 = 0x3c;                                                  // 0x006ba720: addiu $a2, $zero, 0x3c
    a1 = hi;                                                    // 0x006ba724: mfhi $a1
    lo = (uint64_t)a1 * a0; hi = high32;                        // 0x006ba728: multu $a1, $a0
    v0 = lo;                                                    // 0x006ba72c: mflo $v0
    a0 = hi;                                                    // 0x006ba730: mfhi $a0
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ba734: dsll32 $v0, $v0, 0
    a0 = (int64_t)a0 << 0x20;                                   // 0x006ba738: dsll32 $a0, $a0, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006ba73c: dsrl32 $v0, $v0, 0
    a0 = a0 | v0;                                               // 0x006ba740: or $a0, $a0, $v0
    a1 = (int64_t)a0 << 0x20;                                   // 0x006ba744: dsll32 $a1, $a0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006ba748: dsra32 $a1, $a1, 0
    lo = (unsigned)a1 / (unsigned)v1; hi = (unsigned)a1 % (unsigned)v1;  // 0x006ba74c: divu $zero, $a1, $v1
    v1 = lo;                                                    // 0x006ba750: mflo $v1
    v0 = hi;                                                    // 0x006ba754: mfhi $v0
    *(uint16_t*)((t2) + 8) = v1;                                // 0x006ba758: sh $v1, 8($t2)
    goto label_0x6ba7c4;                                        // 0x006ba75c: b 0x6ba7c4
    *(uint16_t*)((t2) + 0xa) = v0;                              // 0x006ba760: sh $v0, 0xa($t2)
    /* nop */                                                   // 0x006ba764: nop 
label_0x6ba768:
    v0 = 0xf << 16;                                             // 0x006ba768: lui $v0, 0xf
    v1 = 0x3c;                                                  // 0x006ba76c: addiu $v1, $zero, 0x3c
    v0 = 0x000f4240;  // v0 | 0x4240                            // 0x006ba770: ori $v0, $v0, 0x4240
    a0 = 0x3c;                                                  // 0x006ba774: addiu $a0, $zero, 0x3c
    lo = (unsigned)a1 / (unsigned)v0; hi = (unsigned)a1 % (unsigned)v0;  // 0x006ba778: divu $zero, $a1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6ba784; }    // 0x006ba77c: beqzl $v0, 0x6ba784
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba780: break 0, 7
label_0x6ba784:
    a2 = 0x3c;                                                  // 0x006ba784: addiu $a2, $zero, 0x3c
    a1 = hi;                                                    // 0x006ba788: mfhi $a1
    lo = (uint64_t)a1 * v1; hi = high32;                        // 0x006ba78c: multu $a1, $v1
    a0 = lo;                                                    // 0x006ba790: mflo $a0
    v0 = hi;                                                    // 0x006ba794: mfhi $v0
    a0 = (int64_t)a0 << 0x20;                                   // 0x006ba798: dsll32 $a0, $a0, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ba79c: dsll32 $v0, $v0, 0
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x006ba7a0: dsrl32 $a0, $a0, 0
    v0 = v0 | a0;                                               // 0x006ba7a4: or $v0, $v0, $a0
    a1 = (int64_t)v0 << 0x20;                                   // 0x006ba7a8: dsll32 $a1, $v0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006ba7ac: dsra32 $a1, $a1, 0
    lo = (unsigned)a1 / (unsigned)v1; hi = (unsigned)a1 % (unsigned)v1;  // 0x006ba7b0: divu $zero, $a1, $v1
    v1 = lo;                                                    // 0x006ba7b4: mflo $v1
    a0 = hi;                                                    // 0x006ba7b8: mfhi $a0
    *(uint16_t*)((t2) + 0xa) = v1;                              // 0x006ba7bc: sh $v1, 0xa($t2)
    *(uint32_t*)((t2) + 0xc) = a0;                              // 0x006ba7c0: sw $a0, 0xc($t2)
label_0x6ba7c4:
    return;                                                     // 0x006ba7c4: jr $ra
    v0 = t8;                                                    // 0x006ba7c8: move $v0, $t8
}
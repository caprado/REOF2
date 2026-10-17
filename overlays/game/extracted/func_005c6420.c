void func_005c6420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005c6420: lbu $v1, 0xbb0($a0)
    v0 = 6;                                                     // 0x005c6424: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x5c6478;                          // 0x005c6428: bne $v1, $v0, 0x5c6478
    v1 = 0;                                                     // 0x005c642c: move $v1, $zero
    goto label_0x5c6470;                                        // 0x005c6430: b 0x5c6470
    v0 = ((unsigned)v1 < (unsigned)4) ? 1 : 0;                  // 0x005c6434: sltiu $v0, $v1, 4
label_0x5c6438:
    v0 = *(uint8_t*)((a3) + 0xc99);                             // 0x005c6438: lbu $v0, 0xc99($a3)
    if (v0 != 0) goto label_0x5c6468;                           // 0x005c643c: bnez $v0, 0x5c6468
    a2 = a1 & 0xff;                                             // 0x005c6440: andi $a2, $a1, 0xff
    v0 = 0x39 << 16;                                            // 0x005c6444: lui $v0, 0x39
    v1 = a2 << 4;                                               // 0x005c6448: sll $v1, $a2, 4
    v0 = 0x00397b42;  // v0 + 0x7b42                            // 0x005c644c: addiu $v0, $v0, 0x7b42
    v1 = v1 - a2;                                               // 0x005c6450: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x005c6454: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c6458: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c645c: lbu $v0, 0($v0)
    goto label_0x5c6478;                                        // 0x005c6460: b 0x5c6478
    *(uint8_t*)((a3) + 0xc99) = v0;                             // 0x005c6464: sb $v0, 0xc99($a3)
label_0x5c6468:
    v1 = v1 + 1;                                                // 0x005c6468: addiu $v1, $v1, 1
    v0 = ((unsigned)v1 < (unsigned)4) ? 1 : 0;                  // 0x005c646c: sltiu $v0, $v1, 4
label_0x5c6470:
    if (v0 != 0) goto label_0x5c6438;                           // 0x005c6470: bnez $v0, 0x5c6438
    a3 = a0 + v1;                                               // 0x005c6474: addu $a3, $a0, $v1
label_0x5c6478:
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005c6478: lbu $v1, 0xbb0($a0)
    v0 = 7;                                                     // 0x005c647c: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5c65a8;                          // 0x005c6480: bne $v1, $v0, 0x5c65a8
    /* nop */                                                   // 0x005c6484: nop 
    a1 = a1 & 0xff;                                             // 0x005c6488: andi $a1, $a1, 0xff
    v1 = 0x39 << 16;                                            // 0x005c648c: lui $v1, 0x39
    v0 = a1 << 4;                                               // 0x005c6490: sll $v0, $a1, 4
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x005c6494: addiu $v1, $v1, 0x7b46
    v0 = v0 - a1;                                               // 0x005c6498: subu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x005c649c: sll $v0, $v0, 2
    v1 = v1 + v0;                                               // 0x005c64a0: addu $v1, $v1, $v0
    a1 = *(uint16_t*)(v1);                                      // 0x005c64a4: lhu $a1, 0($v1)
    v1 = (a1 < 0x12c) ? 1 : 0;                                  // 0x005c64a8: slti $v1, $a1, 0x12c
    if (v1 != 0) goto label_0x5c65a8;                           // 0x005c64ac: bnez $v1, 0x5c65a8
    at = (a1 < 0x12f) ? 1 : 0;                                  // 0x005c64b0: slti $at, $a1, 0x12f
    if (at == 0) goto label_0x5c65a8;                           // 0x005c64b4: beqz $at, 0x5c65a8
    v1 = 0x12e;                                                 // 0x005c64b8: addiu $v1, $zero, 0x12e
    if (a1 == v1) goto label_0x5c6568;                          // 0x005c64bc: beq $a1, $v1, 0x5c6568
    /* nop */                                                   // 0x005c64c0: nop 
    v1 = 0x12d;                                                 // 0x005c64c4: addiu $v1, $zero, 0x12d
    if (a1 == v1) goto label_0x5c6524;                          // 0x005c64c8: beq $a1, $v1, 0x5c6524
    v1 = 0x12c;                                                 // 0x005c64cc: addiu $v1, $zero, 0x12c
    if (a1 == v1) goto label_0x5c64e0;                          // 0x005c64d0: beq $a1, $v1, 0x5c64e0
    /* nop */                                                   // 0x005c64d4: nop 
    goto label_0x5c65a8;                                        // 0x005c64d8: b 0x5c65a8
    /* nop */                                                   // 0x005c64dc: nop 
label_0x5c64e0:
    goto label_0x5c64fc;                                        // 0x005c64e0: b 0x5c64fc
    a1 = 0;                                                     // 0x005c64e4: move $a1, $zero
label_0x5c64e8:
    v1 = a0 + a1;                                               // 0x005c64e8: addu $v1, $a0, $a1
    v1 = *(uint8_t*)((v1) + 0xc99);                             // 0x005c64ec: lbu $v1, 0xc99($v1)
    if (v1 == 0) goto label_0x5c650c;                           // 0x005c64f0: beqz $v1, 0x5c650c
    v1 = a1 + a0;                                               // 0x005c64f4: addu $v1, $a1, $a0
    a1 = a1 + 1;                                                // 0x005c64f8: addiu $a1, $a1, 1
label_0x5c64fc:
    v1 = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x005c64fc: sltiu $v1, $a1, 9
    if (v1 != 0) goto label_0x5c64e8;                           // 0x005c6500: bnez $v1, 0x5c64e8
    /* nop */                                                   // 0x005c6504: nop 
    v1 = a1 + a0;                                               // 0x005c6508: addu $v1, $a1, $a0
label_0x5c650c:
    a1 = 0x39 << 16;                                            // 0x005c650c: lui $a1, 0x39
    a1 = 0x00397b42;  // a1 + 0x7b42                            // 0x005c6510: addiu $a1, $a1, 0x7b42
    v0 = a1 + v0;                                               // 0x005c6514: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x005c6518: lbu $v0, 0($v0)
    goto label_0x5c65a8;                                        // 0x005c651c: b 0x5c65a8
    *(uint8_t*)((v1) + 0xc99) = v0;                             // 0x005c6520: sb $v0, 0xc99($v1)
label_0x5c6524:
    goto label_0x5c6540;                                        // 0x005c6524: b 0x5c6540
    a1 = 0;                                                     // 0x005c6528: move $a1, $zero
label_0x5c652c:
    v1 = a0 + a1;                                               // 0x005c652c: addu $v1, $a0, $a1
    v1 = *(uint8_t*)((v1) + 0xca2);                             // 0x005c6530: lbu $v1, 0xca2($v1)
    if (v1 == 0) goto label_0x5c6550;                           // 0x005c6534: beqz $v1, 0x5c6550
    v1 = a1 + a0;                                               // 0x005c6538: addu $v1, $a1, $a0
    a1 = a1 + 1;                                                // 0x005c653c: addiu $a1, $a1, 1
label_0x5c6540:
    v1 = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x005c6540: sltiu $v1, $a1, 9
    if (v1 != 0) goto label_0x5c652c;                           // 0x005c6544: bnez $v1, 0x5c652c
    /* nop */                                                   // 0x005c6548: nop 
    v1 = a1 + a0;                                               // 0x005c654c: addu $v1, $a1, $a0
label_0x5c6550:
    a1 = 0x39 << 16;                                            // 0x005c6550: lui $a1, 0x39
    a1 = 0x00397b42;  // a1 + 0x7b42                            // 0x005c6554: addiu $a1, $a1, 0x7b42
    v0 = a1 + v0;                                               // 0x005c6558: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x005c655c: lbu $v0, 0($v0)
    goto label_0x5c65a8;                                        // 0x005c6560: b 0x5c65a8
    *(uint8_t*)((v1) + 0xca2) = v0;                             // 0x005c6564: sb $v0, 0xca2($v1)
label_0x5c6568:
    goto label_0x5c6584;                                        // 0x005c6568: b 0x5c6584
    a1 = 0;                                                     // 0x005c656c: move $a1, $zero
label_0x5c6570:
    v1 = a0 + a1;                                               // 0x005c6570: addu $v1, $a0, $a1
    v1 = *(uint8_t*)((v1) + 0xcab);                             // 0x005c6574: lbu $v1, 0xcab($v1)
    if (v1 == 0) goto label_0x5c6594;                           // 0x005c6578: beqz $v1, 0x5c6594
    v1 = a1 + a0;                                               // 0x005c657c: addu $v1, $a1, $a0
    a1 = a1 + 1;                                                // 0x005c6580: addiu $a1, $a1, 1
label_0x5c6584:
    v1 = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x005c6584: sltiu $v1, $a1, 9
    if (v1 != 0) goto label_0x5c6570;                           // 0x005c6588: bnez $v1, 0x5c6570
    /* nop */                                                   // 0x005c658c: nop 
    v1 = a1 + a0;                                               // 0x005c6590: addu $v1, $a1, $a0
label_0x5c6594:
    a1 = 0x39 << 16;                                            // 0x005c6594: lui $a1, 0x39
    a1 = 0x00397b42;  // a1 + 0x7b42                            // 0x005c6598: addiu $a1, $a1, 0x7b42
    v0 = a1 + v0;                                               // 0x005c659c: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x005c65a0: lbu $v0, 0($v0)
    *(uint8_t*)((v1) + 0xcab) = v0;                             // 0x005c65a4: sb $v0, 0xcab($v1)
label_0x5c65a8:
    return func_005c5f40();  // Tail call                       // 0x005c65a8: j 0x5c5f40
}
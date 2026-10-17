void func_006d6700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d6700: addiu $sp, $sp, -0x60
    t6 = a0;                                                    // 0x006d6704: move $t6, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d6708: sd $s5, 0x50($sp)
    a0 = 0x75 << 16;                                            // 0x006d670c: lui $a0, 0x75
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d6710: sd $s4, 0x40($sp)
    t8 = a1;                                                    // 0x006d6714: move $t8, $a1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d6718: sd $s3, 0x30($sp)
    t4 = 0;                                                     // 0x006d671c: move $t4, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d6720: sd $s2, 0x20($sp)
    t7 = 0;                                                     // 0x006d6724: move $t7, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d6728: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d672c: sd $s0, 0($sp)
    v1 = g_0074c530;  // Global at 0x0074c530                   // 0x006d6730: lw $v1, -0x3ad0($a0)
    a3 = *(int32_t*)(t6);                                       // 0x006d6734: lw $a3, 0($t6)
    t0 = *(int32_t*)((t6) + 4);                                 // 0x006d6738: lw $t0, 4($t6)
    t3 = *(int32_t*)((t6) + 8);                                 // 0x006d673c: lw $t3, 8($t6)
    s5 = a3;                                                    // 0x006d6740: move $s5, $a3
    t2 = *(int32_t*)((t6) + 0xc);                               // 0x006d6744: lw $t2, 0xc($t6)
    s4 = t0;                                                    // 0x006d6748: move $s4, $t0
    v0 = g_0074c530;  // Global at 0x0074c530                   // 0x006d674c: lbu $v0, -0x3ad0($a0)
    s3 = t3;                                                    // 0x006d6750: move $s3, $t3
    if (v1 == v0) goto label_0x6d67dc;                          // 0x006d6754: beq $v1, $v0, 0x6d67dc
    s2 = t2;                                                    // 0x006d6758: move $s2, $t2
    a2 = t3 ^ t2;                                               // 0x006d675c: xor $a2, $t3, $t2
    s1 = 0x75 << 16;                                            // 0x006d6760: lui $s1, 0x75
    s0 = 0 | 0xff00;                                            // 0x006d6764: ori $s0, $zero, 0xff00
    s0 = s0 << 0x10;  // 64-bit                                 // 0x006d6768: dsll $s0, $s0, 0x10
    s0 = s0 | 0xff00;                                           // 0x006d676c: ori $s0, $s0, 0xff00
    t9 = 0xff << 16;                                            // 0x006d6770: lui $t9, 0xff
    t9 = 0x00ff00ff;  // t9 | 0xff                              // 0x006d6774: ori $t9, $t9, 0xff
    t5 = 0xffff << 16;                                          // 0x006d6778: lui $t5, 0xffff
    t5 = (uint64_t)t5 >> 0x20;                                  // 0x006d677c: dsrl32 $t5, $t5, 0
    t1 = 0xf;                                                   // 0x006d6780: addiu $t1, $zero, 0xf
    /* nop */                                                   // 0x006d6784: nop 
label_0x6d6788:
    v0 = *(uint32_t*)(a1);                                      // 0x006d6788: lwu $v0, 0($a1)
    t1 = t1 + -1;                                               // 0x006d678c: addiu $t1, $t1, -1
    a0 = v0 & t9;                                               // 0x006d6790: and $a0, $v0, $t9
    v0 = v0 & s0;                                               // 0x006d6794: and $v0, $v0, $s0
    a0 = a0 << 8;  // 64-bit                                    // 0x006d6798: dsll $a0, $a0, 8
    v0 = (unsigned)v0 >> 8;  // 64-bit                          // 0x006d679c: dsrl $v0, $v0, 8
    v0 = v0 | a0;                                               // 0x006d67a0: or $v0, $v0, $a0
    v1 = v0 & t5;                                               // 0x006d67a4: and $v1, $v0, $t5
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006d67a8: dsll $v0, $v0, 0x10
    v1 = (unsigned)v1 >> 0x10;  // 64-bit                       // 0x006d67ac: dsrl $v1, $v1, 0x10
    v0 = v0 | v1;                                               // 0x006d67b0: or $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006d67b4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d67b8: dsra32 $v0, $v0, 0
    *(uint32_t*)(a1) = v0;                                      // 0x006d67bc: sw $v0, 0($a1)
    if (t1 >= 0) goto label_0x6d6788;                           // 0x006d67c0: bgez $t1, 0x6d6788
    a1 = a1 + 4;                                                // 0x006d67c4: addiu $a1, $a1, 4
    s5 = *(int32_t*)(t6);                                       // 0x006d67c8: lw $s5, 0($t6)
    s4 = *(int32_t*)((t6) + 4);                                 // 0x006d67cc: lw $s4, 4($t6)
    s3 = *(int32_t*)((t6) + 8);                                 // 0x006d67d0: lw $s3, 8($t6)
    goto label_0x6d67e4;                                        // 0x006d67d4: b 0x6d67e4
    s2 = *(int32_t*)((t6) + 0xc);                               // 0x006d67d8: lw $s2, 0xc($t6)
label_0x6d67dc:
    a2 = t3 ^ t2;                                               // 0x006d67dc: xor $a2, $t3, $t2
    s1 = 0x75 << 16;                                            // 0x006d67e0: lui $s1, 0x75
label_0x6d67e4:
    t1 = 0;                                                     // 0x006d67e4: move $t1, $zero
label_0x6d67e8:
    v0 = t1 & 3;                                                // 0x006d67e8: andi $v0, $t1, 3
    if (v0 != 0) goto label_0x6d67f8;                           // 0x006d67ec: bnez $v0, 0x6d67f8
    t4 = t4 + 5;                                                // 0x006d67f0: addiu $t4, $t4, 5
    t4 = 7;                                                     // 0x006d67f4: addiu $t4, $zero, 7
label_0x6d67f8:
    v0 = t1 << 2;                                               // 0x006d67f8: sll $v0, $t1, 2
    t5 = s1 + -0x3c00;                                          // 0x006d67fc: addiu $t5, $s1, -0x3c00
    a1 = v0 + t5;                                               // 0x006d6800: addu $a1, $v0, $t5
    v1 = a2 & t0;                                               // 0x006d6804: and $v1, $a2, $t0
    v0 = v0 + t8;                                               // 0x006d6808: addu $v0, $v0, $t8
    a2 = *(int32_t*)(a1);                                       // 0x006d680c: lw $a2, 0($a1)
    a0 = *(int32_t*)(v0);                                       // 0x006d6810: lw $a0, 0($v0)
    v1 = v1 ^ t2;                                               // 0x006d6814: xor $v1, $v1, $t2
    v1 = v1 + a2;                                               // 0x006d6818: addu $v1, $v1, $a2
    a1 = -t4;                                                   // 0x006d681c: negu $a1, $t4
    a0 = a3 + a0;                                               // 0x006d6820: addu $a0, $a3, $a0
    t1 = t1 + 1;                                                // 0x006d6824: addiu $t1, $t1, 1
    a3 = a0 + v1;                                               // 0x006d6828: addu $a3, $a0, $v1
    a2 = (t1 < 0x10) ? 1 : 0;                                   // 0x006d682c: slti $a2, $t1, 0x10
    v0 = a3 << t4;                                              // 0x006d6830: sllv $v0, $a3, $t4
    a1 = (unsigned)a3 >> a1;                                    // 0x006d6834: srlv $a1, $a3, $a1
    a3 = v0 | a1;                                               // 0x006d6838: or $a3, $v0, $a1
    a3 = a3 + t0;                                               // 0x006d683c: addu $a3, $a3, $t0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006d6840: dsll32 $v0, $a3, 0
    a3 = t2;                                                    // 0x006d6844: move $a3, $t2
    t2 = t3;                                                    // 0x006d6848: move $t2, $t3
    t3 = t0;                                                    // 0x006d684c: move $t3, $t0
    t0 = (int64_t)v0 >> 0x20;                                   // 0x006d6850: dsra32 $t0, $v0, 0
    if (a2 != 0) goto label_0x6d67e8;                           // 0x006d6854: bnez $a2, 0x6d67e8
    a2 = t3 ^ t2;                                               // 0x006d6858: xor $a2, $t3, $t2
    v0 = 0x75 << 16;                                            // 0x006d685c: lui $v0, 0x75
    t5 = t5 + 0x40;                                             // 0x006d6860: addiu $t5, $t5, 0x40
    t9 = 0x0074c4f0;  // v0 + -0x3b10                           // 0x006d6864: addiu $t9, $v0, -0x3b10
    t1 = 0x10;                                                  // 0x006d6868: addiu $t1, $zero, 0x10
    s0 = 0x20;                                                  // 0x006d686c: addiu $s0, $zero, 0x20
label_0x6d6870:
    v0 = t1 & 3;                                                // 0x006d6870: andi $v0, $t1, 3
    if (v0 != 0) goto label_0x6d6888;                           // 0x006d6874: bnez $v0, 0x6d6888
    t4 = t4 + t7;                                               // 0x006d6878: addu $t4, $t4, $t7
    t4 = 5;                                                     // 0x006d687c: addiu $t4, $zero, 5
    goto label_0x6d688c;                                        // 0x006d6880: b 0x6d688c
    t7 = 4;                                                     // 0x006d6884: addiu $t7, $zero, 4
label_0x6d6888:
    t7 = t7 + 1;                                                // 0x006d6888: addiu $t7, $t7, 1
label_0x6d688c:
    v0 = t1 + t9;                                               // 0x006d688c: addu $v0, $t1, $t9
    v1 = t0 ^ t3;                                               // 0x006d6890: xor $v1, $t0, $t3
    a0 = *(uint8_t*)(v0);                                       // 0x006d6894: lbu $a0, 0($v0)
    v1 = v1 & t2;                                               // 0x006d6898: and $v1, $v1, $t2
    a2 = *(int32_t*)(t5);                                       // 0x006d689c: lw $a2, 0($t5)
    v1 = v1 ^ t3;                                               // 0x006d68a0: xor $v1, $v1, $t3
    a0 = a0 << 2;                                               // 0x006d68a4: sll $a0, $a0, 2
    a1 = s0 - t4;                                               // 0x006d68a8: subu $a1, $s0, $t4
    a0 = a0 + t8;                                               // 0x006d68ac: addu $a0, $a0, $t8
    v1 = v1 + a2;                                               // 0x006d68b0: addu $v1, $v1, $a2
    v0 = *(int32_t*)(a0);                                       // 0x006d68b4: lw $v0, 0($a0)
    t1 = t1 + 1;                                                // 0x006d68b8: addiu $t1, $t1, 1
    a0 = (t1 < 0x20) ? 1 : 0;                                   // 0x006d68bc: slti $a0, $t1, 0x20
    v0 = a3 + v0;                                               // 0x006d68c0: addu $v0, $a3, $v0
    a3 = v0 + v1;                                               // 0x006d68c4: addu $a3, $v0, $v1
    v0 = a3 << t4;                                              // 0x006d68c8: sllv $v0, $a3, $t4
    a1 = (unsigned)a3 >> a1;                                    // 0x006d68cc: srlv $a1, $a3, $a1
    a3 = v0 | a1;                                               // 0x006d68d0: or $a3, $v0, $a1
    a3 = a3 + t0;                                               // 0x006d68d4: addu $a3, $a3, $t0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006d68d8: dsll32 $v0, $a3, 0
    a3 = t2;                                                    // 0x006d68dc: move $a3, $t2
    t2 = t3;                                                    // 0x006d68e0: move $t2, $t3
    t3 = t0;                                                    // 0x006d68e4: move $t3, $t0
    t0 = (int64_t)v0 >> 0x20;                                   // 0x006d68e8: dsra32 $t0, $v0, 0
    if (a0 != 0) goto label_0x6d6870;                           // 0x006d68ec: bnez $a0, 0x6d6870
    t5 = t5 + 4;                                                // 0x006d68f0: addiu $t5, $t5, 4
    v0 = 0x75 << 16;                                            // 0x006d68f4: lui $v0, 0x75
    v1 = 0x75 << 16;                                            // 0x006d68f8: lui $v1, 0x75
    v0 = 0x0074c400;  // v0 + -0x3c00                           // 0x006d68fc: addiu $v0, $v0, -0x3c00
    t9 = 0x0074c4f0;  // v1 + -0x3b10                           // 0x006d6900: addiu $t9, $v1, -0x3b10
    t5 = 0x0074c480;  // v0 + 0x80                              // 0x006d6904: addiu $t5, $v0, 0x80
    t1 = 0x20;                                                  // 0x006d6908: addiu $t1, $zero, 0x20
    s0 = 0x20;                                                  // 0x006d690c: addiu $s0, $zero, 0x20
label_0x6d6910:
    v0 = t1 & 3;                                                // 0x006d6910: andi $v0, $t1, 3
    if (v0 != 0) goto label_0x6d6924;                           // 0x006d6914: bnez $v0, 0x6d6924
    t4 = t4 + 7;                                                // 0x006d6918: addiu $t4, $t4, 7
    goto label_0x6d6930;                                        // 0x006d691c: b 0x6d6930
    t4 = 4;                                                     // 0x006d6920: addiu $t4, $zero, 4
label_0x6d6924:
    v1 = t1 & 1;                                                // 0x006d6924: andi $v1, $t1, 1
    v0 = t4 + -2;                                               // 0x006d6928: addiu $v0, $t4, -2
    if (v1 == 0) t4 = v0;                                       // 0x006d692c: movz $t4, $v0, $v1
label_0x6d6930:
    v0 = t1 + t9;                                               // 0x006d6930: addu $v0, $t1, $t9
    a0 = t0 ^ t3;                                               // 0x006d6934: xor $a0, $t0, $t3
    v1 = *(uint8_t*)(v0);                                       // 0x006d6938: lbu $v1, 0($v0)
    a0 = a0 ^ t2;                                               // 0x006d693c: xor $a0, $a0, $t2
    a2 = *(int32_t*)(t5);                                       // 0x006d6940: lw $a2, 0($t5)
    a1 = s0 - t4;                                               // 0x006d6944: subu $a1, $s0, $t4
    v1 = v1 << 2;                                               // 0x006d6948: sll $v1, $v1, 2
    t1 = t1 + 1;                                                // 0x006d694c: addiu $t1, $t1, 1
    v1 = v1 + t8;                                               // 0x006d6950: addu $v1, $v1, $t8
    a0 = a0 + a2;                                               // 0x006d6954: addu $a0, $a0, $a2
    v0 = *(int32_t*)(v1);                                       // 0x006d6958: lw $v0, 0($v1)
    v1 = (t1 < 0x30) ? 1 : 0;                                   // 0x006d695c: slti $v1, $t1, 0x30
    v0 = a3 + v0;                                               // 0x006d6960: addu $v0, $a3, $v0
    a3 = v0 + a0;                                               // 0x006d6964: addu $a3, $v0, $a0
    v0 = a3 << t4;                                              // 0x006d6968: sllv $v0, $a3, $t4
    a1 = (unsigned)a3 >> a1;                                    // 0x006d696c: srlv $a1, $a3, $a1
    a3 = v0 | a1;                                               // 0x006d6970: or $a3, $v0, $a1
    a3 = a3 + t0;                                               // 0x006d6974: addu $a3, $a3, $t0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006d6978: dsll32 $v0, $a3, 0
    a3 = t2;                                                    // 0x006d697c: move $a3, $t2
    t2 = t3;                                                    // 0x006d6980: move $t2, $t3
    t3 = t0;                                                    // 0x006d6984: move $t3, $t0
    t0 = (int64_t)v0 >> 0x20;                                   // 0x006d6988: dsra32 $t0, $v0, 0
    if (v1 != 0) goto label_0x6d6910;                           // 0x006d698c: bnez $v1, 0x6d6910
    t5 = t5 + 4;                                                // 0x006d6990: addiu $t5, $t5, 4
    v0 = 0x75 << 16;                                            // 0x006d6994: lui $v0, 0x75
    v1 = 0x75 << 16;                                            // 0x006d6998: lui $v1, 0x75
    v0 = 0x0074c400;  // v0 + -0x3c00                           // 0x006d699c: addiu $v0, $v0, -0x3c00
    t9 = 0x0074c4f0;  // v1 + -0x3b10                           // 0x006d69a0: addiu $t9, $v1, -0x3b10
    t5 = 0x0074c4c0;  // v0 + 0xc0                              // 0x006d69a4: addiu $t5, $v0, 0xc0
    t1 = 0x30;                                                  // 0x006d69a8: addiu $t1, $zero, 0x30
    s0 = 0x20;                                                  // 0x006d69ac: addiu $s0, $zero, 0x20
label_0x6d69b0:
    v0 = t1 & 3;                                                // 0x006d69b0: andi $v0, $t1, 3
    if (v0 != 0) goto label_0x6d69c8;                           // 0x006d69b4: bnez $v0, 0x6d69c8
    t4 = t4 + t7;                                               // 0x006d69b8: addu $t4, $t4, $t7
    t4 = 6;                                                     // 0x006d69bc: addiu $t4, $zero, 6
    goto label_0x6d69cc;                                        // 0x006d69c0: b 0x6d69cc
    t7 = 4;                                                     // 0x006d69c4: addiu $t7, $zero, 4
label_0x6d69c8:
    t7 = t7 + 1;                                                // 0x006d69c8: addiu $t7, $t7, 1
label_0x6d69cc:
    v0 = t1 + t9;                                               // 0x006d69cc: addu $v0, $t1, $t9
    v1 = ~t2;                                                   // 0x006d69d0: not $v1, $t2
    a0 = *(uint8_t*)(v0);                                       // 0x006d69d4: lbu $a0, 0($v0)
    v1 = v1 | t0;                                               // 0x006d69d8: or $v1, $v1, $t0
    a2 = *(int32_t*)(t5);                                       // 0x006d69dc: lw $a2, 0($t5)
    v1 = v1 ^ t3;                                               // 0x006d69e0: xor $v1, $v1, $t3
    a0 = a0 << 2;                                               // 0x006d69e4: sll $a0, $a0, 2
    a1 = s0 - t4;                                               // 0x006d69e8: subu $a1, $s0, $t4
    a0 = a0 + t8;                                               // 0x006d69ec: addu $a0, $a0, $t8
    v1 = v1 + a2;                                               // 0x006d69f0: addu $v1, $v1, $a2
    v0 = *(int32_t*)(a0);                                       // 0x006d69f4: lw $v0, 0($a0)
    t1 = t1 + 1;                                                // 0x006d69f8: addiu $t1, $t1, 1
    a0 = (t1 < 0x40) ? 1 : 0;                                   // 0x006d69fc: slti $a0, $t1, 0x40
    v0 = a3 + v0;                                               // 0x006d6a00: addu $v0, $a3, $v0
    a3 = v0 + v1;                                               // 0x006d6a04: addu $a3, $v0, $v1
    v0 = a3 << t4;                                              // 0x006d6a08: sllv $v0, $a3, $t4
    a1 = (unsigned)a3 >> a1;                                    // 0x006d6a0c: srlv $a1, $a3, $a1
    a3 = v0 | a1;                                               // 0x006d6a10: or $a3, $v0, $a1
    a3 = a3 + t0;                                               // 0x006d6a14: addu $a3, $a3, $t0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006d6a18: dsll32 $v0, $a3, 0
    a3 = t2;                                                    // 0x006d6a1c: move $a3, $t2
    t2 = t3;                                                    // 0x006d6a20: move $t2, $t3
    t3 = t0;                                                    // 0x006d6a24: move $t3, $t0
    t0 = (int64_t)v0 >> 0x20;                                   // 0x006d6a28: dsra32 $t0, $v0, 0
    if (a0 != 0) goto label_0x6d69b0;                           // 0x006d6a2c: bnez $a0, 0x6d69b0
    t5 = t5 + 4;                                                // 0x006d6a30: addiu $t5, $t5, 4
    a3 = a3 + s5;                                               // 0x006d6a34: addu $a3, $a3, $s5
    t0 = t0 + s4;                                               // 0x006d6a38: addu $t0, $t0, $s4
    t3 = t3 + s3;                                               // 0x006d6a3c: addu $t3, $t3, $s3
    t2 = t2 + s2;                                               // 0x006d6a40: addu $t2, $t2, $s2
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d6a44: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d6a48: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d6a4c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d6a50: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d6a54: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d6a58: ld $s0, 0($sp)
    *(uint32_t*)((t6) + 0xc) = t2;                              // 0x006d6a5c: sw $t2, 0xc($t6)
    *(uint32_t*)(t6) = a3;                                      // 0x006d6a60: sw $a3, 0($t6)
    *(uint32_t*)((t6) + 4) = t0;                                // 0x006d6a64: sw $t0, 4($t6)
    *(uint32_t*)((t6) + 8) = t3;                                // 0x006d6a68: sw $t3, 8($t6)
    return;                                                     // 0x006d6a6c: jr $ra
    sp = sp + 0x60;                                             // 0x006d6a70: addiu $sp, $sp, 0x60
}
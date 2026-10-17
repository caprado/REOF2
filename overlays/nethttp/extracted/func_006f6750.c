void func_006f6750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006f6750: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006f6754: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006f6758: sd $s6, 0xb0($sp)
    fp = a2;                                                    // 0x006f675c: move $fp, $a2
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006f6760: sd $s4, 0x90($sp)
    s6 = a0;                                                    // 0x006f6764: move $s6, $a0
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006f6768: sd $ra, 0xe0($sp)
    s4 = a1;                                                    // 0x006f676c: move $s4, $a1
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006f6770: sd $s7, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006f6774: sd $s5, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006f6778: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006f677c: sd $s1, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006f6780: sd $s0, 0x50($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006f6784: sd $s2, 0x70($sp)
    s2 = *(int64_t*)((s6) + 0x10);                              // 0x006f6788: ld $s2, 0x10($s6)
    v0 = s2 << 0xc;  // 64-bit                                  // 0x006f678c: dsll $v0, $s2, 0xc
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f6790: dsra32 $v0, $v0, 0
    a1 = v0 & 1;                                                // 0x006f6794: andi $a1, $v0, 1
    if (a1 == 0) goto label_0x6f67ac;                           // 0x006f6798: beqz $a1, 0x6f67ac
    s1 = *(int64_t*)((s6) + 0x18);                              // 0x006f679c: ld $s1, 0x18($s6)
    v0 = 0x71 << 16;                                            // 0x006f67a0: lui $v0, 0x71
    goto label_0x6f67b4;                                        // 0x006f67a4: b 0x6f67b4
    v0 = 0x0070e4a0;  // v0 + -0x1b60                           // 0x006f67a8: addiu $v0, $v0, -0x1b60
label_0x6f67ac:
    v0 = 0x71 << 16;                                            // 0x006f67ac: lui $v0, 0x71
    v0 = 0x0070e4a8;  // v0 + -0x1b58                           // 0x006f67b0: addiu $v0, $v0, -0x1b58
label_0x6f67b4:
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006f67b4: sw $v0, 0x40($sp)
    v0 = 0x40 << 16;                                            // 0x006f67b8: lui $v0, 0x40
    v0 = s2 & v0;                                               // 0x006f67bc: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x6f67d0;                           // 0x006f67c0: beqz $v0, 0x6f67d0
    v0 = 0x71 << 16;                                            // 0x006f67c4: lui $v0, 0x71
    goto label_0x6f67f0;                                        // 0x006f67c8: b 0x6f67f0
    s7 = 0x0070e308;  // v0 + -0x1cf8                           // 0x006f67cc: addiu $s7, $v0, -0x1cf8
label_0x6f67d0:
    v0 = 0x80 << 16;                                            // 0x006f67d0: lui $v0, 0x80
    v0 = s2 & v0;                                               // 0x006f67d4: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x6f67e8;                           // 0x006f67d8: beqz $v0, 0x6f67e8
    v0 = 0x71 << 16;                                            // 0x006f67dc: lui $v0, 0x71
    goto label_0x6f67f0;                                        // 0x006f67e0: b 0x6f67f0
    s7 = 0x0070e300;  // v0 + -0x1d00                           // 0x006f67e4: addiu $s7, $v0, -0x1d00
label_0x6f67e8:
    v0 = 0x71 << 16;                                            // 0x006f67e8: lui $v0, 0x71
    s7 = 0x0070e4b0;  // v0 + -0x1b50                           // 0x006f67ec: addiu $s7, $v0, -0x1b50
label_0x6f67f0:
    v0 = s2 & 0x1f;                                             // 0x006f67f0: andi $v0, $s2, 0x1f
    v0 = v0 + -1;                                               // 0x006f67f4: daddiu $v0, $v0, -1
    v1 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x006f67f8: sltiu $v1, $v0, 0x10
    if (v1 == 0) goto label_0x6f68a4;                           // 0x006f67fc: beqz $v1, 0x6f68a4
    v1 = 0x71 << 16;                                            // 0x006f6800: lui $v1, 0x71
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f6804: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f6808: dsra32 $v0, $v0, 0
    v1 = 0x0070e500;  // v1 + -0x1b00                           // 0x006f680c: addiu $v1, $v1, -0x1b00
    v0 = v0 << 2;                                               // 0x006f6810: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006f6814: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006f6818: lw $a0, 0($v0)
    /* indirect jump via a0 (switch / jump table) */            // 0x006f681c: jr $a0
    /* nop */                                                   // 0x006f6820: nop 
label_0x6f6824:
    if (a1 == 0) goto label_0x6f683c;                           // 0x006f6824: beqz $a1, 0x6f683c
    s0 = sp + 0x20;                                             // 0x006f6828: addiu $s0, $sp, 0x20
    a1 = 0x71 << 16;                                            // 0x006f682c: lui $a1, 0x71
    a2 = s1 & 0xff00;                                           // 0x006f6830: andi $a2, $s1, 0xff00
    goto label_0x6f6880;                                        // 0x006f6834: b 0x6f6880
    a1 = 0x0070e4b8;  // a1 + -0x1b48                           // 0x006f6838: addiu $a1, $a1, -0x1b48
label_0x6f683c:
    v0 = 0x71 << 16;                                            // 0x006f683c: lui $v0, 0x71
    goto label_0x6f68ac;                                        // 0x006f6840: b 0x6f68ac
    s3 = 0x0070e330;  // v0 + -0x1cd0                           // 0x006f6844: addiu $s3, $v0, -0x1cd0
label_0x6f6848:
    v0 = 0x71 << 16;                                            // 0x006f6848: lui $v0, 0x71
    goto label_0x6f68ac;                                        // 0x006f684c: b 0x6f68ac
    s3 = 0x0070e4c0;  // v0 + -0x1b40                           // 0x006f6850: addiu $s3, $v0, -0x1b40
label_0x6f6854:
    v0 = 0x71 << 16;                                            // 0x006f6854: lui $v0, 0x71
    goto label_0x6f68ac;                                        // 0x006f6858: b 0x6f68ac
    s3 = 0x0070e4c8;  // v0 + -0x1b38                           // 0x006f685c: addiu $s3, $v0, -0x1b38
label_0x6f6860:
    v0 = 0x71 << 16;                                            // 0x006f6860: lui $v0, 0x71
    goto label_0x6f68ac;                                        // 0x006f6864: b 0x6f68ac
    s3 = 0x0070e4d0;  // v0 + -0x1b30                           // 0x006f6868: addiu $s3, $v0, -0x1b30
label_0x6f686c:
    if (a1 == 0) goto label_0x6f6898;                           // 0x006f686c: beqz $a1, 0x6f6898
    s0 = sp + 0x20;                                             // 0x006f6870: addiu $s0, $sp, 0x20
    a1 = 0x71 << 16;                                            // 0x006f6874: lui $a1, 0x71
    a2 = s1 & 0xff00;                                           // 0x006f6878: andi $a2, $s1, 0xff00
    a1 = 0x0070e4e0;  // a1 + -0x1b20                           // 0x006f687c: addiu $a1, $a1, -0x1b20
label_0x6f6880:
    a2 = (int64_t)a2 << 0x20;                                   // 0x006f6880: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006f6884: dsra32 $a2, $a2, 0
    func_0010a4d8();  // 10a4d8                                 // 0x006f6888: jal 0x10a4d8
    a0 = s0;                                                    // 0x006f688c: move $a0, $s0
    goto label_0x6f68ac;                                        // 0x006f6890: b 0x6f68ac
    s3 = s0;                                                    // 0x006f6894: move $s3, $s0
label_0x6f6898:
    v0 = 0x71 << 16;                                            // 0x006f6898: lui $v0, 0x71
    goto label_0x6f68ac;                                        // 0x006f689c: b 0x6f68ac
    s3 = 0x0070e3c8;  // v0 + -0x1c38                           // 0x006f68a0: addiu $s3, $v0, -0x1c38
label_0x6f68a4:
    v0 = 0x71 << 16;                                            // 0x006f68a4: lui $v0, 0x71
    s3 = 0x0070e4b0;  // v0 + -0x1b50                           // 0x006f68a8: addiu $s3, $v0, -0x1b50
label_0x6f68ac:
    v1 = s2 & 0x3e0;                                            // 0x006f68ac: andi $v1, $s2, 0x3e0
    v0 = 0x80;                                                  // 0x006f68b0: addiu $v0, $zero, 0x80
    if (v1 == v0) goto label_0x6f691c;                          // 0x006f68b4: beq $v1, $v0, 0x6f691c
    v0 = ((unsigned)v1 < (unsigned)0x81) ? 1 : 0;               // 0x006f68b8: sltiu $v0, $v1, 0x81
    if (v0 == 0) goto label_0x6f68dc;                           // 0x006f68bc: beqz $v0, 0x6f68dc
    v0 = 0x20;                                                  // 0x006f68c0: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x6f68f8;                          // 0x006f68c4: beq $v1, $v0, 0x6f68f8
    v0 = 0x40;                                                  // 0x006f68c8: addiu $v0, $zero, 0x40
    if (v1 == v0) goto label_0x6f6904;                          // 0x006f68cc: beq $v1, $v0, 0x6f6904
    v0 = 0x71 << 16;                                            // 0x006f68d0: lui $v0, 0x71
    goto label_0x6f6924;                                        // 0x006f68d4: b 0x6f6924
    s5 = 0x0070e4b0;  // v0 + -0x1b50                           // 0x006f68d8: addiu $s5, $v0, -0x1b50
label_0x6f68dc:
    v0 = 0x100;                                                 // 0x006f68dc: addiu $v0, $zero, 0x100
    if (v1 == v0) goto label_0x6f691c;                          // 0x006f68e0: beq $v1, $v0, 0x6f691c
    v0 = 0x200;                                                 // 0x006f68e4: addiu $v0, $zero, 0x200
    if (v1 == v0) goto label_0x6f6910;                          // 0x006f68e8: beq $v1, $v0, 0x6f6910
    v0 = 0x71 << 16;                                            // 0x006f68ec: lui $v0, 0x71
    goto label_0x6f6924;                                        // 0x006f68f0: b 0x6f6924
    s5 = 0x0070e4b0;  // v0 + -0x1b50                           // 0x006f68f4: addiu $s5, $v0, -0x1b50
label_0x6f68f8:
    v0 = 0x71 << 16;                                            // 0x006f68f8: lui $v0, 0x71
    goto label_0x6f6924;                                        // 0x006f68fc: b 0x6f6924
    s5 = 0x0070e330;  // v0 + -0x1cd0                           // 0x006f6900: addiu $s5, $v0, -0x1cd0
label_0x6f6904:
    v0 = 0x71 << 16;                                            // 0x006f6904: lui $v0, 0x71
    goto label_0x6f6924;                                        // 0x006f6908: b 0x6f6924
    s5 = 0x0070e390;  // v0 + -0x1c70                           // 0x006f690c: addiu $s5, $v0, -0x1c70
label_0x6f6910:
    v0 = 0x71 << 16;                                            // 0x006f6910: lui $v0, 0x71
    goto label_0x6f6924;                                        // 0x006f6914: b 0x6f6924
    s5 = 0x0070e3c8;  // v0 + -0x1c38                           // 0x006f6918: addiu $s5, $v0, -0x1c38
label_0x6f691c:
    v0 = 0x71 << 16;                                            // 0x006f691c: lui $v0, 0x71
    s5 = 0x0070e4e8;  // v0 + -0x1b18                           // 0x006f6920: addiu $s5, $v0, -0x1b18
label_0x6f6924:
    v1 = 1 << 16;                                               // 0x006f6924: lui $v1, 1
    v1 = 0x0001fc00;  // v1 | 0xfc00                            // 0x006f6928: ori $v1, $v1, 0xfc00
    v0 = s1 & 0xff;                                             // 0x006f692c: andi $v0, $s1, 0xff
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f6930: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f6934: dsra32 $v0, $v0, 0
    a0 = s2 & v1;                                               // 0x006f6938: and $a0, $s2, $v1
    v1 = 0x2000;                                                // 0x006f693c: addiu $v1, $zero, 0x2000
    if (a0 == v1) goto label_0x6f6a08;                          // 0x006f6940: beq $a0, $v1, 0x6f6a08
    s0 = v0 << 3;                                               // 0x006f6944: sll $s0, $v0, 3
    v0 = ((unsigned)a0 < (unsigned)0x2001) ? 1 : 0;             // 0x006f6948: sltiu $v0, $a0, 0x2001
    if (v0 == 0) goto label_0x6f6988;                           // 0x006f694c: beqz $v0, 0x6f6988
    v0 = 0x800;                                                 // 0x006f6950: addiu $v0, $zero, 0x800
    if (a0 == v0) goto label_0x6f69e0;                          // 0x006f6954: beq $a0, $v0, 0x6f69e0
    v0 = ((unsigned)a0 < (unsigned)0x801) ? 1 : 0;              // 0x006f6958: sltiu $v0, $a0, 0x801
    if (v0 == 0) goto label_0x6f6974;                           // 0x006f695c: beqz $v0, 0x6f6974
    v0 = 0x400;                                                 // 0x006f6960: addiu $v0, $zero, 0x400
    if (a0 == v0) goto label_0x6f69c0;                          // 0x006f6964: beq $a0, $v0, 0x6f69c0
    v0 = 0x71 << 16;                                            // 0x006f6968: lui $v0, 0x71
    goto label_0x6f6a50;                                        // 0x006f696c: b 0x6f6a50
    s0 = -1;                                                    // 0x006f6970: addiu $s0, $zero, -1
label_0x6f6974:
    v0 = 0x1000;                                                // 0x006f6974: addiu $v0, $zero, 0x1000
    if (a0 == v0) goto label_0x6f69f4;                          // 0x006f6978: beq $a0, $v0, 0x6f69f4
    v0 = 0x71 << 16;                                            // 0x006f697c: lui $v0, 0x71
    goto label_0x6f6a50;                                        // 0x006f6980: b 0x6f6a50
    s0 = -1;                                                    // 0x006f6984: addiu $s0, $zero, -1
label_0x6f6988:
    v0 = 0 | 0x8000;                                            // 0x006f6988: ori $v0, $zero, 0x8000
    if (a0 == v0) goto label_0x6f6a30;                          // 0x006f698c: beq $a0, $v0, 0x6f6a30
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006f6990: sltu $v0, $v0, $a0
    if (v0 != 0) goto label_0x6f69b0;                           // 0x006f6994: bnez $v0, 0x6f69b0
    v0 = 1 << 16;                                               // 0x006f6998: lui $v0, 1
    v0 = 0x4000;                                                // 0x006f699c: addiu $v0, $zero, 0x4000
    if (a0 == v0) goto label_0x6f6a1c;                          // 0x006f69a0: beq $a0, $v0, 0x6f6a1c
    v0 = 0x71 << 16;                                            // 0x006f69a4: lui $v0, 0x71
    goto label_0x6f6a50;                                        // 0x006f69a8: b 0x6f6a50
    s0 = -1;                                                    // 0x006f69ac: addiu $s0, $zero, -1
label_0x6f69b0:
    if (a0 == v0) goto label_0x6f6a40;                          // 0x006f69b0: beq $a0, $v0, 0x6f6a40
    v0 = 0x71 << 16;                                            // 0x006f69b4: lui $v0, 0x71
    goto label_0x6f6a50;                                        // 0x006f69b8: b 0x6f6a50
    s0 = -1;                                                    // 0x006f69bc: addiu $s0, $zero, -1
label_0x6f69c0:
    if (s0 == 0) goto label_0x6f69d0;                           // 0x006f69c0: beqz $s0, 0x6f69d0
    v0 = (s0 < 0x39) ? 1 : 0;                                   // 0x006f69c4: slti $v0, $s0, 0x39
    if (v0 != 0) goto label_0x6f69d8;                           // 0x006f69c8: bnez $v0, 0x6f69d8
    v0 = 0x71 << 16;                                            // 0x006f69cc: lui $v0, 0x71
label_0x6f69d0:
    s0 = 0x38;                                                  // 0x006f69d0: addiu $s0, $zero, 0x38
    v0 = 0x71 << 16;                                            // 0x006f69d4: lui $v0, 0x71
label_0x6f69d8:
    goto label_0x6f6a54;                                        // 0x006f69d8: b 0x6f6a54
    s1 = 0x0070e388;  // v0 + -0x1c78                           // 0x006f69dc: addiu $s1, $v0, -0x1c78
label_0x6f69e0:
    v0 = 0xa8;                                                  // 0x006f69e0: addiu $v0, $zero, 0xa8
    v1 = 0x71 << 16;                                            // 0x006f69e4: lui $v1, 0x71
    if (s0 == 0) s0 = v0;                                       // 0x006f69e8: movz $s0, $v0, $s0
    goto label_0x6f6a54;                                        // 0x006f69ec: b 0x6f6a54
    s1 = 0x0070e380;  // v1 + -0x1c80                           // 0x006f69f0: addiu $s1, $v1, -0x1c80
label_0x6f69f4:
    v0 = 0x80;                                                  // 0x006f69f4: addiu $v0, $zero, 0x80
    v1 = 0x71 << 16;                                            // 0x006f69f8: lui $v1, 0x71
    if (s0 == 0) s0 = v0;                                       // 0x006f69fc: movz $s0, $v0, $s0
    goto label_0x6f6a54;                                        // 0x006f6a00: b 0x6f6a54
    s1 = 0x0070e378;  // v1 + -0x1c88                           // 0x006f6a04: addiu $s1, $v1, -0x1c88
label_0x6f6a08:
    v0 = 0x80;                                                  // 0x006f6a08: addiu $v0, $zero, 0x80
    v1 = 0x71 << 16;                                            // 0x006f6a0c: lui $v1, 0x71
    if (s0 == 0) s0 = v0;                                       // 0x006f6a10: movz $s0, $v0, $s0
    goto label_0x6f6a54;                                        // 0x006f6a14: b 0x6f6a54
    s1 = 0x0070e370;  // v1 + -0x1c90                           // 0x006f6a18: addiu $s1, $v1, -0x1c90
label_0x6f6a1c:
    v0 = 0x80;                                                  // 0x006f6a1c: addiu $v0, $zero, 0x80
    v1 = 0x71 << 16;                                            // 0x006f6a20: lui $v1, 0x71
    if (s0 == 0) s0 = v0;                                       // 0x006f6a24: movz $s0, $v0, $s0
    goto label_0x6f6a54;                                        // 0x006f6a28: b 0x6f6a54
    s1 = 0x0070e368;  // v1 + -0x1c98                           // 0x006f6a2c: addiu $s1, $v1, -0x1c98
label_0x6f6a30:
    v0 = 0x71 << 16;                                            // 0x006f6a30: lui $v0, 0x71
    s0 = -1;                                                    // 0x006f6a34: addiu $s0, $zero, -1
    goto label_0x6f6a54;                                        // 0x006f6a38: b 0x6f6a54
    s1 = 0x0070e4d0;  // v0 + -0x1b30                           // 0x006f6a3c: addiu $s1, $v0, -0x1b30
label_0x6f6a40:
    v0 = 0x71 << 16;                                            // 0x006f6a40: lui $v0, 0x71
    s0 = -1;                                                    // 0x006f6a44: addiu $s0, $zero, -1
    goto label_0x6f6a54;                                        // 0x006f6a48: b 0x6f6a54
    s1 = 0x0070e4e8;  // v0 + -0x1b18                           // 0x006f6a4c: addiu $s1, $v0, -0x1b18
label_0x6f6a50:
    s1 = 0x0070e4b0;  // v0 + -0x1b50                           // 0x006f6a50: addiu $s1, $v0, -0x1b50
label_0x6f6a54:
    v0 = 6 << 16;                                               // 0x006f6a54: lui $v0, 6
    v1 = 2 << 16;                                               // 0x006f6a58: lui $v1, 2
    a0 = s2 & v0;                                               // 0x006f6a5c: and $a0, $s2, $v0
    if (a0 == v1) goto label_0x6f6a78;                          // 0x006f6a60: beq $a0, $v1, 0x6f6a78
    v0 = 4 << 16;                                               // 0x006f6a64: lui $v0, 4
    if (a0 == v0) goto label_0x6f6a84;                          // 0x006f6a68: beq $a0, $v0, 0x6f6a84
    v0 = 0x71 << 16;                                            // 0x006f6a6c: lui $v0, 0x71
    goto label_0x6f6a8c;                                        // 0x006f6a70: b 0x6f6a8c
    s2 = 0x0070e4b0;  // v0 + -0x1b50                           // 0x006f6a74: addiu $s2, $v0, -0x1b50
label_0x6f6a78:
    v0 = 0x71 << 16;                                            // 0x006f6a78: lui $v0, 0x71
    goto label_0x6f6a8c;                                        // 0x006f6a7c: b 0x6f6a8c
    s2 = 0x0070e350;  // v0 + -0x1cb0                           // 0x006f6a80: addiu $s2, $v0, -0x1cb0
label_0x6f6a84:
    v0 = 0x71 << 16;                                            // 0x006f6a84: lui $v0, 0x71
    s2 = 0x0070e348;  // v0 + -0x1cb8                           // 0x006f6a88: addiu $s2, $v0, -0x1cb8
label_0x6f6a8c:
    if (s4 != 0) goto label_0x6f6ab4;                           // 0x006f6a8c: bnez $s4, 0x6f6ab4
    v0 = (fp < 0x80) ? 1 : 0;                                   // 0x006f6a90: slti $v0, $fp, 0x80
    func_006def58();  // 6def58                                 // 0x006f6a94: jal 0x6def58
    a0 = 0x80;                                                  // 0x006f6a98: addiu $a0, $zero, 0x80
    s4 = v0;                                                    // 0x006f6a9c: move $s4, $v0
    if (s4 != 0) goto label_0x6f6ad8;                           // 0x006f6aa0: bnez $s4, 0x6f6ad8
    a0 = 0x14;                                                  // 0x006f6aa4: addiu $a0, $zero, 0x14
    a1 = 0xd8;                                                  // 0x006f6aa8: addiu $a1, $zero, 0xd8
    goto label_0x6f6ac4;                                        // 0x006f6aac: b 0x6f6ac4
    a2 = 0x21;                                                  // 0x006f6ab0: addiu $a2, $zero, 0x21
label_0x6f6ab4:
    if (v0 == 0) goto label_0x6f6ad8;                           // 0x006f6ab4: beqz $v0, 0x6f6ad8
    a0 = 0x14;                                                  // 0x006f6ab8: addiu $a0, $zero, 0x14
    a1 = 0xd8;                                                  // 0x006f6abc: addiu $a1, $zero, 0xd8
    a2 = 0x10;                                                  // 0x006f6ac0: addiu $a2, $zero, 0x10
label_0x6f6ac4:
    a3 = 0;                                                     // 0x006f6ac4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f6ac8: jal 0x6d3230
    t0 = 0;                                                     // 0x006f6acc: move $t0, $zero
    goto label_0x6f6b3c;                                        // 0x006f6ad0: b 0x6f6b3c
    v0 = 0;                                                     // 0x006f6ad4: move $v0, $zero
label_0x6f6ad8:
    if (s0 > 0) goto label_0x6f6af4;                            // 0x006f6ad8: bgtz $s0, 0x6f6af4
    a1 = 0x71 << 16;                                            // 0x006f6adc: lui $a1, 0x71
    a1 = s1;                                                    // 0x006f6ae0: move $a1, $s1
    func_0010ac68();  // 10ac68                                 // 0x006f6ae4: jal 0x10ac68
    a0 = sp + 0x10;                                             // 0x006f6ae8: addiu $a0, $sp, 0x10
    goto label_0x6f6b0c;                                        // 0x006f6aec: b 0x6f6b0c
    v0 = 0x71 << 16;                                            // 0x006f6af0: lui $v0, 0x71
label_0x6f6af4:
    a2 = s1;                                                    // 0x006f6af4: move $a2, $s1
    a1 = 0x0070e4f0;  // a1 + -0x1b10                           // 0x006f6af8: addiu $a1, $a1, -0x1b10
    a3 = s0;                                                    // 0x006f6afc: move $a3, $s0
    func_0010a4d8();  // 10a4d8                                 // 0x006f6b00: jal 0x10a4d8
    a0 = sp + 0x10;                                             // 0x006f6b04: addiu $a0, $sp, 0x10
    v0 = 0x71 << 16;                                            // 0x006f6b08: lui $v0, 0x71
label_0x6f6b0c:
    a2 = *(int32_t*)((s6) + 4);                                 // 0x006f6b0c: lw $a2, 4($s6)
    a1 = g_00708944;  // Global at 0x00708944                   // 0x006f6b10: lw $a1, -0x76bc($v0)
    a3 = s7;                                                    // 0x006f6b14: move $a3, $s7
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006f6b18: lw $v0, 0x40($sp)
    t0 = s3;                                                    // 0x006f6b1c: move $t0, $s3
    t1 = s5;                                                    // 0x006f6b20: move $t1, $s5
    t3 = s2;                                                    // 0x006f6b24: move $t3, $s2
    *(uint32_t*)(sp) = v0;                                      // 0x006f6b28: sw $v0, 0($sp)
    a0 = s4;                                                    // 0x006f6b2c: move $a0, $s4
    func_0010a4d8();  // 10a4d8                                 // 0x006f6b30: jal 0x10a4d8
    t2 = sp + 0x10;                                             // 0x006f6b34: addiu $t2, $sp, 0x10
    v0 = s4;                                                    // 0x006f6b38: move $v0, $s4
label_0x6f6b3c:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006f6b3c: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006f6b40: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006f6b44: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006f6b48: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006f6b4c: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006f6b50: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006f6b54: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006f6b58: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006f6b5c: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006f6b60: ld $s0, 0x50($sp)
    return;                                                     // 0x006f6b64: jr $ra
    sp = sp + 0xf0;                                             // 0x006f6b68: addiu $sp, $sp, 0xf0
}
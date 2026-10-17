void func_001216e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001216e8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001216ec: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x001216f0: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x001216f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001216f8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001216fc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00121700: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00121704: sd $s5, 0x28($sp)
    v0 = s3;                                                    // 0x00121708: move $v0, $s3
    s5 = (int64_t)v0 >> 0x20;                                   // 0x0012170c: dsra32 $s5, $v0, 0
    v1 = 0x7fff << 16;                                          // 0x00121710: lui $v1, 0x7fff
    v0 = 0x440f << 16;                                          // 0x00121714: lui $v0, 0x440f
    v1 = 0x7fffffff;  // v1 | 0xffff                            // 0x00121718: ori $v1, $v1, 0xffff
    v0 = 0x440fffff;  // v0 | 0xffff                            // 0x0012171c: ori $v0, $v0, 0xffff
    s0 = s5 & v1;                                               // 0x00121720: and $s0, $s5, $v1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x00121724: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x1217c8;                           // 0x00121728: beqz $v0, 0x1217c8
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0012172c: sd $ra, 0x30($sp)
    v0 = s3;                                                    // 0x00121730: move $v0, $s3
    a1 = (int64_t)v0 << 0x20;                                   // 0x00121734: dsll32 $a1, $v0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x00121738: dsra32 $a1, $a1, 0
    v1 = 0x7ff0 << 16;                                          // 0x0012173c: lui $v1, 0x7ff0
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x00121740: slt $v0, $v1, $s0
    if (v0 != 0) goto label_0x12175c;                           // 0x00121744: bnez $v0, 0x12175c
    /* nop */                                                   // 0x00121748: nop 
    if (s0 != v1) goto label_0x121770;                          // 0x0012174c: bne $s0, $v1, 0x121770
    /* nop */                                                   // 0x00121750: nop 
    if (a1 == 0) goto label_0x121770;                           // 0x00121754: beqz $a1, 0x121770
    /* nop */                                                   // 0x00121758: nop 
label_0x12175c:
    a1 = s3;                                                    // 0x0012175c: move $a1, $s3
    func_00111998();  // 111998                                 // 0x00121760: jal 0x111998
    /* nop */                                                   // 0x00121764: nop 
    goto label_0x121b90;                                        // 0x00121768: b 0x121b90
    s0 = *(int64_t*)(sp);                                       // 0x0012176c: ld $s0, 0($sp)
label_0x121770:
    if (s5 <= 0) goto label_0x121798;                           // 0x00121770: blez $s5, 0x121798
    v0 = 0x22 << 16;                                            // 0x00121774: lui $v0, 0x22
    v1 = 0x22 << 16;                                            // 0x00121778: lui $v1, 0x22
    a0 = g_00221a90;  // Global at 0x00221a90                   // 0x0012177c: ld $a0, 0x1a90($v0)
    a1 = g_00221ab0;  // Global at 0x00221ab0                   // 0x00121780: ld $a1, 0x1ab0($v1)
    func_00111998();  // 111998                                 // 0x00121784: jal 0x111998
    /* nop */                                                   // 0x00121788: nop 
    goto label_0x121b90;                                        // 0x0012178c: b 0x121b90
    s0 = *(int64_t*)(sp);                                       // 0x00121790: ld $s0, 0($sp)
    /* nop */                                                   // 0x00121794: nop 
label_0x121798:
    a0 = 0;                                                     // 0x00121798: move $a0, $zero
    a1 = *(int64_t*)((v0) + 0x1a90);                            // 0x0012179c: ld $a1, 0x1a90($v0)
    func_001119f0();  // 1119f0                                 // 0x001217a0: jal 0x1119f0
    /* nop */                                                   // 0x001217a4: nop 
    v1 = 0x22 << 16;                                            // 0x001217a8: lui $v1, 0x22
    a1 = g_00221ab0;  // Global at 0x00221ab0                   // 0x001217ac: ld $a1, 0x1ab0($v1)
    a0 = v0;                                                    // 0x001217b0: move $a0, $v0
    func_001119f0();  // 1119f0                                 // 0x001217b4: jal 0x1119f0
    /* nop */                                                   // 0x001217b8: nop 
    goto label_0x121b90;                                        // 0x001217bc: b 0x121b90
    s0 = *(int64_t*)(sp);                                       // 0x001217c0: ld $s0, 0($sp)
    /* nop */                                                   // 0x001217c4: nop 
label_0x1217c8:
    v0 = 0x3fdb << 16;                                          // 0x001217c8: lui $v0, 0x3fdb
    v0 = 0x3fdbffff;  // v0 | 0xffff                            // 0x001217cc: ori $v0, $v0, 0xffff
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x001217d0: slt $v0, $v0, $s0
    if (v0 != 0) goto label_0x121828;                           // 0x001217d4: bnez $v0, 0x121828
    v0 = 0x3e1f << 16;                                          // 0x001217d8: lui $v0, 0x3e1f
    v0 = 0x3e1fffff;  // v0 | 0xffff                            // 0x001217dc: ori $v0, $v0, 0xffff
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x001217e0: slt $v0, $v0, $s0
    if (v0 != 0) goto label_0x121960;                           // 0x001217e4: bnez $v0, 0x121960
    s4 = -1;                                                    // 0x001217e8: addiu $s4, $zero, -1
    v0 = 0x22 << 16;                                            // 0x001217ec: lui $v0, 0x22
    a1 = g_00221b20;  // Global at 0x00221b20                   // 0x001217f0: ld $a1, 0x1b20($v0)
    func_00111998();  // 111998                                 // 0x001217f4: jal 0x111998
    /* nop */                                                   // 0x001217f8: nop 
    a1 = 0 | 0xffc0;                                            // 0x001217fc: ori $a1, $zero, 0xffc0
    a1 = (int64_t)a1 << 0x2e;                                   // 0x00121800: dsll32 $a1, $a1, 0xe
    a0 = v0;                                                    // 0x00121804: move $a0, $v0
    func_00111f40();  // 111f40                                 // 0x00121808: jal 0x111f40
    /* nop */                                                   // 0x0012180c: nop 
    if (v0 <= 0) goto label_0x121960;                           // 0x00121810: blez $v0, 0x121960
    s0 = *(int64_t*)(sp);                                       // 0x00121814: ld $s0, 0($sp)
    v0 = s3;                                                    // 0x00121818: move $v0, $s3
    goto label_0x121b94;                                        // 0x0012181c: b 0x121b94
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00121820: ld $s1, 8($sp)
    /* nop */                                                   // 0x00121824: nop 
label_0x121828:
    func_00121bb0();  // 121bb0                                 // 0x00121828: jal 0x121bb0
    /* nop */                                                   // 0x0012182c: nop 
    s3 = v0;                                                    // 0x00121830: move $s3, $v0
    v0 = 0x3ff2 << 16;                                          // 0x00121834: lui $v0, 0x3ff2
    v0 = 0x3ff2ffff;  // v0 | 0xffff                            // 0x00121838: ori $v0, $v0, 0xffff
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0012183c: slt $v0, $v0, $s0
    if (v0 != 0) goto label_0x1218e8;                           // 0x00121840: bnez $v0, 0x1218e8
    v0 = 0x4003 << 16;                                          // 0x00121844: lui $v0, 0x4003
    v0 = 0x3fe5 << 16;                                          // 0x00121848: lui $v0, 0x3fe5
    v0 = 0x3fe5ffff;  // v0 | 0xffff                            // 0x0012184c: ori $v0, $v0, 0xffff
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x00121850: slt $v0, $v0, $s0
    if (v0 != 0) goto label_0x1218a8;                           // 0x00121854: bnez $v0, 0x1218a8
    /* nop */                                                   // 0x00121858: nop 
    a1 = s3;                                                    // 0x0012185c: move $a1, $s3
    a0 = s3;                                                    // 0x00121860: move $a0, $s3
    func_00111998();  // 111998                                 // 0x00121864: jal 0x111998
    s4 = 0;                                                     // 0x00121868: move $s4, $zero
    a1 = 0 | 0xffc0;                                            // 0x0012186c: ori $a1, $zero, 0xffc0
    a1 = (int64_t)a1 << 0x2e;                                   // 0x00121870: dsll32 $a1, $a1, 0xe
    a0 = v0;                                                    // 0x00121874: move $a0, $v0
    func_001119f0();  // 1119f0                                 // 0x00121878: jal 0x1119f0
    /* nop */                                                   // 0x0012187c: nop 
    a0 = s3;                                                    // 0x00121880: move $a0, $s3
    a1 = 0 | 0x8000;                                            // 0x00121884: ori $a1, $zero, 0x8000
    a1 = (int64_t)a1 << 0x2f;                                   // 0x00121888: dsll32 $a1, $a1, 0xf
    s0 = v0;                                                    // 0x0012188c: move $s0, $v0
    func_00111998();  // 111998                                 // 0x00121890: jal 0x111998
    /* nop */                                                   // 0x00121894: nop 
    a0 = s0;                                                    // 0x00121898: move $a0, $s0
    a1 = v0;                                                    // 0x0012189c: move $a1, $v0
    goto label_0x121954;                                        // 0x001218a0: b 0x121954
    /* nop */                                                   // 0x001218a4: nop 
label_0x1218a8:
    s1 = 0 | 0xffc0;                                            // 0x001218a8: ori $s1, $zero, 0xffc0
    s1 = (int64_t)s1 << 0x2e;                                   // 0x001218ac: dsll32 $s1, $s1, 0xe
    a0 = s3;                                                    // 0x001218b0: move $a0, $s3
    a1 = s1;                                                    // 0x001218b4: move $a1, $s1
    func_001119f0();  // 1119f0                                 // 0x001218b8: jal 0x1119f0
    s4 = 1;                                                     // 0x001218bc: addiu $s4, $zero, 1
    a0 = s3;                                                    // 0x001218c0: move $a0, $s3
    a1 = s1;                                                    // 0x001218c4: move $a1, $s1
    s0 = v0;                                                    // 0x001218c8: move $s0, $v0
    func_00111998();  // 111998                                 // 0x001218cc: jal 0x111998
    /* nop */                                                   // 0x001218d0: nop 
    a0 = s0;                                                    // 0x001218d4: move $a0, $s0
    a1 = v0;                                                    // 0x001218d8: move $a1, $v0
    goto label_0x121954;                                        // 0x001218dc: b 0x121954
    /* nop */                                                   // 0x001218e0: nop 
    /* nop */                                                   // 0x001218e4: nop 
label_0x1218e8:
    v0 = v0 | 0x7fff;                                           // 0x001218e8: ori $v0, $v0, 0x7fff
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x001218ec: slt $v0, $v0, $s0
    if (v0 != 0) { s4 = 3; goto label_0x121948; }               // 0x001218f0: bnezl $v0, 0x121948
    /* (delay slot executed only when the branch above is taken) */  // 0x001218f4: addiu $s4, $zero, 3
    s0 = 0 | 0xffe0;                                            // 0x001218f8: ori $s0, $zero, 0xffe0
    s0 = (int64_t)s0 << 0x2e;                                   // 0x001218fc: dsll32 $s0, $s0, 0xe
    a0 = s3;                                                    // 0x00121900: move $a0, $s3
    a1 = s0;                                                    // 0x00121904: move $a1, $s0
    func_001119f0();  // 1119f0                                 // 0x00121908: jal 0x1119f0
    s4 = 2;                                                     // 0x0012190c: addiu $s4, $zero, 2
    a0 = s3;                                                    // 0x00121910: move $a0, $s3
    a1 = s0;                                                    // 0x00121914: move $a1, $s0
    s1 = v0;                                                    // 0x00121918: move $s1, $v0
    func_00111a58();  // 111a58                                 // 0x0012191c: jal 0x111a58
    /* nop */                                                   // 0x00121920: nop 
    a1 = 0 | 0xffc0;                                            // 0x00121924: ori $a1, $zero, 0xffc0
    a1 = (int64_t)a1 << 0x2e;                                   // 0x00121928: dsll32 $a1, $a1, 0xe
    a0 = v0;                                                    // 0x0012192c: move $a0, $v0
    func_00111998();  // 111998                                 // 0x00121930: jal 0x111998
    /* nop */                                                   // 0x00121934: nop 
    a0 = s1;                                                    // 0x00121938: move $a0, $s1
    a1 = v0;                                                    // 0x0012193c: move $a1, $v0
    goto label_0x121954;                                        // 0x00121940: b 0x121954
    /* nop */                                                   // 0x00121944: nop 
label_0x121948:
    a0 = 0 | 0xbff0;                                            // 0x00121948: ori $a0, $zero, 0xbff0
    a0 = (int64_t)a0 << 0x30;                                   // 0x0012194c: dsll32 $a0, $a0, 0x10
    a1 = s3;                                                    // 0x00121950: move $a1, $s3
label_0x121954:
    func_00111ce0();  // 111ce0                                 // 0x00121954: jal 0x111ce0
    /* nop */                                                   // 0x00121958: nop 
    s3 = v0;                                                    // 0x0012195c: move $s3, $v0
label_0x121960:
    a0 = s3;                                                    // 0x00121960: move $a0, $s3
    a1 = s3;                                                    // 0x00121964: move $a1, $s3
    func_00111a58();  // 111a58                                 // 0x00121968: jal 0x111a58
    s0 = 0x22 << 16;                                            // 0x0012196c: lui $s0, 0x22
    s2 = v0;                                                    // 0x00121970: move $s2, $v0
    a0 = s2;                                                    // 0x00121974: move $a0, $s2
    a1 = s2;                                                    // 0x00121978: move $a1, $s2
    func_00111a58();  // 111a58                                 // 0x0012197c: jal 0x111a58
    s0 = 0x00221ab8;  // s0 + 0x1ab8                            // 0x00121980: addiu $s0, $s0, 0x1ab8
    a1 = g_00221b08;  // Global at 0x00221b08                   // 0x00121984: ld $a1, 0x50($s0)
    s1 = v0;                                                    // 0x00121988: move $s1, $v0
    a0 = s1;                                                    // 0x0012198c: move $a0, $s1
    func_00111a58();  // 111a58                                 // 0x00121990: jal 0x111a58
    /* nop */                                                   // 0x00121994: nop 
    a0 = g_00221af8;  // Global at 0x00221af8                   // 0x00121998: ld $a0, 0x40($s0)
    a1 = v0;                                                    // 0x0012199c: move $a1, $v0
    func_00111998();  // 111998                                 // 0x001219a0: jal 0x111998
    /* nop */                                                   // 0x001219a4: nop 
    a0 = s1;                                                    // 0x001219a8: move $a0, $s1
    a1 = v0;                                                    // 0x001219ac: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x001219b0: jal 0x111a58
    /* nop */                                                   // 0x001219b4: nop 
    a0 = g_00221ae8;  // Global at 0x00221ae8                   // 0x001219b8: ld $a0, 0x30($s0)
    a1 = v0;                                                    // 0x001219bc: move $a1, $v0
    func_00111998();  // 111998                                 // 0x001219c0: jal 0x111998
    /* nop */                                                   // 0x001219c4: nop 
    a0 = s1;                                                    // 0x001219c8: move $a0, $s1
    a1 = v0;                                                    // 0x001219cc: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x001219d0: jal 0x111a58
    /* nop */                                                   // 0x001219d4: nop 
    a0 = g_00221ad8;  // Global at 0x00221ad8                   // 0x001219d8: ld $a0, 0x20($s0)
    a1 = v0;                                                    // 0x001219dc: move $a1, $v0
    func_00111998();  // 111998                                 // 0x001219e0: jal 0x111998
    /* nop */                                                   // 0x001219e4: nop 
    a0 = s1;                                                    // 0x001219e8: move $a0, $s1
    a1 = v0;                                                    // 0x001219ec: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x001219f0: jal 0x111a58
    /* nop */                                                   // 0x001219f4: nop 
    a0 = g_00221ac8;  // Global at 0x00221ac8                   // 0x001219f8: ld $a0, 0x10($s0)
    a1 = v0;                                                    // 0x001219fc: move $a1, $v0
    func_00111998();  // 111998                                 // 0x00121a00: jal 0x111998
    /* nop */                                                   // 0x00121a04: nop 
    a0 = s1;                                                    // 0x00121a08: move $a0, $s1
    a1 = v0;                                                    // 0x00121a0c: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x00121a10: jal 0x111a58
    /* nop */                                                   // 0x00121a14: nop 
    a0 = g_00221ab8;  // Global at 0x00221ab8                   // 0x00121a18: ld $a0, 0($s0)
    a1 = v0;                                                    // 0x00121a1c: move $a1, $v0
    func_00111998();  // 111998                                 // 0x00121a20: jal 0x111998
    /* nop */                                                   // 0x00121a24: nop 
    a0 = s2;                                                    // 0x00121a28: move $a0, $s2
    a1 = v0;                                                    // 0x00121a2c: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x00121a30: jal 0x111a58
    /* nop */                                                   // 0x00121a34: nop 
    a0 = s1;                                                    // 0x00121a38: move $a0, $s1
    a1 = g_00221b00;  // Global at 0x00221b00                   // 0x00121a3c: ld $a1, 0x48($s0)
    s2 = v0;                                                    // 0x00121a40: move $s2, $v0
    func_00111a58();  // 111a58                                 // 0x00121a44: jal 0x111a58
    /* nop */                                                   // 0x00121a48: nop 
    a0 = g_00221af0;  // Global at 0x00221af0                   // 0x00121a4c: ld $a0, 0x38($s0)
    a1 = v0;                                                    // 0x00121a50: move $a1, $v0
    func_00111998();  // 111998                                 // 0x00121a54: jal 0x111998
    /* nop */                                                   // 0x00121a58: nop 
    a0 = s1;                                                    // 0x00121a5c: move $a0, $s1
    a1 = v0;                                                    // 0x00121a60: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x00121a64: jal 0x111a58
    /* nop */                                                   // 0x00121a68: nop 
    a0 = g_00221ae0;  // Global at 0x00221ae0                   // 0x00121a6c: ld $a0, 0x28($s0)
    a1 = v0;                                                    // 0x00121a70: move $a1, $v0
    func_00111998();  // 111998                                 // 0x00121a74: jal 0x111998
    /* nop */                                                   // 0x00121a78: nop 
    a0 = s1;                                                    // 0x00121a7c: move $a0, $s1
    a1 = v0;                                                    // 0x00121a80: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x00121a84: jal 0x111a58
    /* nop */                                                   // 0x00121a88: nop 
    a0 = g_00221ad0;  // Global at 0x00221ad0                   // 0x00121a8c: ld $a0, 0x18($s0)
    a1 = v0;                                                    // 0x00121a90: move $a1, $v0
    func_00111998();  // 111998                                 // 0x00121a94: jal 0x111998
    /* nop */                                                   // 0x00121a98: nop 
    a0 = s1;                                                    // 0x00121a9c: move $a0, $s1
    a1 = v0;                                                    // 0x00121aa0: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x00121aa4: jal 0x111a58
    /* nop */                                                   // 0x00121aa8: nop 
    a0 = g_00221ac0;  // Global at 0x00221ac0                   // 0x00121aac: ld $a0, 8($s0)
    a1 = v0;                                                    // 0x00121ab0: move $a1, $v0
    func_00111998();  // 111998                                 // 0x00121ab4: jal 0x111998
    /* nop */                                                   // 0x00121ab8: nop 
    a0 = s1;                                                    // 0x00121abc: move $a0, $s1
    a1 = v0;                                                    // 0x00121ac0: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x00121ac4: jal 0x111a58
    /* nop */                                                   // 0x00121ac8: nop 
    if (s4 >= 0) goto label_0x121b10;                           // 0x00121acc: bgez $s4, 0x121b10
    /* nop */                                                   // 0x00121ad0: nop 
    a0 = s2;                                                    // 0x00121ad4: move $a0, $s2
    a1 = v0;                                                    // 0x00121ad8: move $a1, $v0
    func_00111998();  // 111998                                 // 0x00121adc: jal 0x111998
    /* nop */                                                   // 0x00121ae0: nop 
    a0 = s3;                                                    // 0x00121ae4: move $a0, $s3
    a1 = v0;                                                    // 0x00121ae8: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x00121aec: jal 0x111a58
    /* nop */                                                   // 0x00121af0: nop 
    a0 = s3;                                                    // 0x00121af4: move $a0, $s3
    a1 = v0;                                                    // 0x00121af8: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x00121afc: jal 0x1119f0
    /* nop */                                                   // 0x00121b00: nop 
    goto label_0x121b90;                                        // 0x00121b04: b 0x121b90
    s0 = *(int64_t*)(sp);                                       // 0x00121b08: ld $s0, 0($sp)
    /* nop */                                                   // 0x00121b0c: nop 
label_0x121b10:
    a0 = s2;                                                    // 0x00121b10: move $a0, $s2
    a1 = v0;                                                    // 0x00121b14: move $a1, $v0
    func_00111998();  // 111998                                 // 0x00121b18: jal 0x111998
    s0 = s4 << 3;                                               // 0x00121b1c: sll $s0, $s4, 3
    a0 = s3;                                                    // 0x00121b20: move $a0, $s3
    a1 = v0;                                                    // 0x00121b24: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x00121b28: jal 0x111a58
    /* nop */                                                   // 0x00121b2c: nop 
    a1 = 0x22 << 16;                                            // 0x00121b30: lui $a1, 0x22
    a1 = a1 + s0;                                               // 0x00121b34: addu $a1, $a1, $s0
    a1 = *(int64_t*)((a1) + 0x1a98);                            // 0x00121b38: ld $a1, 0x1a98($a1)
    a0 = v0;                                                    // 0x00121b3c: move $a0, $v0
    at = 0x22 << 16;                                            // 0x00121b40: lui $at, 0x22
    at = 0x00221a78;  // at + 0x1a78                            // 0x00121b44: addiu $at, $at, 0x1a78
    s0 = at + s0;                                               // 0x00121b48: addu $s0, $at, $s0
    func_001119f0();  // 1119f0                                 // 0x00121b4c: jal 0x1119f0
    /* nop */                                                   // 0x00121b50: nop 
    a1 = s3;                                                    // 0x00121b54: move $a1, $s3
    a0 = v0;                                                    // 0x00121b58: move $a0, $v0
    func_001119f0();  // 1119f0                                 // 0x00121b5c: jal 0x1119f0
    /* nop */                                                   // 0x00121b60: nop 
    a0 = *(int64_t*)(s0);                                       // 0x00121b64: ld $a0, 0($s0)
    a1 = v0;                                                    // 0x00121b68: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x00121b6c: jal 0x1119f0
    /* nop */                                                   // 0x00121b70: nop 
    if (s5 >= 0) goto label_0x121b90;                           // 0x00121b74: bgez $s5, 0x121b90
    s0 = *(int64_t*)(sp);                                       // 0x00121b78: ld $s0, 0($sp)
    a1 = v0;                                                    // 0x00121b7c: move $a1, $v0
    a0 = 0;                                                     // 0x00121b80: move $a0, $zero
    func_001119f0();  // 1119f0                                 // 0x00121b84: jal 0x1119f0
    /* nop */                                                   // 0x00121b88: nop 
    s0 = *(int64_t*)(sp);                                       // 0x00121b8c: ld $s0, 0($sp)
label_0x121b90:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00121b90: ld $s1, 8($sp)
label_0x121b94:
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00121b94: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00121b98: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00121b9c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00121ba0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00121ba4: ld $ra, 0x30($sp)
    return;                                                     // 0x00121ba8: jr $ra
    sp = sp + 0x40;                                             // 0x00121bac: addiu $sp, $sp, 0x40
}
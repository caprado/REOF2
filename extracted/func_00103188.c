void func_00103188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1000 << 16;                                          // 0x00103188: lui $v0, 0x1000
    v1 = 0x1000 << 16;                                          // 0x0010318c: lui $v1, 0x1000
    v0 = 0x1000e000;  // v0 | 0xe000                            // 0x00103190: ori $v0, $v0, 0xe000
    v1 = 0x1000e020;  // v1 | 0xe020                            // 0x00103194: ori $v1, $v1, 0xe020
    t2 = g_1000e000;  // Global at 0x1000e000                   // 0x00103198: lw $t2, 0($v0)
    a1 = 0x1000 << 16;                                          // 0x0010319c: lui $a1, 0x1000
    a2 = g_1000e020;  // Global at 0x1000e020                   // 0x001031a0: lw $a2, 0($v1)
    t1 = a0;                                                    // 0x001031a4: move $t1, $a0
    a1 = 0x1000e030;  // a1 | 0xe030                            // 0x001031a8: ori $a1, $a1, 0xe030
    v1 = 0x1000 << 16;                                          // 0x001031ac: lui $v1, 0x1000
    a1 = *(int32_t*)(a1);                                       // 0x001031b0: lw $a1, 0($a1)
    v1 = 0x1000e050;  // v1 | 0xe050                            // 0x001031b4: ori $v1, $v1, 0xe050
    v0 = 0x1000 << 16;                                          // 0x001031b8: lui $v0, 0x1000
    a0 = *(uint8_t*)(t1);                                       // 0x001031bc: lbu $a0, 0($t1)
    a2 = g_1000e050;  // Global at 0x1000e050                   // 0x001031c0: lw $a2, 0($v1)
    v0 = 0x1000e040;  // v0 | 0xe040                            // 0x001031c4: ori $v0, $v0, 0xe040
    t0 = g_1000e040;  // Global at 0x1000e040                   // 0x001031c8: lw $t0, 0($v0)
    a0 = ((unsigned)a0 < (unsigned)0xa) ? 1 : 0;                // 0x001031cc: sltiu $a0, $a0, 0xa
    if (a0 != 0) { v0 = *(uint8_t*)((t1) + 1); goto label_0x1031e0; }  // 0x001031d0: bnezl $a0, 0x1031e0
    /* (delay slot executed only when the branch above is taken) */  // 0x001031d4: lbu $v0, 1($t1)
    return;                                                     // 0x001031d8: jr $ra
    v0 = -1;                                                    // 0x001031dc: addiu $v0, $zero, -1
label_0x1031e0:
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x001031e0: sltiu $v0, $v0, 0xa
    if (v0 != 0) { v0 = *(uint8_t*)((t1) + 2); goto label_0x1031f4; }  // 0x001031e4: bnezl $v0, 0x1031f4
    /* (delay slot executed only when the branch above is taken) */  // 0x001031e8: lbu $v0, 2($t1)
    return;                                                     // 0x001031ec: jr $ra
    v0 = -2;                                                    // 0x001031f0: addiu $v0, $zero, -2
label_0x1031f4:
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x001031f4: sltiu $v0, $v0, 0xa
    if (v0 != 0) { t3 = *(uint8_t*)((t1) + 3); goto label_0x103208; }  // 0x001031f8: bnezl $v0, 0x103208
    /* (delay slot executed only when the branch above is taken) */  // 0x001031fc: lbu $t3, 3($t1)
    return;                                                     // 0x00103200: jr $ra
    v0 = -3;                                                    // 0x00103204: addiu $v0, $zero, -3
label_0x103208:
    v0 = ((unsigned)t3 < (unsigned)7) ? 1 : 0;                  // 0x00103208: sltiu $v0, $t3, 7
    if (v0 != 0) goto label_0x10321c;                           // 0x0010320c: bnez $v0, 0x10321c
    v0 = 0x22 << 16;                                            // 0x00103210: lui $v0, 0x22
    return;                                                     // 0x00103214: jr $ra
    v0 = -4;                                                    // 0x00103218: addiu $v0, $zero, -4
label_0x10321c:
    v1 = *(uint8_t*)(t1);                                       // 0x0010321c: lbu $v1, 0($t1)
    v0 = 0x0021ffb8;  // v0 + -0x48                             // 0x00103220: addiu $v0, $v0, -0x48
    a0 = 0x22 << 16;                                            // 0x00103224: lui $a0, 0x22
    a1 = *(uint8_t*)((t1) + 1);                                 // 0x00103228: lbu $a1, 1($t1)
    v1 = v1 + v0;                                               // 0x0010322c: addu $v1, $v1, $v0
    a0 = 0x0021ffc8;  // a0 + -0x38                             // 0x00103230: addiu $a0, $a0, -0x38
    t0 = *(uint8_t*)(v1);                                       // 0x00103234: lbu $t0, 0($v1)
    a1 = a1 + a0;                                               // 0x00103238: addu $a1, $a1, $a0
    v0 = 0xffff << 16;                                          // 0x0010323c: lui $v0, 0xffff
    v0 = 0xffffffcf;  // v0 | 0xffcf                            // 0x00103240: ori $v0, $v0, 0xffcf
    a0 = 0x22 << 16;                                            // 0x00103244: lui $a0, 0x22
    a3 = *(uint8_t*)((t1) + 2);                                 // 0x00103248: lbu $a3, 2($t1)
    v0 = t2 & v0;                                               // 0x0010324c: and $v0, $t2, $v0
    a0 = 0x0021ffd8;  // a0 + -0x28                             // 0x00103250: addiu $a0, $a0, -0x28
    t0 = t0 << 4;                                               // 0x00103254: sll $t0, $t0, 4
    a2 = *(uint8_t*)(a1);                                       // 0x00103258: lbu $a2, 0($a1)
    v1 = 0xffff << 16;                                          // 0x0010325c: lui $v1, 0xffff
    t2 = v0 | t0;                                               // 0x00103260: or $t2, $v0, $t0
    a3 = a3 + a0;                                               // 0x00103264: addu $a3, $a3, $a0
    v1 = 0xffffff3f;  // v1 | 0xff3f                            // 0x00103268: ori $v1, $v1, 0xff3f
    a2 = a2 << 6;                                               // 0x0010326c: sll $a2, $a2, 6
    v1 = t2 & v1;                                               // 0x00103270: and $v1, $t2, $v1
    a0 = *(uint8_t*)(a3);                                       // 0x00103274: lbu $a0, 0($a3)
    v0 = 0xffff << 16;                                          // 0x00103278: lui $v0, 0xffff
    t2 = v1 | a2;                                               // 0x0010327c: or $t2, $v1, $a2
    v0 = 0xfffffff3;  // v0 | 0xfff3                            // 0x00103280: ori $v0, $v0, 0xfff3
    a0 = a0 << 2;                                               // 0x00103284: sll $a0, $a0, 2
    v0 = t2 & v0;                                               // 0x00103288: and $v0, $t2, $v0
    if (t3 == 0) goto label_0x1032b8;                           // 0x0010328c: beqz $t3, 0x1032b8
    t2 = v0 | a0;                                               // 0x00103290: or $t2, $v0, $a0
    v1 = *(uint8_t*)((t1) + 3);                                 // 0x00103294: lbu $v1, 3($t1)
    v0 = 0xffff << 16;                                          // 0x00103298: lui $v0, 0xffff
    t2 = t2 | 2;                                                // 0x0010329c: ori $t2, $t2, 2
    v0 = 0xfffffcff;  // v0 | 0xfcff                            // 0x001032a0: ori $v0, $v0, 0xfcff
    v1 = v1 + -1;                                               // 0x001032a4: addiu $v1, $v1, -1
    v0 = t2 & v0;                                               // 0x001032a8: and $v0, $t2, $v0
    v1 = v1 << 8;                                               // 0x001032ac: sll $v1, $v1, 8
    goto label_0x1032c4;                                        // 0x001032b0: b 0x1032c4
    t2 = v0 | v1;                                               // 0x001032b4: or $t2, $v0, $v1
label_0x1032b8:
    v0 = 0xffff << 16;                                          // 0x001032b8: lui $v0, 0xffff
    v0 = 0xfffffffd;  // v0 | 0xfffd                            // 0x001032bc: ori $v0, $v0, 0xfffd
    t2 = t2 & v0;                                               // 0x001032c0: and $t2, $t2, $v0
label_0x1032c4:
    v0 = *(uint16_t*)((t1) + 4);                                // 0x001032c4: lhu $v0, 4($t1)
    a0 = 0x1000 << 16;                                          // 0x001032c8: lui $a0, 0x1000
    a2 = *(uint16_t*)((t1) + 6);                                // 0x001032cc: lhu $a2, 6($t1)
    a0 = 0x1000e000;  // a0 | 0xe000                            // 0x001032d0: ori $a0, $a0, 0xe000
    a1 = *(uint16_t*)((t1) + 0xa);                              // 0x001032d4: lhu $a1, 0xa($t1)
    v0 = v0 << 0x10;                                            // 0x001032d8: sll $v0, $v0, 0x10
    t0 = *(int32_t*)((t1) + 0x10);                              // 0x001032dc: lw $t0, 0x10($t1)
    a2 = v0 | a2;                                               // 0x001032e0: or $a2, $v0, $a2
    a3 = *(uint16_t*)((t1) + 8);                                // 0x001032e4: lhu $a3, 8($t1)
    v1 = 0x1000 << 16;                                          // 0x001032e8: lui $v1, 0x1000
    g_1000e000 = t2;  // Global at 0x1000e000                   // 0x001032ec: sw $t2, 0($a0)
    v1 = 0x1000e020;  // v1 | 0xe020                            // 0x001032f0: ori $v1, $v1, 0xe020
    a1 = a1 << 0x10;                                            // 0x001032f4: sll $a1, $a1, 0x10
    v0 = 0x1000 << 16;                                          // 0x001032f8: lui $v0, 0x1000
    g_1000e020 = a2;  // Global at 0x1000e020                   // 0x001032fc: sw $a2, 0($v1)
    a1 = a1 | a3;                                               // 0x00103300: or $a1, $a1, $a3
    v0 = 0x1000e030;  // v0 | 0xe030                            // 0x00103304: ori $v0, $v0, 0xe030
    a2 = *(int32_t*)((t1) + 0xc);                               // 0x00103308: lw $a2, 0xc($t1)
    g_1000e030 = a1;  // Global at 0x1000e030                   // 0x0010330c: sw $a1, 0($v0)
    v1 = 0x1000 << 16;                                          // 0x00103310: lui $v1, 0x1000
    v1 = 0x1000e050;  // v1 | 0xe050                            // 0x00103314: ori $v1, $v1, 0xe050
    v0 = 0x1000 << 16;                                          // 0x00103318: lui $v0, 0x1000
    g_1000e050 = a2;  // Global at 0x1000e050                   // 0x0010331c: sw $a2, 0($v1)
    v0 = 0x1000e040;  // v0 | 0xe040                            // 0x00103320: ori $v0, $v0, 0xe040
    g_1000e040 = t0;  // Global at 0x1000e040                   // 0x00103324: sw $t0, 0($v0)
    v1 = 0x25 << 16;                                            // 0x00103328: lui $v1, 0x25
    a2 = 0x0024b998;  // v1 + -0x4668                           // 0x0010332c: addiu $a2, $v1, -0x4668
    /* ldl $v0, 7($t1) */                                       // 0x00103330: ldl $v0, 7($t1)
    /* ldr $v0, 0($t1) */                                       // 0x00103334: ldr $v0, 0($t1)
    /* ldl $a0, 0xf($t1) */                                     // 0x00103338: ldl $a0, 0xf($t1)
    /* ldr $a0, 8($t1) */                                       // 0x0010333c: ldr $a0, 8($t1)
    a1 = *(int32_t*)((t1) + 0x10);                              // 0x00103340: lw $a1, 0x10($t1)
    /* sdl $v0, 7($a2) */                                       // 0x00103344: sdl $v0, 7($a2)
    /* sdr $v0, 0($a2) */                                       // 0x00103348: sdr $v0, 0($a2)
    /* sdl $a0, 0xf($a2) */                                     // 0x0010334c: sdl $a0, 0xf($a2)
    /* sdr $a0, 8($a2) */                                       // 0x00103350: sdr $a0, 8($a2)
    g_0024b9a8 = a1;  // Global at 0x0024b9a8                   // 0x00103354: sw $a1, 0x10($a2)
    return;                                                     // 0x00103358: jr $ra
    v0 = 0;                                                     // 0x0010335c: move $v0, $zero
}
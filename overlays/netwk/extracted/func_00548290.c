void func_00548290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x00548290: lui $at, 0x63
    v1 = 0xf << 16;                                             // 0x00548294: lui $v1, 0xf
    a1 = g_0062d8a0;  // Global at 0x0062d8a0                   // 0x00548298: lw $a1, -0x2760($at)
    v1 = 0x000f000f;  // v1 | 0xf                               // 0x0054829c: ori $v1, $v1, 0xf
    at = 0x63 << 16;                                            // 0x005482a0: lui $at, 0x63
    v1 = a1 & v1;                                               // 0x005482a4: and $v1, $a1, $v1
    v0 = g_0062d898;  // Global at 0x0062d898                   // 0x005482a8: lw $v0, -0x2768($at)
    v0 = v1 | v0;                                               // 0x005482ac: or $v0, $v1, $v0
    v0 = a0 & v0;                                               // 0x005482b0: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x5482c4;                           // 0x005482b4: beqz $v0, 0x5482c4
    v0 = a0 & 0x20;                                             // 0x005482b8: andi $v0, $a0, 0x20
    goto label_0x548494;                                        // 0x005482bc: b 0x548494
    v0 = 1;                                                     // 0x005482c0: addiu $v0, $zero, 1
label_0x5482c4:
    if (v0 == 0) goto label_0x5482e4;                           // 0x005482c4: beqz $v0, 0x5482e4
    at = 0x63 << 16;                                            // 0x005482c8: lui $at, 0x63
    v0 = 0x28;                                                  // 0x005482cc: addiu $v0, $zero, 0x28
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005482d0: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548494;                          // 0x005482d4: bne $v1, $v0, 0x548494
    v0 = 0;                                                     // 0x005482d8: move $v0, $zero
    goto label_0x548494;                                        // 0x005482dc: b 0x548494
    v0 = 1;                                                     // 0x005482e0: addiu $v0, $zero, 1
label_0x5482e4:
    v0 = a0 & 0x10;                                             // 0x005482e4: andi $v0, $a0, 0x10
    if (v0 == 0) goto label_0x54830c;                           // 0x005482e8: beqz $v0, 0x54830c
    v0 = 4 << 16;                                               // 0x005482ec: lui $v0, 4
    at = 0x63 << 16;                                            // 0x005482f0: lui $at, 0x63
    v0 = 0x29;                                                  // 0x005482f4: addiu $v0, $zero, 0x29
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005482f8: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x005482fc: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x00548300: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x00548304: b 0x548494
    /* nop */                                                   // 0x00548308: nop 
label_0x54830c:
    v0 = 0x00040004;  // v0 | 4                                 // 0x0054830c: ori $v0, $v0, 4
    v0 = a0 & v0;                                               // 0x00548310: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x548334;                           // 0x00548314: beqz $v0, 0x548334
    at = 0x63 << 16;                                            // 0x00548318: lui $at, 0x63
    v0 = 0x50;                                                  // 0x0054831c: addiu $v0, $zero, 0x50
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548320: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x00548324: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x00548328: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x0054832c: b 0x548494
    /* nop */                                                   // 0x00548330: nop 
label_0x548334:
    v0 = 8 << 16;                                               // 0x00548334: lui $v0, 8
    v0 = 0x00080008;  // v0 | 8                                 // 0x00548338: ori $v0, $v0, 8
    v0 = a0 & v0;                                               // 0x0054833c: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x548364;                           // 0x00548340: beqz $v0, 0x548364
    v0 = 1 << 16;                                               // 0x00548344: lui $v0, 1
    at = 0x63 << 16;                                            // 0x00548348: lui $at, 0x63
    v0 = 0x4f;                                                  // 0x0054834c: addiu $v0, $zero, 0x4f
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548350: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x00548354: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x00548358: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x0054835c: b 0x548494
    /* nop */                                                   // 0x00548360: nop 
label_0x548364:
    v0 = 0x00010001;  // v0 | 1                                 // 0x00548364: ori $v0, $v0, 1
    v0 = a0 & v0;                                               // 0x00548368: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x54838c;                           // 0x0054836c: beqz $v0, 0x54838c
    at = 0x63 << 16;                                            // 0x00548370: lui $at, 0x63
    v0 = 0x52;                                                  // 0x00548374: addiu $v0, $zero, 0x52
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548378: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x0054837c: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x00548380: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x00548384: b 0x548494
    /* nop */                                                   // 0x00548388: nop 
label_0x54838c:
    v0 = 2 << 16;                                               // 0x0054838c: lui $v0, 2
    v0 = 0x00020002;  // v0 | 2                                 // 0x00548390: ori $v0, $v0, 2
    v0 = a0 & v0;                                               // 0x00548394: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x5483bc;                           // 0x00548398: beqz $v0, 0x5483bc
    v0 = a0 & 0x800;                                            // 0x0054839c: andi $v0, $a0, 0x800
    at = 0x63 << 16;                                            // 0x005483a0: lui $at, 0x63
    v0 = 0x51;                                                  // 0x005483a4: addiu $v0, $zero, 0x51
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005483a8: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x005483ac: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x005483b0: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x005483b4: b 0x548494
    /* nop */                                                   // 0x005483b8: nop 
label_0x5483bc:
    if (v0 == 0) goto label_0x5483dc;                           // 0x005483bc: beqz $v0, 0x5483dc
    at = 0x63 << 16;                                            // 0x005483c0: lui $at, 0x63
    v0 = 0x4e;                                                  // 0x005483c4: addiu $v0, $zero, 0x4e
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005483c8: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x005483cc: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x005483d0: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x005483d4: b 0x548494
    /* nop */                                                   // 0x005483d8: nop 
label_0x5483dc:
    v0 = a0 & 0x400;                                            // 0x005483dc: andi $v0, $a0, 0x400
    if (v0 == 0) goto label_0x548404;                           // 0x005483e0: beqz $v0, 0x548404
    v0 = a0 & 0x80;                                             // 0x005483e4: andi $v0, $a0, 0x80
    at = 0x63 << 16;                                            // 0x005483e8: lui $at, 0x63
    v0 = 0x4b;                                                  // 0x005483ec: addiu $v0, $zero, 0x4b
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005483f0: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x005483f4: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x005483f8: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x005483fc: b 0x548494
    /* nop */                                                   // 0x00548400: nop 
label_0x548404:
    if (v0 == 0) goto label_0x548424;                           // 0x00548404: beqz $v0, 0x548424
    at = 0x63 << 16;                                            // 0x00548408: lui $at, 0x63
    v0 = 0x4d;                                                  // 0x0054840c: addiu $v0, $zero, 0x4d
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548410: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x00548414: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x00548418: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x0054841c: b 0x548494
    /* nop */                                                   // 0x00548420: nop 
label_0x548424:
    v0 = a0 & 0x40;                                             // 0x00548424: andi $v0, $a0, 0x40
    if (v0 == 0) goto label_0x54844c;                           // 0x00548428: beqz $v0, 0x54844c
    v0 = a0 & 0x8000;                                           // 0x0054842c: andi $v0, $a0, 0x8000
    at = 0x63 << 16;                                            // 0x00548430: lui $at, 0x63
    v0 = 0x4a;                                                  // 0x00548434: addiu $v0, $zero, 0x4a
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548438: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x0054843c: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x00548440: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x00548444: b 0x548494
    /* nop */                                                   // 0x00548448: nop 
label_0x54844c:
    if (v0 == 0) goto label_0x54846c;                           // 0x0054844c: beqz $v0, 0x54846c
    at = 0x63 << 16;                                            // 0x00548450: lui $at, 0x63
    v0 = 0x3a;                                                  // 0x00548454: addiu $v0, $zero, 0x3a
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548458: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x0054845c: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x00548460: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x00548464: b 0x548494
    /* nop */                                                   // 0x00548468: nop 
label_0x54846c:
    v0 = a0 & 0x100;                                            // 0x0054846c: andi $v0, $a0, 0x100
    if (v0 == 0) goto label_0x548490;                           // 0x00548470: beqz $v0, 0x548490
    at = 0x63 << 16;                                            // 0x00548474: lui $at, 0x63
    v0 = 0x3b;                                                  // 0x00548478: addiu $v0, $zero, 0x3b
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x0054847c: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548490;                          // 0x00548480: bne $v1, $v0, 0x548490
    v0 = 1;                                                     // 0x00548484: addiu $v0, $zero, 1
    goto label_0x548494;                                        // 0x00548488: b 0x548494
    /* nop */                                                   // 0x0054848c: nop 
label_0x548490:
    v0 = 0;                                                     // 0x00548490: move $v0, $zero
label_0x548494:
    return;                                                     // 0x00548494: jr $ra
}
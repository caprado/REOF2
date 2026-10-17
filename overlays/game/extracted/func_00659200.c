void func_00659200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00659200: addiu $sp, $sp, -0x20
    v0 = 5;                                                     // 0x00659204: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00659208: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065920c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x00659210: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x00659214: sh $zero, 0xc($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00659218: lbu $a1, 8($a0)
    if (a1 == v0) goto label_0x659460;                          // 0x0065921c: beq $a1, $v0, 0x659460
    s0 = a0;                                                    // 0x00659220: move $s0, $a0
    v0 = 4;                                                     // 0x00659224: addiu $v0, $zero, 4
    if (a1 == v0) goto label_0x659434;                          // 0x00659228: beq $a1, $v0, 0x659434
    v1 = 2;                                                     // 0x0065922c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6593cc;                          // 0x00659230: beq $a1, $v1, 0x6593cc
    a0 = 1;                                                     // 0x00659234: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x659248;                          // 0x00659238: beq $a1, $a0, 0x659248
    /* nop */                                                   // 0x0065923c: nop 
    goto label_0x6594a4;                                        // 0x00659240: b 0x6594a4
    a0 = s0;                                                    // 0x00659244: move $a0, $s0
label_0x659248:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00659248: lbu $v0, 9($s0)
    at = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x0065924c: sltiu $at, $v0, 0xa
    if (at == 0) goto label_0x6594a0;                           // 0x00659250: beqz $at, 0x6594a0
    v1 = 0x75 << 16;                                            // 0x00659254: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00659258: sll $v0, $v0, 2
    v1 = 0x00753650;  // v1 + 0x3650                            // 0x0065925c: addiu $v1, $v1, 0x3650
    v0 = v0 + v1;                                               // 0x00659260: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00659264: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00659268: jr $v0
    /* nop */                                                   // 0x0065926c: nop 
label_0x659270:
    func_001ae5c0();  // 1ae5c0                                 // 0x00659270: jal 0x1ae5c0
    /* nop */                                                   // 0x00659274: nop 
    v0 = v0 & 0xffff;                                           // 0x00659278: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0065927c: andi $v0, $v0, 1
    v0 = v0 + 1;                                                // 0x00659280: addiu $v0, $v0, 1
    goto label_0x6594a0;                                        // 0x00659284: b 0x6594a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00659288: sh $v0, 0xe($s0)
label_0x65928c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0065928c: jal 0x1ae5c0
    /* nop */                                                   // 0x00659290: nop 
    v1 = v0 & 0xffff;                                           // 0x00659294: andi $v1, $v0, 0xffff
    v0 = 0xb4;                                                  // 0x00659298: addiu $v0, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0065929c: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006592a0: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006592a4: nop 
    v1 = hi;                                                    // 0x006592a8: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x006592ac: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006592b0: div $zero, $v1, $v0
    /* nop */                                                   // 0x006592b4: nop 
    /* nop */                                                   // 0x006592b8: nop 
    v0 = lo;                                                    // 0x006592bc: mflo $v0
    goto label_0x6594a0;                                        // 0x006592c0: b 0x6594a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006592c4: sh $v0, 0xe($s0)
label_0x6592c8:
    func_001ae5c0();  // 1ae5c0                                 // 0x006592c8: jal 0x1ae5c0
    /* nop */                                                   // 0x006592cc: nop 
    v1 = v0 & 0xffff;                                           // 0x006592d0: andi $v1, $v0, 0xffff
    v0 = 0x3c;                                                  // 0x006592d4: addiu $v0, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006592d8: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006592dc: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006592e0: nop 
    v1 = hi;                                                    // 0x006592e4: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x006592e8: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006592ec: div $zero, $v1, $v0
    /* nop */                                                   // 0x006592f0: nop 
    /* nop */                                                   // 0x006592f4: nop 
    v0 = lo;                                                    // 0x006592f8: mflo $v0
    goto label_0x6594a0;                                        // 0x006592fc: b 0x6594a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00659300: sh $v0, 0xe($s0)
label_0x659304:
    func_001ae5c0();  // 1ae5c0                                 // 0x00659304: jal 0x1ae5c0
    /* nop */                                                   // 0x00659308: nop 
    v1 = v0 & 0xffff;                                           // 0x0065930c: andi $v1, $v0, 0xffff
    v0 = 0x32;                                                  // 0x00659310: addiu $v0, $zero, 0x32
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00659314: div $zero, $v1, $v0
    /* nop */                                                   // 0x00659318: nop 
    /* nop */                                                   // 0x0065931c: nop 
    v0 = hi;                                                    // 0x00659320: mfhi $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00659324: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00659328: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x96;                                             // 0x0065932c: addiu $v0, $v0, 0x96
    goto label_0x6594a0;                                        // 0x00659330: b 0x6594a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00659334: sh $v0, 0xe($s0)
label_0x659338:
    func_001ae5c0();  // 1ae5c0                                 // 0x00659338: jal 0x1ae5c0
    /* nop */                                                   // 0x0065933c: nop 
    v1 = v0 & 0xffff;                                           // 0x00659340: andi $v1, $v0, 0xffff
    v0 = 0x12c;                                                 // 0x00659344: addiu $v0, $zero, 0x12c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00659348: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0065934c: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x00659350: nop 
    v1 = hi;                                                    // 0x00659354: mfhi $v1
    v1 = v1 + 0x12c;                                            // 0x00659358: addiu $v1, $v1, 0x12c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0065935c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00659360: nop 
    /* nop */                                                   // 0x00659364: nop 
    v0 = lo;                                                    // 0x00659368: mflo $v0
    goto label_0x6594a0;                                        // 0x0065936c: b 0x6594a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00659370: sh $v0, 0xe($s0)
label_0x659374:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00659374: lbu $v0, -0x5f20($gp)
    v1 = 0x3c;                                                  // 0x00659378: addiu $v1, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0065937c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00659380: nop 
    /* nop */                                                   // 0x00659384: nop 
    v0 = lo;                                                    // 0x00659388: mflo $v0
    goto label_0x6594a0;                                        // 0x0065938c: b 0x6594a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00659390: sh $v0, 0xe($s0)
label_0x659394:
    func_001ae5c0();  // 1ae5c0                                 // 0x00659394: jal 0x1ae5c0
    /* nop */                                                   // 0x00659398: nop 
    v1 = v0 & 0xffff;                                           // 0x0065939c: andi $v1, $v0, 0xffff
    v0 = 0x3c;                                                  // 0x006593a0: addiu $v0, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006593a4: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006593a8: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006593ac: nop 
    v1 = hi;                                                    // 0x006593b0: mfhi $v1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006593b4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006593b8: nop 
    /* nop */                                                   // 0x006593bc: nop 
    v0 = lo;                                                    // 0x006593c0: mflo $v0
    goto label_0x6594a0;                                        // 0x006593c4: b 0x6594a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006593c8: sh $v0, 0xe($s0)
label_0x6593cc:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006593cc: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x65940c;                           // 0x006593d0: bnez $v0, 0x65940c
    a0 = 1;                                                     // 0x006593d4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006593d8: jal 0x1ae5c0
    /* nop */                                                   // 0x006593dc: nop 
    v1 = v0 & 0xffff;                                           // 0x006593e0: andi $v1, $v0, 0xffff
    v0 = 0x32;                                                  // 0x006593e4: addiu $v0, $zero, 0x32
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006593e8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006593ec: nop 
    /* nop */                                                   // 0x006593f0: nop 
    v0 = hi;                                                    // 0x006593f4: mfhi $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006593f8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006593fc: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x96;                                             // 0x00659400: addiu $v0, $v0, 0x96
    goto label_0x6594a0;                                        // 0x00659404: b 0x6594a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00659408: sh $v0, 0xe($s0)
label_0x65940c:
    if (v0 != v1) goto label_0x6594a0;                          // 0x0065940c: bne $v0, $v1, 0x6594a0
    /* nop */                                                   // 0x00659410: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00659414: lbu $v0, -0x5f20($gp)
    v1 = 0x3c;                                                  // 0x00659418: addiu $v1, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0065941c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00659420: nop 
    /* nop */                                                   // 0x00659424: nop 
    v0 = lo;                                                    // 0x00659428: mflo $v0
    goto label_0x6594a0;                                        // 0x0065942c: b 0x6594a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00659430: sh $v0, 0xe($s0)
label_0x659434:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00659434: lbu $v1, 9($s0)
    v0 = 2;                                                     // 0x00659438: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6594a0;                          // 0x0065943c: bne $v1, $v0, 0x6594a0
    a0 = 1;                                                     // 0x00659440: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00659444: jal 0x1ae5c0
    /* nop */                                                   // 0x00659448: nop 
    v0 = v0 & 0xffff;                                           // 0x0065944c: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x00659450: andi $v0, $v0, 3
    v0 = v0 + 2;                                                // 0x00659454: addiu $v0, $v0, 2
    goto label_0x6594a0;                                        // 0x00659458: b 0x6594a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0065945c: sh $v0, 0xe($s0)
label_0x659460:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00659460: lbu $v1, 9($s0)
    v0 = 4;                                                     // 0x00659464: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6594a0;                          // 0x00659468: bne $v1, $v0, 0x6594a0
    a0 = 1;                                                     // 0x0065946c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00659470: jal 0x1ae5c0
    /* nop */                                                   // 0x00659474: nop 
    v1 = v0 & 0xffff;                                           // 0x00659478: andi $v1, $v0, 0xffff
    v0 = 0x32;                                                  // 0x0065947c: addiu $v0, $zero, 0x32
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00659480: div $zero, $v1, $v0
    /* nop */                                                   // 0x00659484: nop 
    /* nop */                                                   // 0x00659488: nop 
    v0 = hi;                                                    // 0x0065948c: mfhi $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00659490: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00659494: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x96;                                             // 0x00659498: addiu $v0, $v0, 0x96
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0065949c: sh $v0, 0xe($s0)
label_0x6594a0:
    a0 = s0;                                                    // 0x006594a0: move $a0, $s0
label_0x6594a4:
    func_006590f0();  // 6590f0                                 // 0x006594a4: jal 0x6590f0
    /* nop */                                                   // 0x006594a8: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006594ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006594b0: lq $s0, 0($sp)
    return;                                                     // 0x006594b4: jr $ra
    sp = sp + 0x20;                                             // 0x006594b8: addiu $sp, $sp, 0x20
}
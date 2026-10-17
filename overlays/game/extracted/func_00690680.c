void func_00690680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x00690680: addiu $sp, $sp, -0x100
    a0 = a0 & 0xff;                                             // 0x00690684: andi $a0, $a0, 0xff
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00690688: sd $ra, 0x90($sp)
    v1 = a0 << 1;                                               // 0x0069068c: sll $v1, $a0, 1
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00690690: sq $fp, 0x80($sp)
    a0 = v1 + a0;                                               // 0x00690694: addu $a0, $v1, $a0
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00690698: sq $s7, 0x70($sp)
    a0 = a0 << 5;                                               // 0x0069069c: sll $a0, $a0, 5
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006906a0: sq $s6, 0x60($sp)
    v1 = 2;                                                     // 0x006906a4: addiu $v1, $zero, 2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006906a8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006906ac: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006906b0: sq $s3, 0x30($sp)
    s3 = 0x47 << 16;                                            // 0x006906b4: lui $s3, 0x47
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006906b8: sq $s2, 0x20($sp)
    s3 = 0x004747e0;  // s3 + 0x47e0                            // 0x006906bc: addiu $s3, $s3, 0x47e0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006906c0: sq $s1, 0x10($sp)
    a0 = s3 + a0;                                               // 0x006906c4: addu $a0, $s3, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006906c8: sq $s0, 0($sp)
    s2 = a0 + 0x4f40;                                           // 0x006906cc: addiu $s2, $a0, 0x4f40
    a0 = *(uint8_t*)((a0) + 0x4f44);                            // 0x006906d0: lbu $a0, 0x4f44($a0)
    if (a0 == v1) goto label_0x690748;                          // 0x006906d4: beq $a0, $v1, 0x690748
    /* nop */                                                   // 0x006906d8: nop 
    v1 = 1;                                                     // 0x006906dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6906f8;                          // 0x006906e0: beq $a0, $v1, 0x6906f8
    /* nop */                                                   // 0x006906e4: nop 
    if (a0 == 0) goto label_0x690af4;                           // 0x006906e8: beqz $a0, 0x690af4
    /* nop */                                                   // 0x006906ec: nop 
    goto label_0x690af8;                                        // 0x006906f0: b 0x690af8
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006906f4: ld $ra, 0x90($sp)
label_0x6906f8:
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x006906f8: sh $zero, 0xc($s2)
    a2 = s2 + 0x20;                                             // 0x006906fc: addiu $a2, $s2, 0x20
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x00690700: sh $zero, 0xe($s2)
    a1 = 8;                                                     // 0x00690704: addiu $a1, $zero, 8
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x00690708: sh $zero, 0x10($s2)
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x0069070c: lbu $v1, 4($s2)
    v1 = v1 + 1;                                                // 0x00690710: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x00690714: sb $v1, 4($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00690718: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x0069071c: sll $v1, $v1, 6
    v1 = v1 + s3;                                               // 0x00690720: addu $v1, $v1, $s3
    a3 = v1 + 0xb20;                                            // 0x00690724: addiu $a3, $v1, 0xb20
label_0x690728:
    a0 = *(int32_t*)(a3);                                       // 0x00690728: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x0069072c: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00690730: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x00690734: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x00690738: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x0069073c: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x690728;                            // 0x00690740: bgtz $a1, 0x690728
    a2 = a2 + 8;                                                // 0x00690744: addiu $a2, $a2, 8
label_0x690748:
    at = 0x31 << 16;                                            // 0x00690748: lui $at, 0x31
    s0 = 2;                                                     // 0x0069074c: addiu $s0, $zero, 2
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00690750: lbu $a0, 0x37ac($at)
    v1 = 1;                                                     // 0x00690754: addiu $v1, $zero, 1
    s1 = 0;                                                     // 0x00690758: move $s1, $zero
    s6 = sp + 0xf8;                                             // 0x0069075c: addiu $s6, $sp, 0xf8
    s7 = sp + 0xf4;                                             // 0x00690760: addiu $s7, $sp, 0xf4
    fp = sp + 0xe8;                                             // 0x00690764: addiu $fp, $sp, 0xe8
    goto label_0x690ae8;                                        // 0x00690768: b 0x690ae8
    if (a0 == 0) s0 = v1;                                       // 0x0069076c: movz $s0, $v1, $a0
label_0x690770:
    t0 = *(uint8_t*)((s2) + 9);                                 // 0x00690770: lbu $t0, 9($s2)
    a3 = 0x73 << 16;                                            // 0x00690774: lui $a3, 0x73
    a1 = *(int16_t*)((s2) + 0xe);                               // 0x00690778: lh $a1, 0xe($s2)
    a3 = 0x0072efc0;  // a3 + -0x1040                           // 0x0069077c: addiu $a3, $a3, -0x1040
    a2 = *(int16_t*)((s2) + 0xc);                               // 0x00690780: lh $a2, 0xc($s2)
    v1 = 3;                                                     // 0x00690784: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x00690788: lbu $a0, 0xa($s2)
    t0 = t0 << 2;                                               // 0x0069078c: sll $t0, $t0, 2
    t0 = a3 + t0;                                               // 0x00690790: addu $t0, $a3, $t0
    a3 = a1 << 3;                                               // 0x00690794: sll $a3, $a1, 3
    a1 = *(int32_t*)(t0);                                       // 0x00690798: lw $a1, 0($t0)
    s5 = a1 + a3;                                               // 0x0069079c: addu $s5, $a1, $a3
    a3 = *(int32_t*)((s5) + 4);                                 // 0x006907a0: lw $a3, 4($s5)
    FPU_F2 = *(float*)(s5);  // Load float                      // 0x006907a4: lwc1 $f2, 0($s5)
    FPU_F1 = *(float*)((s5) + 8);  // Load float                // 0x006907a8: lwc1 $f1, 8($s5)
    a1 = *(int32_t*)((s5) + 0xc);                               // 0x006907ac: lw $a1, 0xc($s5)
    a2 = a2 - a3;                                               // 0x006907b0: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006907b4: mtc1 $a2, $f0
    a1 = a1 - a3;                                               // 0x006907b8: subu $a1, $a1, $a3
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006907bc: sub.s $f1, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006907c0: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x006907c4: mul.s $f1, $f1, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x006907c8: mtc1 $a1, $f0
    /* nop */                                                   // 0x006907cc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006907d0: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006907d4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006907d8: nop 
    /* nop */                                                   // 0x006907dc: nop 
    if (a0 == v1) goto label_0x690984;                          // 0x006907e0: beq $a0, $v1, 0x690984
    FPU_F12 = FPU_F12 + FPU_F2;                                 // 0x006907e4: add.s $f12, $f12, $f2
    v1 = 2;                                                     // 0x006907e8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x690930;                          // 0x006907ec: beq $a0, $v1, 0x690930
    v1 = 1;                                                     // 0x006907f0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6908a0;                          // 0x006907f4: beq $a0, $v1, 0x6908a0
    /* nop */                                                   // 0x006907f8: nop 
    if (a0 == 0) goto label_0x69080c;                           // 0x006907fc: beqz $a0, 0x69080c
    /* nop */                                                   // 0x00690800: nop 
    goto label_0x690a14;                                        // 0x00690804: b 0x690a14
    a0 = *(int16_t*)((s2) + 0xc);                               // 0x00690808: lh $a0, 0xc($s2)
label_0x69080c:
    func_00191ca0();  // 191ca0                                 // 0x0069080c: jal 0x191ca0
    /* nop */                                                   // 0x00690810: nop 
    a1 = v0 & 0xffff;                                           // 0x00690814: andi $a1, $v0, 0xffff
    a0 = 0;                                                     // 0x00690818: move $a0, $zero
    a2 = 0;                                                     // 0x0069081c: move $a2, $zero
    func_00343310();  // 343310                                 // 0x00690820: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x00690824: addiu $a3, $sp, 0xa0
    func_0018fba0();  // 18fba0                                 // 0x00690828: jal 0x18fba0
    a0 = s2 + 0x20;                                             // 0x0069082c: addiu $a0, $s2, 0x20
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x00690830: lbu $v0, 6($s2)
    a0 = s2 + 0x20;                                             // 0x00690834: addiu $a0, $s2, 0x20
    a1 = sp + 0xa0;                                             // 0x00690838: addiu $a1, $sp, 0xa0
    v0 = v0 << 6;                                               // 0x0069083c: sll $v0, $v0, 6
    v0 = s3 + v0;                                               // 0x00690840: addu $v0, $s3, $v0
    func_00191130();  // 191130                                 // 0x00690844: jal 0x191130
    a2 = v0 + 0xb20;                                            // 0x00690848: addiu $a2, $v0, 0xb20
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x0069084c: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x00690850: sll $v1, $v1, 6
    v1 = s3 + v1;                                               // 0x00690854: addu $v1, $s3, $v1
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x00690858: lwc1 $f0, 0xb50($v1)
    *(float*)((s2) + 0x50) = FPU_F0;  // Store float            // 0x0069085c: swc1 $f0, 0x50($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00690860: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x00690864: sll $v1, $v1, 6
    v1 = s3 + v1;                                               // 0x00690868: addu $v1, $s3, $v1
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x0069086c: lwc1 $f0, 0xb54($v1)
    *(float*)((s2) + 0x54) = FPU_F0;  // Store float            // 0x00690870: swc1 $f0, 0x54($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00690874: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x00690878: sll $v1, $v1, 6
    v1 = s3 + v1;                                               // 0x0069087c: addu $v1, $s3, $v1
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x00690880: lwc1 $f0, 0xb58($v1)
    *(float*)((s2) + 0x58) = FPU_F0;  // Store float            // 0x00690884: swc1 $f0, 0x58($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00690888: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x0069088c: sll $v1, $v1, 6
    v1 = s3 + v1;                                               // 0x00690890: addu $v1, $s3, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x00690894: lwc1 $f0, 0xb5c($v1)
    goto label_0x690a10;                                        // 0x00690898: b 0x690a10
    *(float*)((s2) + 0x5c) = FPU_F0;  // Store float            // 0x0069089c: swc1 $f0, 0x5c($s2)
label_0x6908a0:
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006908a0: lbu $v0, 6($s2)
    a1 = s2 + 0x20;                                             // 0x006908a4: addiu $a1, $s2, 0x20
    a0 = 8;                                                     // 0x006908a8: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006908ac: sll $v0, $v0, 6
    v0 = s3 + v0;                                               // 0x006908b0: addu $v0, $s3, $v0
    a2 = v0 + 0xb20;                                            // 0x006908b4: addiu $a2, $v0, 0xb20
label_0x6908b8:
    v1 = *(int32_t*)(a2);                                       // 0x006908b8: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006908bc: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006908c0: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006908c4: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006908c8: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006908cc: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6908b8;                            // 0x006908d0: bgtz $a0, 0x6908b8
    a1 = a1 + 8;                                                // 0x006908d4: addiu $a1, $a1, 8
    *(float*)((sp) + 0xf0) = FPU_F12;  // Store float           // 0x006908d8: swc1 $f12, 0xf0($sp)
    a0 = sp + 0xe0;                                             // 0x006908dc: addiu $a0, $sp, 0xe0
    *(uint32_t*)(s6) = 0;                                       // 0x006908e0: sw $zero, 0($s6)
    a1 = sp + 0xf0;                                             // 0x006908e4: addiu $a1, $sp, 0xf0
    a2 = s2 + 0x20;                                             // 0x006908e8: addiu $a2, $s2, 0x20
    func_00191780();  // 191780                                 // 0x006908ec: jal 0x191780
    *(uint32_t*)(s7) = 0;                                       // 0x006908f0: sw $zero, 0($s7)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006908f4: lbu $v1, 6($s2)
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x006908f8: lwc1 $f0, 0xe0($sp)
    v1 = v1 << 6;                                               // 0x006908fc: sll $v1, $v1, 6
    v1 = s3 + v1;                                               // 0x00690900: addu $v1, $s3, $v1
    FPU_F1 = *(float*)((v1) + 0xb50);  // Load float            // 0x00690904: lwc1 $f1, 0xb50($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00690908: add.s $f0, $f1, $f0
    *(float*)((s2) + 0x50) = FPU_F0;  // Store float            // 0x0069090c: swc1 $f0, 0x50($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00690910: lbu $v1, 6($s2)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x00690914: lwc1 $f0, 0($fp)
    v1 = v1 << 6;                                               // 0x00690918: sll $v1, $v1, 6
    v1 = s3 + v1;                                               // 0x0069091c: addu $v1, $s3, $v1
    FPU_F1 = *(float*)((v1) + 0xb58);  // Load float            // 0x00690920: lwc1 $f1, 0xb58($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00690924: add.s $f0, $f1, $f0
    goto label_0x690a10;                                        // 0x00690928: b 0x690a10
    *(float*)((s2) + 0x58) = FPU_F0;  // Store float            // 0x0069092c: swc1 $f0, 0x58($s2)
label_0x690930:
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00690930: lbu $v1, 6($s2)
    a2 = s2 + 0x20;                                             // 0x00690934: addiu $a2, $s2, 0x20
    a1 = 8;                                                     // 0x00690938: addiu $a1, $zero, 8
    v1 = v1 << 6;                                               // 0x0069093c: sll $v1, $v1, 6
    v1 = s3 + v1;                                               // 0x00690940: addu $v1, $s3, $v1
    a3 = v1 + 0xb20;                                            // 0x00690944: addiu $a3, $v1, 0xb20
label_0x690948:
    a0 = *(int32_t*)(a3);                                       // 0x00690948: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x0069094c: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00690950: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x00690954: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x00690958: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x0069095c: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x690948;                            // 0x00690960: bgtz $a1, 0x690948
    a2 = a2 + 8;                                                // 0x00690964: addiu $a2, $a2, 8
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00690968: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x0069096c: sll $v1, $v1, 6
    v1 = s3 + v1;                                               // 0x00690970: addu $v1, $s3, $v1
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x00690974: lwc1 $f0, 0xb54($v1)
    FPU_F0 = FPU_F0 + FPU_F12;                                  // 0x00690978: add.s $f0, $f0, $f12
    goto label_0x690a10;                                        // 0x0069097c: b 0x690a10
    *(float*)((s2) + 0x54) = FPU_F0;  // Store float            // 0x00690980: swc1 $f0, 0x54($s2)
label_0x690984:
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x00690984: lbu $v0, 6($s2)
    a1 = s2 + 0x20;                                             // 0x00690988: addiu $a1, $s2, 0x20
    a0 = 8;                                                     // 0x0069098c: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x00690990: sll $v0, $v0, 6
    v0 = s3 + v0;                                               // 0x00690994: addu $v0, $s3, $v0
    a2 = v0 + 0xb20;                                            // 0x00690998: addiu $a2, $v0, 0xb20
label_0x69099c:
    v1 = *(int32_t*)(a2);                                       // 0x0069099c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006909a0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006909a4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006909a8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006909ac: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006909b0: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x69099c;                            // 0x006909b4: bgtz $a0, 0x69099c
    a1 = a1 + 8;                                                // 0x006909b8: addiu $a1, $a1, 8
    *(float*)(s6) = FPU_F12;  // Store float                    // 0x006909bc: swc1 $f12, 0($s6)
    a0 = sp + 0xe0;                                             // 0x006909c0: addiu $a0, $sp, 0xe0
    *(uint32_t*)(s7) = 0;                                       // 0x006909c4: sw $zero, 0($s7)
    a1 = sp + 0xf0;                                             // 0x006909c8: addiu $a1, $sp, 0xf0
    a2 = s2 + 0x20;                                             // 0x006909cc: addiu $a2, $s2, 0x20
    func_00191780();  // 191780                                 // 0x006909d0: jal 0x191780
    *(uint32_t*)((sp) + 0xf0) = 0;                              // 0x006909d4: sw $zero, 0xf0($sp)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006909d8: lbu $v1, 6($s2)
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x006909dc: lwc1 $f0, 0xe0($sp)
    v1 = v1 << 6;                                               // 0x006909e0: sll $v1, $v1, 6
    v1 = s3 + v1;                                               // 0x006909e4: addu $v1, $s3, $v1
    FPU_F1 = *(float*)((v1) + 0xb50);  // Load float            // 0x006909e8: lwc1 $f1, 0xb50($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006909ec: add.s $f0, $f1, $f0
    *(float*)((s2) + 0x50) = FPU_F0;  // Store float            // 0x006909f0: swc1 $f0, 0x50($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006909f4: lbu $v1, 6($s2)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x006909f8: lwc1 $f0, 0($fp)
    v1 = v1 << 6;                                               // 0x006909fc: sll $v1, $v1, 6
    v1 = s3 + v1;                                               // 0x00690a00: addu $v1, $s3, $v1
    FPU_F1 = *(float*)((v1) + 0xb58);  // Load float            // 0x00690a04: lwc1 $f1, 0xb58($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00690a08: add.s $f0, $f1, $f0
    *(float*)((s2) + 0x58) = FPU_F0;  // Store float            // 0x00690a0c: swc1 $f0, 0x58($s2)
label_0x690a10:
    a0 = *(int16_t*)((s2) + 0xc);                               // 0x00690a10: lh $a0, 0xc($s2)
label_0x690a14:
    v1 = 0x73 << 16;                                            // 0x00690a14: lui $v1, 0x73
    v1 = 0x0072f470;  // v1 + -0xb90                            // 0x00690a18: addiu $v1, $v1, -0xb90
    a0 = a0 + 1;                                                // 0x00690a1c: addiu $a0, $a0, 1
    *(uint16_t*)((s2) + 0xc) = a0;                              // 0x00690a20: sh $a0, 0xc($s2)
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x00690a24: lbu $a0, 9($s2)
    a0 = a0 << 2;                                               // 0x00690a28: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00690a2c: addu $v1, $v1, $a0
    a1 = *(int32_t*)(v1);                                       // 0x00690a30: lw $a1, 0($v1)
    if (a1 == 0) goto label_0x690aa4;                           // 0x00690a34: beqz $a1, 0x690aa4
    /* nop */                                                   // 0x00690a38: nop 
    a0 = *(int16_t*)((s2) + 0x10);                              // 0x00690a3c: lh $a0, 0x10($s2)
    v1 = -1;                                                    // 0x00690a40: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x690aa4;                          // 0x00690a44: beq $a0, $v1, 0x690aa4
    /* nop */                                                   // 0x00690a48: nop 
    a0 = a0 << 3;                                               // 0x00690a4c: sll $a0, $a0, 3
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00690a50: lh $v1, 0xc($s2)
    s4 = a1 + a0;                                               // 0x00690a54: addu $s4, $a1, $a0
    a0 = *(int32_t*)((s4) + 4);                                 // 0x00690a58: lw $a0, 4($s4)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00690a5c: slt $at, $a0, $v1
    if (at == 0) goto label_0x690aa4;                           // 0x00690a60: beqz $at, 0x690aa4
    /* nop */                                                   // 0x00690a64: nop 
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x00690a68: lbu $v0, 6($s2)
    a2 = *(uint16_t*)(s4);                                      // 0x00690a6c: lhu $a2, 0($s4)
    v0 = s3 + v0;                                               // 0x00690a70: addu $v0, $s3, $v0
    a1 = *(uint8_t*)((v0) + 0x2e80);                            // 0x00690a74: lbu $a1, 0x2e80($v0)
    func_00691bd0();  // 691bd0                                 // 0x00690a78: jal 0x691bd0
    a0 = s2 + 0x50;                                             // 0x00690a7c: addiu $a0, $s2, 0x50
    a0 = *(int32_t*)((s4) + 0xc);                               // 0x00690a80: lw $a0, 0xc($s4)
    v1 = -1;                                                    // 0x00690a84: addiu $v1, $zero, -1
    if (a0 != v1) goto label_0x690a98;                          // 0x00690a88: bne $a0, $v1, 0x690a98
    /* nop */                                                   // 0x00690a8c: nop 
    goto label_0x690aa4;                                        // 0x00690a90: b 0x690aa4
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x00690a94: sh $v1, 0x10($s2)
label_0x690a98:
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x00690a98: lh $v1, 0x10($s2)
    v1 = v1 + 1;                                                // 0x00690a9c: addiu $v1, $v1, 1
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x00690aa0: sh $v1, 0x10($s2)
label_0x690aa4:
    a0 = *(int32_t*)((s5) + 0xc);                               // 0x00690aa4: lw $a0, 0xc($s5)
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00690aa8: lh $v1, 0xc($s2)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00690aac: slt $at, $a0, $v1
    if (at == 0) goto label_0x690ae4;                           // 0x00690ab0: beqz $at, 0x690ae4
    /* nop */                                                   // 0x00690ab4: nop 
    a0 = *(int16_t*)((s2) + 0xe);                               // 0x00690ab8: lh $a0, 0xe($s2)
    v1 = -1;                                                    // 0x00690abc: addiu $v1, $zero, -1
    a0 = a0 + 1;                                                // 0x00690ac0: addiu $a0, $a0, 1
    *(uint16_t*)((s2) + 0xe) = a0;                              // 0x00690ac4: sh $a0, 0xe($s2)
    a0 = *(int32_t*)((s5) + 0x14);                              // 0x00690ac8: lw $a0, 0x14($s5)
    if (a0 != v1) goto label_0x690ae4;                          // 0x00690acc: bne $a0, $v1, 0x690ae4
    /* nop */                                                   // 0x00690ad0: nop 
    *(uint8_t*)((s2) + 4) = 0;                                  // 0x00690ad4: sb $zero, 4($s2)
    v1 = 2;                                                     // 0x00690ad8: addiu $v1, $zero, 2
    goto label_0x690af4;                                        // 0x00690adc: b 0x690af4
    *(uint8_t*)((s2) + 3) = v1;                                 // 0x00690ae0: sb $v1, 3($s2)
label_0x690ae4:
    s1 = s1 + 1;                                                // 0x00690ae4: addiu $s1, $s1, 1
label_0x690ae8:
    v1 = (s1 < s0) ? 1 : 0;                                     // 0x00690ae8: slt $v1, $s1, $s0
    if (v1 != 0) goto label_0x690770;                           // 0x00690aec: bnez $v1, 0x690770
    /* nop */                                                   // 0x00690af0: nop 
label_0x690af4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00690af4: ld $ra, 0x90($sp)
label_0x690af8:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00690af8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00690afc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00690b00: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00690b04: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00690b08: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00690b0c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00690b10: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00690b14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00690b18: lq $s0, 0($sp)
    return;                                                     // 0x00690b1c: jr $ra
    sp = sp + 0x100;                                            // 0x00690b20: addiu $sp, $sp, 0x100
}
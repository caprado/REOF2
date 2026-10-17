void func_00562270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562270: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00562274: sd $ra, 0($sp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562278: lw $v1, -0x5d94($gp)
    v0 = *(int8_t*)((v1) + 0x36);                               // 0x0056227c: lb $v0, 0x36($v1)
    if (v0 == 0) goto label_0x5622a4;                           // 0x00562280: beqz $v0, 0x5622a4
    /* nop */                                                   // 0x00562284: nop 
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x00562288: lb $v0, 0x3a($v1)
    if (v0 >= 0) goto label_0x5622a4;                           // 0x0056228c: bgez $v0, 0x5622a4
    /* nop */                                                   // 0x00562290: nop 
    func_00563140();  // 563140                                 // 0x00562294: jal 0x563140
    /* nop */                                                   // 0x00562298: nop 
    goto label_0x5624a0;                                        // 0x0056229c: b 0x5624a0
    ra = *(int64_t*)(sp);                                       // 0x005622a0: ld $ra, 0($sp)
label_0x5622a4:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005622a4: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005622a8: lui $at, 7
    v1 = 2;                                                     // 0x005622ac: addiu $v1, $zero, 2
    at = v0 + at;                                               // 0x005622b0: addu $at, $v0, $at
    func_00563140();  // 563140                                 // 0x005622b4: jal 0x563140
    *(uint8_t*)((at) + -0x717b) = v1;                           // 0x005622b8: sb $v1, -0x717b($at)
    func_00565200();  // 565200                                 // 0x005622bc: jal 0x565200
    /* nop */                                                   // 0x005622c0: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005622c4: dsll32 $a0, $v0, 0x18
    a1 = 2;                                                     // 0x005622c8: addiu $a1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005622cc: dsra32 $a0, $a0, 0x18
    if (a0 == a1) goto label_0x56249c;                          // 0x005622d0: beq $a0, $a1, 0x56249c
    /* nop */                                                   // 0x005622d4: nop 
    v1 = 1;                                                     // 0x005622d8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x562480;                          // 0x005622dc: beq $a0, $v1, 0x562480
    /* nop */                                                   // 0x005622e0: nop 
    if (a0 == 0) goto label_0x562408;                           // 0x005622e4: beqz $a0, 0x562408
    /* nop */                                                   // 0x005622e8: nop 
    v1 = -1;                                                    // 0x005622ec: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x562344;                          // 0x005622f0: beq $a0, $v1, 0x562344
    /* nop */                                                   // 0x005622f4: nop 
    v1 = -2;                                                    // 0x005622f8: addiu $v1, $zero, -2
    if (a0 == v1) goto label_0x56230c;                          // 0x005622fc: beq $a0, $v1, 0x56230c
    /* nop */                                                   // 0x00562300: nop 
    goto label_0x56249c;                                        // 0x00562304: b 0x56249c
    /* nop */                                                   // 0x00562308: nop 
label_0x56230c:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056230c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00562310: lui $at, 6
    a0 = 0;                                                     // 0x00562314: move $a0, $zero
    at = v0 + at;                                               // 0x00562318: addu $at, $v0, $at
    func_0056d9a0();  // 56d9a0                                 // 0x0056231c: jal 0x56d9a0
    *(uint8_t*)((at) + 0xdca) = a1;                             // 0x00562320: sb $a1, 0xdca($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00562324: lw $v1, -0x5d90($gp)
    a0 = 1;                                                     // 0x00562328: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056232c: sb $a0, 2($v1)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562330: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00562334: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x00562338: addiu $v1, $v1, 1
    goto label_0x56249c;                                        // 0x0056233c: b 0x56249c
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00562340: sb $v1, 2($a0)
label_0x562344:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562344: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00562348: lui $at, 6
    at = v0 + at;                                               // 0x0056234c: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + 0xdcb);                             // 0x00562350: lbu $v0, 0xdcb($at)
    if (v0 == 0) goto label_0x562398;                           // 0x00562354: beqz $v0, 0x562398
    /* nop */                                                   // 0x00562358: nop 
    a0 = 0x5f << 16;                                            // 0x0056235c: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x00562360: jal 0x10ae00
    a0 = 0x005f1840;  // a0 + 0x1840                            // 0x00562364: addiu $a0, $a0, 0x1840
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562368: lw $v1, -0x5d94($gp)
    a1 = 0x5f << 16;                                            // 0x0056236c: lui $a1, 0x5f
    a1 = 0x005f1840;  // a1 + 0x1840                            // 0x00562370: addiu $a1, $a1, 0x1840
    a2 = v0;                                                    // 0x00562374: move $a2, $v0
    func_00107a20();  // 107a20                                 // 0x00562378: jal 0x107a20
    a0 = v1 + 0x3b;                                             // 0x0056237c: addiu $a0, $v1, 0x3b
    if (v0 != 0) goto label_0x562398;                           // 0x00562380: bnez $v0, 0x562398
    /* nop */                                                   // 0x00562384: nop 
    func_0056d970();  // 56d970                                 // 0x00562388: jal 0x56d970
    a0 = 0;                                                     // 0x0056238c: move $a0, $zero
    goto label_0x56249c;                                        // 0x00562390: b 0x56249c
    /* nop */                                                   // 0x00562394: nop 
label_0x562398:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562398: lw $v1, -0x5d94($gp)
    v0 = 2;                                                     // 0x0056239c: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((v1) + 0x30);                              // 0x005623a0: lbu $v1, 0x30($v1)
    if (v1 == v0) goto label_0x5623d8;                          // 0x005623a4: beq $v1, $v0, 0x5623d8
    /* nop */                                                   // 0x005623a8: nop 
    v0 = 1;                                                     // 0x005623ac: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5623d8;                          // 0x005623b0: beq $v1, $v0, 0x5623d8
    /* nop */                                                   // 0x005623b4: nop 
    v0 = 7;                                                     // 0x005623b8: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x5623e8;                          // 0x005623bc: beq $v1, $v0, 0x5623e8
    /* nop */                                                   // 0x005623c0: nop 
    v0 = 6;                                                     // 0x005623c4: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5623e8;                          // 0x005623c8: beq $v1, $v0, 0x5623e8
    /* nop */                                                   // 0x005623cc: nop 
    goto label_0x5623e8;                                        // 0x005623d0: b 0x5623e8
    /* nop */                                                   // 0x005623d4: nop 
label_0x5623d8:
    func_0056e130();  // 56e130                                 // 0x005623d8: jal 0x56e130
    /* nop */                                                   // 0x005623dc: nop 
    goto label_0x56249c;                                        // 0x005623e0: b 0x56249c
    /* nop */                                                   // 0x005623e4: nop 
label_0x5623e8:
    func_0056eff0();  // 56eff0                                 // 0x005623e8: jal 0x56eff0
    /* nop */                                                   // 0x005623ec: nop 
    func_0056da90();  // 56da90                                 // 0x005623f0: jal 0x56da90
    a0 = v0;                                                    // 0x005623f4: move $a0, $v0
    func_0056d930();  // 56d930                                 // 0x005623f8: jal 0x56d930
    /* nop */                                                   // 0x005623fc: nop 
    goto label_0x56249c;                                        // 0x00562400: b 0x56249c
    /* nop */                                                   // 0x00562404: nop 
label_0x562408:
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562408: lw $a2, -0x5d94($gp)
    v1 = *(uint16_t*)((a2) + 0x18);                             // 0x0056240c: lhu $v1, 0x18($a2)
    v1 = v1 & 0x20;                                             // 0x00562410: andi $v1, $v1, 0x20
    v1 = v1 >> 5;                                               // 0x00562414: sra $v1, $v1, 5
    if (v1 == 0) goto label_0x56249c;                           // 0x00562418: beqz $v1, 0x56249c
    /* nop */                                                   // 0x0056241c: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562420: lw $a1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00562424: lui $at, 5
    at = a1 + at;                                               // 0x00562428: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x75c);                           // 0x0056242c: lhu $a0, -0x75c($at)
    v1 = a0 & 0x8000;                                           // 0x00562430: andi $v1, $a0, 0x8000
    if (v1 != 0) goto label_0x56244c;                           // 0x00562434: bnez $v1, 0x56244c
    at = 6 << 16;                                               // 0x00562438: lui $at, 6
    v1 = a0 & 0x10;                                             // 0x0056243c: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x56249c;                           // 0x00562440: beqz $v1, 0x56249c
    /* nop */                                                   // 0x00562444: nop 
    at = 6 << 16;                                               // 0x00562448: lui $at, 6
label_0x56244c:
    at = a1 + at;                                               // 0x0056244c: addu $at, $a1, $at
    v1 = *(uint8_t*)((at) + 0xdcb);                             // 0x00562450: lbu $v1, 0xdcb($at)
    if (v1 != 0) goto label_0x56249c;                           // 0x00562454: bnez $v1, 0x56249c
    /* nop */                                                   // 0x00562458: nop 
    v1 = *(uint8_t*)((a2) + 0x34);                              // 0x0056245c: lbu $v1, 0x34($a2)
    if (v1 != 0) goto label_0x56249c;                           // 0x00562460: bnez $v1, 0x56249c
    /* nop */                                                   // 0x00562464: nop 
    v0 = 2;                                                     // 0x00562468: addiu $v0, $zero, 2
    a0 = 6;                                                     // 0x0056246c: addiu $a0, $zero, 6
    func_0056da00();  // 56da00                                 // 0x00562470: jal 0x56da00
    *(uint8_t*)((a2) + 0x2e) = v0;                              // 0x00562474: sb $v0, 0x2e($a2)
    goto label_0x56249c;                                        // 0x00562478: b 0x56249c
    /* nop */                                                   // 0x0056247c: nop 
label_0x562480:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562480: lw $a1, -0x5d94($gp)
    a0 = 3;                                                     // 0x00562484: addiu $a0, $zero, 3
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x00562488: lbu $v1, 2($a1)
    v1 = v1 + 1;                                                // 0x0056248c: addiu $v1, $v1, 1
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x00562490: sb $v1, 2($a1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562494: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 0x2e) = a0;                              // 0x00562498: sb $a0, 0x2e($v1)
label_0x56249c:
    ra = *(int64_t*)(sp);                                       // 0x0056249c: ld $ra, 0($sp)
label_0x5624a0:
    return;                                                     // 0x005624a0: jr $ra
    sp = sp + 0x10;                                             // 0x005624a4: addiu $sp, $sp, 0x10
}
void func_005622f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005622f0: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x005622f4: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005622f8: sd $ra, 0x10($sp)
    a2 = 5;                                                     // 0x005622fc: addiu $a2, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x00562300: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00562304: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00562308: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x0056230c: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00562310: sw $v1, 0xcb0($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00562314: lhu $v1, 0x546($a0)
    v1 = v1 | 4;                                                // 0x00562318: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0056231c: sh $v1, 0x546($a0)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x00562320: lbu $a3, 0xa($a0)
    if (a3 == a2) goto label_0x562598;                          // 0x00562324: beq $a3, $a2, 0x562598
    s0 = a0;                                                    // 0x00562328: move $s0, $a0
    a1 = 3;                                                     // 0x0056232c: addiu $a1, $zero, 3
    if (a3 == a1) goto label_0x562530;                          // 0x00562330: beq $a3, $a1, 0x562530
    v1 = 2;                                                     // 0x00562334: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x5624d0;                          // 0x00562338: beq $a3, $v1, 0x5624d0
    /* nop */                                                   // 0x0056233c: nop 
    v1 = 1;                                                     // 0x00562340: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x562428;                          // 0x00562344: beq $a3, $v1, 0x562428
    /* nop */                                                   // 0x00562348: nop 
    if (a3 == 0) goto label_0x56235c;                           // 0x0056234c: beqz $a3, 0x56235c
    /* nop */                                                   // 0x00562350: nop 
    goto label_0x5625a0;                                        // 0x00562354: b 0x5625a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562358: ld $ra, 0x10($sp)
label_0x56235c:
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0056235c: sh $zero, 0x540($s0)
    v1 = 0x131;                                                 // 0x00562360: addiu $v1, $zero, 0x131
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00562364: lhu $a0, 0x1f2($s0)
    if (a0 != v1) goto label_0x5623ac;                          // 0x00562368: bne $a0, $v1, 0x5623ac
    /* nop */                                                   // 0x0056236c: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00562370: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x00562374: lwc1 $f0, 0x1e8($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00562378: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5623ac;                          // 0x0056237c: bc1t 0x5623ac
    /* nop */                                                   // 0x00562380: nop 
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00562384: sb $a1, 0xa($s0)
    a0 = 0x3c;                                                  // 0x00562388: addiu $a0, $zero, 0x3c
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0056238c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00562390: div $zero, $a0, $v1
    /* nop */                                                   // 0x00562394: nop 
    /* nop */                                                   // 0x00562398: nop 
    v1 = lo;                                                    // 0x0056239c: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x005623a0: sh $v1, 0x12($s0)
    goto label_0x562410;                                        // 0x005623a4: b 0x562410
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005623a8: sh $v1, 0xe($s0)
label_0x5623ac:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005623ac: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005623b0: move $a0, $s0
    a1 = 0x131;                                                 // 0x005623b4: addiu $a1, $zero, 0x131
    v0 = v0 + 1;                                                // 0x005623b8: addiu $v0, $v0, 1
    func_005628d0();  // 5628d0                                 // 0x005623bc: jal 0x5628d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005623c0: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005623c4: move $a0, $s0
    a1 = 3;                                                     // 0x005623c8: addiu $a1, $zero, 3
    func_001b8a80();  // 1b8a80                                 // 0x005623cc: jal 0x1b8a80
    a2 = 0;                                                     // 0x005623d0: move $a2, $zero
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x005623d4: lwc1 $f1, 0x1e8($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005623d8: lbu $v1, -0x5f20($gp)
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005623dc: lwc1 $f0, 0x1e4($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005623e0: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005623e4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005623e8: mfc1 $a0, $f0
    /* nop */                                                   // 0x005623ec: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005623f0: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005623f4: dsra32 $a0, $a0, 0x10
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005623f8: div $zero, $a0, $v1
    /* nop */                                                   // 0x005623fc: nop 
    /* nop */                                                   // 0x00562400: nop 
    v1 = lo;                                                    // 0x00562404: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x00562408: sh $v1, 0x12($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0056240c: sh $v1, 0xe($s0)
label_0x562410:
    v1 = 0xff;                                                  // 0x00562410: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x00562414: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00562418: sb $v1, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x0056241c: sb $v1, 0xce4($s0)
    goto label_0x56259c;                                        // 0x00562420: b 0x56259c
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x00562424: sb $v1, 0xce7($s0)
label_0x562428:
    v0 = 0x3f80 << 16;                                          // 0x00562428: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0056242c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00562430: jal 0x55eb00
    /* nop */                                                   // 0x00562434: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00562438: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0056243c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x562484;                           // 0x00562440: blez $v1, 0x562484
    /* nop */                                                   // 0x00562444: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00562448: lbu $v1, 0xa($s0)
    a0 = 0x3c;                                                  // 0x0056244c: addiu $a0, $zero, 0x3c
    v1 = v1 + 1;                                                // 0x00562450: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00562454: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xce6) = 0;                              // 0x00562458: sb $zero, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = 0;                              // 0x0056245c: sb $zero, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x00562460: sb $zero, 0xce4($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00562464: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00562468: div $zero, $a0, $v1
    /* nop */                                                   // 0x0056246c: nop 
    /* nop */                                                   // 0x00562470: nop 
    v1 = lo;                                                    // 0x00562474: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x00562478: sh $v1, 0x12($s0)
    goto label_0x56259c;                                        // 0x0056247c: b 0x56259c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00562480: sh $v1, 0xe($s0)
label_0x562484:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00562484: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00562488: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0056248c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00562490: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00562494: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x56259c;                            // 0x00562498: bltz $v1, 0x56259c
    /* nop */                                                   // 0x0056249c: nop 
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x005624a0: lh $a1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x005624a4: lh $v1, 0x12($s0)
    a0 = a1 << 8;                                               // 0x005624a8: sll $a0, $a1, 8
    a0 = a0 - a1;                                               // 0x005624ac: subu $a0, $a0, $a1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005624b0: div $zero, $a0, $v1
    /* nop */                                                   // 0x005624b4: nop 
    /* nop */                                                   // 0x005624b8: nop 
    v1 = lo;                                                    // 0x005624bc: mflo $v1
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x005624c0: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x005624c4: sb $v1, 0xce5($s0)
    goto label_0x56259c;                                        // 0x005624c8: b 0x56259c
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x005624cc: sb $v1, 0xce4($s0)
label_0x5624d0:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005624d0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005624d4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005624d8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005624dc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005624e0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5624f8;                            // 0x005624e4: bgtz $v0, 0x5624f8
    /* nop */                                                   // 0x005624e8: nop 
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x005624ec: sb $a2, 0xa($s0)
    goto label_0x56251c;                                        // 0x005624f0: b 0x56251c
    *(uint8_t*)((s0) + 0xce7) = 0;                              // 0x005624f4: sb $zero, 0xce7($s0)
label_0x5624f8:
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x005624f8: lh $a0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005624fc: lh $v0, 0x12($s0)
    v1 = a0 << 8;                                               // 0x00562500: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x00562504: subu $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00562508: div $zero, $v1, $v0
    /* nop */                                                   // 0x0056250c: nop 
    /* nop */                                                   // 0x00562510: nop 
    v0 = lo;                                                    // 0x00562514: mflo $v0
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x00562518: sb $v0, 0xce7($s0)
label_0x56251c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0056251c: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00562520: jal 0x55eb00
    a0 = s0;                                                    // 0x00562524: move $a0, $s0
    goto label_0x56259c;                                        // 0x00562528: b 0x56259c
    /* nop */                                                   // 0x0056252c: nop 
label_0x562530:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00562530: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00562534: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00562538: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0056253c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00562540: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x562564;                            // 0x00562544: bgtz $v1, 0x562564
    /* nop */                                                   // 0x00562548: nop 
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x0056254c: sb $a2, 0xa($s0)
    *(uint8_t*)((s0) + 0xce6) = 0;                              // 0x00562550: sb $zero, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = 0;                              // 0x00562554: sb $zero, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x00562558: sb $zero, 0xce4($s0)
    goto label_0x56259c;                                        // 0x0056255c: b 0x56259c
    *(uint8_t*)((s0) + 0xce7) = 0;                              // 0x00562560: sb $zero, 0xce7($s0)
label_0x562564:
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x00562564: lh $a1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x00562568: lh $v1, 0x12($s0)
    a0 = a1 << 8;                                               // 0x0056256c: sll $a0, $a1, 8
    a0 = a0 - a1;                                               // 0x00562570: subu $a0, $a0, $a1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00562574: div $zero, $a0, $v1
    /* nop */                                                   // 0x00562578: nop 
    /* nop */                                                   // 0x0056257c: nop 
    v1 = lo;                                                    // 0x00562580: mflo $v1
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x00562584: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00562588: sb $v1, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x0056258c: sb $v1, 0xce4($s0)
    goto label_0x56259c;                                        // 0x00562590: b 0x56259c
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x00562594: sb $v1, 0xce7($s0)
label_0x562598:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00562598: sb $zero, 1($s0)
label_0x56259c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056259c: ld $ra, 0x10($sp)
label_0x5625a0:
    s0 = *(vec128_t*)(sp);                                      // 0x005625a0: lq $s0, 0($sp)
    return;                                                     // 0x005625a4: jr $ra
    sp = sp + 0x20;                                             // 0x005625a8: addiu $sp, $sp, 0x20
}
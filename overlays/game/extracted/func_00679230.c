void func_00679230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00679230: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00679234: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00679238: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0067923c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00679240: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00679244: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x00679248: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067924c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x679328;                          // 0x00679250: beq $v1, $a1, 0x679328
    s0 = a0;                                                    // 0x00679254: move $s0, $a0
    if (v1 == 0) goto label_0x679268;                           // 0x00679258: beqz $v1, 0x679268
    /* nop */                                                   // 0x0067925c: nop 
    goto label_0x6793c8;                                        // 0x00679260: b 0x6793c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679264: ld $ra, 0x10($sp)
label_0x679268:
    v1 = v1 + 1;                                                // 0x00679268: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x0067926c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00679270: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x00679274: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x00679278: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x0067927c: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00679280: mtc1 $v0, $f1
    /* nop */                                                   // 0x00679284: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00679288: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0067928c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x00679290: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x00679294: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x00679298: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0067929c: mtc1 $v0, $f1
    /* nop */                                                   // 0x006792a0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006792a4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006792a8: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x006792ac: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006792b0: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x006792b4: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006792b8: mtc1 $v0, $f1
    /* nop */                                                   // 0x006792bc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006792c0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006792c4: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x006792c8: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x006792cc: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x006792d0: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006792d4: div $zero, $v0, $v1
    /* nop */                                                   // 0x006792d8: nop 
    /* nop */                                                   // 0x006792dc: nop 
    v0 = lo;                                                    // 0x006792e0: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x006792e4: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x006792e8: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x679310;                           // 0x006792ec: beqz $v0, 0x679310
    a1 = 2;                                                     // 0x006792f0: addiu $a1, $zero, 2
    a1 = 3;                                                     // 0x006792f4: addiu $a1, $zero, 3
    func_00686670();  // 686670                                 // 0x006792f8: jal 0x686670
    a2 = 0;                                                     // 0x006792fc: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00679300: jal 0x55efb0
    a0 = s0;                                                    // 0x00679304: move $a0, $s0
    goto label_0x6793c4;                                        // 0x00679308: b 0x6793c4
    /* nop */                                                   // 0x0067930c: nop 
label_0x679310:
    func_00686670();  // 686670                                 // 0x00679310: jal 0x686670
    a2 = 0;                                                     // 0x00679314: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00679318: jal 0x55efb0
    a0 = s0;                                                    // 0x0067931c: move $a0, $s0
    goto label_0x6793c4;                                        // 0x00679320: b 0x6793c4
    /* nop */                                                   // 0x00679324: nop 
label_0x679328:
    v0 = 0x3f80 << 16;                                          // 0x00679328: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067932c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00679330: jal 0x55eb00
    /* nop */                                                   // 0x00679334: nop 
    a0 = s0 + 0x38;                                             // 0x00679338: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x0067933c: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x00679340: jal 0x3434f0
    a2 = a0;                                                    // 0x00679344: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00679348: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x0067934c: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x00679350: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00679354: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x00679358: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x0067935c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x00679360: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00679364: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00679368: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6793c4;                            // 0x0067936c: bgtz $v1, 0x6793c4
    /* nop */                                                   // 0x00679370: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x00679374: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x00679378: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x0067937c: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00679380: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00679384: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00679388: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0067938c: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00679390: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x00679394: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00679398: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x0067939c: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006793a0: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x006793a4: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006793a8: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x006793ac: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006793b0: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x006793b4: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006793b8: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x006793bc: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006793c0: sh $v1, 0xe($s0)
label_0x6793c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006793c4: ld $ra, 0x10($sp)
label_0x6793c8:
    s0 = *(vec128_t*)(sp);                                      // 0x006793c8: lq $s0, 0($sp)
    return;                                                     // 0x006793cc: jr $ra
    sp = sp + 0x20;                                             // 0x006793d0: addiu $sp, $sp, 0x20
}
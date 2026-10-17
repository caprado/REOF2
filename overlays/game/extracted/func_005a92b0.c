void func_005a92b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a92b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a92b4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a92b8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a92bc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005a92c0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a92c4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a92c8: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005a92cc: lw $s0, 0x24($a0)
    s2 = *(int32_t*)((a0) + 0x28);                              // 0x005a92d0: lw $s2, 0x28($a0)
    if (s0 == 0) goto label_0x5a9304;                           // 0x005a92d4: beqz $s0, 0x5a9304
    s1 = s3 + 0x80;                                             // 0x005a92d8: addiu $s1, $s3, 0x80
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005a92dc: lbu $a0, 8($s0)
    v1 = 2;                                                     // 0x005a92e0: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5a9300;                          // 0x005a92e4: bne $a0, $v1, 0x5a9300
    v1 = 3;                                                     // 0x005a92e8: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005a92ec: lbu $a0, 9($s0)
    v1 = 0x12;                                                  // 0x005a92f0: addiu $v1, $zero, 0x12
    if (a0 == v1) goto label_0x5a9304;                          // 0x005a92f4: beq $a0, $v1, 0x5a9304
    /* nop */                                                   // 0x005a92f8: nop 
    v1 = 3;                                                     // 0x005a92fc: addiu $v1, $zero, 3
label_0x5a9300:
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x005a9300: sb $v1, 8($s3)
label_0x5a9304:
    a0 = *(uint8_t*)((s3) + 8);                                 // 0x005a9304: lbu $a0, 8($s3)
    v1 = 3;                                                     // 0x005a9308: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5a9488;                          // 0x005a930c: beq $a0, $v1, 0x5a9488
    v1 = 2;                                                     // 0x005a9310: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a9418;                          // 0x005a9314: beq $a0, $v1, 0x5a9418
    /* nop */                                                   // 0x005a9318: nop 
    v1 = 1;                                                     // 0x005a931c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a9360;                          // 0x005a9320: beq $a0, $v1, 0x5a9360
    /* nop */                                                   // 0x005a9324: nop 
    if (a0 == 0) goto label_0x5a9338;                           // 0x005a9328: beqz $a0, 0x5a9338
    /* nop */                                                   // 0x005a932c: nop 
    goto label_0x5a949c;                                        // 0x005a9330: b 0x5a949c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a9334: ld $ra, 0x40($sp)
label_0x5a9338:
    v0 = a0 + 1;                                                // 0x005a9338: addiu $v0, $a0, 1
    at = 0x31 << 16;                                            // 0x005a933c: lui $at, 0x31
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x005a9340: sb $v0, 8($s3)
    v1 = 0xa;                                                   // 0x005a9344: addiu $v1, $zero, 0xa
    *(uint16_t*)((s3) + 0xe) = 0;                               // 0x005a9348: sh $zero, 0xe($s3)
    v0 = 0x14;                                                  // 0x005a934c: addiu $v0, $zero, 0x14
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a9350: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x005a9354: movz $v1, $v0, $a0
    *(uint16_t*)((s3) + 0x12) = v1;                             // 0x005a9358: sh $v1, 0x12($s3)
    *(uint16_t*)((s3) + 0x10) = v1;                             // 0x005a935c: sh $v1, 0x10($s3)
label_0x5a9360:
    v0 = *(int16_t*)((s3) + 0xe);                               // 0x005a9360: lh $v0, 0xe($s3)
    v0 = v0 + -1;                                               // 0x005a9364: addiu $v0, $v0, -1
    *(uint16_t*)((s3) + 0xe) = v0;                              // 0x005a9368: sh $v0, 0xe($s3)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a936c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a9370: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5a9390;                           // 0x005a9374: bgez $v0, 0x5a9390
    at = 0x31 << 16;                                            // 0x005a9378: lui $at, 0x31
    v1 = 3;                                                     // 0x005a937c: addiu $v1, $zero, 3
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a9380: lbu $a0, 0x37ac($at)
    v0 = 6;                                                     // 0x005a9384: addiu $v0, $zero, 6
    if (a0 == 0) v1 = v0;                                       // 0x005a9388: movz $v1, $v0, $a0
    *(uint16_t*)((s3) + 0xe) = v1;                              // 0x005a938c: sh $v1, 0xe($s3)
label_0x5a9390:
    v0 = *(int16_t*)((s3) + 0xe);                               // 0x005a9390: lh $v0, 0xe($s3)
    v0 = v0 & 3;                                                // 0x005a9394: andi $v0, $v0, 3
    v0 = v0 << 1;                                               // 0x005a9398: sll $v0, $v0, 1
    a0 = (int64_t)v0 << 0x38;                                   // 0x005a939c: dsll32 $a0, $v0, 0x18
    func_00343080();  // 343080                                 // 0x005a93a0: jal 0x343080
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005a93a4: dsra32 $a0, $a0, 0x18
    FPU_F2 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x005a93a8: lwc1 $f2, -0x7f9c($gp)
    v1 = 0x114;                                                 // 0x005a93ac: addiu $v1, $zero, 0x114
    FPU_F1 = *(float*)((gp) + -0x7f98);  // Load float          // 0x005a93b0: lwc1 $f1, -0x7f98($gp)
    FPU_F2 = FPU_F2 * FPU_F0;                                   // 0x005a93b4: mul.s $f2, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F2;                                   // 0x005a93b8: add.s $f0, $f1, $f2
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x005a93bc: swc1 $f0, 4($s2)
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x005a93c0: swc1 $f0, 8($s2)
    FPU_F0 = *(float*)((gp) + -0x7f94);  // Load float          // 0x005a93c4: lwc1 $f0, -0x7f94($gp)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005a93c8: add.s $f0, $f0, $f2
    *(float*)((s2) + 0xc) = FPU_F0;  // Store float             // 0x005a93cc: swc1 $f0, 0xc($s2)
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x005a93d0: lhu $a0, 0x1f2($s0)
    if (a0 == v1) goto label_0x5a93f0;                          // 0x005a93d4: beq $a0, $v1, 0x5a93f0
    v1 = 0x116;                                                 // 0x005a93d8: addiu $v1, $zero, 0x116
    if (a0 == v1) goto label_0x5a93f0;                          // 0x005a93dc: beq $a0, $v1, 0x5a93f0
    /* nop */                                                   // 0x005a93e0: nop 
    v1 = 0x118;                                                 // 0x005a93e4: addiu $v1, $zero, 0x118
    if (a0 != v1) goto label_0x5a9498;                          // 0x005a93e8: bne $a0, $v1, 0x5a9498
    /* nop */                                                   // 0x005a93ec: nop 
label_0x5a93f0:
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x005a93f0: lwc1 $f0, 4($s2)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a93f4: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005a93f8: lwc1 $f0, 8($s2)
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x005a93fc: swc1 $f0, 4($s1)
    FPU_F0 = *(float*)((s2) + 0xc);  // Load float              // 0x005a9400: lwc1 $f0, 0xc($s2)
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x005a9404: swc1 $f0, 8($s1)
    v1 = *(uint8_t*)((s3) + 8);                                 // 0x005a9408: lbu $v1, 8($s3)
    v1 = v1 + 1;                                                // 0x005a940c: addiu $v1, $v1, 1
    goto label_0x5a9498;                                        // 0x005a9410: b 0x5a9498
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x005a9414: sb $v1, 8($s3)
label_0x5a9418:
    v1 = *(int16_t*)((s3) + 0x10);                              // 0x005a9418: lh $v1, 0x10($s3)
    v1 = v1 + -1;                                               // 0x005a941c: addiu $v1, $v1, -1
    *(uint16_t*)((s3) + 0x10) = v1;                             // 0x005a9420: sh $v1, 0x10($s3)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a9424: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a9428: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9444;                           // 0x005a942c: bgez $v1, 0x5a9444
    /* nop */                                                   // 0x005a9430: nop 
    v1 = *(uint8_t*)((s3) + 8);                                 // 0x005a9434: lbu $v1, 8($s3)
    v1 = v1 + 1;                                                // 0x005a9438: addiu $v1, $v1, 1
    goto label_0x5a9498;                                        // 0x005a943c: b 0x5a9498
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x005a9440: sb $v1, 8($s3)
label_0x5a9444:
    a0 = *(int16_t*)((s3) + 0x10);                              // 0x005a9444: lh $a0, 0x10($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005a9448: lwc1 $f0, 0($s1)
    v1 = *(int16_t*)((s3) + 0x12);                              // 0x005a944c: lh $v1, 0x12($s3)
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x005a9450: mtc1 $a0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a9454: mtc1 $v1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005a9458: cvt.s.w $f2, $f2
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a945c: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005a9460: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a9464: mul.s $f0, $f0, $f1
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x005a9468: swc1 $f0, 4($s2)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x005a946c: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a9470: mul.s $f0, $f0, $f1
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x005a9474: swc1 $f0, 8($s2)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005a9478: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a947c: mul.s $f0, $f0, $f1
    goto label_0x5a9498;                                        // 0x005a9480: b 0x5a9498
    *(float*)((s2) + 0xc) = FPU_F0;  // Store float             // 0x005a9484: swc1 $f0, 0xc($s2)
label_0x5a9488:
    func_0068e900();  // 68e900                                 // 0x005a9488: jal 0x68e900
    a0 = s2;                                                    // 0x005a948c: move $a0, $s2
    func_00545800();  // 545800                                 // 0x005a9490: jal 0x545800
    a0 = s3;                                                    // 0x005a9494: move $a0, $s3
label_0x5a9498:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a9498: ld $ra, 0x40($sp)
label_0x5a949c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a949c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a94a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a94a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a94a8: lq $s0, 0($sp)
    return;                                                     // 0x005a94ac: jr $ra
    sp = sp + 0x50;                                             // 0x005a94b0: addiu $sp, $sp, 0x50
}
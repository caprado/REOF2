void func_00561230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00561230: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00561234: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00561238: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0056123c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00561240: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00561244: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00561248: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0056124c: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00561250: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00561254: sq $s1, 0x10($sp)
    func_001c1de0();  // 1c1de0                                 // 0x00561258: jal 0x1c1de0
    *(vec128_t*)(sp) = s0;                                      // 0x0056125c: sq $s0, 0($sp)
    a0 = 0x57 << 16;                                            // 0x00561260: lui $a0, 0x57
    s2 = v0;                                                    // 0x00561264: move $s2, $v0
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00561268: addiu $a0, $a0, -0x3570
    a1 = 0;                                                     // 0x0056126c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00561270: jal 0x107c70
    a2 = 4 << 16;                                               // 0x00561274: lui $a2, 4
    a1 = *(int32_t*)(s2);                                       // 0x00561278: lw $a1, 0($s2)
    a0 = 0x57 << 16;                                            // 0x0056127c: lui $a0, 0x57
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00561280: addiu $a0, $a0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x00561284: jal 0x10ac68
    s3 = 0;                                                     // 0x00561288: move $s3, $zero
    a1 = *(int32_t*)((s2) + 4);                                 // 0x0056128c: lw $a1, 4($s2)
    a0 = 0x57 << 16;                                            // 0x00561290: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x00561294: jal 0x10ac68
    a0 = 0x0056cb90;  // a0 + -0x3470                           // 0x00561298: addiu $a0, $a0, -0x3470
    v1 = 0x964;                                                 // 0x0056129c: addiu $v1, $zero, 0x964
    v0 = 0x31 << 16;                                            // 0x005612a0: lui $v0, 0x31
    s7 = lo = (uint64_t)s4 * v1; hi = high32;                   // 0x005612a4: mult $s7, $s4, $v1
    v0 = 0x00311e10;  // v0 + 0x1e10                            // 0x005612a8: addiu $v0, $v0, 0x1e10
    at = 0x405f << 16;                                          // 0x005612ac: lui $at, 0x405f
    at = 0x405f7e00;  // at | 0x7e00                            // 0x005612b0: ori $at, $at, 0x7e00
    v0 = v0 + s7;                                               // 0x005612b4: addu $v0, $v0, $s7
    t2 = *(int32_t*)(v0);                                       // 0x005612b8: lw $t2, 0($v0)
    at = ((unsigned)t2 < (unsigned)at) ? 1 : 0;                 // 0x005612bc: sltu $at, $t2, $at
    if (at != 0) goto label_0x5612cc;                           // 0x005612c0: bnez $at, 0x5612cc
    v0 = 0x405f << 16;                                          // 0x005612c4: lui $v0, 0x405f
    t2 = 0x405f7dff;  // v0 | 0x7dff                            // 0x005612c8: ori $t2, $v0, 0x7dff
label_0x5612cc:
    v1 = 1 << 16;                                               // 0x005612cc: lui $v1, 1
    a0 = 0x57 << 16;                                            // 0x005612d0: lui $a0, 0x57
    v1 = 0x0001a5e0;  // v1 | 0xa5e0                            // 0x005612d4: ori $v1, $v1, 0xa5e0
    a1 = 0x57 << 16;                                            // 0x005612d8: lui $a1, 0x57
    lo = t2 / v1; hi = t2 % v1;                                 // 0x005612dc: div $zero, $t2, $v1
    v0 = 0x708;                                                 // 0x005612e0: addiu $v0, $zero, 0x708
    a3 = *(int32_t*)((s2) + 0x20);                              // 0x005612e4: lw $a3, 0x20($s2)
    a0 = 0x0056cc90;  // a0 + -0x3370                           // 0x005612e8: addiu $a0, $a0, -0x3370
    t1 = *(int32_t*)((s2) + 0x24);                              // 0x005612ec: lw $t1, 0x24($s2)
    a2 = lo;                                                    // 0x005612f0: mflo $a2
    v1 = a2 << 4;                                               // 0x005612f4: sll $v1, $a2, 4
    t0 = v1 - a2;                                               // 0x005612f8: subu $t0, $v1, $a2
    v1 = t0 << 4;                                               // 0x005612fc: sll $v1, $t0, 4
    t0 = v1 - t0;                                               // 0x00561300: subu $t0, $v1, $t0
    v1 = t0 << 4;                                               // 0x00561304: sll $v1, $t0, 4
    v1 = v1 - t0;                                               // 0x00561308: subu $v1, $v1, $t0
    v1 = v1 << 5;                                               // 0x0056130c: sll $v1, $v1, 5
    v1 = t2 - v1;                                               // 0x00561310: subu $v1, $t2, $v1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00561314: div $zero, $v1, $v0
    /* nop */                                                   // 0x00561318: nop 
    /* nop */                                                   // 0x0056131c: nop 
    t0 = lo;                                                    // 0x00561320: mflo $t0
    func_0010a4d8();  // 10a4d8                                 // 0x00561324: jal 0x10a4d8
    a1 = 0x0056c730;  // a1 + -0x38d0                           // 0x00561328: addiu $a1, $a1, -0x38d0
    a1 = *(int32_t*)((s2) + 8);                                 // 0x0056132c: lw $a1, 8($s2)
    a0 = 0x57 << 16;                                            // 0x00561330: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x00561334: jal 0x10ac68
    a0 = 0x0056ce90;  // a0 + -0x3170                           // 0x00561338: addiu $a0, $a0, -0x3170
    at = 0x31 << 16;                                            // 0x0056133c: lui $at, 0x31
    a2 = g_00311d30;  // Global at 0x00311d30                   // 0x00561340: lw $a2, 0x1d30($at)
    at = 0x3b9a << 16;                                          // 0x00561344: lui $at, 0x3b9a
    at = 0x3b9aca00;  // at | 0xca00                            // 0x00561348: ori $at, $at, 0xca00
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x0056134c: sltu $at, $a2, $at
    if (at != 0) goto label_0x56135c;                           // 0x00561350: bnez $at, 0x56135c
    v0 = 0x3b9a << 16;                                          // 0x00561354: lui $v0, 0x3b9a
    a2 = 0x3b9ac9ff;  // v0 | 0xc9ff                            // 0x00561358: ori $a2, $v0, 0xc9ff
label_0x56135c:
    a3 = *(int32_t*)((s2) + 0x28);                              // 0x0056135c: lw $a3, 0x28($s2)
    a0 = 0x57 << 16;                                            // 0x00561360: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561364: lui $a1, 0x57
    a0 = 0x0056cf90;  // a0 + -0x3070                           // 0x00561368: addiu $a0, $a0, -0x3070
    func_0010a4d8();  // 10a4d8                                 // 0x0056136c: jal 0x10a4d8
    a1 = 0x0056c740;  // a1 + -0x38c0                           // 0x00561370: addiu $a1, $a1, -0x38c0
    a1 = *(int32_t*)((s2) + 0xc);                               // 0x00561374: lw $a1, 0xc($s2)
    a0 = 0x57 << 16;                                            // 0x00561378: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x0056137c: jal 0x10ac68
    a0 = 0x0056d190;  // a0 + -0x2e70                           // 0x00561380: addiu $a0, $a0, -0x2e70
    a0 = s4 & 0xff;                                             // 0x00561384: andi $a0, $s4, 0xff
    func_00350920();  // 350920                                 // 0x00561388: jal 0x350920
    a1 = sp + 0x90;                                             // 0x0056138c: addiu $a1, $sp, 0x90
    at = 0x31 << 16;                                            // 0x00561390: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x00561394: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x561428;                           // 0x00561398: bnez $v0, 0x561428
    s0 = sp + 0x92;                                             // 0x0056139c: addiu $s0, $sp, 0x92
    s0 = sp + 0x92;                                             // 0x005613a0: addiu $s0, $sp, 0x92
    s1 = sp + 0x91;                                             // 0x005613a4: addiu $s1, $sp, 0x91
    a2 = *(uint8_t*)((sp) + 0x90);                              // 0x005613a8: lbu $a2, 0x90($sp)
    a0 = 0x57 << 16;                                            // 0x005613ac: lui $a0, 0x57
    a3 = *(uint8_t*)(s1);                                       // 0x005613b0: lbu $a3, 0($s1)
    a1 = 0x57 << 16;                                            // 0x005613b4: lui $a1, 0x57
    t0 = *(uint8_t*)(s0);                                       // 0x005613b8: lbu $t0, 0($s0)
    a0 = 0x0056d290;  // a0 + -0x2d70                           // 0x005613bc: addiu $a0, $a0, -0x2d70
    func_0010a4d8();  // 10a4d8                                 // 0x005613c0: jal 0x10a4d8
    a1 = 0x0056c750;  // a1 + -0x38b0                           // 0x005613c4: addiu $a1, $a1, -0x38b0
    s6 = sp + 0x94;                                             // 0x005613c8: addiu $s6, $sp, 0x94
    s5 = sp + 0x93;                                             // 0x005613cc: addiu $s5, $sp, 0x93
    a2 = *(uint8_t*)(s5);                                       // 0x005613d0: lbu $a2, 0($s5)
    a0 = 0x57 << 16;                                            // 0x005613d4: lui $a0, 0x57
    a3 = *(uint8_t*)(s6);                                       // 0x005613d8: lbu $a3, 0($s6)
    a1 = 0x57 << 16;                                            // 0x005613dc: lui $a1, 0x57
    t0 = *(uint8_t*)((sp) + 0x95);                              // 0x005613e0: lbu $t0, 0x95($sp)
    a0 = 0x0056d390;  // a0 + -0x2c70                           // 0x005613e4: addiu $a0, $a0, -0x2c70
    func_0010a4d8();  // 10a4d8                                 // 0x005613e8: jal 0x10a4d8
    a1 = 0x0056c790;  // a1 + -0x3870                           // 0x005613ec: addiu $a1, $a1, -0x3870
    a2 = *(uint8_t*)((sp) + 0x96);                              // 0x005613f0: lbu $a2, 0x96($sp)
    s3 = s3 + 0xa;                                              // 0x005613f4: addiu $s3, $s3, 0xa
    a3 = *(uint8_t*)((sp) + 0x97);                              // 0x005613f8: lbu $a3, 0x97($sp)
    v0 = 0x57 << 16;                                            // 0x005613fc: lui $v0, 0x57
    t1 = *(uint8_t*)((sp) + 0x98);                              // 0x00561400: lbu $t1, 0x98($sp)
    a1 = 0x57 << 16;                                            // 0x00561404: lui $a1, 0x57
    t0 = *(int32_t*)((s2) + 0x44);                              // 0x00561408: lw $t0, 0x44($s2)
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x0056140c: addiu $v0, $v0, -0x3570
    v1 = s3 << 8;                                               // 0x00561410: sll $v1, $s3, 8
    a1 = 0x0056c7d0;  // a1 + -0x3830                           // 0x00561414: addiu $a1, $a1, -0x3830
    func_0010a4d8();  // 10a4d8                                 // 0x00561418: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x0056141c: addu $a0, $v0, $v1
    goto label_0x5614a8;                                        // 0x00561420: b 0x5614a8
    a1 = *(int32_t*)((s2) + 0x10);                              // 0x00561424: lw $a1, 0x10($s2)
label_0x561428:
    s1 = sp + 0x91;                                             // 0x00561428: addiu $s1, $sp, 0x91
    a2 = *(uint8_t*)((sp) + 0x90);                              // 0x0056142c: lbu $a2, 0x90($sp)
    a0 = 0x57 << 16;                                            // 0x00561430: lui $a0, 0x57
    a3 = *(uint8_t*)(s1);                                       // 0x00561434: lbu $a3, 0($s1)
    a1 = 0x57 << 16;                                            // 0x00561438: lui $a1, 0x57
    t0 = *(uint8_t*)(s0);                                       // 0x0056143c: lbu $t0, 0($s0)
    a0 = 0x0056d290;  // a0 + -0x2d70                           // 0x00561440: addiu $a0, $a0, -0x2d70
    func_0010a4d8();  // 10a4d8                                 // 0x00561444: jal 0x10a4d8
    a1 = 0x0056c800;  // a1 + -0x3800                           // 0x00561448: addiu $a1, $a1, -0x3800
    s6 = sp + 0x94;                                             // 0x0056144c: addiu $s6, $sp, 0x94
    s5 = sp + 0x93;                                             // 0x00561450: addiu $s5, $sp, 0x93
    a2 = *(uint8_t*)(s5);                                       // 0x00561454: lbu $a2, 0($s5)
    a0 = 0x57 << 16;                                            // 0x00561458: lui $a0, 0x57
    a3 = *(uint8_t*)(s6);                                       // 0x0056145c: lbu $a3, 0($s6)
    a1 = 0x57 << 16;                                            // 0x00561460: lui $a1, 0x57
    t0 = *(uint8_t*)((sp) + 0x95);                              // 0x00561464: lbu $t0, 0x95($sp)
    a0 = 0x0056d390;  // a0 + -0x2c70                           // 0x00561468: addiu $a0, $a0, -0x2c70
    func_0010a4d8();  // 10a4d8                                 // 0x0056146c: jal 0x10a4d8
    a1 = 0x0056c840;  // a1 + -0x37c0                           // 0x00561470: addiu $a1, $a1, -0x37c0
    a2 = *(uint8_t*)((sp) + 0x96);                              // 0x00561474: lbu $a2, 0x96($sp)
    s3 = s3 + 0xa;                                              // 0x00561478: addiu $s3, $s3, 0xa
    a3 = *(uint8_t*)((sp) + 0x97);                              // 0x0056147c: lbu $a3, 0x97($sp)
    v0 = 0x57 << 16;                                            // 0x00561480: lui $v0, 0x57
    t1 = *(uint8_t*)((sp) + 0x98);                              // 0x00561484: lbu $t1, 0x98($sp)
    a1 = 0x57 << 16;                                            // 0x00561488: lui $a1, 0x57
    t0 = *(int32_t*)((s2) + 0x44);                              // 0x0056148c: lw $t0, 0x44($s2)
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561490: addiu $v0, $v0, -0x3570
    v1 = s3 << 8;                                               // 0x00561494: sll $v1, $s3, 8
    a1 = 0x0056c880;  // a1 + -0x3780                           // 0x00561498: addiu $a1, $a1, -0x3780
    func_0010a4d8();  // 10a4d8                                 // 0x0056149c: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x005614a0: addu $a0, $v0, $v1
    a1 = *(int32_t*)((s2) + 0x10);                              // 0x005614a4: lw $a1, 0x10($s2)
label_0x5614a8:
    v1 = s3 + 2;                                                // 0x005614a8: addiu $v1, $s3, 2
    v0 = 0x57 << 16;                                            // 0x005614ac: lui $v0, 0x57
    v1 = v1 << 8;                                               // 0x005614b0: sll $v1, $v1, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005614b4: addiu $v0, $v0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x005614b8: jal 0x10ac68
    a0 = v0 + v1;                                               // 0x005614bc: addu $a0, $v0, $v1
    v1 = 0x31 << 16;                                            // 0x005614c0: lui $v1, 0x31
    v0 = 1 << 16;                                               // 0x005614c4: lui $v0, 1
    v1 = 0x00311e14;  // v1 + 0x1e14                            // 0x005614c8: addiu $v1, $v1, 0x1e14
    v0 = 0x000186a0;  // v0 | 0x86a0                            // 0x005614cc: ori $v0, $v0, 0x86a0
    v1 = v1 + s7;                                               // 0x005614d0: addu $v1, $v1, $s7
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005614d4: lwc1 $f2, 0($v1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005614d8: mtc1 $v0, $f1
    FPU_F0 = *(float*)((gp) + -0x7ed4);  // Load float          // 0x005614dc: lwc1 $f0, -0x7ed4($gp)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005614e0: cvt.s.w $f1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005614e4: cvt.s.w $f2, $f2
    FPU_F12 = FPU_F2 / FPU_F1;                                  // 0x005614e8: div.s $f12, $f2, $f1
    /* nop */                                                   // 0x005614ec: nop 
    /* nop */                                                   // 0x005614f0: nop 
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x005614f4: c.le.s $f12, $f0
    if (FPU_cond) goto label_0x561504;                          // 0x005614f8: bc1t 0x561504
    /* nop */                                                   // 0x005614fc: nop 
    FPU_F12 = FPU_F0;                                           // 0x00561500: mov.s $f12, $f0
label_0x561504:
    func_00111560();  // 111560                                 // 0x00561504: jal 0x111560
    /* nop */                                                   // 0x00561508: nop 
    a2 = v0;                                                    // 0x0056150c: move $a2, $v0
    a3 = *(int32_t*)((s2) + 0x2c);                              // 0x00561510: lw $a3, 0x2c($s2)
    v0 = s3 + 3;                                                // 0x00561514: addiu $v0, $s3, 3
    a1 = 0x57 << 16;                                            // 0x00561518: lui $a1, 0x57
    v1 = v0 << 8;                                               // 0x0056151c: sll $v1, $v0, 8
    a1 = 0x0056c8b0;  // a1 + -0x3750                           // 0x00561520: addiu $a1, $a1, -0x3750
    v0 = 0x57 << 16;                                            // 0x00561524: lui $v0, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561528: addiu $v0, $v0, -0x3570
    func_0010a4d8();  // 10a4d8                                 // 0x0056152c: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561530: addu $a0, $v0, $v1
    a1 = *(int32_t*)((s2) + 0x14);                              // 0x00561534: lw $a1, 0x14($s2)
    v1 = s3 + 5;                                                // 0x00561538: addiu $v1, $s3, 5
    v0 = 0x57 << 16;                                            // 0x0056153c: lui $v0, 0x57
    v1 = v1 << 8;                                               // 0x00561540: sll $v1, $v1, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561544: addiu $v0, $v0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x00561548: jal 0x10ac68
    a0 = v0 + v1;                                               // 0x0056154c: addu $a0, $v0, $v1
    at = 0x31 << 16;                                            // 0x00561550: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x00561554: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x561598;                           // 0x00561558: bnez $v0, 0x561598
    v0 = s3 + 6;                                                // 0x0056155c: addiu $v0, $s3, 6
    v0 = s3 + 6;                                                // 0x00561560: addiu $v0, $s3, 6
    a1 = 0x57 << 16;                                            // 0x00561564: lui $a1, 0x57
    v1 = v0 << 8;                                               // 0x00561568: sll $v1, $v0, 8
    s7 = s4 << 2;                                               // 0x0056156c: sll $s7, $s4, 2
    v0 = 0x57 << 16;                                            // 0x00561570: lui $v0, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561574: addiu $v0, $v0, -0x3570
    a0 = v0 + v1;                                               // 0x00561578: addu $a0, $v0, $v1
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056157c: lw $v0, -0x6064($gp)
    v0 = s7 + v0;                                               // 0x00561580: addu $v0, $s7, $v0
    a2 = *(int32_t*)((v0) + 0x198);                             // 0x00561584: lw $a2, 0x198($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x00561588: jal 0x10a4d8
    a1 = 0x0056c8b8;  // a1 + -0x3748                           // 0x0056158c: addiu $a1, $a1, -0x3748
    goto label_0x5615c8;                                        // 0x00561590: b 0x5615c8
    a1 = *(int32_t*)((s2) + 0x18);                              // 0x00561594: lw $a1, 0x18($s2)
label_0x561598:
    a1 = 0x57 << 16;                                            // 0x00561598: lui $a1, 0x57
    v1 = v0 << 8;                                               // 0x0056159c: sll $v1, $v0, 8
    s7 = s4 << 2;                                               // 0x005615a0: sll $s7, $s4, 2
    v0 = 0x57 << 16;                                            // 0x005615a4: lui $v0, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005615a8: addiu $v0, $v0, -0x3570
    a0 = v0 + v1;                                               // 0x005615ac: addu $a0, $v0, $v1
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005615b0: lw $v0, -0x6064($gp)
    v0 = s7 + v0;                                               // 0x005615b4: addu $v0, $s7, $v0
    a2 = *(int32_t*)((v0) + 0x198);                             // 0x005615b8: lw $a2, 0x198($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005615bc: jal 0x10a4d8
    a1 = 0x0056c8c0;  // a1 + -0x3740                           // 0x005615c0: addiu $a1, $a1, -0x3740
    a1 = *(int32_t*)((s2) + 0x18);                              // 0x005615c4: lw $a1, 0x18($s2)
label_0x5615c8:
    v1 = s3 + 8;                                                // 0x005615c8: addiu $v1, $s3, 8
    v0 = 0x57 << 16;                                            // 0x005615cc: lui $v0, 0x57
    v1 = v1 << 8;                                               // 0x005615d0: sll $v1, $v1, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005615d4: addiu $v0, $v0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x005615d8: jal 0x10ac68
    a0 = v0 + v1;                                               // 0x005615dc: addu $a0, $v0, $v1
    a0 = s4 & 0xff;                                             // 0x005615e0: andi $a0, $s4, 0xff
    func_00350770();  // 350770                                 // 0x005615e4: jal 0x350770
    a1 = sp + 0x90;                                             // 0x005615e8: addiu $a1, $sp, 0x90
    at = 0x31 << 16;                                            // 0x005615ec: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x005615f0: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x5616cc;                           // 0x005615f4: bnez $v0, 0x5616cc
    /* nop */                                                   // 0x005615f8: nop 
    a3 = *(uint8_t*)((sp) + 0x90);                              // 0x005615fc: lbu $a3, 0x90($sp)
    v1 = s3 + 9;                                                // 0x00561600: addiu $v1, $s3, 9
    a2 = *(int32_t*)((s2) + 0x30);                              // 0x00561604: lw $a2, 0x30($s2)
    v0 = 0x57 << 16;                                            // 0x00561608: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x0056160c: lui $a1, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561610: addiu $v0, $v0, -0x3570
    v1 = v1 << 8;                                               // 0x00561614: sll $v1, $v1, 8
    a1 = 0x0056c8c8;  // a1 + -0x3738                           // 0x00561618: addiu $a1, $a1, -0x3738
    func_0010a4d8();  // 10a4d8                                 // 0x0056161c: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561620: addu $a0, $v0, $v1
    a3 = *(uint8_t*)(s1);                                       // 0x00561624: lbu $a3, 0($s1)
    v0 = s3 + 0xa;                                              // 0x00561628: addiu $v0, $s3, 0xa
    a2 = *(int32_t*)((s2) + 0x34);                              // 0x0056162c: lw $a2, 0x34($s2)
    v1 = v0 << 8;                                               // 0x00561630: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x00561634: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561638: lui $a1, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x0056163c: addiu $v0, $v0, -0x3570
    a1 = 0x0056c8c8;  // a1 + -0x3738                           // 0x00561640: addiu $a1, $a1, -0x3738
    func_0010a4d8();  // 10a4d8                                 // 0x00561644: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561648: addu $a0, $v0, $v1
    a3 = *(uint8_t*)(s0);                                       // 0x0056164c: lbu $a3, 0($s0)
    v0 = s3 + 0xb;                                              // 0x00561650: addiu $v0, $s3, 0xb
    a2 = *(int32_t*)((s2) + 0x38);                              // 0x00561654: lw $a2, 0x38($s2)
    v1 = v0 << 8;                                               // 0x00561658: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x0056165c: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561660: lui $a1, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561664: addiu $v0, $v0, -0x3570
    a1 = 0x0056c8c8;  // a1 + -0x3738                           // 0x00561668: addiu $a1, $a1, -0x3738
    func_0010a4d8();  // 10a4d8                                 // 0x0056166c: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561670: addu $a0, $v0, $v1
    a3 = *(uint8_t*)(s5);                                       // 0x00561674: lbu $a3, 0($s5)
    v0 = s3 + 0xc;                                              // 0x00561678: addiu $v0, $s3, 0xc
    a2 = *(int32_t*)((s2) + 0x3c);                              // 0x0056167c: lw $a2, 0x3c($s2)
    v1 = v0 << 8;                                               // 0x00561680: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x00561684: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561688: lui $a1, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x0056168c: addiu $v0, $v0, -0x3570
    a1 = 0x0056c8c8;  // a1 + -0x3738                           // 0x00561690: addiu $a1, $a1, -0x3738
    func_0010a4d8();  // 10a4d8                                 // 0x00561694: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561698: addu $a0, $v0, $v1
    a3 = *(uint8_t*)(s6);                                       // 0x0056169c: lbu $a3, 0($s6)
    s3 = s3 + 0xd;                                              // 0x005616a0: addiu $s3, $s3, 0xd
    a2 = *(int32_t*)((s2) + 0x40);                              // 0x005616a4: lw $a2, 0x40($s2)
    v0 = 0x57 << 16;                                            // 0x005616a8: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x005616ac: lui $a1, 0x57
    v1 = s3 << 8;                                               // 0x005616b0: sll $v1, $s3, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005616b4: addiu $v0, $v0, -0x3570
    a1 = 0x0056c8c8;  // a1 + -0x3738                           // 0x005616b8: addiu $a1, $a1, -0x3738
    func_0010a4d8();  // 10a4d8                                 // 0x005616bc: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x005616c0: addu $a0, $v0, $v1
    goto label_0x561798;                                        // 0x005616c4: b 0x561798
    a1 = *(int32_t*)((s2) + 0x1c);                              // 0x005616c8: lw $a1, 0x1c($s2)
label_0x5616cc:
    a3 = *(uint8_t*)((sp) + 0x90);                              // 0x005616cc: lbu $a3, 0x90($sp)
    v1 = s3 + 9;                                                // 0x005616d0: addiu $v1, $s3, 9
    a2 = *(int32_t*)((s2) + 0x30);                              // 0x005616d4: lw $a2, 0x30($s2)
    v0 = 0x57 << 16;                                            // 0x005616d8: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x005616dc: lui $a1, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005616e0: addiu $v0, $v0, -0x3570
    v1 = v1 << 8;                                               // 0x005616e4: sll $v1, $v1, 8
    a1 = 0x0056c8d0;  // a1 + -0x3730                           // 0x005616e8: addiu $a1, $a1, -0x3730
    func_0010a4d8();  // 10a4d8                                 // 0x005616ec: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x005616f0: addu $a0, $v0, $v1
    a3 = *(uint8_t*)(s1);                                       // 0x005616f4: lbu $a3, 0($s1)
    v0 = s3 + 0xa;                                              // 0x005616f8: addiu $v0, $s3, 0xa
    a2 = *(int32_t*)((s2) + 0x34);                              // 0x005616fc: lw $a2, 0x34($s2)
    v1 = v0 << 8;                                               // 0x00561700: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x00561704: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561708: lui $a1, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x0056170c: addiu $v0, $v0, -0x3570
    a1 = 0x0056c8d0;  // a1 + -0x3730                           // 0x00561710: addiu $a1, $a1, -0x3730
    func_0010a4d8();  // 10a4d8                                 // 0x00561714: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561718: addu $a0, $v0, $v1
    a3 = *(uint8_t*)(s0);                                       // 0x0056171c: lbu $a3, 0($s0)
    v0 = s3 + 0xb;                                              // 0x00561720: addiu $v0, $s3, 0xb
    a2 = *(int32_t*)((s2) + 0x38);                              // 0x00561724: lw $a2, 0x38($s2)
    v1 = v0 << 8;                                               // 0x00561728: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x0056172c: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561730: lui $a1, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561734: addiu $v0, $v0, -0x3570
    a1 = 0x0056c8d0;  // a1 + -0x3730                           // 0x00561738: addiu $a1, $a1, -0x3730
    func_0010a4d8();  // 10a4d8                                 // 0x0056173c: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561740: addu $a0, $v0, $v1
    a3 = *(uint8_t*)(s5);                                       // 0x00561744: lbu $a3, 0($s5)
    v0 = s3 + 0xc;                                              // 0x00561748: addiu $v0, $s3, 0xc
    a2 = *(int32_t*)((s2) + 0x3c);                              // 0x0056174c: lw $a2, 0x3c($s2)
    v1 = v0 << 8;                                               // 0x00561750: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x00561754: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561758: lui $a1, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x0056175c: addiu $v0, $v0, -0x3570
    a1 = 0x0056c8d0;  // a1 + -0x3730                           // 0x00561760: addiu $a1, $a1, -0x3730
    func_0010a4d8();  // 10a4d8                                 // 0x00561764: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561768: addu $a0, $v0, $v1
    a3 = *(uint8_t*)(s6);                                       // 0x0056176c: lbu $a3, 0($s6)
    s3 = s3 + 0xd;                                              // 0x00561770: addiu $s3, $s3, 0xd
    a2 = *(int32_t*)((s2) + 0x40);                              // 0x00561774: lw $a2, 0x40($s2)
    v0 = 0x57 << 16;                                            // 0x00561778: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x0056177c: lui $a1, 0x57
    v1 = s3 << 8;                                               // 0x00561780: sll $v1, $s3, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561784: addiu $v0, $v0, -0x3570
    a1 = 0x0056c8d0;  // a1 + -0x3730                           // 0x00561788: addiu $a1, $a1, -0x3730
    func_0010a4d8();  // 10a4d8                                 // 0x0056178c: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561790: addu $a0, $v0, $v1
    a1 = *(int32_t*)((s2) + 0x1c);                              // 0x00561794: lw $a1, 0x1c($s2)
label_0x561798:
    v0 = s3 + 2;                                                // 0x00561798: addiu $v0, $s3, 2
    v1 = v0 << 8;                                               // 0x0056179c: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x005617a0: lui $v0, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005617a4: addiu $v0, $v0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x005617a8: jal 0x10ac68
    a0 = v0 + v1;                                               // 0x005617ac: addu $a0, $v0, $v1
    at = 0x31 << 16;                                            // 0x005617b0: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x005617b4: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x5617f4;                           // 0x005617b8: bnez $v0, 0x5617f4
    v0 = s3 + 3;                                                // 0x005617bc: addiu $v0, $s3, 3
    v0 = s3 + 3;                                                // 0x005617c0: addiu $v0, $s3, 3
    v1 = 0x57 << 16;                                            // 0x005617c4: lui $v1, 0x57
    a0 = v0 << 8;                                               // 0x005617c8: sll $a0, $v0, 8
    v1 = 0x0056ca90;  // v1 + -0x3570                           // 0x005617cc: addiu $v1, $v1, -0x3570
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005617d0: lw $v0, -0x6064($gp)
    a1 = 0x57 << 16;                                            // 0x005617d4: lui $a1, 0x57
    a0 = v1 + a0;                                               // 0x005617d8: addu $a0, $v1, $a0
    v0 = s7 + v0;                                               // 0x005617dc: addu $v0, $s7, $v0
    a2 = *(int32_t*)((v0) + 0x1a0);                             // 0x005617e0: lw $a2, 0x1a0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005617e4: jal 0x10a4d8
    a1 = 0x0056c8b8;  // a1 + -0x3748                           // 0x005617e8: addiu $a1, $a1, -0x3748
    goto label_0x561820;                                        // 0x005617ec: b 0x561820
    v0 = s3 + 5;                                                // 0x005617f0: addiu $v0, $s3, 5
label_0x5617f4:
    v1 = 0x57 << 16;                                            // 0x005617f4: lui $v1, 0x57
    a0 = v0 << 8;                                               // 0x005617f8: sll $a0, $v0, 8
    v1 = 0x0056ca90;  // v1 + -0x3570                           // 0x005617fc: addiu $v1, $v1, -0x3570
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561800: lw $v0, -0x6064($gp)
    a1 = 0x57 << 16;                                            // 0x00561804: lui $a1, 0x57
    a0 = v1 + a0;                                               // 0x00561808: addu $a0, $v1, $a0
    v0 = s7 + v0;                                               // 0x0056180c: addu $v0, $s7, $v0
    a2 = *(int32_t*)((v0) + 0x1a0);                             // 0x00561810: lw $a2, 0x1a0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x00561814: jal 0x10a4d8
    a1 = 0x0056c8c0;  // a1 + -0x3740                           // 0x00561818: addiu $a1, $a1, -0x3740
    v0 = s3 + 5;                                                // 0x0056181c: addiu $v0, $s3, 5
label_0x561820:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00561820: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00561824: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00561828: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0056182c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00561830: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00561834: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00561838: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056183c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00561840: lq $s0, 0($sp)
    return;                                                     // 0x00561844: jr $ra
    sp = sp + 0xa0;                                             // 0x00561848: addiu $sp, $sp, 0xa0
}
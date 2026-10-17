void func_005fe700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005fe700: addiu $sp, $sp, -0x90
    a2 = 0x72 << 16;                                            // 0x005fe704: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005fe708: sd $ra, 0x30($sp)
    a2 = 0x0071d9c0;  // a2 + -0x2640                           // 0x005fe70c: addiu $a2, $a2, -0x2640
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005fe710: sq $s1, 0x20($sp)
    at = 0x31 << 16;                                            // 0x005fe714: lui $at, 0x31
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005fe718: sq $s0, 0x10($sp)
    v1 = 0xf;                                                   // 0x005fe71c: addiu $v1, $zero, 0xf
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005fe720: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005fe724: move $s0, $a0
    a1 = g_0071d9c0;  // Global at 0x0071d9c0                   // 0x005fe728: ld $a1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005fe72c: lwc1 $f0, 8($a2)
    a0 = sp + 0x40;                                             // 0x005fe730: addiu $a0, $sp, 0x40
    *(uint64_t*)(a0) = a1;                                      // 0x005fe734: sd $a1, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005fe738: swc1 $f0, 8($a0)
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x005fe73c: lhu $a1, 0x37ba($at)
    if (a1 != v1) goto label_0x5fe95c;                          // 0x005fe740: bne $a1, $v1, 0x5fe95c
    /* nop */                                                   // 0x005fe744: nop 
    a1 = *(uint8_t*)((s0) + 0xbbd);                             // 0x005fe748: lbu $a1, 0xbbd($s0)
    v1 = 1;                                                     // 0x005fe74c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5fe95c;                          // 0x005fe750: beq $a1, $v1, 0x5fe95c
    /* nop */                                                   // 0x005fe754: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005fe758: lbu $v1, 0xbbb($s0)
    if (v1 == 0) goto label_0x5fe76c;                           // 0x005fe75c: beqz $v1, 0x5fe76c
    /* nop */                                                   // 0x005fe760: nop 
    goto label_0x5fe95c;                                        // 0x005fe764: b 0x5fe95c
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x005fe768: sh $zero, 0x90($s0)
label_0x5fe76c:
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x005fe76c: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x005fe770: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005fe774: lwc1 $f1, -0x7e10($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fe778: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005fe77c: mtc1 $v1, $f2
    /* nop */                                                   // 0x005fe780: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005fe784: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005fe788: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005fe78c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005fe790: nop 
    /* nop */                                                   // 0x005fe794: nop 
    func_00191970();  // 191970                                 // 0x005fe798: jal 0x191970
    /* nop */                                                   // 0x005fe79c: nop 
    a0 = sp + 0x50;                                             // 0x005fe7a0: addiu $a0, $sp, 0x50
    a1 = sp + 0x40;                                             // 0x005fe7a4: addiu $a1, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x005fe7a8: jal 0x3434f0
    a2 = s0 + 0x38;                                             // 0x005fe7ac: addiu $a2, $s0, 0x38
    a0 = sp + 0x50;                                             // 0x005fe7b0: addiu $a0, $sp, 0x50
    a1 = sp + 0x8f;                                             // 0x005fe7b4: addiu $a1, $sp, 0x8f
    a2 = 0xff;                                                  // 0x005fe7b8: addiu $a2, $zero, 0xff
    func_005f2b60();  // 5f2b60                                 // 0x005fe7bc: jal 0x5f2b60
    s1 = sp + 0x54;                                             // 0x005fe7c0: addiu $s1, $sp, 0x54
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005fe7c4: swc1 $f0, 0($s1)
    v1 = 0xff;                                                  // 0x005fe7c8: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((sp) + 0x8f);                              // 0x005fe7cc: lbu $a0, 0x8f($sp)
    if (a0 == v1) goto label_0x5fe95c;                          // 0x005fe7d0: beq $a0, $v1, 0x5fe95c
    /* nop */                                                   // 0x005fe7d4: nop 
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005fe7d8: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fe7dc: lwc1 $f1, 0x3c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005fe7e0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5fe7f4;                          // 0x005fe7e4: bc1t 0x5fe7f4
    /* nop */                                                   // 0x005fe7e8: nop 
    goto label_0x5fe7f8;                                        // 0x005fe7ec: b 0x5fe7f8
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x005fe7f0: sub.s $f1, $f0, $f1
label_0x5fe7f4:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005fe7f4: sub.s $f1, $f1, $f0
label_0x5fe7f8:
    v1 = 0x40a0 << 16;                                          // 0x005fe7f8: lui $v1, 0x40a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fe7fc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fe800: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005fe804: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5fe858;                          // 0x005fe808: bc1t 0x5fe858
    v1 = 0x42c6 << 16;                                          // 0x005fe80c: lui $v1, 0x42c6
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fe810: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fe814: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005fe818: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5fe858;                         // 0x005fe81c: bc1f 0x5fe858
    a0 = sp + 0x50;                                             // 0x005fe820: addiu $a0, $sp, 0x50
    v1 = sp + 0x70;                                             // 0x005fe824: addiu $v1, $sp, 0x70
    v0 = *(int64_t*)(a0);                                       // 0x005fe828: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005fe82c: lwc1 $f0, 8($a0)
    s1 = sp + 0x84;                                             // 0x005fe830: addiu $s1, $sp, 0x84
    *(uint64_t*)(v1) = v0;                                      // 0x005fe834: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005fe838: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x005fe83c: lwc1 $f0, 0x38($s0)
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x005fe840: swc1 $f0, 0x80($sp)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005fe844: lwc1 $f0, 0x170($s0)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005fe848: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005fe84c: lwc1 $f0, 0x40($s0)
    goto label_0x5fe860;                                        // 0x005fe850: b 0x5fe860
    *(float*)((sp) + 0x88) = FPU_F0;  // Store float            // 0x005fe854: swc1 $f0, 0x88($sp)
label_0x5fe858:
    goto label_0x5fe95c;                                        // 0x005fe858: b 0x5fe95c
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x005fe85c: sh $zero, 0x90($s0)
label_0x5fe860:
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x005fe860: lwc1 $f1, 0x70($sp)
    a0 = sp + 0x80;                                             // 0x005fe864: addiu $a0, $sp, 0x80
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x005fe868: lwc1 $f0, 0x78($sp)
    a1 = sp + 0x60;                                             // 0x005fe86c: addiu $a1, $sp, 0x60
    *(float*)((sp) + 0x60) = FPU_F1;  // Store float            // 0x005fe870: swc1 $f1, 0x60($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005fe874: lwc1 $f1, 0($s1)
    *(float*)((sp) + 0x64) = FPU_F1;  // Store float            // 0x005fe878: swc1 $f1, 0x64($sp)
    func_00191ac0();  // 191ac0                                 // 0x005fe87c: jal 0x191ac0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x005fe880: swc1 $f0, 0x68($sp)
    FPU_F20 = FPU_F0;                                           // 0x005fe884: mov.s $f20, $f0
    a0 = sp + 0x80;                                             // 0x005fe888: addiu $a0, $sp, 0x80
    func_00191ac0();  // 191ac0                                 // 0x005fe88c: jal 0x191ac0
    a1 = sp + 0x70;                                             // 0x005fe890: addiu $a1, $sp, 0x70
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005fe894: mtc1 $zero, $f1
    /* nop */                                                   // 0x005fe898: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005fe89c: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5fe8ac;                         // 0x005fe8a0: bc1f 0x5fe8ac
    /* nop */                                                   // 0x005fe8a4: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x005fe8a8: lwc1 $f0, -0x7fb0($gp)
label_0x5fe8ac:
    /* nop */                                                   // 0x005fe8ac: nop 
    /* nop */                                                   // 0x005fe8b0: nop 
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x005fe8b4: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x005fe8b8: nop 
    /* nop */                                                   // 0x005fe8bc: nop 
    func_00191eb0();  // 191eb0                                 // 0x005fe8c0: jal 0x191eb0
    /* nop */                                                   // 0x005fe8c4: nop 
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x005fe8c8: lwc1 $f2, 0($s1)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x005fe8cc: lwc1 $f1, 0x74($sp)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x005fe8d0: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x5fe92c;                         // 0x005fe8d4: bc1f 0x5fe92c
    v1 = 0x4780 << 16;                                          // 0x005fe8d8: lui $v1, 0x4780
    v1 = 0x4780 << 16;                                          // 0x005fe8dc: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005fe8e0: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005fe8e4: lwc1 $f2, -0x7e10($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005fe8e8: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x005fe8ec: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005fe8f0: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005fe8f4: mtc1 $v1, $f1
    /* nop */                                                   // 0x005fe8f8: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fe8fc: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005fe900: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005fe904: mfc1 $v1, $f0
    /* nop */                                                   // 0x005fe908: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005fe90c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005fe910: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005fe914: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x005fe918: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005fe91c: dsra32 $v1, $v1, 0x10
    v1 = -v1;                                                   // 0x005fe920: negu $v1, $v1
    goto label_0x5fe95c;                                        // 0x005fe924: b 0x5fe95c
    *(uint16_t*)((s0) + 0x90) = v1;                             // 0x005fe928: sh $v1, 0x90($s0)
label_0x5fe92c:
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005fe92c: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005fe930: lwc1 $f2, -0x7e10($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005fe934: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x005fe938: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005fe93c: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005fe940: mtc1 $v1, $f1
    /* nop */                                                   // 0x005fe944: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fe948: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005fe94c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005fe950: mfc1 $v1, $f0
    /* nop */                                                   // 0x005fe954: nop 
    *(uint16_t*)((s0) + 0x90) = v1;                             // 0x005fe958: sh $v1, 0x90($s0)
label_0x5fe95c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005fe95c: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005fe960: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005fe964: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005fe968: lq $s0, 0x10($sp)
    return;                                                     // 0x005fe96c: jr $ra
    sp = sp + 0x90;                                             // 0x005fe970: addiu $sp, $sp, 0x90
}
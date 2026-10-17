void func_00689280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x00689280: addiu $sp, $sp, -0x150
    v1 = 0x72 << 16;                                            // 0x00689284: lui $v1, 0x72
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x00689288: sd $ra, 0xa0($sp)
    v1 = 0x00726e60;  // v1 + 0x6e60                            // 0x0068928c: addiu $v1, $v1, 0x6e60
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x00689290: sq $fp, 0x90($sp)
    t1 = sp + 0xd0;                                             // 0x00689294: addiu $t1, $sp, 0xd0
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x00689298: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0068929c: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006892a0: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006892a4: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006892a8: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006892ac: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006892b0: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006892b4: sq $s2, 0x30($sp)
    a1 = 0x72 << 16;                                            // 0x006892b8: lui $a1, 0x72
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006892bc: sq $s1, 0x20($sp)
    s3 = a2;                                                    // 0x006892c0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006892c4: sq $s0, 0x10($sp)
    a1 = 0x00726e80;  // a1 + 0x6e80                            // 0x006892c8: addiu $a1, $a1, 0x6e80
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006892cc: swc1 $f21, 4($sp)
    a2 = sp + 0xc0;                                             // 0x006892d0: addiu $a2, $sp, 0xc0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006892d4: swc1 $f20, 0($sp)
    a0 = sp + 0xb0;                                             // 0x006892d8: addiu $a0, $sp, 0xb0
    t0 = g_00726e60;  // Global at 0x00726e60                   // 0x006892dc: lq $t0, 0($v1)
    a3 = g_00726e70;  // Global at 0x00726e70                   // 0x006892e0: lq $a3, 0x10($v1)
    *(vec128_t*)(t1) = t0;                                      // 0x006892e4: sq $t0, 0($t1)
    v1 = 0x72 << 16;                                            // 0x006892e8: lui $v1, 0x72
    *(vec128_t*)((t1) + 0x10) = a3;                             // 0x006892ec: sq $a3, 0x10($t1)
    v1 = 0x00726e90;  // v1 + 0x6e90                            // 0x006892f0: addiu $v1, $v1, 0x6e90
    a1 = *(vec128_t*)(a1);                                      // 0x006892f4: lq $a1, 0($a1)
    *(vec128_t*)(a2) = a1;                                      // 0x006892f8: sq $a1, 0($a2)
    v1 = *(vec128_t*)(v1);                                      // 0x006892fc: lq $v1, 0($v1)
    if (s5 == 0) goto label_0x689468;                           // 0x00689300: beqz $s5, 0x689468
    *(vec128_t*)(a0) = v1;                                      // 0x00689304: sq $v1, 0($a0)
    v1 = *(int8_t*)(s5);                                        // 0x00689308: lb $v1, 0($s5)
    if (v1 != 0) goto label_0x68931c;                           // 0x0068930c: bnez $v1, 0x68931c
    /* nop */                                                   // 0x00689310: nop 
    goto label_0x68946c;                                        // 0x00689314: b 0x68946c
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00689318: ld $ra, 0xa0($sp)
label_0x68931c:
    v0 = 0x4248 << 16;                                          // 0x0068931c: lui $v0, 0x4248
    v1 = *(int8_t*)((s5) + 0x1d);                               // 0x00689320: lb $v1, 0x1d($s5)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00689324: mtc1 $v0, $f1
    a0 = sp + 0x130;                                            // 0x00689328: addiu $a0, $sp, 0x130
    a1 = s5;                                                    // 0x0068932c: move $a1, $s5
    v0 = *(int8_t*)((s5) + 0x1f);                               // 0x00689330: lb $v0, 0x1f($s5)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00689334: mtc1 $v1, $f2
    /* nop */                                                   // 0x00689338: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0068933c: cvt.s.w $f2, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00689340: mtc1 $v0, $f0
    /* nop */                                                   // 0x00689344: nop 
    FPU_F21 = FPU_F1 * FPU_F2;                                  // 0x00689348: mul.s $f21, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068934c: cvt.s.w $f0, $f0
    func_006889f0();  // 6889f0                                 // 0x00689350: jal 0x6889f0
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x00689354: mul.s $f20, $f1, $f0
    s2 = 0;                                                     // 0x00689358: move $s2, $zero
    s6 = sp + 0x148;                                            // 0x0068935c: addiu $s6, $sp, 0x148
    fp = sp + 0x138;                                            // 0x00689360: addiu $fp, $sp, 0x138
label_0x689364:
    v0 = *(uint16_t*)((s5) + 0x14);                             // 0x00689364: lhu $v0, 0x14($s5)
    a0 = 0;                                                     // 0x00689368: move $a0, $zero
    a2 = 0;                                                     // 0x0068936c: move $a2, $zero
    a3 = sp + 0xf0;                                             // 0x00689370: addiu $a3, $sp, 0xf0
    func_00343310();  // 343310                                 // 0x00689374: jal 0x343310
    a1 = v0 << 0xe;                                             // 0x00689378: sll $a1, $v0, 0xe
    s1 = s2 << 3;                                               // 0x0068937c: sll $s1, $s2, 3
    a0 = sp + 0x140;                                            // 0x00689380: addiu $a0, $sp, 0x140
    v0 = s1 + sp;                                               // 0x00689384: addu $v0, $s1, $sp
    a1 = sp + 0xf0;                                             // 0x00689388: addiu $a1, $sp, 0xf0
    s0 = v0 + 0xd0;                                             // 0x0068938c: addiu $s0, $v0, 0xd0
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x00689390: lwc1 $f0, 0($s0)
    v0 = sp + 0x144;                                            // 0x00689394: addiu $v0, $sp, 0x144
    s7 = s0 + 4;                                                // 0x00689398: addiu $s7, $s0, 4
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x0068939c: mul.s $f0, $f21, $f0
    *(float*)((sp) + 0x140) = FPU_F0;  // Store float           // 0x006893a0: swc1 $f0, 0x140($sp)
    *(uint32_t*)(v0) = 0;                                       // 0x006893a4: sw $zero, 0($v0)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x006893a8: lwc1 $f0, 4($s0)
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x006893ac: mul.s $f0, $f20, $f0
    func_001917f0();  // 1917f0                                 // 0x006893b0: jal 0x1917f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x006893b4: swc1 $f0, 0($s6)
    FPU_F2 = *(float*)((sp) + 0x130);  // Load float            // 0x006893b8: lwc1 $f2, 0x130($sp)
    v1 = 0x4120 << 16;                                          // 0x006893bc: lui $v1, 0x4120
    FPU_F1 = *(float*)((sp) + 0x140);  // Load float            // 0x006893c0: lwc1 $f1, 0x140($sp)
    a3 = s4 + s1;                                               // 0x006893c4: addu $a3, $s4, $s1
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006893c8: lwc1 $f0, 0($s0)
    a2 = s3 + s1;                                               // 0x006893cc: addu $a2, $s3, $s1
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006893d0: mtc1 $v1, $f3
    v1 = s2 << 2;                                               // 0x006893d4: sll $v1, $s2, 2
    a1 = v1 + sp;                                               // 0x006893d8: addu $a1, $v1, $sp
    s2 = s2 + 1;                                                // 0x006893dc: addiu $s2, $s2, 1
    FPU_ACC = FPU_F2 + FPU_F1;                                  // 0x006893e0: adda.s $f2, $f1
    v1 = (s2 < 4) ? 1 : 0;                                      // 0x006893e4: slti $v1, $s2, 4
    FPU_F0 = FPU_ACC + FPU_F3 * FPU_F0;                         // 0x006893e8: madd.s $f0, $f3, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006893ec: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006893f0: mfc1 $a0, $f0
    /* nop */                                                   // 0x006893f4: nop 
    *(uint32_t*)(a3) = a0;                                      // 0x006893f8: sw $a0, 0($a3)
    FPU_F2 = *(float*)(fp);  // Load float                      // 0x006893fc: lwc1 $f2, 0($fp)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x00689400: lwc1 $f1, 0($s6)
    FPU_F0 = *(float*)((a1) + 0xc0);  // Load float             // 0x00689404: lwc1 $f0, 0xc0($a1)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00689408: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0068940c: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00689410: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00689414: mfc1 $a0, $f0
    /* nop */                                                   // 0x00689418: nop 
    *(uint32_t*)((a3) + 4) = a0;                                // 0x0068941c: sw $a0, 4($a3)
    FPU_F2 = *(float*)((sp) + 0x130);  // Load float            // 0x00689420: lwc1 $f2, 0x130($sp)
    FPU_F1 = *(float*)((sp) + 0x140);  // Load float            // 0x00689424: lwc1 $f1, 0x140($sp)
    FPU_F0 = *(float*)((a1) + 0xb0);  // Load float             // 0x00689428: lwc1 $f0, 0xb0($a1)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0068942c: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00689430: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00689434: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00689438: mfc1 $a0, $f0
    /* nop */                                                   // 0x0068943c: nop 
    *(uint32_t*)(a2) = a0;                                      // 0x00689440: sw $a0, 0($a2)
    FPU_F2 = *(float*)(fp);  // Load float                      // 0x00689444: lwc1 $f2, 0($fp)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x00689448: lwc1 $f1, 0($s6)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x0068944c: lwc1 $f0, 0($s7)
    FPU_ACC = FPU_F2 + FPU_F1;                                  // 0x00689450: adda.s $f2, $f1
    FPU_F0 = FPU_ACC + FPU_F3 * FPU_F0;                         // 0x00689454: madd.s $f0, $f3, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00689458: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0068945c: mfc1 $a0, $f0
    if (v1 != 0) goto label_0x689364;                           // 0x00689460: bnez $v1, 0x689364
    *(uint32_t*)((a2) + 4) = a0;                                // 0x00689464: sw $a0, 4($a2)
label_0x689468:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00689468: ld $ra, 0xa0($sp)
label_0x68946c:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0068946c: lwc1 $f21, 4($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x00689470: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00689474: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x00689478: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0068947c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00689480: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00689484: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00689488: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0068948c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00689490: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00689494: lq $s0, 0x10($sp)
    return;                                                     // 0x00689498: jr $ra
    sp = sp + 0x150;                                            // 0x0068949c: addiu $sp, $sp, 0x150
}
void func_0065b2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065b2c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0065b2c4: sd $ra, 0x10($sp)
    v0 = sp + 0x20;                                             // 0x0065b2c8: addiu $v0, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x0065b2cc: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0065b2d0: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x0065b2d4: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0065b2d8: lwc1 $f0, 0x40($a0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0065b2dc: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0065b2e0: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0065b2e4: swc1 $f0, 8($v0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0065b2e8: lbu $v0, -0x5f20($gp)
    FPU_F2 = *(float*)((a0) + 0x1ec);  // Load float            // 0x0065b2ec: lwc1 $f2, 0x1ec($a0)
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x0065b2f0: lwc1 $f1, 0x1e4($a0)
    if (v0 < 0) goto label_0x65b308;                            // 0x0065b2f4: bltz $v0, 0x65b308
    s0 = a0;                                                    // 0x0065b2f8: move $s0, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065b2fc: mtc1 $v0, $f0
    goto label_0x65b324;                                        // 0x0065b300: b 0x65b324
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065b304: cvt.s.w $f0, $f0
label_0x65b308:
    v1 = (unsigned)v0 >> 1;                                     // 0x0065b308: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0065b30c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0065b310: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065b314: mtc1 $v1, $f0
    /* nop */                                                   // 0x0065b318: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065b31c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0065b320: add.s $f0, $f0, $f0
label_0x65b324:
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x0065b324: sub.s $f0, $f2, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0065b328: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x65b404;                          // 0x0065b32c: bc1t 0x65b404
    /* nop */                                                   // 0x0065b330: nop 
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0065b334: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x65b404;                         // 0x0065b338: bc1f 0x65b404
    /* nop */                                                   // 0x0065b33c: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0065b340: lbu $a0, -0x5f20($gp)
    v0 = 0x4000 << 16;                                          // 0x0065b344: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065b348: mtc1 $v0, $f1
    if (a0 < 0) goto label_0x65b360;                            // 0x0065b34c: bltz $a0, 0x65b360
    v1 = (unsigned)a0 >> 1;                                     // 0x0065b350: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0065b354: mtc1 $a0, $f0
    goto label_0x65b378;                                        // 0x0065b358: b 0x65b378
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065b35c: cvt.s.w $f0, $f0
label_0x65b360:
    v0 = a0 & 1;                                                // 0x0065b360: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0065b364: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065b368: mtc1 $v1, $f0
    /* nop */                                                   // 0x0065b36c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065b370: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0065b374: add.s $f0, $f0, $f0
label_0x65b378:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0065b378: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0065b37c: swc1 $f0, 0xd0($s0)
    if (a0 < 0) goto label_0x65b394;                            // 0x0065b380: bltz $a0, 0x65b394
    *(uint32_t*)((s0) + 0xd18) = 0;                             // 0x0065b384: sw $zero, 0xd18($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0065b388: mtc1 $a0, $f0
    goto label_0x65b3b0;                                        // 0x0065b38c: b 0x65b3b0
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065b390: cvt.s.w $f2, $f0
label_0x65b394:
    v1 = (unsigned)a0 >> 1;                                     // 0x0065b394: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0065b398: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0065b39c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065b3a0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0065b3a4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065b3a8: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0065b3ac: add.s $f2, $f2, $f2
label_0x65b3b0:
    FPU_F1 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0065b3b0: lwc1 $f1, 0x4e8($s0)
    v0 = 0x4780 << 16;                                          // 0x0065b3b4: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065b3b8: mtc1 $v0, $f0
    a0 = s0 + 0xd18;                                            // 0x0065b3bc: addiu $a0, $s0, 0xd18
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065b3c0: mul.s $f1, $f1, $f2
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x0065b3c4: swc1 $f1, 0xd1c($s0)
    FPU_F1 = *(float*)((s0) + 0x4ec);  // Load float            // 0x0065b3c8: lwc1 $f1, 0x4ec($s0)
    *(float*)((s0) + 0xd20) = FPU_F1;  // Store float           // 0x0065b3cc: swc1 $f1, 0xd20($s0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0065b3d0: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0065b3d4: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065b3d8: mtc1 $v0, $f2
    /* nop */                                                   // 0x0065b3dc: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0065b3e0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065b3e4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065b3e8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0065b3ec: nop 
    /* nop */                                                   // 0x0065b3f0: nop 
    func_00191970();  // 191970                                 // 0x0065b3f4: jal 0x191970
    /* nop */                                                   // 0x0065b3f8: nop 
    goto label_0x65b424;                                        // 0x0065b3fc: b 0x65b424
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x0065b400: lwc1 $f1, 0x24($sp)
label_0x65b404:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0065b404: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x65b420;                          // 0x0065b408: bc1t 0x65b420
    /* nop */                                                   // 0x0065b40c: nop 
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x0065b410: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x0065b414: lwc1 $f0, 0xd1c($s0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0065b418: sub.s $f0, $f0, $f1
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x0065b41c: swc1 $f0, 0xd1c($s0)
label_0x65b420:
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x0065b420: lwc1 $f1, 0x24($sp)
label_0x65b424:
    v0 = 0x4348 << 16;                                          // 0x0065b424: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065b428: mtc1 $v0, $f0
    a0 = sp + 0x20;                                             // 0x0065b42c: addiu $a0, $sp, 0x20
    a1 = sp + 0x2f;                                             // 0x0065b430: addiu $a1, $sp, 0x2f
    a2 = 0xff;                                                  // 0x0065b434: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0065b438: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x0065b43c: jal 0x5f2b60
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x0065b440: swc1 $f0, 0x24($sp)
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0065b444: lbu $v1, 0x2f($sp)
    v0 = 0xff;                                                  // 0x0065b448: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x65b458;                          // 0x0065b44c: beq $v1, $v0, 0x65b458
    /* nop */                                                   // 0x0065b450: nop 
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x0065b454: swc1 $f0, 0x170($s0)
label_0x65b458:
    FPU_F4 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0065b458: lwc1 $f4, 0x4e8($s0)
    v0 = 0x4040 << 16;                                          // 0x0065b45c: lui $v0, 0x4040
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065b460: mtc1 $v0, $f0
    /* nop */                                                   // 0x0065b464: nop 
    FPU_cond = (FPU_F4 <= FPU_F0);                              // 0x0065b468: c.le.s $f4, $f0
    if (FPU_cond) goto label_0x65b498;                          // 0x0065b46c: bc1t 0x65b498
    /* nop */                                                   // 0x0065b470: nop 
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x0065b474: lwc1 $f1, 0x170($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0065b478: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0065b47c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x65b490;                         // 0x0065b480: bc1f 0x65b490
    v0 = 0;                                                     // 0x0065b484: move $v0, $zero
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0065b488: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x0065b48c: swc1 $f1, 0x48($s0)
label_0x65b490:
    goto label_0x65b4d0;                                        // 0x0065b490: b 0x65b4d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065b494: ld $ra, 0x10($sp)
label_0x65b498:
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x0065b498: lwc1 $f3, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0xd1c);  // Load float            // 0x0065b49c: lwc1 $f2, 0xd1c($s0)
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x0065b4a0: lwc1 $f1, 0x170($s0)
    FPU_F0 = *(float*)((gp) + -0x7e50);  // Load float          // 0x0065b4a4: lwc1 $f0, -0x7e50($gp)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0065b4a8: add.s $f2, $f3, $f2
    FPU_F2 = FPU_F4 + FPU_F2;                                   // 0x0065b4ac: add.s $f2, $f4, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0065b4b0: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0065b4b4: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x65b4cc;                         // 0x0065b4b8: bc1f 0x65b4cc
    v0 = 0;                                                     // 0x0065b4bc: move $v0, $zero
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0065b4c0: sw $zero, 0x4e8($s0)
    v0 = 1;                                                     // 0x0065b4c4: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xd1c) = 0;                             // 0x0065b4c8: sw $zero, 0xd1c($s0)
label_0x65b4cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065b4cc: ld $ra, 0x10($sp)
label_0x65b4d0:
    s0 = *(vec128_t*)(sp);                                      // 0x0065b4d0: lq $s0, 0($sp)
    return;                                                     // 0x0065b4d4: jr $ra
    sp = sp + 0x30;                                             // 0x0065b4d8: addiu $sp, $sp, 0x30
}
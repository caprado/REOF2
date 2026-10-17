void func_006103a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006103a0: addiu $sp, $sp, -0xd0
    v0 = 0x2710;                                                // 0x006103a4: addiu $v0, $zero, 0x2710
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006103a8: sd $ra, 0xa0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006103ac: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x006103b0: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x006103b4: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006103b8: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006103bc: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006103c0: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006103c4: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006103c8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006103cc: sq $s2, 0x30($sp)
    s3 = -1;                                                    // 0x006103d0: addiu $s3, $zero, -1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006103d4: sq $s1, 0x20($sp)
    s2 = s3;                                                    // 0x006103d8: move $s2, $s3
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006103dc: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x006103e0: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006103e4: swc1 $f21, 4($sp)
    FPU_F21 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006103e8: cvt.s.w $f21, $f0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006103ec: swc1 $f20, 0($sp)
    func_006102f0();  // 6102f0                                 // 0x006103f0: jal 0x6102f0
    FPU_F20 = FPU_F21;                                          // 0x006103f4: mov.s $f20, $f21
    func_006102e0();  // 6102e0                                 // 0x006103f8: jal 0x6102e0
    s1 = v0;                                                    // 0x006103fc: move $s1, $v0
    s6 = v0;                                                    // 0x00610400: move $s6, $v0
    s0 = (int64_t)a1 << 0x38;                                   // 0x00610404: dsll32 $s0, $a1, 0x18
    v0 = (int64_t)a2 << 0x30;                                   // 0x00610408: dsll32 $v0, $a2, 0x10
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0061040c: dsra32 $s0, $s0, 0x18
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00610410: dsra32 $v0, $v0, 0x10
    s4 = 0;                                                     // 0x00610414: move $s4, $zero
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x00610418: sw $v0, 0xb0($sp)
    s7 = a3 & 2;                                                // 0x0061041c: andi $s7, $a3, 2
    goto label_0x610500;                                        // 0x00610420: b 0x610500
    fp = a3 & 1;                                                // 0x00610424: andi $fp, $a3, 1
label_0x610428:
    v0 = *(uint8_t*)(s1);                                       // 0x00610428: lbu $v0, 0($s1)
    if (v0 == 0) goto label_0x6104f4;                           // 0x0061042c: beqz $v0, 0x6104f4
    v0 = s4 + 1;                                                // 0x00610430: addiu $v0, $s4, 1
    v0 = *(int8_t*)((s1) + 1);                                  // 0x00610434: lb $v0, 1($s1)
    if (v0 <= 0) goto label_0x6104f0;                           // 0x00610438: blez $v0, 0x6104f0
    /* nop */                                                   // 0x0061043c: nop 
    if (s0 < 0) goto label_0x610454;                            // 0x00610440: bltz $s0, 0x610454
    a0 = s1 + 4;                                                // 0x00610444: addiu $a0, $s1, 4
    v0 = *(uint16_t*)((s1) + 2);                                // 0x00610448: lhu $v0, 2($s1)
    if (v0 != s0) goto label_0x6104f0;                          // 0x0061044c: bne $v0, $s0, 0x6104f0
    /* nop */                                                   // 0x00610450: nop 
label_0x610454:
    func_00191ac0();  // 191ac0                                 // 0x00610454: jal 0x191ac0
    a1 = s5;                                                    // 0x00610458: move $a1, $s5
    FPU_F22 = FPU_F0;                                           // 0x0061045c: mov.s $f22, $f0
    FPU_cond = (FPU_F22 < FPU_F21);                             // 0x00610460: c.lt.s $f22, $f21
    if (!FPU_cond) goto label_0x61049c;                         // 0x00610464: bc1f 0x61049c
    /* nop */                                                   // 0x00610468: nop 
    if (s7 == 0) goto label_0x610490;                           // 0x0061046c: beqz $s7, 0x610490
    a0 = s1 + 4;                                                // 0x00610470: addiu $a0, $s1, 4
    a1 = s5;                                                    // 0x00610474: move $a1, $s5
    a2 = -1;                                                    // 0x00610478: addiu $a2, $zero, -1
    a3 = 0;                                                     // 0x0061047c: move $a3, $zero
    func_00549a00();  // 549a00                                 // 0x00610480: jal 0x549a00
    t0 = sp + 0xcc;                                             // 0x00610484: addiu $t0, $sp, 0xcc
    if (v0 != 0) goto label_0x6104f0;                           // 0x00610488: bnez $v0, 0x6104f0
    /* nop */                                                   // 0x0061048c: nop 
label_0x610490:
    s3 = (int64_t)s4 << 0x38;                                   // 0x00610490: dsll32 $s3, $s4, 0x18
    s3 = (int64_t)s3 >> 0x38;                                   // 0x00610494: dsra32 $s3, $s3, 0x18
    FPU_F21 = FPU_F22;                                          // 0x00610498: mov.s $f21, $f22
label_0x61049c:
    if (fp == 0) goto label_0x6104f0;                           // 0x0061049c: beqz $fp, 0x6104f0
    /* nop */                                                   // 0x006104a0: nop 
    FPU_cond = (FPU_F22 < FPU_F20);                             // 0x006104a4: c.lt.s $f22, $f20
    if (!FPU_cond) goto label_0x6104f0;                         // 0x006104a8: bc1f 0x6104f0
    a0 = s5;                                                    // 0x006104ac: move $a0, $s5
    func_00349ed0();  // 349ed0                                 // 0x006104b0: jal 0x349ed0
    a1 = s1 + 4;                                                // 0x006104b4: addiu $a1, $s1, 4
    v1 = (int64_t)v0 << 0x30;                                   // 0x006104b8: dsll32 $v1, $v0, 0x10
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x006104bc: lw $v0, 0xb0($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006104c0: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006104c4: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006104c8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006104cc: dsra32 $v0, $v0, 0x10
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x006104d0: slti $at, $v0, -0x1fff
    if (at != 0) goto label_0x6104f0;                           // 0x006104d4: bnez $at, 0x6104f0
    at = (v0 < 0x2000) ? 1 : 0;                                 // 0x006104d8: slti $at, $v0, 0x2000
    if (at == 0) goto label_0x6104f0;                           // 0x006104dc: beqz $at, 0x6104f0
    /* nop */                                                   // 0x006104e0: nop 
    s2 = (int64_t)s4 << 0x38;                                   // 0x006104e4: dsll32 $s2, $s4, 0x18
    FPU_F20 = FPU_F22;                                          // 0x006104e8: mov.s $f20, $f22
    s2 = (int64_t)s2 >> 0x38;                                   // 0x006104ec: dsra32 $s2, $s2, 0x18
label_0x6104f0:
    v0 = s4 + 1;                                                // 0x006104f0: addiu $v0, $s4, 1
label_0x6104f4:
    s1 = s1 + 0x40;                                             // 0x006104f4: addiu $s1, $s1, 0x40
    s4 = (int64_t)v0 << 0x38;                                   // 0x006104f8: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x006104fc: dsra32 $s4, $s4, 0x18
label_0x610500:
    v0 = (int64_t)s4 << 0x38;                                   // 0x00610500: dsll32 $v0, $s4, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610504: dsra32 $v0, $v0, 0x18
    v0 = (v0 < s6) ? 1 : 0;                                     // 0x00610508: slt $v0, $v0, $s6
    if (v0 != 0) goto label_0x610428;                           // 0x0061050c: bnez $v0, 0x610428
    v0 = (int64_t)s2 << 0x38;                                   // 0x00610510: dsll32 $v0, $s2, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610514: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x610528;                           // 0x00610518: blez $v0, 0x610528
    /* nop */                                                   // 0x0061051c: nop 
    goto label_0x610530;                                        // 0x00610520: b 0x610530
    v0 = s2;                                                    // 0x00610524: move $v0, $s2
label_0x610528:
    s2 = s3;                                                    // 0x00610528: move $s2, $s3
    v0 = s2;                                                    // 0x0061052c: move $v0, $s2
label_0x610530:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00610530: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x00610534: lq $fp, 0x90($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x00610538: lwc1 $f22, 8($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0061053c: lq $s7, 0x80($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00610540: lwc1 $f21, 4($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00610544: lq $s6, 0x70($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00610548: lwc1 $f20, 0($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0061054c: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00610550: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00610554: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00610558: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0061055c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00610560: lq $s0, 0x10($sp)
    return;                                                     // 0x00610564: jr $ra
    sp = sp + 0xd0;                                             // 0x00610568: addiu $sp, $sp, 0xd0
}
void func_006894a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006894a0: addiu $sp, $sp, -0x110
    v1 = 0x72 << 16;                                            // 0x006894a4: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006894a8: sd $ra, 0x80($sp)
    v1 = 0x00726ea0;  // v1 + 0x6ea0                            // 0x006894ac: addiu $v1, $v1, 0x6ea0
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006894b0: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006894b4: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006894b8: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006894bc: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006894c0: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006894c4: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006894c8: sq $s2, 0x30($sp)
    a1 = sp + 0x90;                                             // 0x006894cc: addiu $a1, $sp, 0x90
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006894d0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006894d4: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006894d8: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006894dc: swc1 $f20, 0($sp)
    a0 = g_00726ea0;  // Global at 0x00726ea0                   // 0x006894e0: lq $a0, 0($v1)
    v1 = *(vec128_t*)((v1) + 0x10);                             // 0x006894e4: lq $v1, 0x10($v1)
    *(vec128_t*)(a1) = a0;                                      // 0x006894e8: sq $a0, 0($a1)
    if (s5 == 0) goto label_0x6895e4;                           // 0x006894ec: beqz $s5, 0x6895e4
    *(vec128_t*)((a1) + 0x10) = v1;                             // 0x006894f0: sq $v1, 0x10($a1)
    v1 = *(int8_t*)(s5);                                        // 0x006894f4: lb $v1, 0($s5)
    if (v1 != 0) goto label_0x689508;                           // 0x006894f8: bnez $v1, 0x689508
    /* nop */                                                   // 0x006894fc: nop 
    goto label_0x6895e8;                                        // 0x00689500: b 0x6895e8
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00689504: ld $ra, 0x80($sp)
label_0x689508:
    v0 = 0x4248 << 16;                                          // 0x00689508: lui $v0, 0x4248
    v1 = *(int8_t*)((s5) + 0x1d);                               // 0x0068950c: lb $v1, 0x1d($s5)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00689510: mtc1 $v0, $f1
    a0 = sp + 0xf0;                                             // 0x00689514: addiu $a0, $sp, 0xf0
    a1 = s5;                                                    // 0x00689518: move $a1, $s5
    v0 = *(int8_t*)((s5) + 0x1f);                               // 0x0068951c: lb $v0, 0x1f($s5)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00689520: mtc1 $v1, $f2
    /* nop */                                                   // 0x00689524: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00689528: cvt.s.w $f2, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068952c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00689530: nop 
    FPU_F21 = FPU_F1 * FPU_F2;                                  // 0x00689534: mul.s $f21, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00689538: cvt.s.w $f0, $f0
    func_006889f0();  // 6889f0                                 // 0x0068953c: jal 0x6889f0
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x00689540: mul.s $f20, $f1, $f0
    s3 = 0;                                                     // 0x00689544: move $s3, $zero
    s2 = sp + 0x104;                                            // 0x00689548: addiu $s2, $sp, 0x104
    s1 = sp + 0x108;                                            // 0x0068954c: addiu $s1, $sp, 0x108
    s6 = sp + 0xf8;                                             // 0x00689550: addiu $s6, $sp, 0xf8
label_0x689554:
    v0 = *(uint16_t*)((s5) + 0x14);                             // 0x00689554: lhu $v0, 0x14($s5)
    a0 = 0;                                                     // 0x00689558: move $a0, $zero
    a2 = 0;                                                     // 0x0068955c: move $a2, $zero
    a3 = sp + 0xb0;                                             // 0x00689560: addiu $a3, $sp, 0xb0
    func_00343310();  // 343310                                 // 0x00689564: jal 0x343310
    a1 = v0 << 0xe;                                             // 0x00689568: sll $a1, $v0, 0xe
    s0 = s3 << 3;                                               // 0x0068956c: sll $s0, $s3, 3
    a0 = sp + 0x100;                                            // 0x00689570: addiu $a0, $sp, 0x100
    v0 = s0 + sp;                                               // 0x00689574: addu $v0, $s0, $sp
    a1 = sp + 0xb0;                                             // 0x00689578: addiu $a1, $sp, 0xb0
    v0 = v0 + 0x90;                                             // 0x0068957c: addiu $v0, $v0, 0x90
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00689580: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x00689584: mul.s $f0, $f21, $f0
    *(float*)((sp) + 0x100) = FPU_F0;  // Store float           // 0x00689588: swc1 $f0, 0x100($sp)
    *(uint32_t*)(s2) = 0;                                       // 0x0068958c: sw $zero, 0($s2)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x00689590: lwc1 $f0, 4($v0)
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x00689594: mul.s $f0, $f20, $f0
    func_001917f0();  // 1917f0                                 // 0x00689598: jal 0x1917f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0068959c: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((sp) + 0xf0);  // Load float             // 0x006895a0: lwc1 $f1, 0xf0($sp)
    s3 = s3 + 1;                                                // 0x006895a4: addiu $s3, $s3, 1
    FPU_F0 = *(float*)((sp) + 0x100);  // Load float            // 0x006895a8: lwc1 $f0, 0x100($sp)
    a1 = s4 + s0;                                               // 0x006895ac: addu $a1, $s4, $s0
    v1 = (s3 < 4) ? 1 : 0;                                      // 0x006895b0: slti $v1, $s3, 4
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006895b4: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006895b8: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006895bc: mfc1 $a0, $f0
    /* nop */                                                   // 0x006895c0: nop 
    *(uint32_t*)(a1) = a0;                                      // 0x006895c4: sw $a0, 0($a1)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x006895c8: lwc1 $f1, 0($s6)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006895cc: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006895d0: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006895d4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006895d8: mfc1 $a0, $f0
    if (v1 != 0) goto label_0x689554;                           // 0x006895dc: bnez $v1, 0x689554
    *(uint32_t*)((a1) + 4) = a0;                                // 0x006895e0: sw $a0, 4($a1)
label_0x6895e4:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006895e4: ld $ra, 0x80($sp)
label_0x6895e8:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006895e8: lwc1 $f21, 4($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x006895ec: lq $s6, 0x70($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006895f0: lwc1 $f20, 0($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x006895f4: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006895f8: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006895fc: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00689600: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00689604: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00689608: lq $s0, 0x10($sp)
    return;                                                     // 0x0068960c: jr $ra
    sp = sp + 0x110;                                            // 0x00689610: addiu $sp, $sp, 0x110
}
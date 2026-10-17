void func_006ae330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ae330: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ae334: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ae338: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006ae33c: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x6ae454;                           // 0x006ae340: beqz $v1, 0x6ae454
    s0 = a0;                                                    // 0x006ae344: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ae348: lbu $a1, 0xa($s0)
    v1 = 1;                                                     // 0x006ae34c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6ae38c;                          // 0x006ae350: beq $a1, $v1, 0x6ae38c
    /* nop */                                                   // 0x006ae354: nop 
    if (a1 == 0) goto label_0x6ae368;                           // 0x006ae358: beqz $a1, 0x6ae368
    /* nop */                                                   // 0x006ae35c: nop 
    goto label_0x6ae458;                                        // 0x006ae360: b 0x6ae458
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ae364: ld $ra, 0x10($sp)
label_0x6ae368:
    v0 = a1 + 1;                                                // 0x006ae368: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ae36c: mtc1 $zero, $f12
    a1 = 0xb;                                                   // 0x006ae370: addiu $a1, $zero, 0xb
    func_006b12f0();  // 6b12f0                                 // 0x006ae374: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ae378: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006ae37c: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x006ae380: andi $v1, $v1, 0xfe
    goto label_0x6ae454;                                        // 0x006ae384: b 0x6ae454
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006ae388: sb $v1, 0x115($s0)
label_0x6ae38c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ae38c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006ae390: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x006ae394: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x006ae398: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ae39c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ae3a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ae3a4: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006ae3a8: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ae3ac: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006ae3b0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ae3b4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6ae3e4;                           // 0x006ae3b8: blez $v1, 0x6ae3e4
    a0 = s0;                                                    // 0x006ae3bc: move $a0, $s0
    func_006af250();  // 6af250                                 // 0x006ae3c0: jal 0x6af250
    /* nop */                                                   // 0x006ae3c4: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ae3c8: lbu $v1, -0x5f20($gp)
    a0 = 0x12c;                                                 // 0x006ae3cc: addiu $a0, $zero, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006ae3d0: div $zero, $a0, $v1
    /* nop */                                                   // 0x006ae3d4: nop 
    /* nop */                                                   // 0x006ae3d8: nop 
    v1 = lo;                                                    // 0x006ae3dc: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006ae3e0: sh $v1, 0x12($s0)
label_0x6ae3e4:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006ae3e4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41f0 << 16;                                          // 0x006ae3e8: lui $v1, 0x41f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ae3ec: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ae3f0: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x006ae3f4: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x6ae454;                         // 0x006ae3f8: bc1f 0x6ae454
    v1 = 0x74 << 16;                                            // 0x006ae3fc: lui $v1, 0x74
    a0 = sp + 0x20;                                             // 0x006ae400: addiu $a0, $sp, 0x20
    v1 = 0x0073e0d8;  // v1 + -0x1f28                           // 0x006ae404: addiu $v1, $v1, -0x1f28
    a1 = s0 + 0x50;                                             // 0x006ae408: addiu $a1, $s0, 0x50
    v0 = g_0073e0d8;  // Global at 0x0073e0d8                   // 0x006ae40c: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006ae410: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x006ae414: sd $v0, 0($a0)
    func_001917f0();  // 1917f0                                 // 0x006ae418: jal 0x1917f0
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006ae41c: swc1 $f0, 8($a0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006ae420: lw $v0, 0x34($s0)
    a0 = sp + 0x20;                                             // 0x006ae424: addiu $a0, $sp, 0x20
    a1 = a0;                                                    // 0x006ae428: move $a1, $a0
    v0 = *(int32_t*)((v0) + 0x860);                             // 0x006ae42c: lw $v0, 0x860($v0)
    func_003434f0();  // 3434f0                                 // 0x006ae430: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x006ae434: addiu $a2, $v0, 0x30
    a0 = s0;                                                    // 0x006ae438: move $a0, $s0
    a1 = s0 + 0x50;                                             // 0x006ae43c: addiu $a1, $s0, 0x50
    a3 = s0 + 0x90;                                             // 0x006ae440: addiu $a3, $s0, 0x90
    a2 = sp + 0x20;                                             // 0x006ae444: addiu $a2, $sp, 0x20
    t0 = 7;                                                     // 0x006ae448: addiu $t0, $zero, 7
    func_00551ea0();  // 551ea0                                 // 0x006ae44c: jal 0x551ea0
    t1 = 0;                                                     // 0x006ae450: move $t1, $zero
label_0x6ae454:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ae454: ld $ra, 0x10($sp)
label_0x6ae458:
    s0 = *(vec128_t*)(sp);                                      // 0x006ae458: lq $s0, 0($sp)
    return;                                                     // 0x006ae45c: jr $ra
    sp = sp + 0x30;                                             // 0x006ae460: addiu $sp, $sp, 0x30
}
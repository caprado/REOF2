void func_00611330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00611330: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00611334: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00611338: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0061133c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00611340: move $s1, $a1
    s0 = a0;                                                    // 0x00611344: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x00611348: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0061134c: addiu $a0, $zero, 1
    at = 0x49 << 16;                                            // 0x00611350: lui $at, 0x49
    v1 = v0 & 0xffff;                                           // 0x00611354: andi $v1, $v0, 0xffff
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x00611358: lbu $a0, 0x135a($at)
    a1 = v1 & 7;                                                // 0x0061135c: andi $a1, $v1, 7
    v1 = 0x73 << 16;                                            // 0x00611360: lui $v1, 0x73
    v0 = s1 & 0xff;                                             // 0x00611364: andi $v0, $s1, 0xff
    v1 = 0x007376b0;  // v1 + 0x76b0                            // 0x00611368: addiu $v1, $v1, 0x76b0
    v0 = v0 << 3;                                               // 0x0061136c: sll $v0, $v0, 3
    a0 = a0 & 3;                                                // 0x00611370: andi $a0, $a0, 3
    a0 = a0 << 6;                                               // 0x00611374: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x00611378: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0061137c: addu $v0, $v0, $v1
    v0 = a1 + v0;                                               // 0x00611380: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x00611384: lbu $v0, 0($v0)
    if (v0 < 0) goto label_0x61139c;                            // 0x00611388: bltz $v0, 0x61139c
    v1 = (unsigned)v0 >> 1;                                     // 0x0061138c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00611390: mtc1 $v0, $f0
    goto label_0x6113b4;                                        // 0x00611394: b 0x6113b4
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00611398: cvt.s.w $f1, $f0
label_0x61139c:
    v0 = v0 & 1;                                                // 0x0061139c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006113a0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006113a4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006113a8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006113ac: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x006113b0: add.s $f1, $f1, $f1
label_0x6113b4:
    v1 = *(uint8_t*)((s0) + 0x142);                             // 0x006113b4: lbu $v1, 0x142($s0)
    v0 = 0x4270 << 16;                                          // 0x006113b8: lui $v0, 0x4270
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006113bc: mtc1 $v0, $f0
    v0 = 0x73 << 16;                                            // 0x006113c0: lui $v0, 0x73
    v0 = 0x00737950;  // v0 + 0x7950                            // 0x006113c4: addiu $v0, $v0, 0x7950
    v0 = v0 + v1;                                               // 0x006113c8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006113cc: lbu $v0, 0($v0)
    if (v0 < 0) goto label_0x6113e4;                            // 0x006113d0: bltz $v0, 0x6113e4
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x006113d4: mul.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006113d8: mtc1 $v0, $f0
    goto label_0x611400;                                        // 0x006113dc: b 0x611400
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006113e0: cvt.s.w $f2, $f0
label_0x6113e4:
    v1 = (unsigned)v0 >> 1;                                     // 0x006113e4: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x006113e8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006113ec: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006113f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006113f4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006113f8: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x006113fc: add.s $f2, $f2, $f2
label_0x611400:
    v0 = 0x42c8 << 16;                                          // 0x00611400: lui $v0, 0x42c8
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00611404: lbu $v1, -0x5f20($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00611408: mtc1 $v0, $f0
    /* nop */                                                   // 0x0061140c: nop 
    FPU_F2 = FPU_F2 / FPU_F0;                                   // 0x00611410: div.s $f2, $f2, $f0
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00611414: mul.s $f1, $f1, $f2
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x00611418: cvt.w.s $f0, $f1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0061141c: mfc1 $v0, $f0
    /* nop */                                                   // 0x00611420: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x00611424: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00611428: dsra32 $v0, $v0, 0x10
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0061142c: div $zero, $v0, $v1
    /* nop */                                                   // 0x00611430: nop 
    /* nop */                                                   // 0x00611434: nop 
    v0 = lo;                                                    // 0x00611438: mflo $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0061143c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00611440: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x611450;                           // 0x00611444: bnez $v0, 0x611450
    /* nop */                                                   // 0x00611448: nop 
    v0 = 1;                                                     // 0x0061144c: addiu $v0, $zero, 1
label_0x611450:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00611450: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00611454: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00611458: lq $s0, 0($sp)
    return;                                                     // 0x0061145c: jr $ra
    sp = sp + 0x30;                                             // 0x00611460: addiu $sp, $sp, 0x30
}
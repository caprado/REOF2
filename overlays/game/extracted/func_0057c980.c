void func_0057c980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0057c980: addiu $sp, $sp, -0xc0
    v0 = 0x72 << 16;                                            // 0x0057c984: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057c988: sd $ra, 0x20($sp)
    v0 = 0x00718300;  // v0 + -0x7d00                           // 0x0057c98c: addiu $v0, $v0, -0x7d00
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057c990: sq $s1, 0x10($sp)
    v1 = sp + 0xa0;                                             // 0x0057c994: addiu $v1, $sp, 0xa0
    *(vec128_t*)(sp) = s0;                                      // 0x0057c998: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0057c99c: move $s1, $a0
    a0 = g_00718300;  // Global at 0x00718300                   // 0x0057c9a0: ld $a0, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0057c9a4: lwc1 $f0, 8($v0)
    s0 = a1;                                                    // 0x0057c9a8: move $s0, $a1
    a1 = sp + 0xb0;                                             // 0x0057c9ac: addiu $a1, $sp, 0xb0
    *(uint64_t*)(a1) = a0;                                      // 0x0057c9b0: sd $a0, 0($a1)
    v0 = 0xc;                                                   // 0x0057c9b4: addiu $v0, $zero, 0xc
    if (v1 == 0) goto label_0x57c9dc;                           // 0x0057c9b8: beqz $v1, 0x57c9dc
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0057c9bc: swc1 $f0, 8($a1)
label_0x57c9c0:
    *(uint8_t*)(v1) = 0;                                        // 0x0057c9c0: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0057c9c4: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0057c9c8: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0057c9cc: nop 
    /* nop */                                                   // 0x0057c9d0: nop 
    if (v0 != 0) goto label_0x57c9c0;                           // 0x0057c9d4: bnez $v0, 0x57c9c0
    /* nop */                                                   // 0x0057c9d8: nop 
label_0x57c9dc:
    a1 = 0x72 << 16;                                            // 0x0057c9dc: lui $a1, 0x72
    v1 = sp + 0x90;                                             // 0x0057c9e0: addiu $v1, $sp, 0x90
    a1 = 0x00718310;  // a1 + -0x7cf0                           // 0x0057c9e4: addiu $a1, $a1, -0x7cf0
    a0 = 0;                                                     // 0x0057c9e8: move $a0, $zero
    v0 = g_00718310;  // Global at 0x00718310                   // 0x0057c9ec: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0057c9f0: lwc1 $f0, 8($a1)
    a2 = 0;                                                     // 0x0057c9f4: move $a2, $zero
    *(uint64_t*)(v1) = v0;                                      // 0x0057c9f8: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0057c9fc: swc1 $f0, 8($v1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x0057ca00: lh $a1, 0x92($s1)
    func_00343310();  // 343310                                 // 0x0057ca04: jal 0x343310
    a3 = sp + 0x30;                                             // 0x0057ca08: addiu $a3, $sp, 0x30
    a0 = sp + 0xb0;                                             // 0x0057ca0c: addiu $a0, $sp, 0xb0
    func_001917f0();  // 1917f0                                 // 0x0057ca10: jal 0x1917f0
    a1 = sp + 0x30;                                             // 0x0057ca14: addiu $a1, $sp, 0x30
    a2 = s0;                                                    // 0x0057ca18: move $a2, $s0
    a0 = sp + 0x80;                                             // 0x0057ca1c: addiu $a0, $sp, 0x80
    func_00191c00();  // 191c00                                 // 0x0057ca20: jal 0x191c00
    a1 = sp + 0x90;                                             // 0x0057ca24: addiu $a1, $sp, 0x90
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x0057ca28: lwc1 $f0, 0x80($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0057ca2c: mtc1 $zero, $f1
    /* nop */                                                   // 0x0057ca30: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0057ca34: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x57ca64;                         // 0x0057ca38: bc1f 0x57ca64
    a0 = sp + 0x80;                                             // 0x0057ca3c: addiu $a0, $sp, 0x80
    FPU_F0 = *(float*)((sp) + 0x84);  // Load float             // 0x0057ca40: lwc1 $f0, 0x84($sp)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0057ca44: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x57ca60;                         // 0x0057ca48: bc1f 0x57ca60
    /* nop */                                                   // 0x0057ca4c: nop 
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x0057ca50: lwc1 $f0, 0x88($sp)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0057ca54: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x57cad4;                          // 0x0057ca58: bc1t 0x57cad4
    /* nop */                                                   // 0x0057ca5c: nop 
label_0x57ca60:
    a0 = sp + 0x80;                                             // 0x0057ca60: addiu $a0, $sp, 0x80
label_0x57ca64:
    func_00191b30();  // 191b30                                 // 0x0057ca64: jal 0x191b30
    /* nop */                                                   // 0x0057ca68: nop 
    FPU_F1 = *(float*)((sp) + 0x88);  // Load float             // 0x0057ca6c: lwc1 $f1, 0x88($sp)
    v0 = 0xc000 << 16;                                          // 0x0057ca70: lui $v0, 0xc000
    FPU_F3 = *(float*)((sp) + 0x80);  // Load float             // 0x0057ca74: lwc1 $f3, 0x80($sp)
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x0057ca78: sw $zero, 0x74($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ca7c: mtc1 $v0, $f0
    a0 = sp + 0x70;                                             // 0x0057ca80: addiu $a0, $sp, 0x70
    FPU_F4 = *(float*)((sp) + 0xb8);  // Load float             // 0x0057ca84: lwc1 $f4, 0xb8($sp)
    a1 = sp + 0xa0;                                             // 0x0057ca88: addiu $a1, $sp, 0xa0
    FPU_F2 = *(float*)((sp) + 0xb0);  // Load float             // 0x0057ca8c: lwc1 $f2, 0xb0($sp)
    FPU_F5 = FPU_F1 * FPU_F1;                                   // 0x0057ca90: mul.s $f5, $f1, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0057ca94: mul.s $f1, $f3, $f1
    FPU_F3 = FPU_F3 * FPU_F3;                                   // 0x0057ca98: mul.s $f3, $f3, $f3
    FPU_F6 = FPU_F3 + FPU_F5;                                   // 0x0057ca9c: add.s $f6, $f3, $f5
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0057caa0: mul.s $f0, $f0, $f1
    FPU_F3 = FPU_F3 - FPU_F5;                                   // 0x0057caa4: sub.s $f3, $f3, $f5
    FPU_ACC = FPU_F0 * FPU_F4;                                  // 0x0057caa8: mula.s $f0, $f4
    FPU_F1 = FPU_ACC - FPU_F3 * FPU_F2;                         // 0x0057caac: msub.s $f1, $f3, $f2
    FPU_ACC = FPU_F0 * FPU_F2;                                  // 0x0057cab0: mula.s $f0, $f2
    FPU_F0 = FPU_ACC + FPU_F3 * FPU_F4;                         // 0x0057cab4: madd.s $f0, $f3, $f4
    FPU_F1 = FPU_F1 / FPU_F6;                                   // 0x0057cab8: div.s $f1, $f1, $f6
    FPU_F0 = FPU_F0 / FPU_F6;                                   // 0x0057cabc: div.s $f0, $f0, $f6
    /* nop */                                                   // 0x0057cac0: nop 
    *(float*)((sp) + 0x70) = FPU_F1;  // Store float            // 0x0057cac4: swc1 $f1, 0x70($sp)
    func_00349ed0();  // 349ed0                                 // 0x0057cac8: jal 0x349ed0
    *(float*)((sp) + 0x78) = FPU_F0;  // Store float            // 0x0057cacc: swc1 $f0, 0x78($sp)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0057cad0: sh $v0, 0x92($s1)
label_0x57cad4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057cad4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057cad8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057cadc: lq $s0, 0($sp)
    return;                                                     // 0x0057cae0: jr $ra
    sp = sp + 0xc0;                                             // 0x0057cae4: addiu $sp, $sp, 0xc0
}
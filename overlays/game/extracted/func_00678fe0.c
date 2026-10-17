void func_00678fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00678fe0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00678fe4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678fe8: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x00678fec: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00678ff0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00678ff4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00678ff8: sb $a1, 0x32($a0)
    v1 = 2;                                                     // 0x00678ffc: addiu $v1, $zero, 2
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00679000: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x209;                                            // 0x00679004: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00679008: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067900c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x679114;                          // 0x00679010: beq $a1, $v1, 0x679114
    s0 = a0;                                                    // 0x00679014: move $s0, $a0
    v1 = 1;                                                     // 0x00679018: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x679050;                          // 0x0067901c: beq $a1, $v1, 0x679050
    /* nop */                                                   // 0x00679020: nop 
    if (a1 == 0) goto label_0x679034;                           // 0x00679024: beqz $a1, 0x679034
    /* nop */                                                   // 0x00679028: nop 
    goto label_0x67914c;                                        // 0x0067902c: b 0x67914c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679030: ld $ra, 0x10($sp)
label_0x679034:
    v0 = a1 + 1;                                                // 0x00679034: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x00679038: move $a2, $zero
    a1 = 0x12;                                                  // 0x0067903c: addiu $a1, $zero, 0x12
    func_00686670();  // 686670                                 // 0x00679040: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00679044: sb $v0, 0xa($s0)
    goto label_0x679148;                                        // 0x00679048: b 0x679148
    /* nop */                                                   // 0x0067904c: nop 
label_0x679050:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00679050: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00679054: jal 0x55eb00
    /* nop */                                                   // 0x00679058: nop 
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067905c: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x00679060: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x679148;                           // 0x00679064: beqz $v1, 0x679148
    /* nop */                                                   // 0x00679068: nop 
    v1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x0067906c: lbu $v1, 0xbc9($s0)
    if (v1 < 0) goto label_0x679084;                            // 0x00679070: bltz $v1, 0x679084
    a0 = (unsigned)v1 >> 1;                                     // 0x00679074: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00679078: mtc1 $v1, $f0
    goto label_0x67909c;                                        // 0x0067907c: b 0x67909c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00679080: cvt.s.w $f1, $f0
label_0x679084:
    v1 = v1 & 1;                                                // 0x00679084: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x00679088: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0067908c: mtc1 $a0, $f0
    /* nop */                                                   // 0x00679090: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00679094: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00679098: add.s $f1, $f1, $f1
label_0x67909c:
    v1 = 0x42c8 << 16;                                          // 0x0067909c: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006790a0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006790a4: nop 
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x006790a8: mul.s $f1, $f0, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006790ac: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6790bc;                         // 0x006790b0: bc1f 0x6790bc
    /* nop */                                                   // 0x006790b4: nop 
    FPU_F1 = FPU_F0;                                            // 0x006790b8: mov.s $f1, $f0
label_0x6790bc:
    FPU_F0 = *(float*)((s0) + 0xbec);  // Load float            // 0x006790bc: lwc1 $f0, 0xbec($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006790c0: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x679148;                         // 0x006790c4: bc1f 0x679148
    /* nop */                                                   // 0x006790c8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006790cc: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006790d0: move $a0, $s0
    a1 = 0;                                                     // 0x006790d4: move $a1, $zero
    v0 = v0 + 1;                                                // 0x006790d8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006790dc: sb $v0, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbca);                             // 0x006790e0: lbu $a2, 0xbca($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006790e4: lbu $v0, -0x5f20($gp)
    v1 = a2 << 4;                                               // 0x006790e8: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x006790ec: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x006790f0: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006790f4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006790f8: nop 
    /* nop */                                                   // 0x006790fc: nop 
    v0 = lo;                                                    // 0x00679100: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x00679104: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00679108: sh $v0, 0xe($s0)
    goto label_0x679148;                                        // 0x0067910c: b 0x679148
    /* nop */                                                   // 0x00679110: nop 
label_0x679114:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00679114: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00679118: jal 0x55eb00
    /* nop */                                                   // 0x0067911c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00679120: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00679124: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00679128: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067912c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00679130: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x679148;                            // 0x00679134: bgtz $v1, 0x679148
    a0 = s0;                                                    // 0x00679138: move $a0, $s0
    a1 = 4;                                                     // 0x0067913c: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x00679140: jal 0x685980
    a2 = 1;                                                     // 0x00679144: addiu $a2, $zero, 1
label_0x679148:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679148: ld $ra, 0x10($sp)
label_0x67914c:
    s0 = *(vec128_t*)(sp);                                      // 0x0067914c: lq $s0, 0($sp)
    return;                                                     // 0x00679150: jr $ra
    sp = sp + 0x20;                                             // 0x00679154: addiu $sp, $sp, 0x20
}
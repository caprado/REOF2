void func_00687720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a0) + 0x24);                              // 0x00687720: lw $a2, 0x24($a0)
    if (a2 != 0) goto label_0x687734;                           // 0x00687724: bnez $a2, 0x687734
    v0 = 0;                                                     // 0x00687728: move $v0, $zero
    goto label_0x6877e4;                                        // 0x0068772c: b 0x6877e4
    /* nop */                                                   // 0x00687730: nop 
label_0x687734:
    a1 = *(uint8_t*)((a0) + 0xc42);                             // 0x00687734: lbu $a1, 0xc42($a0)
    v0 = *(uint8_t*)((a0) + 0xc43);                             // 0x00687738: lbu $v0, 0xc43($a0)
    v1 = a1 << 2;                                               // 0x0068773c: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x00687740: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x00687744: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x00687748: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0068774c: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00687750: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x00687754: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa0) ? 1 : 0;                                  // 0x00687758: slti $at, $v0, 0xfa0
    if (at == 0) goto label_0x68776c;                           // 0x0068775c: beqz $at, 0x68776c
    v0 = 0;                                                     // 0x00687760: move $v0, $zero
    goto label_0x6877e4;                                        // 0x00687764: b 0x6877e4
    /* nop */                                                   // 0x00687768: nop 
label_0x68776c:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0068776c: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x687780;                           // 0x00687770: bnez $v1, 0x687780
    v0 = 2;                                                     // 0x00687774: addiu $v0, $zero, 2
    goto label_0x6877e4;                                        // 0x00687778: b 0x6877e4
    v0 = 0;                                                     // 0x0068777c: move $v0, $zero
label_0x687780:
    if (v1 != v0) goto label_0x687790;                          // 0x00687780: bne $v1, $v0, 0x687790
    /* nop */                                                   // 0x00687784: nop 
    goto label_0x6877e4;                                        // 0x00687788: b 0x6877e4
    v0 = 0;                                                     // 0x0068778c: move $v0, $zero
label_0x687790:
    FPU_F2 = *(float*)((a0) + 0x3c);  // Load float             // 0x00687790: lwc1 $f2, 0x3c($a0)
    v0 = 0x42c8 << 16;                                          // 0x00687794: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00687798: mtc1 $v0, $f1
    FPU_F0 = *(float*)((a2) + 0x3c);  // Load float             // 0x0068779c: lwc1 $f0, 0x3c($a2)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006877a0: add.s $f1, $f1, $f2
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006877a4: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006877a8: cvt.w.s $f0, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006877ac: mfc1 $v1, $f1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006877b0: mfc1 $v0, $f0
    /* nop */                                                   // 0x006877b4: nop 
    at = (v1 < v0) ? 1 : 0;                                     // 0x006877b8: slt $at, $v1, $v0
    if (at == 0) goto label_0x6877cc;                           // 0x006877bc: beqz $at, 0x6877cc
    v0 = 0;                                                     // 0x006877c0: move $v0, $zero
    goto label_0x6877e4;                                        // 0x006877c4: b 0x6877e4
    /* nop */                                                   // 0x006877c8: nop 
label_0x6877cc:
    v0 = *(int32_t*)((a2) + 0xbb8);                             // 0x006877cc: lw $v0, 0xbb8($a2)
    v0 = v0 & 0x8dc8;                                           // 0x006877d0: andi $v0, $v0, 0x8dc8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006877d4: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x006877d8: xori $v0, $v0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x006877dc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006877e0: dsra32 $v0, $v0, 0x18
label_0x6877e4:
    return;                                                     // 0x006877e4: jr $ra
}
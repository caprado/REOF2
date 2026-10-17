void func_006afcb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006afcb0: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006afcb4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006afcb8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006afcbc: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006afcc0: lbu $a0, 0xbbb($a0)
    if (a0 != 0) goto label_0x6afcf0;                           // 0x006afcc4: bnez $a0, 0x6afcf0
    /* nop */                                                   // 0x006afcc8: nop 
    func_0018fba0();  // 18fba0                                 // 0x006afccc: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x006afcd0: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006afcd4: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006afcd8: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006afcdc: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006afce0: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x006afce4: addiu $a3, $sp, 0xa0
    goto label_0x6afdac;                                        // 0x006afce8: b 0x6afdac
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006afcec: lhu $v0, 0x546($s0)
label_0x6afcf0:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006afcf0: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x006afcf4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6afd28;                          // 0x006afcf8: bne $v1, $v0, 0x6afd28
    v0 = 1;                                                     // 0x006afcfc: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006afd00: lbu $v1, 9($s0)
    v0 = 7;                                                     // 0x006afd04: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6afd24;                          // 0x006afd08: bne $v1, $v0, 0x6afd24
    /* nop */                                                   // 0x006afd0c: nop 
    a0 = sp + 0xa0;                                             // 0x006afd10: addiu $a0, $sp, 0xa0
    func_001912b0();  // 1912b0                                 // 0x006afd14: jal 0x1912b0
    a1 = s0 + 0x50;                                             // 0x006afd18: addiu $a1, $s0, 0x50
    goto label_0x6afda8;                                        // 0x006afd1c: b 0x6afda8
    /* nop */                                                   // 0x006afd20: nop 
label_0x6afd24:
    v0 = 1;                                                     // 0x006afd24: addiu $v0, $zero, 1
label_0x6afd28:
    if (a0 != v0) goto label_0x6afd6c;                          // 0x006afd28: bne $a0, $v0, 0x6afd6c
    v0 = 2;                                                     // 0x006afd2c: addiu $v0, $zero, 2
    func_0018fba0();  // 18fba0                                 // 0x006afd30: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x006afd34: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006afd38: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006afd3c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006afd40: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006afd44: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x006afd48: addiu $a3, $sp, 0xa0
    a0 = s0 + 0xd30;                                            // 0x006afd4c: addiu $a0, $s0, 0xd30
    func_00192000();  // 192000                                 // 0x006afd50: jal 0x192000
    a1 = sp + 0x60;                                             // 0x006afd54: addiu $a1, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x006afd58: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x006afd5c: jal 0x191190
    a1 = sp + 0x60;                                             // 0x006afd60: addiu $a1, $sp, 0x60
    goto label_0x6afda8;                                        // 0x006afd64: b 0x6afda8
    /* nop */                                                   // 0x006afd68: nop 
label_0x6afd6c:
    if (a0 != v0) goto label_0x6afda8;                          // 0x006afd6c: bne $a0, $v0, 0x6afda8
    /* nop */                                                   // 0x006afd70: nop 
    func_0018fba0();  // 18fba0                                 // 0x006afd74: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x006afd78: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006afd7c: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006afd80: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006afd84: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006afd88: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x006afd8c: addiu $a3, $sp, 0xa0
    a0 = s0 + 0xd30;                                            // 0x006afd90: addiu $a0, $s0, 0xd30
    func_00192000();  // 192000                                 // 0x006afd94: jal 0x192000
    a1 = sp + 0x60;                                             // 0x006afd98: addiu $a1, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x006afd9c: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x006afda0: jal 0x191190
    a1 = sp + 0x60;                                             // 0x006afda4: addiu $a1, $sp, 0x60
label_0x6afda8:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006afda8: lhu $v0, 0x546($s0)
label_0x6afdac:
    v0 = v0 & 8;                                                // 0x006afdac: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6afddc;                           // 0x006afdb0: bnez $v0, 0x6afddc
    /* nop */                                                   // 0x006afdb4: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x006afdb8: lwc1 $f12, 0xb4($s0)
    v0 = 0x3f80 << 16;                                          // 0x006afdbc: lui $v0, 0x3f80
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x006afdc0: lwc1 $f14, 0xbc($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006afdc4: mtc1 $v0, $f13
    func_0018fc10();  // 18fc10                                 // 0x006afdc8: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x006afdcc: addiu $a0, $sp, 0x20
    a0 = sp + 0xa0;                                             // 0x006afdd0: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x006afdd4: jal 0x191190
    a1 = sp + 0x20;                                             // 0x006afdd8: addiu $a1, $sp, 0x20
label_0x6afddc:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006afddc: lhu $v0, 0x546($s0)
    a0 = s0 + 0xc0;                                             // 0x006afde0: addiu $a0, $s0, 0xc0
    a1 = s0 + 0x4e4;                                            // 0x006afde4: addiu $a1, $s0, 0x4e4
    a2 = sp + 0xa0;                                             // 0x006afde8: addiu $a2, $sp, 0xa0
    v0 = v0 & 0xfff7;                                           // 0x006afdec: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x006afdf0: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006afdf4: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x006afdf8: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x006afdfc: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006afe00: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x006afe04: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x006afe08: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x006afe0c: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006afe10: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x006afe14: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x006afe18: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x006afe1c: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006afe20: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x006afe24: swc1 $f0, 0xc8($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x006afe28: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006afe2c: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006afe30: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006afe34: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006afe38: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x006afe3c: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006afe40: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006afe44: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006afe48: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x006afe4c: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006afe50: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006afe54: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006afe58: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006afe5c: lq $s0, 0($sp)
    return;                                                     // 0x006afe60: jr $ra
    sp = sp + 0xe0;                                             // 0x006afe64: addiu $sp, $sp, 0xe0
}
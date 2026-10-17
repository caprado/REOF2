void func_005bcaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005bcaf0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bcaf4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bcaf8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005bcafc: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x005bcb00: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x005bcb04: addiu $a0, $sp, 0x60
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x005bcb08: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005bcb0c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005bcb10: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005bcb14: jal 0x343310
    a3 = sp + 0x60;                                             // 0x005bcb18: addiu $a3, $sp, 0x60
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005bcb1c: lbu $v1, 8($s0)
    v0 = 2;                                                     // 0x005bcb20: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5bcb68;                          // 0x005bcb24: bne $v1, $v0, 0x5bcb68
    /* nop */                                                   // 0x005bcb28: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005bcb2c: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x5bcb68;                           // 0x005bcb30: bnez $v0, 0x5bcb68
    /* nop */                                                   // 0x005bcb34: nop 
    FPU_F13 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005bcb38: lwc1 $f13, 0xc5c($s0)
    v0 = 0x3f80 << 16;                                          // 0x005bcb3c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bcb40: mtc1 $v0, $f12
    a0 = sp + 0x20;                                             // 0x005bcb44: addiu $a0, $sp, 0x20
    func_0018fc10();  // 18fc10                                 // 0x005bcb48: jal 0x18fc10
    FPU_F14 = FPU_F13;                                          // 0x005bcb4c: mov.s $f14, $f13
    a0 = sp + 0x60;                                             // 0x005bcb50: addiu $a0, $sp, 0x60
    a1 = sp + 0x20;                                             // 0x005bcb54: addiu $a1, $sp, 0x20
    func_00191130();  // 191130                                 // 0x005bcb58: jal 0x191130
    a2 = a0;                                                    // 0x005bcb5c: move $a2, $a0
    goto label_0x5bcba4;                                        // 0x005bcb60: b 0x5bcba4
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005bcb64: lhu $v0, 0x546($s0)
label_0x5bcb68:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005bcb68: lhu $v0, 0x546($s0)
    v0 = v0 & 8;                                                // 0x005bcb6c: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x5bcba0;                           // 0x005bcb70: bnez $v0, 0x5bcba0
    /* nop */                                                   // 0x005bcb74: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x005bcb78: lwc1 $f12, 0xb4($s0)
    v0 = 0x3f80 << 16;                                          // 0x005bcb7c: lui $v0, 0x3f80
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x005bcb80: lwc1 $f14, 0xbc($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005bcb84: mtc1 $v0, $f13
    func_0018fc10();  // 18fc10                                 // 0x005bcb88: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x005bcb8c: addiu $a0, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x005bcb90: addiu $a0, $sp, 0x60
    a1 = sp + 0x20;                                             // 0x005bcb94: addiu $a1, $sp, 0x20
    func_00191130();  // 191130                                 // 0x005bcb98: jal 0x191130
    a2 = a0;                                                    // 0x005bcb9c: move $a2, $a0
label_0x5bcba0:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005bcba0: lhu $v0, 0x546($s0)
label_0x5bcba4:
    a0 = s0 + 0xc0;                                             // 0x005bcba4: addiu $a0, $s0, 0xc0
    a1 = s0 + 0x4e4;                                            // 0x005bcba8: addiu $a1, $s0, 0x4e4
    a2 = sp + 0x60;                                             // 0x005bcbac: addiu $a2, $sp, 0x60
    v0 = v0 & 0xfff7;                                           // 0x005bcbb0: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x005bcbb4: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x005bcbb8: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x005bcbbc: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005bcbc0: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005bcbc4: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x005bcbc8: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x005bcbcc: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005bcbd0: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005bcbd4: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x005bcbd8: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x005bcbdc: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005bcbe0: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005bcbe4: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x005bcbe8: swc1 $f0, 0xc8($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x005bcbec: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x005bcbf0: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005bcbf4: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005bcbf8: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005bcbfc: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x005bcc00: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005bcc04: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005bcc08: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005bcc0c: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x005bcc10: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005bcc14: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005bcc18: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bcc1c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bcc20: lq $s0, 0($sp)
    return;                                                     // 0x005bcc24: jr $ra
    sp = sp + 0xa0;                                             // 0x005bcc28: addiu $sp, $sp, 0xa0
}
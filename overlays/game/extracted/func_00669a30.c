void func_00669a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00669a30: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00669a34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00669a38: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00669a3c: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x00669a40: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x00669a44: addiu $a0, $sp, 0x60
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00669a48: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x00669a4c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x669a84;                          // 0x00669a50: bne $v1, $v0, 0x669a84
    /* nop */                                                   // 0x00669a54: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00669a58: lbu $v1, 9($s0)
    v0 = 5;                                                     // 0x00669a5c: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x669a84;                          // 0x00669a60: bne $v1, $v0, 0x669a84
    /* nop */                                                   // 0x00669a64: nop 
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00669a68: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x00669a6c: move $a0, $zero
    a2 = 0;                                                     // 0x00669a70: move $a2, $zero
    func_00343310();  // 343310                                 // 0x00669a74: jal 0x343310
    a3 = sp + 0x60;                                             // 0x00669a78: addiu $a3, $sp, 0x60
    goto label_0x669a9c;                                        // 0x00669a7c: b 0x669a9c
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00669a80: lhu $v0, 0x546($s0)
label_0x669a84:
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x00669a84: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00669a88: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00669a8c: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00669a90: jal 0x343310
    a3 = sp + 0x60;                                             // 0x00669a94: addiu $a3, $sp, 0x60
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00669a98: lhu $v0, 0x546($s0)
label_0x669a9c:
    v0 = v0 & 8;                                                // 0x00669a9c: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x669acc;                           // 0x00669aa0: bnez $v0, 0x669acc
    /* nop */                                                   // 0x00669aa4: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x00669aa8: lwc1 $f12, 0xb4($s0)
    v0 = 0x3f80 << 16;                                          // 0x00669aac: lui $v0, 0x3f80
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x00669ab0: lwc1 $f14, 0xbc($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00669ab4: mtc1 $v0, $f13
    func_0018fc10();  // 18fc10                                 // 0x00669ab8: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x00669abc: addiu $a0, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x00669ac0: addiu $a0, $sp, 0x60
    func_00191190();  // 191190                                 // 0x00669ac4: jal 0x191190
    a1 = sp + 0x20;                                             // 0x00669ac8: addiu $a1, $sp, 0x20
label_0x669acc:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00669acc: lhu $v0, 0x546($s0)
    a0 = s0 + 0xc0;                                             // 0x00669ad0: addiu $a0, $s0, 0xc0
    a1 = s0 + 0x4e4;                                            // 0x00669ad4: addiu $a1, $s0, 0x4e4
    a2 = sp + 0x60;                                             // 0x00669ad8: addiu $a2, $sp, 0x60
    v0 = v0 & 0xfff7;                                           // 0x00669adc: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x00669ae0: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00669ae4: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x00669ae8: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00669aec: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00669af0: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x00669af4: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x00669af8: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00669afc: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00669b00: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00669b04: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x00669b08: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00669b0c: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00669b10: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00669b14: swc1 $f0, 0xc8($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x00669b18: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00669b1c: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00669b20: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00669b24: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00669b28: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x00669b2c: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00669b30: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00669b34: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00669b38: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x00669b3c: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00669b40: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00669b44: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00669b48: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00669b4c: lq $s0, 0($sp)
    return;                                                     // 0x00669b50: jr $ra
    sp = sp + 0xa0;                                             // 0x00669b54: addiu $sp, $sp, 0xa0
}
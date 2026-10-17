void func_00582a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00582a40: addiu $sp, $sp, -0xd0
    a1 = 0x72 << 16;                                            // 0x00582a44: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00582a48: sd $ra, 0x10($sp)
    a1 = 0x00718560;  // a1 + -0x7aa0                           // 0x00582a4c: addiu $a1, $a1, -0x7aa0
    *(vec128_t*)(sp) = s0;                                      // 0x00582a50: sq $s0, 0($sp)
    v1 = 3;                                                     // 0x00582a54: addiu $v1, $zero, 3
    s0 = a0;                                                    // 0x00582a58: move $s0, $a0
    a0 = sp + 0xa0;                                             // 0x00582a5c: addiu $a0, $sp, 0xa0
label_0x582a60:
    v0 = *(vec128_t*)(a1);                                      // 0x00582a60: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00582a64: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x00582a68: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x00582a6c: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x00582a70: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x582a60;                            // 0x00582a74: bgtz $v1, 0x582a60
    /* nop */                                                   // 0x00582a78: nop 
    func_0018fba0();  // 18fba0                                 // 0x00582a7c: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x00582a80: addiu $a0, $sp, 0x60
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x00582a84: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00582a88: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00582a8c: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00582a90: jal 0x343310
    a3 = sp + 0x60;                                             // 0x00582a94: addiu $a3, $sp, 0x60
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00582a98: lbu $a0, 8($s0)
    v0 = 1;                                                     // 0x00582a9c: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x582af4;                          // 0x00582aa0: bne $a0, $v0, 0x582af4
    v0 = 2;                                                     // 0x00582aa4: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00582aa8: lbu $v1, 9($s0)
    v0 = 6;                                                     // 0x00582aac: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x582af0;                          // 0x00582ab0: bne $v1, $v0, 0x582af0
    /* nop */                                                   // 0x00582ab4: nop 
    v1 = *(uint8_t*)((s0) + 0xc55);                             // 0x00582ab8: lbu $v1, 0xc55($s0)
    v0 = 0x3f80 << 16;                                          // 0x00582abc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00582ac0: mtc1 $v0, $f12
    v0 = v1 << 3;                                               // 0x00582ac4: sll $v0, $v1, 3
    v0 = v0 + sp;                                               // 0x00582ac8: addu $v0, $v0, $sp
    FPU_F13 = *(float*)((v0) + 0xa0);  // Load float            // 0x00582acc: lwc1 $f13, 0xa0($v0)
    FPU_F14 = *(float*)((v0) + 0xa4);  // Load float            // 0x00582ad0: lwc1 $f14, 0xa4($v0)
    func_0018fc10();  // 18fc10                                 // 0x00582ad4: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x00582ad8: addiu $a0, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x00582adc: addiu $a0, $sp, 0x60
    func_00191190();  // 191190                                 // 0x00582ae0: jal 0x191190
    a1 = sp + 0x20;                                             // 0x00582ae4: addiu $a1, $sp, 0x20
    goto label_0x582b68;                                        // 0x00582ae8: b 0x582b68
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00582aec: lhu $v0, 0x546($s0)
label_0x582af0:
    v0 = 2;                                                     // 0x00582af0: addiu $v0, $zero, 2
label_0x582af4:
    if (a0 != v0) goto label_0x582b34;                          // 0x00582af4: bne $a0, $v0, 0x582b34
    /* nop */                                                   // 0x00582af8: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00582afc: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x582b34;                           // 0x00582b00: bnez $v0, 0x582b34
    /* nop */                                                   // 0x00582b04: nop 
    FPU_F13 = *(float*)((s0) + 0xc5c);  // Load float           // 0x00582b08: lwc1 $f13, 0xc5c($s0)
    v0 = 0x3f80 << 16;                                          // 0x00582b0c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00582b10: mtc1 $v0, $f12
    a0 = sp + 0x20;                                             // 0x00582b14: addiu $a0, $sp, 0x20
    func_0018fc10();  // 18fc10                                 // 0x00582b18: jal 0x18fc10
    FPU_F14 = FPU_F12;                                          // 0x00582b1c: mov.s $f14, $f12
    a0 = sp + 0x60;                                             // 0x00582b20: addiu $a0, $sp, 0x60
    func_00191190();  // 191190                                 // 0x00582b24: jal 0x191190
    a1 = sp + 0x20;                                             // 0x00582b28: addiu $a1, $sp, 0x20
    goto label_0x582b64;                                        // 0x00582b2c: b 0x582b64
    /* nop */                                                   // 0x00582b30: nop 
label_0x582b34:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00582b34: lhu $v0, 0x546($s0)
    v0 = v0 & 8;                                                // 0x00582b38: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x582b64;                           // 0x00582b3c: bnez $v0, 0x582b64
    /* nop */                                                   // 0x00582b40: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x00582b44: lwc1 $f12, 0xb4($s0)
    FPU_F13 = *(float*)((s0) + 0xb8);  // Load float            // 0x00582b48: lwc1 $f13, 0xb8($s0)
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x00582b4c: lwc1 $f14, 0xbc($s0)
    func_0018fc10();  // 18fc10                                 // 0x00582b50: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x00582b54: addiu $a0, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x00582b58: addiu $a0, $sp, 0x60
    func_00191190();  // 191190                                 // 0x00582b5c: jal 0x191190
    a1 = sp + 0x20;                                             // 0x00582b60: addiu $a1, $sp, 0x20
label_0x582b64:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00582b64: lhu $v0, 0x546($s0)
label_0x582b68:
    a0 = s0 + 0xc0;                                             // 0x00582b68: addiu $a0, $s0, 0xc0
    a1 = s0 + 0x4e4;                                            // 0x00582b6c: addiu $a1, $s0, 0x4e4
    a2 = sp + 0x60;                                             // 0x00582b70: addiu $a2, $sp, 0x60
    v0 = v0 & 0xfff7;                                           // 0x00582b74: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x00582b78: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00582b7c: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x00582b80: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00582b84: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00582b88: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x00582b8c: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x00582b90: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00582b94: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00582b98: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00582b9c: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x00582ba0: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00582ba4: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00582ba8: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00582bac: swc1 $f0, 0xc8($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x00582bb0: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00582bb4: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00582bb8: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00582bbc: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00582bc0: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x00582bc4: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00582bc8: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00582bcc: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00582bd0: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x00582bd4: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00582bd8: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00582bdc: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00582be0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00582be4: lq $s0, 0($sp)
    return;                                                     // 0x00582be8: jr $ra
    sp = sp + 0xd0;                                             // 0x00582bec: addiu $sp, $sp, 0xd0
}
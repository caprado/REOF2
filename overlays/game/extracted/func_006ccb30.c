void func_006ccb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ccb30: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ccb34: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ccb38: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ccb3c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ccb40: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ccb44: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006ccb48: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x006ccb4c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x1a8);                             // 0x006ccb50: lw $s0, 0x1a8($a0)
    if (s0 == 0) goto label_0x6ccd44;                           // 0x006ccb54: beqz $s0, 0x6ccd44
    s1 = a1;                                                    // 0x006ccb58: move $s1, $a1
    a2 = *(int16_t*)(s0);                                       // 0x006ccb5c: lh $a2, 0($s0)
    if (a2 != 0) goto label_0x6ccc20;                           // 0x006ccb60: bnez $a2, 0x6ccc20
    v1 = 1;                                                     // 0x006ccb64: addiu $v1, $zero, 1
    a2 = *(uint8_t*)((s0) + 4);                                 // 0x006ccb68: lbu $a2, 4($s0)
    t0 = s0 + 8;                                                // 0x006ccb6c: addiu $t0, $s0, 8
    a3 = *(uint8_t*)((s0) + 5);                                 // 0x006ccb70: lbu $a3, 5($s0)
    func_006cc910();  // 6cc910                                 // 0x006ccb74: jal 0x6cc910
    t1 = s0 + 0x14;                                             // 0x006ccb78: addiu $t1, $s0, 0x14
    a1 = (int64_t)s2 << 0x30;                                   // 0x006ccb7c: dsll32 $a1, $s2, 0x10
    a0 = 0x77 << 16;                                            // 0x006ccb80: lui $a0, 0x77
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006ccb84: dsra32 $a1, $a1, 0x10
    a0 = 0x0076a920;  // a0 + -0x56e0                           // 0x006ccb88: addiu $a0, $a0, -0x56e0
    v1 = a1 << 1;                                               // 0x006ccb8c: sll $v1, $a1, 1
    a1 = v1 + a1;                                               // 0x006ccb90: addu $a1, $v1, $a1
    a1 = a1 << 2;                                               // 0x006ccb94: sll $a1, $a1, 2
    v1 = 0x77 << 16;                                            // 0x006ccb98: lui $v1, 0x77
    a0 = a0 + a1;                                               // 0x006ccb9c: addu $a0, $a0, $a1
    v1 = 0x0076a928;  // v1 + -0x56d8                           // 0x006ccba0: addiu $v1, $v1, -0x56d8
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x006ccba4: lwc1 $f1, 0($s1)
    v1 = v1 + a1;                                               // 0x006ccba8: addu $v1, $v1, $a1
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x006ccbac: lwc1 $f0, 0($a0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ccbb0: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006ccbb4: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006ccbb8: lwc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x006ccbbc: lwc1 $f1, 8($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ccbc0: add.s $f0, $f1, $f0
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x006ccbc4: swc1 $f0, 8($s1)
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x006ccbc8: lwc1 $f2, 0($s1)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x006ccbcc: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x006ccbd0: lwc1 $f0, 8($s1)
    *(float*)((s1) + 0xc) = FPU_F2;  // Store float             // 0x006ccbd4: swc1 $f2, 0xc($s1)
    *(float*)((s1) + 0x10) = FPU_F1;  // Store float            // 0x006ccbd8: swc1 $f1, 0x10($s1)
    *(float*)((s1) + 0x14) = FPU_F0;  // Store float            // 0x006ccbdc: swc1 $f0, 0x14($s1)
    *(uint32_t*)((s1) + 0x24) = 0;                              // 0x006ccbe0: sw $zero, 0x24($s1)
    *(uint32_t*)((s1) + 0x20) = 0;                              // 0x006ccbe4: sw $zero, 0x20($s1)
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006ccbe8: sw $zero, 0x1c($s1)
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x006ccbec: lwc1 $f2, 0($s1)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x006ccbf0: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x006ccbf4: lwc1 $f0, 8($s1)
    *(float*)((s1) + 0x28) = FPU_F2;  // Store float            // 0x006ccbf8: swc1 $f2, 0x28($s1)
    *(float*)((s1) + 0x2c) = FPU_F1;  // Store float            // 0x006ccbfc: swc1 $f1, 0x2c($s1)
    *(float*)((s1) + 0x30) = FPU_F0;  // Store float            // 0x006ccc00: swc1 $f0, 0x30($s1)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x006ccc04: lh $v1, 2($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ccc08: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ccc0c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ccc10: cvt.s.w $f0, $f0
    *(float*)((s1) + 0x18) = FPU_F0;  // Store float            // 0x006ccc14: swc1 $f0, 0x18($s1)
    goto label_0x6ccd44;                                        // 0x006ccc18: b 0x6ccd44
    *(float*)((s1) + 0x34) = FPU_F0;  // Store float            // 0x006ccc1c: swc1 $f0, 0x34($s1)
label_0x6ccc20:
    if (a2 != v1) goto label_0x6ccd44;                          // 0x006ccc20: bne $a2, $v1, 0x6ccd44
    /* nop */                                                   // 0x006ccc24: nop 
    a2 = *(uint8_t*)((s0) + 4);                                 // 0x006ccc28: lbu $a2, 4($s0)
    t0 = s0 + 8;                                                // 0x006ccc2c: addiu $t0, $s0, 8
    a3 = *(uint8_t*)((s0) + 5);                                 // 0x006ccc30: lbu $a3, 5($s0)
    func_006cc910();  // 6cc910                                 // 0x006ccc34: jal 0x6cc910
    t1 = s0 + 0x14;                                             // 0x006ccc38: addiu $t1, $s0, 0x14
    a2 = *(uint8_t*)((s0) + 6);                                 // 0x006ccc3c: lbu $a2, 6($s0)
    a0 = s3;                                                    // 0x006ccc40: move $a0, $s3
    a3 = *(uint8_t*)((s0) + 7);                                 // 0x006ccc44: lbu $a3, 7($s0)
    a1 = s1 + 0xc;                                              // 0x006ccc48: addiu $a1, $s1, 0xc
    t0 = s0 + 0x20;                                             // 0x006ccc4c: addiu $t0, $s0, 0x20
    func_006cc910();  // 6cc910                                 // 0x006ccc50: jal 0x6cc910
    t1 = s0 + 0x2c;                                             // 0x006ccc54: addiu $t1, $s0, 0x2c
    a0 = (int64_t)s2 << 0x30;                                   // 0x006ccc58: dsll32 $a0, $s2, 0x10
    v1 = 0x77 << 16;                                            // 0x006ccc5c: lui $v1, 0x77
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006ccc60: dsra32 $a0, $a0, 0x10
    v1 = 0x0076a920;  // v1 + -0x56e0                           // 0x006ccc64: addiu $v1, $v1, -0x56e0
    v0 = a0 << 1;                                               // 0x006ccc68: sll $v0, $a0, 1
    a2 = s1;                                                    // 0x006ccc6c: move $a2, $s1
    a0 = v0 + a0;                                               // 0x006ccc70: addu $a0, $v0, $a0
    a1 = a0 << 2;                                               // 0x006ccc74: sll $a1, $a0, 2
    v0 = 0x77 << 16;                                            // 0x006ccc78: lui $v0, 0x77
    v1 = v1 + a1;                                               // 0x006ccc7c: addu $v1, $v1, $a1
    v0 = 0x0076a928;  // v0 + -0x56d8                           // 0x006ccc80: addiu $v0, $v0, -0x56d8
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x006ccc84: lwc1 $f1, 0($s1)
    v0 = v0 + a1;                                               // 0x006ccc88: addu $v0, $v0, $a1
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006ccc8c: lwc1 $f0, 0($v1)
    a0 = s1 + 0x1c;                                             // 0x006ccc90: addiu $a0, $s1, 0x1c
    a1 = s1 + 0xc;                                              // 0x006ccc94: addiu $a1, $s1, 0xc
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ccc98: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006ccc9c: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x006ccca0: lwc1 $f1, 8($s1)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006ccca4: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ccca8: add.s $f0, $f1, $f0
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x006cccac: swc1 $f0, 8($s1)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006cccb0: lwc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s1) + 0xc);  // Load float              // 0x006cccb4: lwc1 $f1, 0xc($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cccb8: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xc) = FPU_F0;  // Store float             // 0x006cccbc: swc1 $f0, 0xc($s1)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006cccc0: lwc1 $f0, 0($v0)
    FPU_F1 = *(float*)((s1) + 0x14);  // Load float             // 0x006cccc4: lwc1 $f1, 0x14($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cccc8: add.s $f0, $f1, $f0
    func_00343560();  // 343560                                 // 0x006ccccc: jal 0x343560
    *(float*)((s1) + 0x14) = FPU_F0;  // Store float            // 0x006cccd0: swc1 $f0, 0x14($s1)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x006cccd4: lwc1 $f1, 0($s1)
    v0 = 0x3f00 << 16;                                          // 0x006cccd8: lui $v0, 0x3f00
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x006cccdc: lwc1 $f0, 0xc($s1)
    a0 = s1;                                                    // 0x006ccce0: move $a0, $s1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006ccce4: mtc1 $v0, $f2
    a1 = s1 + 0x28;                                             // 0x006ccce8: addiu $a1, $s1, 0x28
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cccec: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006cccf0: mul.s $f0, $f2, $f0
    *(float*)((s1) + 0x28) = FPU_F0;  // Store float            // 0x006cccf4: swc1 $f0, 0x28($s1)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x006cccf8: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x006cccfc: lwc1 $f0, 0x10($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ccd00: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006ccd04: mul.s $f0, $f2, $f0
    *(float*)((s1) + 0x2c) = FPU_F0;  // Store float            // 0x006ccd08: swc1 $f0, 0x2c($s1)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x006ccd0c: lwc1 $f1, 8($s1)
    FPU_F0 = *(float*)((s1) + 0x14);  // Load float             // 0x006ccd10: lwc1 $f0, 0x14($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ccd14: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006ccd18: mul.s $f0, $f2, $f0
    *(float*)((s1) + 0x30) = FPU_F0;  // Store float            // 0x006ccd1c: swc1 $f0, 0x30($s1)
    v0 = *(int16_t*)((s0) + 2);                                 // 0x006ccd20: lh $v0, 2($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ccd24: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ccd28: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ccd2c: cvt.s.w $f0, $f0
    func_00191ac0();  // 191ac0                                 // 0x006ccd30: jal 0x191ac0
    *(float*)((s1) + 0x18) = FPU_F0;  // Store float            // 0x006ccd34: swc1 $f0, 0x18($s1)
    FPU_F1 = *(float*)((s1) + 0x18);  // Load float             // 0x006ccd38: lwc1 $f1, 0x18($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ccd3c: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x34) = FPU_F0;  // Store float            // 0x006ccd40: swc1 $f0, 0x34($s1)
label_0x6ccd44:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ccd44: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ccd48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ccd4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ccd50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ccd54: lq $s0, 0($sp)
    return;                                                     // 0x006ccd58: jr $ra
    sp = sp + 0x50;                                             // 0x006ccd5c: addiu $sp, $sp, 0x50
}
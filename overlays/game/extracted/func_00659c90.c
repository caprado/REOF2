void func_00659c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x00659c90: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00659c94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00659c98: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00659c9c: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x00659ca0: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x00659ca4: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x00659ca8: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00659cac: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00659cb0: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00659cb4: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x00659cb8: addiu $a3, $sp, 0xa0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00659cbc: lbu $v1, 8($s0)
    v0 = 5;                                                     // 0x00659cc0: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x659cfc;                          // 0x00659cc4: bne $v1, $v0, 0x659cfc
    /* nop */                                                   // 0x00659cc8: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00659ccc: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x00659cd0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x659cfc;                          // 0x00659cd4: bne $v1, $v0, 0x659cfc
    /* nop */                                                   // 0x00659cd8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00659cdc: lbu $v0, 0xa($s0)
    if (v0 == 0) goto label_0x659cfc;                           // 0x00659ce0: beqz $v0, 0x659cfc
    a0 = s0 + 0xd44;                                            // 0x00659ce4: addiu $a0, $s0, 0xd44
    func_00192000();  // 192000                                 // 0x00659ce8: jal 0x192000
    a1 = sp + 0x60;                                             // 0x00659cec: addiu $a1, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x00659cf0: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x00659cf4: jal 0x191190
    a1 = sp + 0x60;                                             // 0x00659cf8: addiu $a1, $sp, 0x60
label_0x659cfc:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00659cfc: lbu $a0, 8($s0)
    v0 = 1;                                                     // 0x00659d00: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x659d88;                          // 0x00659d04: bne $a0, $v0, 0x659d88
    v0 = 2;                                                     // 0x00659d08: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00659d0c: lbu $v1, 9($s0)
    v0 = 2;                                                     // 0x00659d10: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x659d30;                          // 0x00659d14: beq $v1, $v0, 0x659d30
    v0 = 4;                                                     // 0x00659d18: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x659d30;                          // 0x00659d1c: beq $v1, $v0, 0x659d30
    /* nop */                                                   // 0x00659d20: nop 
    v0 = 7;                                                     // 0x00659d24: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x659d84;                          // 0x00659d28: bne $v1, $v0, 0x659d84
    /* nop */                                                   // 0x00659d2c: nop 
label_0x659d30:
    a0 = 0x72 << 16;                                            // 0x00659d30: lui $a0, 0x72
    v1 = sp + 0xe0;                                             // 0x00659d34: addiu $v1, $sp, 0xe0
    a0 = 0x00720268;  // a0 + 0x268                             // 0x00659d38: addiu $a0, $a0, 0x268
    v0 = g_00720268;  // Global at 0x00720268                   // 0x00659d3c: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00659d40: lwc1 $f0, 8($a0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00659d44: mtc1 $zero, $f12
    /* nop */                                                   // 0x00659d48: nop 
    FPU_F14 = FPU_F12;                                          // 0x00659d4c: mov.s $f14, $f12
    *(uint64_t*)(v1) = v0;                                      // 0x00659d50: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00659d54: swc1 $f0, 8($v1)
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00659d58: lbu $v0, 5($s0)
    v0 = v0 << 2;                                               // 0x00659d5c: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00659d60: addu $v0, $v0, $sp
    FPU_F13 = *(float*)((v0) + 0xe0);  // Load float            // 0x00659d64: lwc1 $f13, 0xe0($v0)
    func_0018fc10();  // 18fc10                                 // 0x00659d68: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x00659d6c: addiu $a0, $sp, 0x20
    a0 = sp + 0xa0;                                             // 0x00659d70: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x00659d74: jal 0x191190
    a1 = sp + 0x20;                                             // 0x00659d78: addiu $a1, $sp, 0x20
    goto label_0x659e14;                                        // 0x00659d7c: b 0x659e14
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00659d80: lhu $v0, 0x546($s0)
label_0x659d84:
    v0 = 2;                                                     // 0x00659d84: addiu $v0, $zero, 2
label_0x659d88:
    if (a0 != v0) goto label_0x659da0;                          // 0x00659d88: bne $a0, $v0, 0x659da0
    v0 = 5;                                                     // 0x00659d8c: addiu $v0, $zero, 5
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00659d90: lbu $v0, 9($s0)
    if (v0 == 0) goto label_0x659db8;                           // 0x00659d94: beqz $v0, 0x659db8
    /* nop */                                                   // 0x00659d98: nop 
    v0 = 5;                                                     // 0x00659d9c: addiu $v0, $zero, 5
label_0x659da0:
    if (a0 != v0) goto label_0x659de0;                          // 0x00659da0: bne $a0, $v0, 0x659de0
    /* nop */                                                   // 0x00659da4: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00659da8: lbu $v1, 9($s0)
    v0 = 4;                                                     // 0x00659dac: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x659de0;                          // 0x00659db0: bne $v1, $v0, 0x659de0
    /* nop */                                                   // 0x00659db4: nop 
label_0x659db8:
    FPU_F13 = *(float*)((gp) + -0x7e70);  // Load float         // 0x00659db8: lwc1 $f13, -0x7e70($gp)
    a0 = sp + 0x20;                                             // 0x00659dbc: addiu $a0, $sp, 0x20
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00659dc0: mtc1 $zero, $f12
    func_0018fc10();  // 18fc10                                 // 0x00659dc4: jal 0x18fc10
    FPU_F14 = FPU_F12;                                          // 0x00659dc8: mov.s $f14, $f12
    a0 = sp + 0xa0;                                             // 0x00659dcc: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x00659dd0: jal 0x191190
    a1 = sp + 0x20;                                             // 0x00659dd4: addiu $a1, $sp, 0x20
    goto label_0x659e10;                                        // 0x00659dd8: b 0x659e10
    /* nop */                                                   // 0x00659ddc: nop 
label_0x659de0:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00659de0: lhu $v0, 0x546($s0)
    v0 = v0 & 8;                                                // 0x00659de4: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x659e10;                           // 0x00659de8: bnez $v0, 0x659e10
    /* nop */                                                   // 0x00659dec: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x00659df0: lwc1 $f12, 0xb4($s0)
    FPU_F13 = *(float*)((s0) + 0xb8);  // Load float            // 0x00659df4: lwc1 $f13, 0xb8($s0)
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x00659df8: lwc1 $f14, 0xbc($s0)
    func_0018fc10();  // 18fc10                                 // 0x00659dfc: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x00659e00: addiu $a0, $sp, 0x20
    a0 = sp + 0xa0;                                             // 0x00659e04: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x00659e08: jal 0x191190
    a1 = sp + 0x20;                                             // 0x00659e0c: addiu $a1, $sp, 0x20
label_0x659e10:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00659e10: lhu $v0, 0x546($s0)
label_0x659e14:
    a0 = s0 + 0xc0;                                             // 0x00659e14: addiu $a0, $s0, 0xc0
    a1 = s0 + 0x4e4;                                            // 0x00659e18: addiu $a1, $s0, 0x4e4
    a2 = sp + 0xa0;                                             // 0x00659e1c: addiu $a2, $sp, 0xa0
    v0 = v0 & 0xfff7;                                           // 0x00659e20: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x00659e24: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00659e28: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x00659e2c: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00659e30: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00659e34: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x00659e38: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x00659e3c: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00659e40: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00659e44: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00659e48: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x00659e4c: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00659e50: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00659e54: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00659e58: swc1 $f0, 0xc8($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x00659e5c: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00659e60: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00659e64: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00659e68: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00659e6c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x00659e70: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00659e74: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00659e78: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00659e7c: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x00659e80: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00659e84: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00659e88: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00659e8c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00659e90: lq $s0, 0($sp)
    return;                                                     // 0x00659e94: jr $ra
    sp = sp + 0xf0;                                             // 0x00659e98: addiu $sp, $sp, 0xf0
}
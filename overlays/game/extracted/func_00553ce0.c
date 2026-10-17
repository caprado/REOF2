void func_00553ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00553ce0: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x00553ce4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00553ce8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00553cec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00553cf0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00553cf4: move $s1, $a0
    s0 = *(int32_t*)((a0) + 0x28);                              // 0x00553cf8: lw $s0, 0x28($a0)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x00553cfc: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x553e0c;                          // 0x00553d00: beq $a0, $v1, 0x553e0c
    /* nop */                                                   // 0x00553d04: nop 
    if (a0 == 0) goto label_0x553d18;                           // 0x00553d08: beqz $a0, 0x553d18
    /* nop */                                                   // 0x00553d0c: nop 
    goto label_0x553e84;                                        // 0x00553d10: b 0x553e84
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00553d14: ld $ra, 0x20($sp)
label_0x553d18:
    a0 = a0 + 1;                                                // 0x00553d18: addiu $a0, $a0, 1
    v1 = 2;                                                     // 0x00553d1c: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00553d20: sb $a0, 8($s1)
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x00553d24: lbu $a1, 8($s0)
    if (a1 != v1) goto label_0x553d6c;                          // 0x00553d28: bne $a1, $v1, 0x553d6c
    /* nop */                                                   // 0x00553d2c: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00553d30: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x553d70;                           // 0x00553d34: bnez $v1, 0x553d70
    a0 = 2;                                                     // 0x00553d38: addiu $a0, $zero, 2
    v1 = 0x71 << 16;                                            // 0x00553d3c: lui $v1, 0x71
    a1 = sp + 0x30;                                             // 0x00553d40: addiu $a1, $sp, 0x30
    v1 = 0x00717538;  // v1 + 0x7538                            // 0x00553d44: addiu $v1, $v1, 0x7538
    a0 = s1 + 0xc0;                                             // 0x00553d48: addiu $a0, $s1, 0xc0
    v0 = g_00717538;  // Global at 0x00717538                   // 0x00553d4c: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00553d50: lwc1 $f0, 8($v1)
    a2 = s0 + 0x50;                                             // 0x00553d54: addiu $a2, $s0, 0x50
    *(uint64_t*)(a1) = v0;                                      // 0x00553d58: sd $v0, 0($a1)
    func_00191780();  // 191780                                 // 0x00553d5c: jal 0x191780
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00553d60: swc1 $f0, 8($a1)
    goto label_0x553db4;                                        // 0x00553d64: b 0x553db4
    /* nop */                                                   // 0x00553d68: nop 
label_0x553d6c:
    a0 = 2;                                                     // 0x00553d6c: addiu $a0, $zero, 2
label_0x553d70:
    if (a1 != a0) goto label_0x553d94;                          // 0x00553d70: bne $a1, $a0, 0x553d94
    /* nop */                                                   // 0x00553d74: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00553d78: lbu $v1, 9($s0)
    if (v1 != a0) goto label_0x553d94;                          // 0x00553d7c: bne $v1, $a0, 0x553d94
    /* nop */                                                   // 0x00553d80: nop 
    *(uint32_t*)((s1) + 0xc8) = 0;                              // 0x00553d84: sw $zero, 0xc8($s1)
    *(uint32_t*)((s1) + 0xc4) = 0;                              // 0x00553d88: sw $zero, 0xc4($s1)
    goto label_0x553db4;                                        // 0x00553d8c: b 0x553db4
    *(uint32_t*)((s1) + 0xc0) = 0;                              // 0x00553d90: sw $zero, 0xc0($s1)
label_0x553d94:
    a0 = 0xff;                                                  // 0x00553d94: addiu $a0, $zero, 0xff
    v1 = 1;                                                     // 0x00553d98: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00553d9c: sb $a0, 8($s1)
    a0 = *(uint8_t*)((s1) + 0x115);                             // 0x00553da0: lbu $a0, 0x115($s1)
    a0 = a0 | 1;                                                // 0x00553da4: ori $a0, $a0, 1
    *(uint8_t*)((s1) + 0x115) = a0;                             // 0x00553da8: sb $a0, 0x115($s1)
    goto label_0x553e80;                                        // 0x00553dac: b 0x553e80
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x00553db0: sh $v1, 0x12($s1)
label_0x553db4:
    at = 0x31 << 16;                                            // 0x00553db4: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00553db8: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x553dd4;                           // 0x00553dbc: beqz $v0, 0x553dd4
    v0 = 0xbf00 << 16;                                          // 0x00553dc0: lui $v0, 0xbf00
    v0 = 0xbf80 << 16;                                          // 0x00553dc4: lui $v0, 0xbf80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00553dc8: mtc1 $v0, $f0
    goto label_0x553ddc;                                        // 0x00553dcc: b 0x553ddc
    *(float*)((s1) + 0xd0) = FPU_F0;  // Store float            // 0x00553dd0: swc1 $f0, 0xd0($s1)
label_0x553dd4:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00553dd4: mtc1 $v0, $f0
    *(float*)((s1) + 0xd0) = FPU_F0;  // Store float            // 0x00553dd8: swc1 $f0, 0xd0($s1)
label_0x553ddc:
    a0 = s0;                                                    // 0x00553ddc: move $a0, $s0
    a1 = s1;                                                    // 0x00553de0: move $a1, $s1
    a2 = 0;                                                     // 0x00553de4: move $a2, $zero
    a3 = 0;                                                     // 0x00553de8: move $a3, $zero
    func_00547ee0();  // 547ee0                                 // 0x00553dec: jal 0x547ee0
    t0 = 0;                                                     // 0x00553df0: move $t0, $zero
    a0 = s0;                                                    // 0x00553df4: move $a0, $s0
    a1 = s1;                                                    // 0x00553df8: move $a1, $s1
    a2 = 1;                                                     // 0x00553dfc: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00553e00: move $a3, $zero
    func_00547ee0();  // 547ee0                                 // 0x00553e04: jal 0x547ee0
    t0 = 0;                                                     // 0x00553e08: move $t0, $zero
label_0x553e0c:
    a0 = s1 + 0x38;                                             // 0x00553e0c: addiu $a0, $s1, 0x38
    a2 = s1 + 0xc0;                                             // 0x00553e10: addiu $a2, $s1, 0xc0
    func_003434f0();  // 3434f0                                 // 0x00553e14: jal 0x3434f0
    a1 = a0;                                                    // 0x00553e18: move $a1, $a0
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x00553e1c: lwc1 $f1, 0xd0($s1)
    a0 = s1 + 0x38;                                             // 0x00553e20: addiu $a0, $s1, 0x38
    FPU_F0 = *(float*)((s1) + 0xc4);  // Load float             // 0x00553e24: lwc1 $f0, 0xc4($s1)
    a1 = sp + 0x3f;                                             // 0x00553e28: addiu $a1, $sp, 0x3f
    a2 = 0xff;                                                  // 0x00553e2c: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00553e30: add.s $f0, $f0, $f1
    func_005f2b60();  // 5f2b60                                 // 0x00553e34: jal 0x5f2b60
    *(float*)((s1) + 0xc4) = FPU_F0;  // Store float            // 0x00553e38: swc1 $f0, 0xc4($s1)
    *(float*)((s1) + 0x170) = FPU_F0;  // Store float           // 0x00553e3c: swc1 $f0, 0x170($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00553e40: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x00553e44: lwc1 $f0, 0x170($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00553e48: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x553e80;                         // 0x00553e4c: bc1f 0x553e80
    a0 = s0;                                                    // 0x00553e50: move $a0, $s0
    a1 = 9;                                                     // 0x00553e54: addiu $a1, $zero, 9
    func_001b8a80();  // 1b8a80                                 // 0x00553e58: jal 0x1b8a80
    a2 = 0;                                                     // 0x00553e5c: move $a2, $zero
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x00553e60: lbu $v0, 8($s1)
    a0 = s1;                                                    // 0x00553e64: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00553e68: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00553e6c: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x00553e70: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x00553e74: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x00553e78: jal 0x5525f0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x00553e7c: sb $v0, 0x115($s1)
label_0x553e80:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00553e80: ld $ra, 0x20($sp)
label_0x553e84:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00553e84: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00553e88: lq $s0, 0($sp)
    return;                                                     // 0x00553e8c: jr $ra
    sp = sp + 0x40;                                             // 0x00553e90: addiu $sp, $sp, 0x40
}
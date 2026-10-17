void func_005b7c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005b7c80: addiu $sp, $sp, -0x50
    v0 = 0x3f80 << 16;                                          // 0x005b7c84: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b7c88: sd $ra, 0x20($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7c8c: mtc1 $v0, $f12
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b7c90: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b7c94: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x005b7c98: lw $s1, 0x24($a0)
    func_0055eb00();  // 55eb00                                 // 0x005b7c9c: jal 0x55eb00
    s0 = a0;                                                    // 0x005b7ca0: move $s0, $a0
    a0 = s0 + 0x38;                                             // 0x005b7ca4: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x005b7ca8: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x005b7cac: jal 0x3434f0
    a1 = a0;                                                    // 0x005b7cb0: move $a1, $a0
    func_005b8020();  // 5b8020                                 // 0x005b7cb4: jal 0x5b8020
    a0 = s0;                                                    // 0x005b7cb8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005b7cbc: lbu $v0, 9($s0)
    v1 = 1;                                                     // 0x005b7cc0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5b7cfc;                          // 0x005b7cc4: beq $v0, $v1, 0x5b7cfc
    /* nop */                                                   // 0x005b7cc8: nop 
    if (v0 == 0) goto label_0x5b7cdc;                           // 0x005b7ccc: beqz $v0, 0x5b7cdc
    a0 = s0;                                                    // 0x005b7cd0: move $a0, $s0
    goto label_0x5b7d38;                                        // 0x005b7cd4: b 0x5b7d38
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005b7cd8: lw $v0, 0x34($s1)
label_0x5b7cdc:
    func_0057caf0();  // 57caf0                                 // 0x005b7cdc: jal 0x57caf0
    /* nop */                                                   // 0x005b7ce0: nop 
    if (v0 == 0) goto label_0x5b7d34;                           // 0x005b7ce4: beqz $v0, 0x5b7d34
    a0 = s0;                                                    // 0x005b7ce8: move $a0, $s0
    func_005b7de0();  // 5b7de0                                 // 0x005b7cec: jal 0x5b7de0
    /* nop */                                                   // 0x005b7cf0: nop 
    goto label_0x5b7dcc;                                        // 0x005b7cf4: b 0x5b7dcc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b7cf8: ld $ra, 0x20($sp)
label_0x5b7cfc:
    v0 = *(uint8_t*)((s0) + 0xb36);                             // 0x005b7cfc: lbu $v0, 0xb36($s0)
    if (v0 != v1) goto label_0x5b7d34;                          // 0x005b7d00: bne $v0, $v1, 0x5b7d34
    a0 = s0;                                                    // 0x005b7d04: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x005b7d08: jal 0x57e600
    /* nop */                                                   // 0x005b7d0c: nop 
    if (v0 == 0) goto label_0x5b7d34;                           // 0x005b7d10: beqz $v0, 0x5b7d34
    a1 = 2;                                                     // 0x005b7d14: addiu $a1, $zero, 2
    a0 = s0;                                                    // 0x005b7d18: move $a0, $s0
    func_005b9af0();  // 5b9af0                                 // 0x005b7d1c: jal 0x5b9af0
    a2 = a1;                                                    // 0x005b7d20: move $a2, $a1
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005b7d24: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x2000;                                           // 0x005b7d28: ori $v1, $v1, 0x2000
    goto label_0x5b7dc8;                                        // 0x005b7d2c: b 0x5b7dc8
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005b7d30: sw $v1, 0xcb0($s0)
label_0x5b7d34:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005b7d34: lw $v0, 0x34($s1)
label_0x5b7d38:
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b7d38: lwc1 $f0, 0x3c($s0)
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x005b7d3c: lw $v0, 0x874($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x005b7d40: lwc1 $f1, 0x34($v0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005b7d44: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5b7da8;                          // 0x005b7d48: bc1t 0x5b7da8
    a0 = s0;                                                    // 0x005b7d4c: move $a0, $s0
    v0 = 0x428c << 16;                                          // 0x005b7d50: lui $v0, 0x428c
    a0 = s0;                                                    // 0x005b7d54: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7d58: mtc1 $v0, $f12
    a1 = sp + 0x40;                                             // 0x005b7d5c: addiu $a1, $sp, 0x40
    a2 = sp + 0x30;                                             // 0x005b7d60: addiu $a2, $sp, 0x30
    func_005ba430();  // 5ba430                                 // 0x005b7d64: jal 0x5ba430
    a3 = 0;                                                     // 0x005b7d68: move $a3, $zero
    if (v0 != 0) goto label_0x5b7da4;                           // 0x005b7d6c: bnez $v0, 0x5b7da4
    /* nop */                                                   // 0x005b7d70: nop 
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005b7d74: lbu $a0, 0x174($s0)
    v1 = 0xff;                                                  // 0x005b7d78: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x5b7dc8;                          // 0x005b7d7c: beq $a0, $v1, 0x5b7dc8
    /* nop */                                                   // 0x005b7d80: nop 
    FPU_F2 = *(float*)((s0) + 0x170);  // Load float            // 0x005b7d84: lwc1 $f2, 0x170($s0)
    v1 = 0x41c8 << 16;                                          // 0x005b7d88: lui $v1, 0x41c8
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b7d8c: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b7d90: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005b7d94: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005b7d98: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5b7dc8;                          // 0x005b7d9c: bc1t 0x5b7dc8
    /* nop */                                                   // 0x005b7da0: nop 
label_0x5b7da4:
    a0 = s0;                                                    // 0x005b7da4: move $a0, $s0
label_0x5b7da8:
    func_005b7de0();  // 5b7de0                                 // 0x005b7da8: jal 0x5b7de0
    /* nop */                                                   // 0x005b7dac: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b7db0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b7db4: move $a0, $s0
    func_005b9fc0();  // 5b9fc0                                 // 0x005b7db8: jal 0x5b9fc0
    a1 = 0xd;                                                   // 0x005b7dbc: addiu $a1, $zero, 0xd
    func_0055efb0();  // 55efb0                                 // 0x005b7dc0: jal 0x55efb0
    a0 = s0;                                                    // 0x005b7dc4: move $a0, $s0
label_0x5b7dc8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b7dc8: ld $ra, 0x20($sp)
label_0x5b7dcc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b7dcc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b7dd0: lq $s0, 0($sp)
    return;                                                     // 0x005b7dd4: jr $ra
    sp = sp + 0x50;                                             // 0x005b7dd8: addiu $sp, $sp, 0x50
}
void func_00656ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00656ca0: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x00656ca4: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00656ca8: sd $ra, 0x10($sp)
    v1 = 3;                                                     // 0x00656cac: addiu $v1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x00656cb0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00656cb4: sb $a1, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00656cb8: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x656dbc;                          // 0x00656cbc: beq $a1, $v1, 0x656dbc
    s0 = a0;                                                    // 0x00656cc0: move $s0, $a0
    v1 = 2;                                                     // 0x00656cc4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x656d8c;                          // 0x00656cc8: beq $a1, $v1, 0x656d8c
    v1 = 1;                                                     // 0x00656ccc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x656d18;                          // 0x00656cd0: beq $a1, $v1, 0x656d18
    /* nop */                                                   // 0x00656cd4: nop 
    if (a1 == 0) goto label_0x656ce8;                           // 0x00656cd8: beqz $a1, 0x656ce8
    /* nop */                                                   // 0x00656cdc: nop 
    goto label_0x656de8;                                        // 0x00656ce0: b 0x656de8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656ce4: ld $ra, 0x10($sp)
label_0x656ce8:
    v0 = a1 + 1;                                                // 0x00656ce8: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00656cec: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00656cf0: mtc1 $zero, $f12
    a1 = 0x1c;                                                  // 0x00656cf4: addiu $a1, $zero, 0x1c
    func_00659ea0();  // 659ea0                                 // 0x00656cf8: jal 0x659ea0
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x00656cfc: sb $v1, 0xc9e($s0)
    func_0055efb0();  // 55efb0                                 // 0x00656d00: jal 0x55efb0
    a0 = s0;                                                    // 0x00656d04: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x00656d08: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x00656d0c: andi $v1, $v1, 0xfe
    goto label_0x656de4;                                        // 0x00656d10: b 0x656de4
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x00656d14: sb $v1, 0x115($s0)
label_0x656d18:
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x00656d18: sb $v1, 0xbbd($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00656d1c: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00656d20: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00656d24: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x656d44;                          // 0x00656d28: bc1t 0x656d44
    v0 = 0x3f80 << 16;                                          // 0x00656d2c: lui $v0, 0x3f80
    a0 = s0 + 0x38;                                             // 0x00656d30: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x00656d34: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x00656d38: jal 0x3434f0
    a1 = a0;                                                    // 0x00656d3c: move $a1, $a0
    v0 = 0x3f80 << 16;                                          // 0x00656d40: lui $v0, 0x3f80
label_0x656d44:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00656d44: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00656d48: jal 0x55eb00
    a0 = s0;                                                    // 0x00656d4c: move $a0, $s0
    func_0065b2c0();  // 65b2c0                                 // 0x00656d50: jal 0x65b2c0
    a0 = s0;                                                    // 0x00656d54: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00656d58: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00656d5c: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x656de4;                           // 0x00656d60: beqz $v1, 0x656de4
    /* nop */                                                   // 0x00656d64: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00656d68: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00656d6c: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00656d70: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x656de4;                          // 0x00656d74: bc1t 0x656de4
    /* nop */                                                   // 0x00656d78: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00656d7c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00656d80: addiu $v1, $v1, 1
    goto label_0x656de4;                                        // 0x00656d84: b 0x656de4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00656d88: sb $v1, 0xa($s0)
label_0x656d8c:
    v0 = a1 + 1;                                                // 0x00656d8c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00656d90: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00656d94: mtc1 $zero, $f12
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00656d98: lwc1 $f0, 0x170($s0)
    a1 = 0x1d;                                                  // 0x00656d9c: addiu $a1, $zero, 0x1d
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00656da0: swc1 $f0, 0x3c($s0)
    func_00659ea0();  // 659ea0                                 // 0x00656da4: jal 0x659ea0
    *(float*)((s0) + 0x48) = FPU_F0;  // Store float            // 0x00656da8: swc1 $f0, 0x48($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x00656dac: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x00656db0: ori $v1, $v1, 1
    goto label_0x656de4;                                        // 0x00656db4: b 0x656de4
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x00656db8: sb $v1, 0x115($s0)
label_0x656dbc:
    v0 = 0x3f80 << 16;                                          // 0x00656dbc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00656dc0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00656dc4: jal 0x55eb00
    /* nop */                                                   // 0x00656dc8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00656dcc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00656dd0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x656de4;                           // 0x00656dd4: blez $v1, 0x656de4
    a0 = s0;                                                    // 0x00656dd8: move $a0, $s0
    func_00658c20();  // 658c20                                 // 0x00656ddc: jal 0x658c20
    /* nop */                                                   // 0x00656de0: nop 
label_0x656de4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656de4: ld $ra, 0x10($sp)
label_0x656de8:
    s0 = *(vec128_t*)(sp);                                      // 0x00656de8: lq $s0, 0($sp)
    return;                                                     // 0x00656dec: jr $ra
    sp = sp + 0x20;                                             // 0x00656df0: addiu $sp, $sp, 0x20
}
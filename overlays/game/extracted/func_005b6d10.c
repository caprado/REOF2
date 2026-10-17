void func_005b6d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b6d10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b6d14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b6d18: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x94);                              // 0x005b6d1c: lh $v1, 0x94($a0)
    if (v1 <= 0) goto label_0x5b6d48;                           // 0x005b6d20: blez $v1, 0x5b6d48
    s0 = a0;                                                    // 0x005b6d24: move $s0, $a0
    v1 = v1 + -0x400;                                           // 0x005b6d28: addiu $v1, $v1, -0x400
    *(uint16_t*)((s0) + 0x94) = v1;                             // 0x005b6d2c: sh $v1, 0x94($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6d30: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6d34: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b6d64;                            // 0x005b6d38: bgtz $v1, 0x5b6d64
    /* nop */                                                   // 0x005b6d3c: nop 
    goto label_0x5b6d64;                                        // 0x005b6d40: b 0x5b6d64
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x005b6d44: sh $zero, 0x94($s0)
label_0x5b6d48:
    v1 = v1 + 0x400;                                            // 0x005b6d48: addiu $v1, $v1, 0x400
    *(uint16_t*)((s0) + 0x94) = v1;                             // 0x005b6d4c: sh $v1, 0x94($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6d50: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6d54: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x5b6d64;                            // 0x005b6d58: bltz $v1, 0x5b6d64
    /* nop */                                                   // 0x005b6d5c: nop 
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x005b6d60: sh $zero, 0x94($s0)
label_0x5b6d64:
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x005b6d64: sh $zero, 0x90($s0)
    v1 = 2;                                                     // 0x005b6d68: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b6d6c: lbu $a0, 0xa($s0)
    if (a0 == v1) goto label_0x5b6e30;                          // 0x005b6d70: beq $a0, $v1, 0x5b6e30
    v1 = 1;                                                     // 0x005b6d74: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5b6db8;                          // 0x005b6d78: beq $a0, $v1, 0x5b6db8
    /* nop */                                                   // 0x005b6d7c: nop 
    if (a0 == 0) goto label_0x5b6d90;                           // 0x005b6d80: beqz $a0, 0x5b6d90
    /* nop */                                                   // 0x005b6d84: nop 
    goto label_0x5b6e94;                                        // 0x005b6d88: b 0x5b6e94
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6d8c: ld $ra, 0x10($sp)
label_0x5b6d90:
    v0 = 0xc090 << 16;                                          // 0x005b6d90: lui $v0, 0xc090
    v1 = a0 + 1;                                                // 0x005b6d94: addiu $v1, $a0, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b6d98: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005b6d9c: sb $v1, 0xa($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005b6da0: mtc1 $v0, $f13
    a0 = s0 + 0xcc;                                             // 0x005b6da4: addiu $a0, $s0, 0xcc
    func_005ba1a0();  // 5ba1a0                                 // 0x005b6da8: jal 0x5ba1a0
    FPU_F14 = FPU_F12;                                          // 0x005b6dac: mov.s $f14, $f12
    goto label_0x5b6e90;                                        // 0x005b6db0: b 0x5b6e90
    /* nop */                                                   // 0x005b6db4: nop 
label_0x5b6db8:
    v0 = 0x3f80 << 16;                                          // 0x005b6db8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b6dbc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b6dc0: jal 0x55eb00
    a0 = s0;                                                    // 0x005b6dc4: move $a0, $s0
    a0 = s0 + 0x38;                                             // 0x005b6dc8: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x005b6dcc: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b6dd0: jal 0x3434f0
    a1 = a0;                                                    // 0x005b6dd4: move $a1, $a0
    a0 = s0 + 0x38;                                             // 0x005b6dd8: addiu $a0, $s0, 0x38
    a1 = sp + 0x2f;                                             // 0x005b6ddc: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x005b6de0: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x005b6de4: addiu $a2, $zero, 0xff
    v1 = 0x41b4 << 16;                                          // 0x005b6de8: lui $v1, 0x41b4
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005b6dec: mtc1 $v1, $f2
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b6df0: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005b6df4: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005b6df8: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5b6e90;                          // 0x005b6dfc: bc1t 0x5b6e90
    /* nop */                                                   // 0x005b6e00: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b6e04: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b6e08: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b6e0c: move $a0, $s0
    a1 = 8;                                                     // 0x005b6e10: addiu $a1, $zero, 8
    v0 = v0 + 1;                                                // 0x005b6e14: addiu $v0, $v0, 1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b6e18: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b6e1c: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x005b6e20: jal 0x55ef80
    a0 = s0;                                                    // 0x005b6e24: move $a0, $s0
    goto label_0x5b6e90;                                        // 0x005b6e28: b 0x5b6e90
    /* nop */                                                   // 0x005b6e2c: nop 
label_0x5b6e30:
    a0 = s0 + 0x38;                                             // 0x005b6e30: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x005b6e34: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b6e38: jal 0x3434f0
    a1 = a0;                                                    // 0x005b6e3c: move $a1, $a0
    a0 = s0 + 0x38;                                             // 0x005b6e40: addiu $a0, $s0, 0x38
    a1 = sp + 0x2f;                                             // 0x005b6e44: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x005b6e48: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x005b6e4c: addiu $a2, $zero, 0xff
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b6e50: lwc1 $f1, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005b6e54: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5b6e68;                          // 0x005b6e58: bc1t 0x5b6e68
    v0 = 0x3f80 << 16;                                          // 0x005b6e5c: lui $v0, 0x3f80
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005b6e60: swc1 $f0, 0x3c($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005b6e64: sb $zero, 0xbbd($s0)
label_0x5b6e68:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b6e68: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b6e6c: jal 0x55eb00
    a0 = s0;                                                    // 0x005b6e70: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b6e74: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x005b6e78: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b6e7c: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x5b6e90;                          // 0x005b6e80: bne $v1, $a1, 0x5b6e90
    a0 = s0;                                                    // 0x005b6e84: move $a0, $s0
    func_005b9af0();  // 5b9af0                                 // 0x005b6e88: jal 0x5b9af0
    a2 = 0;                                                     // 0x005b6e8c: move $a2, $zero
label_0x5b6e90:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6e90: ld $ra, 0x10($sp)
label_0x5b6e94:
    s0 = *(vec128_t*)(sp);                                      // 0x005b6e94: lq $s0, 0($sp)
    return;                                                     // 0x005b6e98: jr $ra
    sp = sp + 0x30;                                             // 0x005b6e9c: addiu $sp, $sp, 0x30
}
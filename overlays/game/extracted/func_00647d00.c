void func_00647d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00647d00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00647d04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00647d08: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x00647d0c: jal 0x63b190
    s0 = a0;                                                    // 0x00647d10: move $s0, $a0
    if (v0 == 0) goto label_0x647d74;                           // 0x00647d14: beqz $v0, 0x647d74
    /* nop */                                                   // 0x00647d18: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00647d1c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00647d20: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00647d24: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00647d28: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00647d2c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00647d30: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00647d34: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00647d38: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00647d3c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00647d40: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00647d44: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00647d48: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00647d4c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00647d50: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647d54: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647d58: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00647d5c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00647d60: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00647d64: jal 0x55efb0
    a0 = s0;                                                    // 0x00647d68: move $a0, $s0
    goto label_0x647e94;                                        // 0x00647d6c: b 0x647e94
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00647d70: ld $ra, 0x10($sp)
label_0x647d74:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00647d74: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x00647d78: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x647e40;                          // 0x00647d7c: beq $v1, $v0, 0x647e40
    v0 = 2;                                                     // 0x00647d80: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x647dfc;                          // 0x00647d84: beq $v1, $v0, 0x647dfc
    a1 = 1;                                                     // 0x00647d88: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x647dc8;                          // 0x00647d8c: beq $v1, $a1, 0x647dc8
    /* nop */                                                   // 0x00647d90: nop 
    if (v1 == 0) goto label_0x647da4;                           // 0x00647d94: beqz $v1, 0x647da4
    /* nop */                                                   // 0x00647d98: nop 
    goto label_0x647e44;                                        // 0x00647d9c: b 0x647e44
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00647da0: sb $zero, 0x54b($s0)
label_0x647da4:
    v1 = v1 + 1;                                                // 0x00647da4: addiu $v1, $v1, 1
    v0 = 0x19;                                                  // 0x00647da8: addiu $v0, $zero, 0x19
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00647dac: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00647db0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00647db4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00647db8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x00647dbc: sb $a1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00647dc0: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00647dc4: sw $v0, 0xbc0($s0)
label_0x647dc8:
    a2 = *(uint8_t*)((s0) + 0xa);                               // 0x00647dc8: lbu $a2, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x00647dcc: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647dd0: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x00647dd4: lui $v1, 0x3f80
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647dd8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00647ddc: move $a0, $s0
    a1 = 0x2017;                                                // 0x00647de0: addiu $a1, $zero, 0x2017
    v0 = a2 + 1;                                                // 0x00647de4: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00647de8: sb $v0, 0xa($s0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00647dec: jal 0x5a4bf0
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00647df0: sw $v1, 0xbc0($s0)
    goto label_0x647e90;                                        // 0x00647df4: b 0x647e90
    /* nop */                                                   // 0x00647df8: nop 
label_0x647dfc:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00647dfc: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00647e00: jal 0x55eb00
    a0 = s0;                                                    // 0x00647e04: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00647e08: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00647e0c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x647e1c;                           // 0x00647e10: blez $v1, 0x647e1c
    v1 = 0xff;                                                  // 0x00647e14: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00647e18: sb $v1, 0xa($s0)
label_0x647e1c:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00647e1c: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4190 << 16;                                          // 0x00647e20: lui $v1, 0x4190
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00647e24: mtc1 $v1, $f0
    /* nop */                                                   // 0x00647e28: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00647e2c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x647e90;                          // 0x00647e30: bc1t 0x647e90
    v1 = 0xff;                                                  // 0x00647e34: addiu $v1, $zero, 0xff
    goto label_0x647e90;                                        // 0x00647e38: b 0x647e90
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00647e3c: sb $v1, 0xa($s0)
label_0x647e40:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00647e40: sb $zero, 0x54b($s0)
label_0x647e44:
    v1 = -2;                                                    // 0x00647e44: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00647e48: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00647e4c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00647e50: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00647e54: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00647e58: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00647e5c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00647e60: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00647e64: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00647e68: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00647e6c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00647e70: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00647e74: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647e78: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647e7c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00647e80: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00647e84: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00647e88: jal 0x55efb0
    a0 = s0;                                                    // 0x00647e8c: move $a0, $s0
label_0x647e90:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00647e90: ld $ra, 0x10($sp)
label_0x647e94:
    s0 = *(vec128_t*)(sp);                                      // 0x00647e94: lq $s0, 0($sp)
    return;                                                     // 0x00647e98: jr $ra
    sp = sp + 0x20;                                             // 0x00647e9c: addiu $sp, $sp, 0x20
}
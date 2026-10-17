void func_006a1da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a1da0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006a1da4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a1da8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a1dac: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006a1db0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 9);                                 // 0x006a1db4: lbu $a0, 9($a0)
    if (a0 != v1) goto label_0x6a1dc8;                          // 0x006a1db8: bne $a0, $v1, 0x6a1dc8
    /* nop */                                                   // 0x006a1dbc: nop 
    v1 = 1;                                                     // 0x006a1dc0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xd0b) = v1;                             // 0x006a1dc4: sb $v1, 0xd0b($s0)
label_0x6a1dc8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a1dc8: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x006a1dcc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6a1edc;                          // 0x006a1dd0: beq $a0, $v1, 0x6a1edc
    /* nop */                                                   // 0x006a1dd4: nop 
    if (a0 == 0) goto label_0x6a1e00;                           // 0x006a1dd8: beqz $a0, 0x6a1e00
    /* nop */                                                   // 0x006a1ddc: nop 
    v1 = 0xff;                                                  // 0x006a1de0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6a1df4;                          // 0x006a1de4: beq $a0, $v1, 0x6a1df4
    /* nop */                                                   // 0x006a1de8: nop 
    goto label_0x6a1f4c;                                        // 0x006a1dec: b 0x6a1f4c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a1df0: ld $ra, 0x10($sp)
label_0x6a1df4:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a1df4: sb $zero, 0xa($s0)
    v0 = 0x4a;                                                  // 0x006a1df8: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006a1dfc: sb $v0, 0xc54($s0)
label_0x6a1e00:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a1e00: lbu $v1, 0xa($s0)
    v0 = 3;                                                     // 0x006a1e04: addiu $v0, $zero, 3
    v1 = v1 + 1;                                                // 0x006a1e08: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a1e0c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006a1e10: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x6a1e24;                          // 0x006a1e14: bne $v1, $v0, 0x6a1e24
    /* nop */                                                   // 0x006a1e18: nop 
    v0 = 2;                                                     // 0x006a1e1c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xd0b) = v0;                             // 0x006a1e20: sb $v0, 0xd0b($s0)
label_0x6a1e24:
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006a1e24: lbu $a1, 9($s0)
    v1 = 0x00249fe8;  // gp-0x7108                              // 0x006a1e28: addiu $v1, $gp, -0x7108
    v0 = 0x74 << 16;                                            // 0x006a1e2c: lui $v0, 0x74
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006a1e30: lhu $a0, 0x1f2($s0)
    v0 = 0x0073cb54;  // v0 + -0x34ac                           // 0x006a1e34: addiu $v0, $v0, -0x34ac
    v1 = v1 + a1;                                               // 0x006a1e38: addu $v1, $v1, $a1
    a1 = *(uint8_t*)(v1);                                       // 0x006a1e3c: lbu $a1, 0($v1)
    v1 = a1 << 1;                                               // 0x006a1e40: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a1e44: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x006a1e48: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006a1e4c: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006a1e50: lh $v0, 0($v0)
    if (a0 != v0) goto label_0x6a1e8c;                          // 0x006a1e54: bne $a0, $v0, 0x6a1e8c
    /* nop */                                                   // 0x006a1e58: nop 
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a1e5c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a1e60: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x006a1e64: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x006a1e68: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a1e6c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1e70: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1e74: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1e78: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a1e7c: jal 0x55eb00
    a0 = s0;                                                    // 0x006a1e80: move $a0, $s0
    goto label_0x6a1ea4;                                        // 0x006a1e84: b 0x6a1ea4
    v0 = 2;                                                     // 0x006a1e88: addiu $v0, $zero, 2
label_0x6a1e8c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a1e8c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a1e90: move $a0, $s0
    a2 = 0xa;                                                   // 0x006a1e94: addiu $a2, $zero, 0xa
    func_006a2850();  // 6a2850                                 // 0x006a1e98: jal 0x6a2850
    a3 = 0;                                                     // 0x006a1e9c: move $a3, $zero
    v0 = 2;                                                     // 0x006a1ea0: addiu $v0, $zero, 2
label_0x6a1ea4:
    v1 = 0xa;                                                   // 0x006a1ea4: addiu $v1, $zero, 0xa
    *(uint32_t*)((s0) + 0xd00) = v0;                            // 0x006a1ea8: sw $v0, 0xd00($s0)
    a0 = 1;                                                     // 0x006a1eac: addiu $a0, $zero, 1
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a1eb0: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a1eb4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a1eb8: nop 
    /* nop */                                                   // 0x006a1ebc: nop 
    v0 = lo;                                                    // 0x006a1ec0: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x006a1ec4: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xd04) = v0;                            // 0x006a1ec8: sh $v0, 0xd04($s0)
    v1 = v0 & 0xffff;                                           // 0x006a1ecc: andi $v1, $v0, 0xffff
    v1 = v1 & 7;                                                // 0x006a1ed0: andi $v1, $v1, 7
    goto label_0x6a1f48;                                        // 0x006a1ed4: b 0x6a1f48
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x006a1ed8: sb $v1, 0xc55($s0)
label_0x6a1edc:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a1edc: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a1ee0: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x006a1ee4: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x006a1ee8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a1eec: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1ef0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1ef4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1ef8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a1efc: jal 0x55eb00
    a0 = s0;                                                    // 0x006a1f00: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006a1f04: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006a1f08: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6a1f48;                           // 0x006a1f0c: beqz $v1, 0x6a1f48
    /* nop */                                                   // 0x006a1f10: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006a1f14: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x6a1f40;                           // 0x006a1f18: bnez $v0, 0x6a1f40
    a0 = s0;                                                    // 0x006a1f1c: move $a0, $s0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a1f20: lbu $v0, -0x5f20($gp)
    v1 = 0x168;                                                 // 0x006a1f24: addiu $v1, $zero, 0x168
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a1f28: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a1f2c: nop 
    /* nop */                                                   // 0x006a1f30: nop 
    v0 = lo;                                                    // 0x006a1f34: mflo $v0
    *(uint16_t*)((s0) + 0xd06) = v0;                            // 0x006a1f38: sh $v0, 0xd06($s0)
    a0 = s0;                                                    // 0x006a1f3c: move $a0, $s0
label_0x6a1f40:
    func_006a28d0();  // 6a28d0                                 // 0x006a1f40: jal 0x6a28d0
    a1 = 0;                                                     // 0x006a1f44: move $a1, $zero
label_0x6a1f48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a1f48: ld $ra, 0x10($sp)
label_0x6a1f4c:
    s0 = *(vec128_t*)(sp);                                      // 0x006a1f4c: lq $s0, 0($sp)
    return;                                                     // 0x006a1f50: jr $ra
    sp = sp + 0x20;                                             // 0x006a1f54: addiu $sp, $sp, 0x20
}
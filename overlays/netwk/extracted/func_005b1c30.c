void func_005b1c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005b1c30: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005b1c34: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005b1c38: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005b1c3c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b1c40: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b1c44: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005b1c48: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b1c4c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b1c50: sq $s1, 0x10($sp)
    func_00549240();  // 549240                                 // 0x005b1c54: jal 0x549240
    *(vec128_t*)(sp) = s0;                                      // 0x005b1c58: sq $s0, 0($sp)
    a0 = s4 + 0x8f8;                                            // 0x005b1c5c: addiu $a0, $s4, 0x8f8
    a1 = 0;                                                     // 0x005b1c60: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b1c64: jal 0x107c70
    a2 = 0x20;                                                  // 0x005b1c68: addiu $a2, $zero, 0x20
    a0 = 0x69 << 16;                                            // 0x005b1c6c: lui $a0, 0x69
    a1 = 0;                                                     // 0x005b1c70: move $a1, $zero
    a0 = 0x006963f0;  // a0 + 0x63f0                            // 0x005b1c74: addiu $a0, $a0, 0x63f0
    func_00107c70();  // 107c70                                 // 0x005b1c78: jal 0x107c70
    a2 = 0x32;                                                  // 0x005b1c7c: addiu $a2, $zero, 0x32
    a0 = 0x69 << 16;                                            // 0x005b1c80: lui $a0, 0x69
    a1 = 0;                                                     // 0x005b1c84: move $a1, $zero
    a0 = 0x00696430;  // a0 + 0x6430                            // 0x005b1c88: addiu $a0, $a0, 0x6430
    func_00107c70();  // 107c70                                 // 0x005b1c8c: jal 0x107c70
    a2 = 0x960;                                                 // 0x005b1c90: addiu $a2, $zero, 0x960
    at = 0x31 << 16;                                            // 0x005b1c94: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005b1c98: lui $v0, 0xc
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005b1c9c: lw $v1, 0x3814($at)
    v0 = 0x000c2100;  // v0 | 0x2100                            // 0x005b1ca0: ori $v0, $v0, 0x2100
    s1 = s4 + 0x8f8;                                            // 0x005b1ca4: addiu $s1, $s4, 0x8f8
    s3 = 0;                                                     // 0x005b1ca8: move $s3, $zero
    s2 = v1 + v0;                                               // 0x005b1cac: addu $s2, $v1, $v0
    *(uint8_t*)((s4) + 0x8fd) = 0;                              // 0x005b1cb0: sb $zero, 0x8fd($s4)
    s5 = s3 << 4;                                               // 0x005b1cb4: sll $s5, $s3, 4
label_0x5b1cb8:
    s0 = s2 + s5;                                               // 0x005b1cb8: addu $s0, $s2, $s5
    v0 = *(int8_t*)(s0);                                        // 0x005b1cbc: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x5b1e20;                           // 0x005b1cc0: beqz $v0, 0x5b1e20
    v0 = s5 + s3;                                               // 0x005b1cc4: addu $v0, $s5, $s3
    s6 = s2 + v0;                                               // 0x005b1cc8: addu $s6, $s2, $v0
    v0 = *(int8_t*)((s6) + 0x320);                              // 0x005b1ccc: lb $v0, 0x320($s6)
    if (v0 == 0) goto label_0x5b1e20;                           // 0x005b1cd0: beqz $v0, 0x5b1e20
    a0 = s0;                                                    // 0x005b1cd4: move $a0, $s0
    func_005b2480();  // 5b2480                                 // 0x005b1cd8: jal 0x5b2480
    /* nop */                                                   // 0x005b1cdc: nop 
    if (v0 == 0) goto label_0x5b1e20;                           // 0x005b1ce0: beqz $v0, 0x5b1e20
    /* nop */                                                   // 0x005b1ce4: nop 
    a0 = *(int8_t*)((s1) + 5);                                  // 0x005b1ce8: lb $a0, 5($s1)
    v0 = 0x69 << 16;                                            // 0x005b1cec: lui $v0, 0x69
    v0 = 0x00696430;  // v0 + 0x6430                            // 0x005b1cf0: addiu $v0, $v0, 0x6430
    a1 = s0;                                                    // 0x005b1cf4: move $a1, $s0
    v1 = a0 << 1;                                               // 0x005b1cf8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b1cfc: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005b1d00: sll $v1, $v1, 4
    func_0010ac68();  // 10ac68                                 // 0x005b1d04: jal 0x10ac68
    a0 = v0 + v1;                                               // 0x005b1d08: addu $a0, $v0, $v1
    a0 = *(int8_t*)((s1) + 5);                                  // 0x005b1d0c: lb $a0, 5($s1)
    v0 = 0x69 << 16;                                            // 0x005b1d10: lui $v0, 0x69
    s5 = s6 + 0x320;                                            // 0x005b1d14: addiu $s5, $s6, 0x320
    v0 = 0x00696430;  // v0 + 0x6430                            // 0x005b1d18: addiu $v0, $v0, 0x6430
    a1 = s5;                                                    // 0x005b1d1c: move $a1, $s5
    a2 = 0x10;                                                  // 0x005b1d20: addiu $a2, $zero, 0x10
    v1 = a0 << 1;                                               // 0x005b1d24: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b1d28: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005b1d2c: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005b1d30: addu $v0, $v0, $v1
    func_0010b2a0();  // 10b2a0                                 // 0x005b1d34: jal 0x10b2a0
    a0 = v0 + 8;                                                // 0x005b1d38: addiu $a0, $v0, 8
    a0 = 0x60 << 16;                                            // 0x005b1d3c: lui $a0, 0x60
    a2 = s0;                                                    // 0x005b1d40: move $a2, $s0
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005b1d44: addiu $a0, $a0, -0x2c80
    func_005b2560();  // 5b2560                                 // 0x005b1d48: jal 0x5b2560
    a1 = 0x32;                                                  // 0x005b1d4c: addiu $a1, $zero, 0x32
    v1 = -1;                                                    // 0x005b1d50: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x5b1d80;                          // 0x005b1d54: bne $v0, $v1, 0x5b1d80
    v1 = v0 << 1;                                               // 0x005b1d58: sll $v1, $v0, 1
    a0 = *(int8_t*)((s1) + 5);                                  // 0x005b1d5c: lb $a0, 5($s1)
    v0 = 0x69 << 16;                                            // 0x005b1d60: lui $v0, 0x69
    v0 = 0x00696430;  // v0 + 0x6430                            // 0x005b1d64: addiu $v0, $v0, 0x6430
    v1 = a0 << 1;                                               // 0x005b1d68: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b1d6c: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005b1d70: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005b1d74: addu $v0, $v0, $v1
    goto label_0x5b1df8;                                        // 0x005b1d78: b 0x5b1df8
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x005b1d7c: sw $zero, 0x18($v0)
label_0x5b1d80:
    a1 = s5;                                                    // 0x005b1d80: move $a1, $s5
    v1 = v1 + v0;                                               // 0x005b1d84: addu $v1, $v1, $v0
    a2 = 0x10;                                                  // 0x005b1d88: addiu $a2, $zero, 0x10
    v0 = 0x60 << 16;                                            // 0x005b1d8c: lui $v0, 0x60
    v1 = v1 << 4;                                               // 0x005b1d90: sll $v1, $v1, 4
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005b1d94: addiu $v0, $v0, -0x2c80
    v0 = v0 + v1;                                               // 0x005b1d98: addu $v0, $v0, $v1
    func_0010b0e8();  // 10b0e8                                 // 0x005b1d9c: jal 0x10b0e8
    a0 = v0 + 8;                                                // 0x005b1da0: addiu $a0, $v0, 8
    if (v0 != 0) goto label_0x5b1dd4;                           // 0x005b1da4: bnez $v0, 0x5b1dd4
    /* nop */                                                   // 0x005b1da8: nop 
    a0 = *(int8_t*)((s1) + 5);                                  // 0x005b1dac: lb $a0, 5($s1)
    v0 = 0x69 << 16;                                            // 0x005b1db0: lui $v0, 0x69
    v0 = 0x00696430;  // v0 + 0x6430                            // 0x005b1db4: addiu $v0, $v0, 0x6430
    a1 = 2;                                                     // 0x005b1db8: addiu $a1, $zero, 2
    v1 = a0 << 1;                                               // 0x005b1dbc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b1dc0: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005b1dc4: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005b1dc8: addu $v0, $v0, $v1
    goto label_0x5b1df8;                                        // 0x005b1dcc: b 0x5b1df8
    *(uint32_t*)((v0) + 0x18) = a1;                             // 0x005b1dd0: sw $a1, 0x18($v0)
label_0x5b1dd4:
    a0 = *(int8_t*)((s1) + 5);                                  // 0x005b1dd4: lb $a0, 5($s1)
    v0 = 0x69 << 16;                                            // 0x005b1dd8: lui $v0, 0x69
    v0 = 0x00696430;  // v0 + 0x6430                            // 0x005b1ddc: addiu $v0, $v0, 0x6430
    a1 = 3;                                                     // 0x005b1de0: addiu $a1, $zero, 3
    v1 = a0 << 1;                                               // 0x005b1de4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b1de8: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005b1dec: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005b1df0: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x18) = a1;                             // 0x005b1df4: sw $a1, 0x18($v0)
label_0x5b1df8:
    v0 = s2 + s3;                                               // 0x005b1df8: addu $v0, $s2, $s3
    v1 = *(int8_t*)((s1) + 5);                                  // 0x005b1dfc: lb $v1, 5($s1)
    a0 = *(uint8_t*)((v0) + 0xe80);                             // 0x005b1e00: lbu $a0, 0xe80($v0)
    v0 = 0x69 << 16;                                            // 0x005b1e04: lui $v0, 0x69
    v0 = 0x006963f0;  // v0 + 0x63f0                            // 0x005b1e08: addiu $v0, $v0, 0x63f0
    v0 = v0 + v1;                                               // 0x005b1e0c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a0;                                       // 0x005b1e10: sb $a0, 0($v0)
    v0 = *(int8_t*)((s1) + 5);                                  // 0x005b1e14: lb $v0, 5($s1)
    v0 = v0 + 1;                                                // 0x005b1e18: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 5) = v0;                                 // 0x005b1e1c: sb $v0, 5($s1)
label_0x5b1e20:
    s3 = s3 + 1;                                                // 0x005b1e20: addiu $s3, $s3, 1
    v0 = (s3 < 0x32) ? 1 : 0;                                   // 0x005b1e24: slti $v0, $s3, 0x32
    if (v0 != 0) goto label_0x5b1cb8;                           // 0x005b1e28: bnez $v0, 0x5b1cb8
    s5 = s3 << 4;                                               // 0x005b1e2c: sll $s5, $s3, 4
    a0 = 0x60 << 16;                                            // 0x005b1e30: lui $a0, 0x60
    a1 = 0x32;                                                  // 0x005b1e34: addiu $a1, $zero, 0x32
    func_005b25f0();  // 5b25f0                                 // 0x005b1e38: jal 0x5b25f0
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005b1e3c: addiu $a0, $a0, -0x2c80
    v1 = -1;                                                    // 0x005b1e40: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x5b1e54;                          // 0x005b1e44: bne $v0, $v1, 0x5b1e54
    v1 = 0x32;                                                  // 0x005b1e48: addiu $v1, $zero, 0x32
    goto label_0x5b1e5c;                                        // 0x005b1e4c: b 0x5b1e5c
    *(uint16_t*)((s1) + 0x14) = 0;                              // 0x005b1e50: sh $zero, 0x14($s1)
label_0x5b1e54:
    v0 = v1 - v0;                                               // 0x005b1e54: subu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x14) = v0;                             // 0x005b1e58: sh $v0, 0x14($s1)
label_0x5b1e5c:
    func_005b2800();  // 5b2800                                 // 0x005b1e5c: jal 0x5b2800
    a0 = s4;                                                    // 0x005b1e60: move $a0, $s4
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005b1e64: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005b1e68: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005b1e6c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b1e70: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b1e74: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b1e78: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b1e7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b1e80: lq $s0, 0($sp)
    return;                                                     // 0x005b1e84: jr $ra
    sp = sp + 0x80;                                             // 0x005b1e88: addiu $sp, $sp, 0x80
}
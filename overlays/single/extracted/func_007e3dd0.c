void func_007e3dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007e3dd0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007e3dd4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e3dd8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e3ddc: sq $s5, 0x50($sp)
    s6 = a1;                                                    // 0x007e3de0: move $s6, $a1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e3de4: sq $s4, 0x40($sp)
    s5 = a2;                                                    // 0x007e3de8: move $s5, $a2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e3dec: sq $s3, 0x30($sp)
    a1 = 2 << 16;                                               // 0x007e3df0: lui $a1, 2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e3df4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e3df8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e3dfc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007e3e00: move $s0, $a0
    func_00588d30();  // 588d30                                 // 0x007e3e04: jal 0x588d30
    a0 = s6;                                                    // 0x007e3e08: move $a0, $s6
    s2 = 2;                                                     // 0x007e3e0c: addiu $s2, $zero, 2
    v1 = 1;                                                     // 0x007e3e10: addiu $v1, $zero, 1
    if (v0 == 0) s2 = v1;                                       // 0x007e3e14: movz $s2, $v1, $v0
    func_005c65b0();  // 5c65b0                                 // 0x007e3e18: jal 0x5c65b0
    a0 = s0;                                                    // 0x007e3e1c: move $a0, $s0
    s4 = v0;                                                    // 0x007e3e20: move $s4, $v0
    v0 = (s4 < s2) ? 1 : 0;                                     // 0x007e3e24: slt $v0, $s4, $s2
    if (v0 != 0) goto label_0x7e3e38;                           // 0x007e3e28: bnez $v0, 0x7e3e38
    /* nop */                                                   // 0x007e3e2c: nop 
    goto label_0x7e3fb0;                                        // 0x007e3e30: b 0x7e3fb0
    v0 = 1;                                                     // 0x007e3e34: addiu $v0, $zero, 1
label_0x7e3e38:
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007e3e38: lbu $v1, 0xbb0($s0)
    v0 = 6;                                                     // 0x007e3e3c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x7e3e70;                          // 0x007e3e40: bne $v1, $v0, 0x7e3e70
    a1 = s6 & 0xff;                                             // 0x007e3e44: andi $a1, $s6, 0xff
    a1 = s6 & 0xff;                                             // 0x007e3e48: andi $a1, $s6, 0xff
    func_005c6630();  // 5c6630                                 // 0x007e3e4c: jal 0x5c6630
    a0 = s0;                                                    // 0x007e3e50: move $a0, $s0
    s3 = v0;                                                    // 0x007e3e54: move $s3, $v0
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x007e3e58: slt $v0, $s3, $s2
    if (v0 != 0) goto label_0x7e3e6c;                           // 0x007e3e5c: bnez $v0, 0x7e3e6c
    /* nop */                                                   // 0x007e3e60: nop 
    goto label_0x7e3fb0;                                        // 0x007e3e64: b 0x7e3fb0
    v0 = 3;                                                     // 0x007e3e68: addiu $v0, $zero, 3
label_0x7e3e6c:
    a1 = s6 & 0xff;                                             // 0x007e3e6c: andi $a1, $s6, 0xff
label_0x7e3e70:
    v0 = 0x39 << 16;                                            // 0x007e3e70: lui $v0, 0x39
    v1 = a1 << 4;                                               // 0x007e3e74: sll $v1, $a1, 4
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x007e3e78: addiu $v0, $v0, 0x7b46
    v1 = v1 - a1;                                               // 0x007e3e7c: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007e3e80: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e3e84: addu $v0, $v0, $v1
    a1 = *(uint16_t*)(v0);                                      // 0x007e3e88: lhu $a1, 0($v0)
    func_007e7b50();  // 7e7b50                                 // 0x007e3e8c: jal 0x7e7b50
    a0 = s0;                                                    // 0x007e3e90: move $a0, $s0
    s1 = v0 & 0xff;                                             // 0x007e3e94: andi $s1, $v0, 0xff
    if (s1 <= 0) goto label_0x7e3ec8;                           // 0x007e3e98: blez $s1, 0x7e3ec8
    a0 = s6;                                                    // 0x007e3e9c: move $a0, $s6
    func_00588720();  // 588720                                 // 0x007e3ea0: jal 0x588720
    a1 = s1;                                                    // 0x007e3ea4: move $a1, $s1
    v1 = (int64_t)v0 << 0x30;                                   // 0x007e3ea8: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e3eac: dsra32 $v1, $v1, 0x10
    v0 = 3;                                                     // 0x007e3eb0: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x7e3ec8;                          // 0x007e3eb4: bne $v1, $v0, 0x7e3ec8
    /* nop */                                                   // 0x007e3eb8: nop 
    *(uint8_t*)(s5) = s1;                                       // 0x007e3ebc: sb $s1, 0($s5)
    goto label_0x7e3fb0;                                        // 0x007e3ec0: b 0x7e3fb0
    v0 = 4;                                                     // 0x007e3ec4: addiu $v0, $zero, 4
label_0x7e3ec8:
    goto label_0x7e3f24;                                        // 0x007e3ec8: b 0x7e3f24
    s5 = 0;                                                     // 0x007e3ecc: move $s5, $zero
label_0x7e3ed0:
    a0 = *(uint8_t*)((v0) + 0xc94);                             // 0x007e3ed0: lbu $a0, 0xc94($v0)
    if (a0 == 0) goto label_0x7e3f20;                           // 0x007e3ed4: beqz $a0, 0x7e3f20
    s1 = v0 + 0xc94;                                            // 0x007e3ed8: addiu $s1, $v0, 0xc94
    func_00588cc0();  // 588cc0                                 // 0x007e3edc: jal 0x588cc0
    /* nop */                                                   // 0x007e3ee0: nop 
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x007e3ee4: lbu $v0, 0x15($v0)
    if (v0 > 0) goto label_0x7e3f20;                            // 0x007e3ee8: bgtz $v0, 0x7e3f20
    /* nop */                                                   // 0x007e3eec: nop 
    a0 = *(uint8_t*)(s1);                                       // 0x007e3ef0: lbu $a0, 0($s1)
    func_00588d30();  // 588d30                                 // 0x007e3ef4: jal 0x588d30
    a1 = 2 << 16;                                               // 0x007e3ef8: lui $a1, 2
    a0 = 2;                                                     // 0x007e3efc: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x007e3f00: addiu $v1, $zero, 1
    if (v0 == 0) a0 = v1;                                       // 0x007e3f04: movz $a0, $v1, $v0
    v0 = a0 + s4;                                               // 0x007e3f08: addu $v0, $a0, $s4
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x007e3f0c: slt $v0, $v0, $s2
    if (v0 != 0) goto label_0x7e3f20;                           // 0x007e3f10: bnez $v0, 0x7e3f20
    /* nop */                                                   // 0x007e3f14: nop 
    goto label_0x7e3fb0;                                        // 0x007e3f18: b 0x7e3fb0
    v0 = 2;                                                     // 0x007e3f1c: addiu $v0, $zero, 2
label_0x7e3f20:
    s5 = s5 + 1;                                                // 0x007e3f20: addiu $s5, $s5, 1
label_0x7e3f24:
    v0 = (s5 < 4) ? 1 : 0;                                      // 0x007e3f24: slti $v0, $s5, 4
    if (v0 != 0) goto label_0x7e3ed0;                           // 0x007e3f28: bnez $v0, 0x7e3ed0
    v0 = s0 + s5;                                               // 0x007e3f2c: addu $v0, $s0, $s5
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007e3f30: lbu $v1, 0xbb0($s0)
    v0 = 6;                                                     // 0x007e3f34: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x7e3fb0;                          // 0x007e3f38: bne $v1, $v0, 0x7e3fb0
    v0 = 0;                                                     // 0x007e3f3c: move $v0, $zero
    goto label_0x7e3fa0;                                        // 0x007e3f40: b 0x7e3fa0
    s1 = 0;                                                     // 0x007e3f44: move $s1, $zero
label_0x7e3f48:
    v0 = *(uint8_t*)((v1) + 0xc94);                             // 0x007e3f48: lbu $v0, 0xc94($v1)
    if (v0 == 0) goto label_0x7e3f9c;                           // 0x007e3f4c: beqz $v0, 0x7e3f9c
    /* nop */                                                   // 0x007e3f50: nop 
    a0 = *(uint8_t*)((v1) + 0xc99);                             // 0x007e3f54: lbu $a0, 0xc99($v1)
    func_00588cc0();  // 588cc0                                 // 0x007e3f58: jal 0x588cc0
    s4 = v1 + 0xc99;                                            // 0x007e3f5c: addiu $s4, $v1, 0xc99
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x007e3f60: lbu $v0, 0x15($v0)
    if (v0 > 0) goto label_0x7e3f9c;                            // 0x007e3f64: bgtz $v0, 0x7e3f9c
    /* nop */                                                   // 0x007e3f68: nop 
    a0 = *(uint8_t*)(s4);                                       // 0x007e3f6c: lbu $a0, 0($s4)
    func_00588d30();  // 588d30                                 // 0x007e3f70: jal 0x588d30
    a1 = 2 << 16;                                               // 0x007e3f74: lui $a1, 2
    a0 = 2;                                                     // 0x007e3f78: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x007e3f7c: addiu $v1, $zero, 1
    if (v0 == 0) a0 = v1;                                       // 0x007e3f80: movz $a0, $v1, $v0
    v0 = a0 + s3;                                               // 0x007e3f84: addu $v0, $a0, $s3
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x007e3f88: slt $v0, $v0, $s2
    if (v0 != 0) goto label_0x7e3f9c;                           // 0x007e3f8c: bnez $v0, 0x7e3f9c
    /* nop */                                                   // 0x007e3f90: nop 
    goto label_0x7e3fb0;                                        // 0x007e3f94: b 0x7e3fb0
    v0 = 2;                                                     // 0x007e3f98: addiu $v0, $zero, 2
label_0x7e3f9c:
    s1 = s1 + 1;                                                // 0x007e3f9c: addiu $s1, $s1, 1
label_0x7e3fa0:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x007e3fa0: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x7e3f48;                           // 0x007e3fa4: bnez $v0, 0x7e3f48
    v1 = s0 + s1;                                               // 0x007e3fa8: addu $v1, $s0, $s1
    v0 = 0;                                                     // 0x007e3fac: move $v0, $zero
label_0x7e3fb0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007e3fb0: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e3fb4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e3fb8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e3fbc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e3fc0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e3fc4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e3fc8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e3fcc: lq $s0, 0($sp)
    return;                                                     // 0x007e3fd0: jr $ra
    sp = sp + 0x80;                                             // 0x007e3fd4: addiu $sp, $sp, 0x80
}
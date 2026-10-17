void func_005d2d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x005d2d80: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005d2d84: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005d2d88: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005d2d8c: sq $s7, 0x70($sp)
    fp = sp + 0xc4;                                             // 0x005d2d90: addiu $fp, $sp, 0xc4
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005d2d94: sq $s6, 0x60($sp)
    s7 = sp + 0xc2;                                             // 0x005d2d98: addiu $s7, $sp, 0xc2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005d2d9c: sq $s5, 0x50($sp)
    s6 = a3;                                                    // 0x005d2da0: move $s6, $a3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005d2da4: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x005d2da8: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005d2dac: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005d2db0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d2db4: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005d2db8: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d2dbc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d2dc0: sq $s0, 0($sp)
    goto label_0x5d2f74;                                        // 0x005d2dc4: b 0x5d2f74
    s0 = 0;                                                     // 0x005d2dc8: move $s0, $zero
label_0x5d2dcc:
    v1 = *(int8_t*)((s4) + 2);                                  // 0x005d2dcc: lb $v1, 2($s4)
    if (v1 != 0) goto label_0x5d2f20;                           // 0x005d2dd0: bnez $v1, 0x5d2f20
    a0 = 4;                                                     // 0x005d2dd4: addiu $a0, $zero, 4
    a2 = *(int16_t*)(s4);                                       // 0x005d2dd8: lh $a2, 0($s4)
    a0 = 0x72 << 16;                                            // 0x005d2ddc: lui $a0, 0x72
    a0 = 0x0071b0d0;  // a0 + -0x4f30                           // 0x005d2de0: addiu $a0, $a0, -0x4f30
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2de4: lw $v1, -0x6000($gp)
    a1 = a2 << 1;                                               // 0x005d2de8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005d2dec: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005d2df0: sll $a1, $a1, 2
    s1 = a0 + a1;                                               // 0x005d2df4: addu $s1, $a0, $a1
    a0 = *(int32_t*)(s1);                                       // 0x005d2df8: lw $a0, 0($s1)
    a0 = a0 << 2;                                               // 0x005d2dfc: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005d2e00: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x005d2e04: lw $v1, 0xc($v1)
    *(uint32_t*)((sp) + 0xcc) = v1;                             // 0x005d2e08: sw $v1, 0xcc($sp)
    v1 = *(int32_t*)((sp) + 0xcc);                              // 0x005d2e0c: lw $v1, 0xcc($sp)
    if (v1 == 0) goto label_0x5d2f6c;                           // 0x005d2e10: beqz $v1, 0x5d2f6c
    s2 = sp + 0xa0;                                             // 0x005d2e14: addiu $s2, $sp, 0xa0
    if (s6 != 0) goto label_0x5d2e34;                           // 0x005d2e18: bnez $s6, 0x5d2e34
    a0 = 4;                                                     // 0x005d2e1c: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x005d2e20: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x005d2e24: jal 0x1aea70
    a1 = 5;                                                     // 0x005d2e28: addiu $a1, $zero, 5
    goto label_0x5d2e40;                                        // 0x005d2e2c: b 0x5d2e40
    a0 = 0x63;                                                  // 0x005d2e30: addiu $a0, $zero, 0x63
label_0x5d2e34:
    func_001aea70();  // 1aea70                                 // 0x005d2e34: jal 0x1aea70
    a1 = 1;                                                     // 0x005d2e38: addiu $a1, $zero, 1
    a0 = 0x63;                                                  // 0x005d2e3c: addiu $a0, $zero, 0x63
label_0x5d2e40:
    func_001aefd0();  // 1aefd0                                 // 0x005d2e40: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x005d2e44: lui $a1, 1
    a0 = 0x6c;                                                  // 0x005d2e48: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005d2e4c: jal 0x1aefd0
    a1 = 0;                                                     // 0x005d2e50: move $a1, $zero
    a0 = 1;                                                     // 0x005d2e54: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x005d2e58: jal 0x19d440
    a1 = sp + 0xcc;                                             // 0x005d2e5c: addiu $a1, $sp, 0xcc
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x005d2e60: lw $a1, 0xcc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x005d2e64: jal 0x1aefd0
    a0 = 4;                                                     // 0x005d2e68: addiu $a0, $zero, 4
    v0 = *(int16_t*)((s4) + 4);                                 // 0x005d2e6c: lh $v0, 4($s4)
    *(uint16_t*)(s2) = v0;                                      // 0x005d2e70: sh $v0, 0($s2)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x005d2e74: lh $v0, 6($s4)
    *(uint16_t*)((s2) + 2) = v0;                                // 0x005d2e78: sh $v0, 2($s2)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x005d2e7c: lh $v0, 8($s4)
    *(uint16_t*)((s2) + 4) = v0;                                // 0x005d2e80: sh $v0, 4($s2)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x005d2e84: lh $v0, 0xa($s4)
    *(uint16_t*)((s2) + 6) = v0;                                // 0x005d2e88: sh $v0, 6($s2)
    *(uint32_t*)((s2) + 8) = s3;                                // 0x005d2e8c: sw $s3, 8($s2)
    v0 = *(int8_t*)((s4) + 3);                                  // 0x005d2e90: lb $v0, 3($s4)
    if (v0 == 0) goto label_0x5d2ed8;                           // 0x005d2e94: beqz $v0, 0x5d2ed8
    /* nop */                                                   // 0x005d2e98: nop 
    v1 = *(uint16_t*)((s1) + 4);                                // 0x005d2e9c: lhu $v1, 4($s1)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x005d2ea0: lhu $v0, 8($s1)
    v0 = v1 + v0;                                               // 0x005d2ea4: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x005d2ea8: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x005d2eac: sh $v0, 0xc($s2)
    v0 = *(uint16_t*)((s1) + 4);                                // 0x005d2eb0: lhu $v0, 4($s1)
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x005d2eb4: sh $v0, 0x10($s2)
    v0 = *(uint16_t*)((s1) + 6);                                // 0x005d2eb8: lhu $v0, 6($s1)
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x005d2ebc: sh $v0, 0xe($s2)
    v1 = *(uint16_t*)((s1) + 6);                                // 0x005d2ec0: lhu $v1, 6($s1)
    v0 = *(uint16_t*)((s1) + 0xa);                              // 0x005d2ec4: lhu $v0, 0xa($s1)
    v0 = v1 + v0;                                               // 0x005d2ec8: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x005d2ecc: addiu $v0, $v0, -1
    goto label_0x5d2f10;                                        // 0x005d2ed0: b 0x5d2f10
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x005d2ed4: sh $v0, 0x12($s2)
label_0x5d2ed8:
    v0 = *(uint16_t*)((s1) + 4);                                // 0x005d2ed8: lhu $v0, 4($s1)
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x005d2edc: sh $v0, 0xc($s2)
    v1 = *(uint16_t*)((s1) + 4);                                // 0x005d2ee0: lhu $v1, 4($s1)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x005d2ee4: lhu $v0, 8($s1)
    v0 = v1 + v0;                                               // 0x005d2ee8: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x005d2eec: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x005d2ef0: sh $v0, 0x10($s2)
    v0 = *(uint16_t*)((s1) + 6);                                // 0x005d2ef4: lhu $v0, 6($s1)
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x005d2ef8: sh $v0, 0xe($s2)
    v1 = *(uint16_t*)((s1) + 6);                                // 0x005d2efc: lhu $v1, 6($s1)
    v0 = *(uint16_t*)((s1) + 0xa);                              // 0x005d2f00: lhu $v0, 0xa($s1)
    v0 = v1 + v0;                                               // 0x005d2f04: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x005d2f08: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x005d2f0c: sh $v0, 0x12($s2)
label_0x5d2f10:
    func_001ab230();  // 1ab230                                 // 0x005d2f10: jal 0x1ab230
    a0 = s2;                                                    // 0x005d2f14: move $a0, $s2
    goto label_0x5d2f70;                                        // 0x005d2f18: b 0x5d2f70
    s0 = s0 + 1;                                                // 0x005d2f1c: addiu $s0, $s0, 1
label_0x5d2f20:
    func_001aea70();  // 1aea70                                 // 0x005d2f20: jal 0x1aea70
    a1 = 5;                                                     // 0x005d2f24: addiu $a1, $zero, 5
    v0 = *(int16_t*)((s4) + 4);                                 // 0x005d2f28: lh $v0, 4($s4)
    a0 = sp + 0xc0;                                             // 0x005d2f2c: addiu $a0, $sp, 0xc0
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x005d2f30: sh $v0, 0xc0($sp)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x005d2f34: lh $v0, 6($s4)
    *(uint16_t*)(s7) = v0;                                      // 0x005d2f38: sh $v0, 0($s7)
    v1 = *(int16_t*)((s4) + 8);                                 // 0x005d2f3c: lh $v1, 8($s4)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x005d2f40: lh $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x005d2f44: addu $v0, $v0, $v1
    *(uint16_t*)(fp) = v0;                                      // 0x005d2f48: sh $v0, 0($fp)
    v1 = *(int16_t*)(s7);                                       // 0x005d2f4c: lh $v1, 0($s7)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x005d2f50: lh $v0, 0xa($s4)
    v1 = v1 + v0;                                               // 0x005d2f54: addu $v1, $v1, $v0
    v0 = sp + 0xc6;                                             // 0x005d2f58: addiu $v0, $sp, 0xc6
    *(uint16_t*)(v0) = v1;                                      // 0x005d2f5c: sh $v1, 0($v0)
    v0 = sp + 0xc8;                                             // 0x005d2f60: addiu $v0, $sp, 0xc8
    func_001ab530();  // 1ab530                                 // 0x005d2f64: jal 0x1ab530
    *(uint32_t*)(v0) = s3;                                      // 0x005d2f68: sw $s3, 0($v0)
label_0x5d2f6c:
    s0 = s0 + 1;                                                // 0x005d2f6c: addiu $s0, $s0, 1
label_0x5d2f70:
    s4 = s4 + 0xc;                                              // 0x005d2f70: addiu $s4, $s4, 0xc
label_0x5d2f74:
    v1 = (s0 < s5) ? 1 : 0;                                     // 0x005d2f74: slt $v1, $s0, $s5
    if (v1 != 0) goto label_0x5d2dcc;                           // 0x005d2f78: bnez $v1, 0x5d2dcc
    /* nop */                                                   // 0x005d2f7c: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005d2f80: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005d2f84: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005d2f88: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005d2f8c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005d2f90: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005d2f94: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005d2f98: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d2f9c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d2fa0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d2fa4: lq $s0, 0($sp)
    return;                                                     // 0x005d2fa8: jr $ra
    sp = sp + 0xd0;                                             // 0x005d2fac: addiu $sp, $sp, 0xd0
}
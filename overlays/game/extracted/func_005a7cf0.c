void func_005a7cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a7cf0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a7cf4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a7cf8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a7cfc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a7d00: move $s1, $a0
    s0 = a1;                                                    // 0x005a7d04: move $s0, $a1
    func_001ae5c0();  // 1ae5c0                                 // 0x005a7d08: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005a7d0c: addiu $a0, $zero, 1
    a1 = v0 & 0xffff;                                           // 0x005a7d10: andi $a1, $v0, 0xffff
    v1 = 3;                                                     // 0x005a7d14: addiu $v1, $zero, 3
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005a7d18: div $zero, $a1, $v1
    a3 = *(uint16_t*)((s1) + 0xcb8);                            // 0x005a7d1c: lhu $a3, 0xcb8($s1)
    a0 = s0 & 0xff;                                             // 0x005a7d20: andi $a0, $s0, 0xff
    a2 = a3 << 4;                                               // 0x005a7d24: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x005a7d28: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x005a7d2c: sll $a2, $a2, 2
    a1 = 0x72 << 16;                                            // 0x005a7d30: lui $a1, 0x72
    v1 = 2;                                                     // 0x005a7d34: addiu $v1, $zero, 2
    a1 = 0x00726f95;  // a1 + 0x6f95                            // 0x005a7d38: addiu $a1, $a1, 0x6f95
    a1 = a1 + a2;                                               // 0x005a7d3c: addu $a1, $a1, $a2
    a2 = hi;                                                    // 0x005a7d40: mfhi $a2
    if (a0 == v1) goto label_0x5a7ea0;                          // 0x005a7d44: beq $a0, $v1, 0x5a7ea0
    s0 = *(uint8_t*)(a1);                                       // 0x005a7d48: lbu $s0, 0($a1)
    v0 = 1;                                                     // 0x005a7d4c: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x5a7dc4;                          // 0x005a7d50: beq $a0, $v0, 0x5a7dc4
    v1 = s0 & 0xffff;                                           // 0x005a7d54: andi $v1, $s0, 0xffff
    if (a0 == 0) goto label_0x5a7d6c;                           // 0x005a7d58: beqz $a0, 0x5a7d6c
    v0 = s0 & 0xffff;                                           // 0x005a7d5c: andi $v0, $s0, 0xffff
    goto label_0x5a7e84;                                        // 0x005a7d60: b 0x5a7e84
    v0 = 0x4120 << 16;                                          // 0x005a7d64: lui $v0, 0x4120
    v0 = s0 & 0xffff;                                           // 0x005a7d68: andi $v0, $s0, 0xffff
label_0x5a7d6c:
    v1 = 0x73 << 16;                                            // 0x005a7d6c: lui $v1, 0x73
    a0 = v0 << 5;                                               // 0x005a7d70: sll $a0, $v0, 5
    v1 = 0x00732852;  // v1 + 0x2852                            // 0x005a7d74: addiu $v1, $v1, 0x2852
    v0 = *(uint8_t*)((s1) + 0xbe5);                             // 0x005a7d78: lbu $v0, 0xbe5($s1)
    v1 = v1 + a0;                                               // 0x005a7d7c: addu $v1, $v1, $a0
    a0 = s1;                                                    // 0x005a7d80: move $a0, $s1
    v0 = v0 << 1;                                               // 0x005a7d84: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x005a7d88: addu $v0, $v0, $v1
    s0 = *(uint16_t*)(v0);                                      // 0x005a7d8c: lhu $s0, 0($v0)
    func_005a4570();  // 5a4570                                 // 0x005a7d90: jal 0x5a4570
    a1 = s0;                                                    // 0x005a7d94: move $a1, $s0
    a1 = *(int16_t*)(v0);                                       // 0x005a7d98: lh $a1, 0($v0)
    a2 = sp + 0x38;                                             // 0x005a7d9c: addiu $a2, $sp, 0x38
    a0 = *(int16_t*)((v0) + 2);                                 // 0x005a7da0: lh $a0, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a7da4: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a7da8: lh $v0, 6($v0)
    *(uint16_t*)(a2) = a1;                                      // 0x005a7dac: sh $a1, 0($a2)
    *(uint16_t*)((a2) + 2) = a0;                                // 0x005a7db0: sh $a0, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a7db4: sh $v1, 4($a2)
    goto label_0x5a7e80;                                        // 0x005a7db8: b 0x5a7e80
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a7dbc: sh $v0, 6($a2)
    v1 = s0 & 0xffff;                                           // 0x005a7dc0: andi $v1, $s0, 0xffff
label_0x5a7dc4:
    v0 = 8;                                                     // 0x005a7dc4: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5a7dd8;                          // 0x005a7dc8: beq $v1, $v0, 0x5a7dd8
    /* nop */                                                   // 0x005a7dcc: nop 
    goto label_0x5a7e30;                                        // 0x005a7dd0: b 0x5a7e30
    /* nop */                                                   // 0x005a7dd4: nop 
label_0x5a7dd8:
    a1 = *(uint8_t*)((s1) + 0xbe5);                             // 0x005a7dd8: lbu $a1, 0xbe5($s1)
    v0 = a2 << 1;                                               // 0x005a7ddc: sll $v0, $a2, 1
    v1 = v0 + a2;                                               // 0x005a7de0: addu $v1, $v0, $a2
    a0 = s1;                                                    // 0x005a7de4: move $a0, $s1
    v0 = 0x73 << 16;                                            // 0x005a7de8: lui $v0, 0x73
    v0 = 0x007329f0;  // v0 + 0x29f0                            // 0x005a7dec: addiu $v0, $v0, 0x29f0
    v1 = a1 + v1;                                               // 0x005a7df0: addu $v1, $a1, $v1
    v1 = v1 << 1;                                               // 0x005a7df4: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005a7df8: addu $v0, $v0, $v1
    s0 = *(uint16_t*)(v0);                                      // 0x005a7dfc: lhu $s0, 0($v0)
    func_005a4570();  // 5a4570                                 // 0x005a7e00: jal 0x5a4570
    a1 = s0;                                                    // 0x005a7e04: move $a1, $s0
    a1 = *(int16_t*)(v0);                                       // 0x005a7e08: lh $a1, 0($v0)
    a2 = sp + 0x38;                                             // 0x005a7e0c: addiu $a2, $sp, 0x38
    a0 = *(int16_t*)((v0) + 2);                                 // 0x005a7e10: lh $a0, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a7e14: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a7e18: lh $v0, 6($v0)
    *(uint16_t*)(a2) = a1;                                      // 0x005a7e1c: sh $a1, 0($a2)
    *(uint16_t*)((a2) + 2) = a0;                                // 0x005a7e20: sh $a0, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a7e24: sh $v1, 4($a2)
    goto label_0x5a7e80;                                        // 0x005a7e28: b 0x5a7e80
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a7e2c: sh $v0, 6($a2)
label_0x5a7e30:
    v0 = 0x73 << 16;                                            // 0x005a7e30: lui $v0, 0x73
    v1 = v1 << 5;                                               // 0x005a7e34: sll $v1, $v1, 5
    v0 = 0x0073285a;  // v0 + 0x285a                            // 0x005a7e38: addiu $v0, $v0, 0x285a
    a0 = s1;                                                    // 0x005a7e3c: move $a0, $s1
    v1 = v0 + v1;                                               // 0x005a7e40: addu $v1, $v0, $v1
    v0 = *(uint8_t*)((s1) + 0xbe5);                             // 0x005a7e44: lbu $v0, 0xbe5($s1)
    v0 = v0 << 1;                                               // 0x005a7e48: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x005a7e4c: addu $v0, $v0, $v1
    s0 = *(uint16_t*)(v0);                                      // 0x005a7e50: lhu $s0, 0($v0)
    func_005a4570();  // 5a4570                                 // 0x005a7e54: jal 0x5a4570
    a1 = s0;                                                    // 0x005a7e58: move $a1, $s0
    a1 = *(int16_t*)(v0);                                       // 0x005a7e5c: lh $a1, 0($v0)
    a2 = sp + 0x38;                                             // 0x005a7e60: addiu $a2, $sp, 0x38
    a0 = *(int16_t*)((v0) + 2);                                 // 0x005a7e64: lh $a0, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a7e68: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a7e6c: lh $v0, 6($v0)
    *(uint16_t*)(a2) = a1;                                      // 0x005a7e70: sh $a1, 0($a2)
    *(uint16_t*)((a2) + 2) = a0;                                // 0x005a7e74: sh $a0, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a7e78: sh $v1, 4($a2)
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a7e7c: sh $v0, 6($a2)
label_0x5a7e80:
    v0 = 0x4120 << 16;                                          // 0x005a7e80: lui $v0, 0x4120
label_0x5a7e84:
    a0 = s1;                                                    // 0x005a7e84: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a7e88: mtc1 $zero, $f12
    a1 = sp + 0x38;                                             // 0x005a7e8c: addiu $a1, $sp, 0x38
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a7e90: mtc1 $v0, $f13
    func_005a5000();  // 5a5000                                 // 0x005a7e94: jal 0x5a5000
    a2 = 0;                                                     // 0x005a7e98: move $a2, $zero
    *(uint16_t*)((s1) + 0x520) = s0;                            // 0x005a7e9c: sh $s0, 0x520($s1)
label_0x5a7ea0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a7ea0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a7ea4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a7ea8: lq $s0, 0($sp)
    return;                                                     // 0x005a7eac: jr $ra
    sp = sp + 0x40;                                             // 0x005a7eb0: addiu $sp, $sp, 0x40
}
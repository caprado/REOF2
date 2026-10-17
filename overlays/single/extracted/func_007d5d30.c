void func_007d5d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007d5d30: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007d5d34: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d5d38: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d5d3c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d5d40: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x007d5d44: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d5d48: sq $s1, 0x10($sp)
    func_007d5cf0();  // 7d5cf0                                 // 0x007d5d4c: jal 0x7d5cf0
    *(vec128_t*)(sp) = s0;                                      // 0x007d5d50: sq $s0, 0($sp)
    func_007d5ed0();  // 7d5ed0                                 // 0x007d5d54: jal 0x7d5ed0
    /* nop */                                                   // 0x007d5d58: nop 
    if (v0 == 0) goto label_0x7d5ea4;                           // 0x007d5d5c: beqz $v0, 0x7d5ea4
    /* nop */                                                   // 0x007d5d60: nop 
    func_007d5fe0();  // 7d5fe0                                 // 0x007d5d64: jal 0x7d5fe0
    /* nop */                                                   // 0x007d5d68: nop 
    s1 = v0;                                                    // 0x007d5d6c: move $s1, $v0
    goto label_0x7d5e3c;                                        // 0x007d5d70: b 0x7d5e3c
    s2 = 0;                                                     // 0x007d5d74: move $s2, $zero
label_0x7d5d78:
    func_007d6000();  // 7d6000                                 // 0x007d5d78: jal 0x7d6000
    a0 = s2;                                                    // 0x007d5d7c: move $a0, $s2
    if (v0 == 0) goto label_0x7d5e38;                           // 0x007d5d80: beqz $v0, 0x7d5e38
    s0 = v0;                                                    // 0x007d5d84: move $s0, $v0
    a2 = *(int16_t*)(s0);                                       // 0x007d5d88: lh $a2, 0($s0)
    v1 = 0x49 << 16;                                            // 0x007d5d8c: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x007d5d90: addiu $v1, $v1, -0x190
    v0 = *(int16_t*)((s0) + 2);                                 // 0x007d5d94: lh $v0, 2($s0)
    v1 = v1 + a2;                                               // 0x007d5d98: addu $v1, $v1, $a2
    v1 = *(uint8_t*)((v1) + 0x2a0);                             // 0x007d5d9c: lbu $v1, 0x2a0($v1)
    if (v1 != v0) goto label_0x7d5e38;                          // 0x007d5da0: bne $v1, $v0, 0x7d5e38
    v0 = a2 << 2;                                               // 0x007d5da4: sll $v0, $a2, 2
    v1 = 0x80 << 16;                                            // 0x007d5da8: lui $v1, 0x80
    a0 = v0 + a2;                                               // 0x007d5dac: addu $a0, $v0, $a2
    v1 = 0x00805850;  // v1 + 0x5850                            // 0x007d5db0: addiu $v1, $v1, 0x5850
    a1 = a0 << 3;                                               // 0x007d5db4: sll $a1, $a0, 3
    v0 = 1;                                                     // 0x007d5db8: addiu $v0, $zero, 1
    a1 = a1 + a2;                                               // 0x007d5dbc: addu $a1, $a1, $a2
    a0 = s2;                                                    // 0x007d5dc0: move $a0, $s2
    a1 = a1 << 2;                                               // 0x007d5dc4: sll $a1, $a1, 2
    s4 = v1 + a1;                                               // 0x007d5dc8: addu $s4, $v1, $a1
    *(uint32_t*)(s4) = v0;                                      // 0x007d5dcc: sw $v0, 0($s4)
    func_007d6100();  // 7d6100                                 // 0x007d5dd0: jal 0x7d6100
    *(uint32_t*)((s4) + 4) = s2;                                // 0x007d5dd4: sw $s2, 4($s4)
    *(uint32_t*)((s4) + 8) = v0;                                // 0x007d5dd8: sw $v0, 8($s4)
    func_007d6130();  // 7d6130                                 // 0x007d5ddc: jal 0x7d6130
    a0 = s2;                                                    // 0x007d5de0: move $a0, $s2
    *(uint32_t*)((s4) + 0xc) = v0;                              // 0x007d5de4: sw $v0, 0xc($s4)
    func_007d6160();  // 7d6160                                 // 0x007d5de8: jal 0x7d6160
    a0 = s2;                                                    // 0x007d5dec: move $a0, $s2
    *(uint32_t*)((s4) + 0x10) = v0;                             // 0x007d5df0: sw $v0, 0x10($s4)
    func_007d6290();  // 7d6290                                 // 0x007d5df4: jal 0x7d6290
    a0 = s2;                                                    // 0x007d5df8: move $a0, $s2
    *(uint32_t*)((s4) + 0x94) = v0;                             // 0x007d5dfc: sw $v0, 0x94($s4)
    func_007d61a0();  // 7d61a0                                 // 0x007d5e00: jal 0x7d61a0
    a0 = s2;                                                    // 0x007d5e04: move $a0, $s2
    *(uint32_t*)((s4) + 0x98) = v0;                             // 0x007d5e08: sw $v0, 0x98($s4)
    func_007d61f0();  // 7d61f0                                 // 0x007d5e0c: jal 0x7d61f0
    a0 = s2;                                                    // 0x007d5e10: move $a0, $s2
    *(uint32_t*)((s4) + 0x9c) = v0;                             // 0x007d5e14: sw $v0, 0x9c($s4)
    func_007d6240();  // 7d6240                                 // 0x007d5e18: jal 0x7d6240
    a0 = s2;                                                    // 0x007d5e1c: move $a0, $s2
    *(uint32_t*)((s4) + 0xa0) = v0;                             // 0x007d5e20: sw $v0, 0xa0($s4)
    v0 = 2;                                                     // 0x007d5e24: addiu $v0, $zero, 2
    if (s3 == v0) goto label_0x7d5e38;                          // 0x007d5e28: beq $s3, $v0, 0x7d5e38
    /* nop */                                                   // 0x007d5e2c: nop 
    func_006d6ee0();  // 6d6ee0                                 // 0x007d5e30: jal 0x6d6ee0
    a0 = *(int16_t*)(s0);                                       // 0x007d5e34: lh $a0, 0($s0)
label_0x7d5e38:
    s2 = s2 + 1;                                                // 0x007d5e38: addiu $s2, $s2, 1
label_0x7d5e3c:
    v0 = (s2 < s1) ? 1 : 0;                                     // 0x007d5e3c: slt $v0, $s2, $s1
    if (v0 != 0) goto label_0x7d5d78;                           // 0x007d5e40: bnez $v0, 0x7d5d78
    /* nop */                                                   // 0x007d5e44: nop 
    func_007d5f20();  // 7d5f20                                 // 0x007d5e48: jal 0x7d5f20
    /* nop */                                                   // 0x007d5e4c: nop 
    at = 0x80 << 16;                                            // 0x007d5e50: lui $at, 0x80
    func_007d5f40();  // 7d5f40                                 // 0x007d5e54: jal 0x7d5f40
    g_00805840 = v0;  // Global at 0x00805840                   // 0x007d5e58: sw $v0, 0x5840($at)
    at = 0x80 << 16;                                            // 0x007d5e5c: lui $at, 0x80
    func_007d5f60();  // 7d5f60                                 // 0x007d5e60: jal 0x7d5f60
    g_00805844 = v0;  // Global at 0x00805844                   // 0x007d5e64: sw $v0, 0x5844($at)
    at = 0x80 << 16;                                            // 0x007d5e68: lui $at, 0x80
    func_007d5fa0();  // 7d5fa0                                 // 0x007d5e6c: jal 0x7d5fa0
    g_00805848 = v0;  // Global at 0x00805848                   // 0x007d5e70: sw $v0, 0x5848($at)
    at = 0x80 << 16;                                            // 0x007d5e74: lui $at, 0x80
    if (s3 != 0) goto label_0x7d5e90;                           // 0x007d5e78: bnez $s3, 0x7d5e90
    g_0080584c = v0;  // Global at 0x0080584c                   // 0x007d5e7c: sw $v0, 0x584c($at)
    func_006d6e30();  // 6d6e30                                 // 0x007d5e80: jal 0x6d6e30
    /* nop */                                                   // 0x007d5e84: nop 
    goto label_0x7d5ea8;                                        // 0x007d5e88: b 0x7d5ea8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007d5e8c: ld $ra, 0x50($sp)
label_0x7d5e90:
    v1 = 1;                                                     // 0x007d5e90: addiu $v1, $zero, 1
    if (s3 != v1) goto label_0x7d5ea4;                          // 0x007d5e94: bne $s3, $v1, 0x7d5ea4
    a0 = 0x48 << 16;                                            // 0x007d5e98: lui $a0, 0x48
    func_006d6ea0();  // 6d6ea0                                 // 0x007d5e9c: jal 0x6d6ea0
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x007d5ea0: addiu $a0, $a0, -0x42d0
label_0x7d5ea4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007d5ea4: ld $ra, 0x50($sp)
label_0x7d5ea8:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d5ea8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d5eac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d5eb0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d5eb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d5eb8: lq $s0, 0($sp)
    return;                                                     // 0x007d5ebc: jr $ra
    sp = sp + 0x60;                                             // 0x007d5ec0: addiu $sp, $sp, 0x60
}
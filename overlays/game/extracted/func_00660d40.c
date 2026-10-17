void func_00660d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00660d40: addiu $sp, $sp, -0x20
    v1 = 0x48 << 16;                                            // 0x00660d44: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00660d48: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x00660d4c: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x00660d50: sq $s0, 0($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00660d54: addiu $v1, $v1, -0x42d0
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00660d58: lbu $a1, 0x12bd($at)
    a0 = a1 << 4;                                               // 0x00660d5c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00660d60: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00660d64: sll $a0, $a0, 8
    s0 = v1 + a0;                                               // 0x00660d68: addu $s0, $v1, $a0
    v1 = *(int8_t*)(s0);                                        // 0x00660d6c: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x660e64;                           // 0x00660d70: beqz $v1, 0x660e64
    a2 = 0x49 << 16;                                            // 0x00660d74: lui $a2, 0x49
    a3 = s0 + 0xc94;                                            // 0x00660d78: addiu $a3, $s0, 0xc94
    a2 = 0x00491338;  // a2 + 0x1338                            // 0x00660d7c: addiu $a2, $a2, 0x1338
    goto label_0x660dd4;                                        // 0x00660d80: b 0x660dd4
    a1 = 0;                                                     // 0x00660d84: move $a1, $zero
label_0x660d88:
    a0 = *(uint8_t*)(a3);                                       // 0x00660d88: lbu $a0, 0($a3)
    v1 = *(uint8_t*)(a2);                                       // 0x00660d8c: lbu $v1, 0($a2)
    if (a0 == v1) goto label_0x660dc8;                          // 0x00660d90: beq $a0, $v1, 0x660dc8
    at = 0x49 << 16;                                            // 0x00660d94: lui $at, 0x49
    v1 = g_00491340;  // Global at 0x00491340                   // 0x00660d98: lbu $v1, 0x1340($at)
    if (v1 != 0) goto label_0x660de0;                           // 0x00660d9c: bnez $v1, 0x660de0
    a0 = s0;                                                    // 0x00660da0: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00660da4: jal 0x65d140
    a1 = 0xc;                                                   // 0x00660da8: addiu $a1, $zero, 0xc
    a0 = 0x49 << 16;                                            // 0x00660dac: lui $a0, 0x49
    a1 = s0 + 0xc94;                                            // 0x00660db0: addiu $a1, $s0, 0xc94
    a0 = 0x00491338;  // a0 + 0x1338                            // 0x00660db4: addiu $a0, $a0, 0x1338
    func_00107ab8();  // 107ab8                                 // 0x00660db8: jal 0x107ab8
    a2 = 4;                                                     // 0x00660dbc: addiu $a2, $zero, 4
    goto label_0x660de4;                                        // 0x00660dc0: b 0x660de4
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00660dc4: lbu $a0, 0xbb0($s0)
label_0x660dc8:
    a1 = a1 + 1;                                                // 0x00660dc8: addiu $a1, $a1, 1
    a3 = a3 + 1;                                                // 0x00660dcc: addiu $a3, $a3, 1
    a2 = a2 + 1;                                                // 0x00660dd0: addiu $a2, $a2, 1
label_0x660dd4:
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x00660dd4: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x660d88;                           // 0x00660dd8: bnez $v1, 0x660d88
    /* nop */                                                   // 0x00660ddc: nop 
label_0x660de0:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00660de0: lbu $a0, 0xbb0($s0)
label_0x660de4:
    v1 = 6;                                                     // 0x00660de4: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x660e5c;                          // 0x00660de8: bne $a0, $v1, 0x660e5c
    /* nop */                                                   // 0x00660dec: nop 
    a2 = 0x49 << 16;                                            // 0x00660df0: lui $a2, 0x49
    a3 = s0 + 0xc99;                                            // 0x00660df4: addiu $a3, $s0, 0xc99
    a2 = 0x0049133c;  // a2 + 0x133c                            // 0x00660df8: addiu $a2, $a2, 0x133c
    goto label_0x660e50;                                        // 0x00660dfc: b 0x660e50
    a1 = 0;                                                     // 0x00660e00: move $a1, $zero
label_0x660e04:
    a0 = *(uint8_t*)(a3);                                       // 0x00660e04: lbu $a0, 0($a3)
    v1 = *(uint8_t*)(a2);                                       // 0x00660e08: lbu $v1, 0($a2)
    if (a0 == v1) goto label_0x660e44;                          // 0x00660e0c: beq $a0, $v1, 0x660e44
    at = 0x49 << 16;                                            // 0x00660e10: lui $at, 0x49
    v1 = g_00491340;  // Global at 0x00491340                   // 0x00660e14: lbu $v1, 0x1340($at)
    if (v1 != 0) goto label_0x660e5c;                           // 0x00660e18: bnez $v1, 0x660e5c
    a0 = s0;                                                    // 0x00660e1c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00660e20: jal 0x65d140
    a1 = 0xf;                                                   // 0x00660e24: addiu $a1, $zero, 0xf
    a0 = 0x49 << 16;                                            // 0x00660e28: lui $a0, 0x49
    a1 = s0 + 0xc99;                                            // 0x00660e2c: addiu $a1, $s0, 0xc99
    a0 = 0x0049133c;  // a0 + 0x133c                            // 0x00660e30: addiu $a0, $a0, 0x133c
    func_00107ab8();  // 107ab8                                 // 0x00660e34: jal 0x107ab8
    a2 = 4;                                                     // 0x00660e38: addiu $a2, $zero, 4
    goto label_0x660e5c;                                        // 0x00660e3c: b 0x660e5c
    /* nop */                                                   // 0x00660e40: nop 
label_0x660e44:
    a1 = a1 + 1;                                                // 0x00660e44: addiu $a1, $a1, 1
    a3 = a3 + 1;                                                // 0x00660e48: addiu $a3, $a3, 1
    a2 = a2 + 1;                                                // 0x00660e4c: addiu $a2, $a2, 1
label_0x660e50:
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x00660e50: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x660e04;                           // 0x00660e54: bnez $v1, 0x660e04
    /* nop */                                                   // 0x00660e58: nop 
label_0x660e5c:
    at = 0x49 << 16;                                            // 0x00660e5c: lui $at, 0x49
    g_00491340 = 0;  // Global at 0x00491340                    // 0x00660e60: sb $zero, 0x1340($at)
label_0x660e64:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00660e64: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00660e68: lq $s0, 0($sp)
    return;                                                     // 0x00660e6c: jr $ra
    sp = sp + 0x20;                                             // 0x00660e70: addiu $sp, $sp, 0x20
}
void func_006c5cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c5cc0: addiu $sp, $sp, -0x60
    v1 = 0xff;                                                  // 0x006c5cc4: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c5cc8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c5ccc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c5cd0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c5cd4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c5cd8: sq $s0, 0($sp)
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c5cdc: lw $a0, -0x5ec4($gp)
    a0 = *(uint8_t*)((a0) + 5);                                 // 0x006c5ce0: lbu $a0, 5($a0)
    if (a0 == v1) goto label_0x6c5eec;                          // 0x006c5ce4: beq $a0, $v1, 0x6c5eec
    /* nop */                                                   // 0x006c5ce8: nop 
    s2 = 0x74 << 16;                                            // 0x006c5cec: lui $s2, 0x74
    s3 = 0;                                                     // 0x006c5cf0: move $s3, $zero
    s2 = 0x0073f890;  // s2 + -0x770                            // 0x006c5cf4: addiu $s2, $s2, -0x770
    s1 = sp + 0x58;                                             // 0x006c5cf8: addiu $s1, $sp, 0x58
    s0 = sp + 0x5a;                                             // 0x006c5cfc: addiu $s0, $sp, 0x5a
    a1 = sp + 0x50;                                             // 0x006c5d00: addiu $a1, $sp, 0x50
label_0x6c5d04:
    a0 = 3;                                                     // 0x006c5d04: addiu $a0, $zero, 3
    a2 = s2;                                                    // 0x006c5d08: move $a2, $s2
label_0x6c5d0c:
    v1 = *(int16_t*)(a2);                                       // 0x006c5d0c: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006c5d10: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x006c5d14: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x006c5d18: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006c5d1c: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c5d20: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c5d0c;                            // 0x006c5d24: bgtz $a0, 0x6c5d0c
    a1 = a1 + 4;                                                // 0x006c5d28: addiu $a1, $a1, 4
    v0 = 3;                                                     // 0x006c5d2c: addiu $v0, $zero, 3
    if (s3 == v0) goto label_0x6c5d44;                          // 0x006c5d30: beq $s3, $v0, 0x6c5d44
    s2 = s2 + 0xc;                                              // 0x006c5d34: addiu $s2, $s2, 0xc
    v0 = 4;                                                     // 0x006c5d38: addiu $v0, $zero, 4
    if (s3 != v0) goto label_0x6c5da8;                          // 0x006c5d3c: bne $s3, $v0, 0x6c5da8
    a0 = sp + 0x50;                                             // 0x006c5d40: addiu $a0, $sp, 0x50
label_0x6c5d44:
    at = 0x49 << 16;                                            // 0x006c5d44: lui $at, 0x49
    t0 = 0x76 << 16;                                            // 0x006c5d48: lui $t0, 0x76
    t1 = g_004912bd;  // Global at 0x004912bd                   // 0x006c5d4c: lbu $t1, 0x12bd($at)
    v0 = 0x80ff << 16;                                          // 0x006c5d50: lui $v0, 0x80ff
    v1 = 0x74 << 16;                                            // 0x006c5d54: lui $v1, 0x74
    t0 = 0x007671f0;  // t0 + 0x71f0                            // 0x006c5d58: addiu $t0, $t0, 0x71f0
    a2 = 0x80ffffff;  // v0 | 0xffff                            // 0x006c5d5c: ori $a2, $v0, 0xffff
    a3 = *(int16_t*)((sp) + 0x50);                              // 0x006c5d60: lh $a3, 0x50($sp)
    v1 = 0x0073f380;  // v1 + -0xc80                            // 0x006c5d64: addiu $v1, $v1, -0xc80
    a0 = sp + 0x50;                                             // 0x006c5d68: addiu $a0, $sp, 0x50
    a1 = 1;                                                     // 0x006c5d6c: addiu $a1, $zero, 1
    v0 = t0 + t1;                                               // 0x006c5d70: addu $v0, $t0, $t1
    v0 = *(uint8_t*)((v0) + 0x49);                              // 0x006c5d74: lbu $v0, 0x49($v0)
    v0 = a3 + v0;                                               // 0x006c5d78: addu $v0, $a3, $v0
    *(uint16_t*)((sp) + 0x50) = v0;                             // 0x006c5d7c: sh $v0, 0x50($sp)
    v0 = *(int16_t*)((sp) + 0x50);                              // 0x006c5d80: lh $v0, 0x50($sp)
    v0 = v0 << 3;                                               // 0x006c5d84: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c5d88: addu $v1, $v1, $v0
    v0 = *(uint8_t*)((v1) + 6);                                 // 0x006c5d8c: lbu $v0, 6($v1)
    *(uint16_t*)(s1) = v0;                                      // 0x006c5d90: sh $v0, 0($s1)
    v0 = *(uint8_t*)((v1) + 7);                                 // 0x006c5d94: lbu $v0, 7($v1)
    func_006c91a0();  // 6c91a0                                 // 0x006c5d98: jal 0x6c91a0
    *(uint16_t*)(s0) = v0;                                      // 0x006c5d9c: sh $v0, 0($s0)
    goto label_0x6c5db8;                                        // 0x006c5da0: b 0x6c5db8
    s3 = s3 + 1;                                                // 0x006c5da4: addiu $s3, $s3, 1
label_0x6c5da8:
    a1 = 1;                                                     // 0x006c5da8: addiu $a1, $zero, 1
    func_006c91a0();  // 6c91a0                                 // 0x006c5dac: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c5db0: addiu $a2, $zero, -1
    s3 = s3 + 1;                                                // 0x006c5db4: addiu $s3, $s3, 1
label_0x6c5db8:
    v0 = (s3 < 5) ? 1 : 0;                                      // 0x006c5db8: slti $v0, $s3, 5
    if (v0 != 0) goto label_0x6c5d04;                           // 0x006c5dbc: bnez $v0, 0x6c5d04
    a1 = sp + 0x50;                                             // 0x006c5dc0: addiu $a1, $sp, 0x50
    a0 = 0x74 << 16;                                            // 0x006c5dc4: lui $a0, 0x74
    func_006c5720();  // 6c5720                                 // 0x006c5dc8: jal 0x6c5720
    a0 = 0x0073f800;  // a0 + -0x800                            // 0x006c5dcc: addiu $a0, $a0, -0x800
    a0 = 0x74 << 16;                                            // 0x006c5dd0: lui $a0, 0x74
    a1 = v0;                                                    // 0x006c5dd4: move $a1, $v0
    a0 = 0x0073f800;  // a0 + -0x800                            // 0x006c5dd8: addiu $a0, $a0, -0x800
    func_006c91a0();  // 6c91a0                                 // 0x006c5ddc: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c5de0: addiu $a2, $zero, -1
    s0 = 0x74 << 16;                                            // 0x006c5de4: lui $s0, 0x74
    s0 = 0x0073f8e0;  // s0 + -0x720                            // 0x006c5de8: addiu $s0, $s0, -0x720
    func_006c5720();  // 6c5720                                 // 0x006c5dec: jal 0x6c5720
    a0 = s0;                                                    // 0x006c5df0: move $a0, $s0
    s1 = v0 + -1;                                               // 0x006c5df4: addiu $s1, $v0, -1
    a0 = s0;                                                    // 0x006c5df8: move $a0, $s0
    a1 = s1;                                                    // 0x006c5dfc: move $a1, $s1
    func_006c91a0();  // 6c91a0                                 // 0x006c5e00: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c5e04: addiu $a2, $zero, -1
    v0 = s1 << 1;                                               // 0x006c5e08: sll $v0, $s1, 1
    a1 = sp + 0x50;                                             // 0x006c5e0c: addiu $a1, $sp, 0x50
    v0 = v0 + s1;                                               // 0x006c5e10: addu $v0, $v0, $s1
    a0 = 3;                                                     // 0x006c5e14: addiu $a0, $zero, 3
    v0 = v0 << 2;                                               // 0x006c5e18: sll $v0, $v0, 2
    s0 = s0 + v0;                                               // 0x006c5e1c: addu $s0, $s0, $v0
label_0x6c5e20:
    v1 = *(int16_t*)(s0);                                       // 0x006c5e20: lh $v1, 0($s0)
    a0 = a0 + -1;                                               // 0x006c5e24: addiu $a0, $a0, -1
    v0 = *(int16_t*)((s0) + 2);                                 // 0x006c5e28: lh $v0, 2($s0)
    *(uint16_t*)(a1) = v1;                                      // 0x006c5e2c: sh $v1, 0($a1)
    s0 = s0 + 4;                                                // 0x006c5e30: addiu $s0, $s0, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c5e34: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c5e20;                            // 0x006c5e38: bgtz $a0, 0x6c5e20
    a1 = a1 + 4;                                                // 0x006c5e3c: addiu $a1, $a1, 4
    v0 = g_0024a210;  // Global at 0x0024a210 (gp-0x6ee0)       // 0x006c5e40: lh $v0, -0x6ee0($gp)
    a0 = sp + 0x50;                                             // 0x006c5e44: addiu $a0, $sp, 0x50
    a1 = 1;                                                     // 0x006c5e48: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x006c5e4c: addiu $a2, $zero, -1
    func_006c91a0();  // 6c91a0                                 // 0x006c5e50: jal 0x6c91a0
    *(uint16_t*)((sp) + 0x54) = v0;                             // 0x006c5e54: sh $v0, 0x54($sp)
    a0 = 0x74 << 16;                                            // 0x006c5e58: lui $a0, 0x74
    a1 = 1;                                                     // 0x006c5e5c: addiu $a1, $zero, 1
    a0 = 0x0073fbf0;  // a0 + -0x410                            // 0x006c5e60: addiu $a0, $a0, -0x410
    func_006c91a0();  // 6c91a0                                 // 0x006c5e64: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c5e68: addiu $a2, $zero, -1
    s0 = 0;                                                     // 0x006c5e6c: move $s0, $zero
label_0x6c5e70:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c5e70: lw $v1, -0x5ec4($gp)
    v0 = 0xff;                                                  // 0x006c5e74: addiu $v0, $zero, 0xff
    v1 = v1 + s0;                                               // 0x006c5e78: addu $v1, $v1, $s0
    a0 = *(uint8_t*)((v1) + 0x14);                              // 0x006c5e7c: lbu $a0, 0x14($v1)
    if (a0 == v0) goto label_0x6c5e90;                          // 0x006c5e80: beq $a0, $v0, 0x6c5e90
    a1 = s0;                                                    // 0x006c5e84: move $a1, $s0
    func_006c5750();  // 6c5750                                 // 0x006c5e88: jal 0x6c5750
    /* nop */                                                   // 0x006c5e8c: nop 
label_0x6c5e90:
    s0 = s0 + 1;                                                // 0x006c5e90: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x006c5e94: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x6c5e70;                           // 0x006c5e98: bnez $v0, 0x6c5e70
    /* nop */                                                   // 0x006c5e9c: nop 
    func_006c52c0();  // 6c52c0                                 // 0x006c5ea0: jal 0x6c52c0
    /* nop */                                                   // 0x006c5ea4: nop 
    func_006b8590();  // 6b8590                                 // 0x006c5ea8: jal 0x6b8590
    /* nop */                                                   // 0x006c5eac: nop 
    at = 0x49 << 16;                                            // 0x006c5eb0: lui $at, 0x49
    func_006c5030();  // 6c5030                                 // 0x006c5eb4: jal 0x6c5030
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006c5eb8: lbu $a0, 0x12bd($at)
    func_006c47f0();  // 6c47f0                                 // 0x006c5ebc: jal 0x6c47f0
    /* nop */                                                   // 0x006c5ec0: nop 
    func_006c54f0();  // 6c54f0                                 // 0x006c5ec4: jal 0x6c54f0
    /* nop */                                                   // 0x006c5ec8: nop 
    func_006c6b20();  // 6c6b20                                 // 0x006c5ecc: jal 0x6c6b20
    /* nop */                                                   // 0x006c5ed0: nop 
    at = 0x77 << 16;                                            // 0x006c5ed4: lui $at, 0x77
    v1 = g_0076a604;  // Global at 0x0076a604                   // 0x006c5ed8: lbu $v1, -0x59fc($at)
    if (v1 == 0) goto label_0x6c5eec;                           // 0x006c5edc: beqz $v1, 0x6c5eec
    /* nop */                                                   // 0x006c5ee0: nop 
    func_006c6a10();  // 6c6a10                                 // 0x006c5ee4: jal 0x6c6a10
    /* nop */                                                   // 0x006c5ee8: nop 
label_0x6c5eec:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c5eec: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c5ef0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c5ef4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c5ef8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c5efc: lq $s0, 0($sp)
    return;                                                     // 0x006c5f00: jr $ra
    sp = sp + 0x60;                                             // 0x006c5f04: addiu $sp, $sp, 0x60
}
void func_005c1d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x005c1d90: lw $v0, 0x20($a0)
    a3 = -4;                                                    // 0x005c1d94: addiu $a3, $zero, -4
    t2 = 0;                                                     // 0x005c1d98: move $t2, $zero
    *(uint32_t*)(a1) = v0;                                      // 0x005c1d9c: sw $v0, 0($a1)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x005c1da0: lw $v1, 0x24($a0)
    v0 = v1 << 4;                                               // 0x005c1da4: sll $v0, $v1, 4
    a0 = a0 + 0x28;                                             // 0x005c1da8: addiu $a0, $a0, 0x28
    v0 = v0 & a3;                                               // 0x005c1dac: and $v0, $v0, $a3
    v1 = v1 + -1;                                               // 0x005c1db0: addiu $v1, $v1, -1
    goto label_0x5c1de8;                                        // 0x005c1db4: b 0x5c1de8
    a0 = a0 + v0;                                               // 0x005c1db8: addu $a0, $a0, $v0
label_0x5c1dbc:
    t0 = *(int32_t*)(a0);                                       // 0x005c1dbc: lw $t0, 0($a0)
    t1 = t1 + 1;                                                // 0x005c1dc0: addiu $t1, $t1, 1
    v0 = (t1 < 2) ? 1 : 0;                                      // 0x005c1dc4: slti $v0, $t1, 2
    a2 = t0 << 3;                                               // 0x005c1dc8: sll $a2, $t0, 3
    a0 = a0 + 4;                                                // 0x005c1dcc: addiu $a0, $a0, 4
    a2 = a2 - t0;                                               // 0x005c1dd0: subu $a2, $a2, $t0
    a2 = a2 << 3;                                               // 0x005c1dd4: sll $a2, $a2, 3
    a2 = a2 & a3;                                               // 0x005c1dd8: and $a2, $a2, $a3
    if (v0 != 0) goto label_0x5c1dbc;                           // 0x005c1ddc: bnez $v0, 0x5c1dbc
    a0 = a0 + a2;                                               // 0x005c1de0: addu $a0, $a0, $a2
    t2 = t2 + 1;                                                // 0x005c1de4: addiu $t2, $t2, 1
label_0x5c1de8:
    v0 = (t2 < v1) ? 1 : 0;                                     // 0x005c1de8: slt $v0, $t2, $v1
    if (v0 != 0) goto label_0x5c1dbc;                           // 0x005c1dec: bnez $v0, 0x5c1dbc
    t1 = 0;                                                     // 0x005c1df0: move $t1, $zero
    v1 = *(int32_t*)(a0);                                       // 0x005c1df4: lw $v1, 0($a0)
    a2 = -4;                                                    // 0x005c1df8: addiu $a2, $zero, -4
    t1 = 0;                                                     // 0x005c1dfc: move $t1, $zero
    v0 = v1 << 1;                                               // 0x005c1e00: sll $v0, $v1, 1
    *(uint32_t*)((a1) + 4) = v1;                                // 0x005c1e04: sw $v1, 4($a1)
    v0 = v0 + v1;                                               // 0x005c1e08: addu $v0, $v0, $v1
    a0 = a0 + 4;                                                // 0x005c1e0c: addiu $a0, $a0, 4
    v0 = v0 << 3;                                               // 0x005c1e10: sll $v0, $v0, 3
    *(uint32_t*)((a1) + 0x10) = a0;                             // 0x005c1e14: sw $a0, 0x10($a1)
    v0 = v0 & a2;                                               // 0x005c1e18: and $v0, $v0, $a2
    a0 = a0 + v0;                                               // 0x005c1e1c: addu $a0, $a0, $v0
    v1 = *(int32_t*)(a0);                                       // 0x005c1e20: lw $v1, 0($a0)
    v0 = v1 << 3;                                               // 0x005c1e24: sll $v0, $v1, 3
    a0 = a0 + 4;                                                // 0x005c1e28: addiu $a0, $a0, 4
    v0 = v0 + v1;                                               // 0x005c1e2c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c1e30: sll $v0, $v0, 2
    v0 = v0 & a2;                                               // 0x005c1e34: and $v0, $v0, $a2
    a0 = a0 + v0;                                               // 0x005c1e38: addu $a0, $a0, $v0
    t2 = *(int32_t*)(a0);                                       // 0x005c1e3c: lw $t2, 0($a0)
    goto label_0x5c1e74;                                        // 0x005c1e40: b 0x5c1e74
    a0 = a0 + 4;                                                // 0x005c1e44: addiu $a0, $a0, 4
label_0x5c1e48:
    a3 = *(int32_t*)(a0);                                       // 0x005c1e48: lw $a3, 0($a0)
    t0 = t0 + 1;                                                // 0x005c1e4c: addiu $t0, $t0, 1
    v0 = (t0 < 8) ? 1 : 0;                                      // 0x005c1e50: slti $v0, $t0, 8
    v1 = a3 << 3;                                               // 0x005c1e54: sll $v1, $a3, 3
    a0 = a0 + 4;                                                // 0x005c1e58: addiu $a0, $a0, 4
    v1 = v1 + a3;                                               // 0x005c1e5c: addu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x005c1e60: sll $v1, $v1, 2
    v1 = v1 & a2;                                               // 0x005c1e64: and $v1, $v1, $a2
    if (v0 != 0) goto label_0x5c1e48;                           // 0x005c1e68: bnez $v0, 0x5c1e48
    a0 = a0 + v1;                                               // 0x005c1e6c: addu $a0, $a0, $v1
    t1 = t1 + 1;                                                // 0x005c1e70: addiu $t1, $t1, 1
label_0x5c1e74:
    v0 = (t1 < t2) ? 1 : 0;                                     // 0x005c1e74: slt $v0, $t1, $t2
    if (v0 != 0) goto label_0x5c1e48;                           // 0x005c1e78: bnez $v0, 0x5c1e48
    t0 = 0;                                                     // 0x005c1e7c: move $t0, $zero
    t2 = *(int32_t*)(a0);                                       // 0x005c1e80: lw $t2, 0($a0)
    t1 = 0;                                                     // 0x005c1e84: move $t1, $zero
    a2 = -4;                                                    // 0x005c1e88: addiu $a2, $zero, -4
    goto label_0x5c1ec0;                                        // 0x005c1e8c: b 0x5c1ec0
    a0 = a0 + 4;                                                // 0x005c1e90: addiu $a0, $a0, 4
label_0x5c1e94:
    a3 = *(int32_t*)(a0);                                       // 0x005c1e94: lw $a3, 0($a0)
    t0 = t0 + 1;                                                // 0x005c1e98: addiu $t0, $t0, 1
    v0 = (t0 < 7) ? 1 : 0;                                      // 0x005c1e9c: slti $v0, $t0, 7
    v1 = a3 << 3;                                               // 0x005c1ea0: sll $v1, $a3, 3
    a0 = a0 + 4;                                                // 0x005c1ea4: addiu $a0, $a0, 4
    v1 = v1 + a3;                                               // 0x005c1ea8: addu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x005c1eac: sll $v1, $v1, 2
    v1 = v1 & a2;                                               // 0x005c1eb0: and $v1, $v1, $a2
    if (v0 != 0) goto label_0x5c1e94;                           // 0x005c1eb4: bnez $v0, 0x5c1e94
    a0 = a0 + v1;                                               // 0x005c1eb8: addu $a0, $a0, $v1
    t1 = t1 + 1;                                                // 0x005c1ebc: addiu $t1, $t1, 1
label_0x5c1ec0:
    v0 = (t1 < t2) ? 1 : 0;                                     // 0x005c1ec0: slt $v0, $t1, $t2
    if (v0 != 0) goto label_0x5c1e94;                           // 0x005c1ec4: bnez $v0, 0x5c1e94
    t0 = 0;                                                     // 0x005c1ec8: move $t0, $zero
    v1 = *(int32_t*)(a0);                                       // 0x005c1ecc: lw $v1, 0($a0)
    a2 = -4;                                                    // 0x005c1ed0: addiu $a2, $zero, -4
    t1 = 0;                                                     // 0x005c1ed4: move $t1, $zero
    v0 = v1 << 2;                                               // 0x005c1ed8: sll $v0, $v1, 2
    *(uint32_t*)((a1) + 8) = v1;                                // 0x005c1edc: sw $v1, 8($a1)
    v0 = v0 + v1;                                               // 0x005c1ee0: addu $v0, $v0, $v1
    a0 = a0 + 4;                                                // 0x005c1ee4: addiu $a0, $a0, 4
    v0 = v0 << 3;                                               // 0x005c1ee8: sll $v0, $v0, 3
    *(uint32_t*)((a1) + 0x14) = a0;                             // 0x005c1eec: sw $a0, 0x14($a1)
    v0 = v0 & a2;                                               // 0x005c1ef0: and $v0, $v0, $a2
    a0 = a0 + v0;                                               // 0x005c1ef4: addu $a0, $a0, $v0
    t2 = *(int32_t*)(a0);                                       // 0x005c1ef8: lw $t2, 0($a0)
    goto label_0x5c1f30;                                        // 0x005c1efc: b 0x5c1f30
    a0 = a0 + 4;                                                // 0x005c1f00: addiu $a0, $a0, 4
label_0x5c1f04:
    a3 = *(int32_t*)(a0);                                       // 0x005c1f04: lw $a3, 0($a0)
    t0 = t0 + 1;                                                // 0x005c1f08: addiu $t0, $t0, 1
    v0 = (t0 < 2) ? 1 : 0;                                      // 0x005c1f0c: slti $v0, $t0, 2
    v1 = a3 << 1;                                               // 0x005c1f10: sll $v1, $a3, 1
    a0 = a0 + 4;                                                // 0x005c1f14: addiu $a0, $a0, 4
    v1 = v1 + a3;                                               // 0x005c1f18: addu $v1, $v1, $a3
    v1 = v1 << 4;                                               // 0x005c1f1c: sll $v1, $v1, 4
    v1 = v1 & a2;                                               // 0x005c1f20: and $v1, $v1, $a2
    if (v0 != 0) goto label_0x5c1f04;                           // 0x005c1f24: bnez $v0, 0x5c1f04
    a0 = a0 + v1;                                               // 0x005c1f28: addu $a0, $a0, $v1
    t1 = t1 + 1;                                                // 0x005c1f2c: addiu $t1, $t1, 1
label_0x5c1f30:
    v0 = (t1 < t2) ? 1 : 0;                                     // 0x005c1f30: slt $v0, $t1, $t2
    if (v0 != 0) goto label_0x5c1f04;                           // 0x005c1f34: bnez $v0, 0x5c1f04
    t0 = 0;                                                     // 0x005c1f38: move $t0, $zero
    a2 = *(int32_t*)(a0);                                       // 0x005c1f3c: lw $a2, 0($a0)
    v1 = a0 + 4;                                                // 0x005c1f40: addiu $v1, $a0, 4
    v0 = 0;                                                     // 0x005c1f44: move $v0, $zero
    *(uint32_t*)((a1) + 0xc) = a2;                              // 0x005c1f48: sw $a2, 0xc($a1)
    return;                                                     // 0x005c1f4c: jr $ra
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x005c1f50: sw $v1, 0x18($a1)
}
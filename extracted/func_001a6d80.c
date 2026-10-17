void func_001a6d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001a6d80: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = ra;                                      // 0x001a6d84: sd $ra, 0($sp)
    v0 = g_0024acf8;  // Global at 0x0024acf8 (gp-0x63f8)       // 0x001a6d88: lw $v0, -0x63f8($gp)
    if (v0 == 0) goto label_0x1a6d9c;                           // 0x001a6d8c: beqz $v0, 0x1a6d9c
    v0 = 0;                                                     // 0x001a6d90: move $v0, $zero
    goto label_0x1a6e4c;                                        // 0x001a6d94: b 0x1a6e4c
    ra = *(int64_t*)(sp);                                       // 0x001a6d98: ld $ra, 0($sp)
label_0x1a6d9c:
    func_001a6cc0();  // 1a6cc0                                 // 0x001a6d9c: jal 0x1a6cc0
    /* nop */                                                   // 0x001a6da0: nop 
    a0 = 0x2a << 16;                                            // 0x001a6da4: lui $a0, 0x2a
    a1 = 0;                                                     // 0x001a6da8: move $a1, $zero
    func_001a6d10();  // 1a6d10                                 // 0x001a6dac: jal 0x1a6d10
    a0 = 0x002a1130;  // a0 + 0x1130                            // 0x001a6db0: addiu $a0, $a0, 0x1130
    if (v0 >= 0) goto label_0x1a6dc4;                           // 0x001a6db4: bgez $v0, 0x1a6dc4
    a0 = 0x2a << 16;                                            // 0x001a6db8: lui $a0, 0x2a
    goto label_0x1a6e48;                                        // 0x001a6dbc: b 0x1a6e48
    v0 = -1;                                                    // 0x001a6dc0: addiu $v0, $zero, -1
label_0x1a6dc4:
    a1 = 1;                                                     // 0x001a6dc4: addiu $a1, $zero, 1
    func_001a6d10();  // 1a6d10                                 // 0x001a6dc8: jal 0x1a6d10
    a0 = 0x002a1100;  // a0 + 0x1100                            // 0x001a6dcc: addiu $a0, $a0, 0x1100
    if (v0 >= 0) goto label_0x1a6de0;                           // 0x001a6dd0: bgez $v0, 0x1a6de0
    /* nop */                                                   // 0x001a6dd4: nop 
    goto label_0x1a6e48;                                        // 0x001a6dd8: b 0x1a6e48
    v0 = -1;                                                    // 0x001a6ddc: addiu $v0, $zero, -1
label_0x1a6de0:
    v0 = 1;                                                     // 0x001a6de0: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x001a6de4: sw $v0, 0x18($sp)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x001a6de8: sw $v0, 0x14($sp)
    v0 = g_00249398;  // Global at 0x00249398 (gp-0x7d58)       // 0x001a6dec: lw $v0, -0x7d58($gp)
    if (v0 >= 0) goto label_0x1a6e14;                           // 0x001a6df0: bgez $v0, 0x1a6e14
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x001a6df4: sw $zero, 0x24($sp)
    func_001142e0();  // 1142e0                                 // 0x001a6df8: jal 0x1142e0
    a0 = sp + 0x10;                                             // 0x001a6dfc: addiu $a0, $sp, 0x10
    if (v0 > 0) goto label_0x1a6e10;                            // 0x001a6e00: bgtz $v0, 0x1a6e10
    /* nop */                                                   // 0x001a6e04: nop 
    goto label_0x1a6e48;                                        // 0x001a6e08: b 0x1a6e48
    v0 = -1;                                                    // 0x001a6e0c: addiu $v0, $zero, -1
label_0x1a6e10:
    g_00249398 = v0;  // Global at 0x00249398 (gp-0x7d58)       // 0x001a6e10: sw $v0, -0x7d58($gp)
label_0x1a6e14:
    v0 = g_0024939c;  // Global at 0x0024939c (gp-0x7d54)       // 0x001a6e14: lw $v0, -0x7d54($gp)
    if (v0 >= 0) goto label_0x1a6e40;                           // 0x001a6e18: bgez $v0, 0x1a6e40
    v1 = 1;                                                     // 0x001a6e1c: addiu $v1, $zero, 1
    func_001142e0();  // 1142e0                                 // 0x001a6e20: jal 0x1142e0
    a0 = sp + 0x10;                                             // 0x001a6e24: addiu $a0, $sp, 0x10
    if (v0 > 0) goto label_0x1a6e38;                            // 0x001a6e28: bgtz $v0, 0x1a6e38
    /* nop */                                                   // 0x001a6e2c: nop 
    goto label_0x1a6e48;                                        // 0x001a6e30: b 0x1a6e48
    v0 = -1;                                                    // 0x001a6e34: addiu $v0, $zero, -1
label_0x1a6e38:
    g_0024939c = v0;  // Global at 0x0024939c (gp-0x7d54)       // 0x001a6e38: sw $v0, -0x7d54($gp)
    v1 = 1;                                                     // 0x001a6e3c: addiu $v1, $zero, 1
label_0x1a6e40:
    v0 = 0;                                                     // 0x001a6e40: move $v0, $zero
    g_0024acf8 = v1;  // Global at 0x0024acf8 (gp-0x63f8)       // 0x001a6e44: sw $v1, -0x63f8($gp)
label_0x1a6e48:
    ra = *(int64_t*)(sp);                                       // 0x001a6e48: ld $ra, 0($sp)
label_0x1a6e4c:
    return;                                                     // 0x001a6e4c: jr $ra
    sp = sp + 0x30;                                             // 0x001a6e50: addiu $sp, $sp, 0x30
}
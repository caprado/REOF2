void func_005d0d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d0d90: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d0d94: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d0d98: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005d0d9c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005d0da0: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d0da4: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d0e28;                          // 0x005d0da8: beq $a0, $v1, 0x5d0e28
    at = 0x63 << 16;                                            // 0x005d0dac: lui $at, 0x63
    v1 = 0x1f;                                                  // 0x005d0db0: addiu $v1, $zero, 0x1f
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d0db4: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d0e28;                          // 0x005d0db8: bne $a0, $v1, 0x5d0e28
    /* nop */                                                   // 0x005d0dbc: nop 
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005d0dc0: lb $v1, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005d0dc4: lui $at, 0x63
    if (v1 != 0) goto label_0x5d0e10;                           // 0x005d0dc8: bnez $v1, 0x5d0e10
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d0dcc: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d0dd0: lui $at, 0x63
    v1 = 2;                                                     // 0x005d0dd4: addiu $v1, $zero, 2
    a1 = g_0062ee38;  // Global at 0x0062ee38                   // 0x005d0dd8: lhu $a1, -0x11c8($at)
    at = 0x63 << 16;                                            // 0x005d0ddc: lui $at, 0x63
    g_0062ee34 = v1;  // Global at 0x0062ee34                   // 0x005d0de0: sb $v1, -0x11cc($at)
    at = 0x63 << 16;                                            // 0x005d0de4: lui $at, 0x63
    a0 = g_0062ee3a;  // Global at 0x0062ee3a                   // 0x005d0de8: lhu $a0, -0x11c6($at)
    at = 0x63 << 16;                                            // 0x005d0dec: lui $at, 0x63
    v1 = g_0062ee3c;  // Global at 0x0062ee3c                   // 0x005d0df0: lhu $v1, -0x11c4($at)
    at = 0x63 << 16;                                            // 0x005d0df4: lui $at, 0x63
    g_0062d878 = a1;  // Global at 0x0062d878                   // 0x005d0df8: sb $a1, -0x2788($at)
    at = 0x63 << 16;                                            // 0x005d0dfc: lui $at, 0x63
    g_0062d87c = a0;  // Global at 0x0062d87c                   // 0x005d0e00: sb $a0, -0x2784($at)
    at = 0x63 << 16;                                            // 0x005d0e04: lui $at, 0x63
    goto label_0x5d0e28;                                        // 0x005d0e08: b 0x5d0e28
    g_0062d880 = v1;  // Global at 0x0062d880                   // 0x005d0e0c: sb $v1, -0x2780($at)
label_0x5d0e10:
    a0 = 0x63 << 16;                                            // 0x005d0e10: lui $a0, 0x63
    v0 = 1;                                                     // 0x005d0e14: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005d0e18: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005d0e1c: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x005d0e20: jal 0x5581a0
    g_0062ee34 = v0;  // Global at 0x0062ee34                   // 0x005d0e24: sb $v0, -0x11cc($at)
label_0x5d0e28:
    ra = *(int64_t*)(sp);                                       // 0x005d0e28: ld $ra, 0($sp)
    return;                                                     // 0x005d0e2c: jr $ra
    sp = sp + 0x20;                                             // 0x005d0e30: addiu $sp, $sp, 0x20
}
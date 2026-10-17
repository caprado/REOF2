void func_005c4dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c4dc0: addiu $sp, $sp, -0x30
    v0 = 0x2f << 16;                                            // 0x005c4dc4: lui $v0, 0x2f
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c4dc8: sd $ra, 0x20($sp)
    at = 0x31 << 16;                                            // 0x005c4dcc: lui $at, 0x31
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c4dd0: sq $s1, 0x10($sp)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005c4dd4: ori $v0, $v0, 0xf000
    *(vec128_t*)(sp) = s0;                                      // 0x005c4dd8: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x005c4ddc: move $a1, $zero
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005c4de0: lw $v1, 0x37fc($at)
    a2 = 2 << 16;                                               // 0x005c4de4: lui $a2, 2
    func_00107c70();  // 107c70                                 // 0x005c4de8: jal 0x107c70
    a0 = v1 + v0;                                               // 0x005c4dec: addu $a0, $v1, $v0
    at = 0x31 << 16;                                            // 0x005c4df0: lui $at, 0x31
    v0 = 0x31 << 16;                                            // 0x005c4df4: lui $v0, 0x31
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005c4df8: lw $v1, 0x37fc($at)
    v0 = 0x0031f000;  // v0 | 0xf000                            // 0x005c4dfc: ori $v0, $v0, 0xf000
    s1 = 0;                                                     // 0x005c4e00: move $s1, $zero
    v0 = v1 + v0;                                               // 0x005c4e04: addu $v0, $v1, $v0
    at = 0x36 << 16;                                            // 0x005c4e08: lui $at, 0x36
    g_00361910 = v0;  // Global at 0x00361910                   // 0x005c4e0c: sw $v0, 0x1910($at)
    at = 0x36 << 16;                                            // 0x005c4e10: lui $at, 0x36
    s0 = g_00361910;  // Global at 0x00361910                   // 0x005c4e14: lw $s0, 0x1910($at)
label_0x5c4e18:
    a0 = s0;                                                    // 0x005c4e18: move $a0, $s0
    a1 = 0;                                                     // 0x005c4e1c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005c4e20: jal 0x107c70
    a2 = 0x1100;                                                // 0x005c4e24: addiu $a2, $zero, 0x1100
    *(uint8_t*)((s0) + 3) = s1;                                 // 0x005c4e28: sb $s1, 3($s0)
    s1 = s1 + 1;                                                // 0x005c4e2c: addiu $s1, $s1, 1
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x005c4e30: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x5c4e18;                           // 0x005c4e34: bnez $v0, 0x5c4e18
    s0 = s0 + 0x1100;                                           // 0x005c4e38: addiu $s0, $s0, 0x1100
    func_005441e0();  // 5441e0                                 // 0x005c4e3c: jal 0x5441e0
    a0 = s0;                                                    // 0x005c4e40: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c4e44: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c4e48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c4e4c: lq $s0, 0($sp)
    return;                                                     // 0x005c4e50: jr $ra
    sp = sp + 0x30;                                             // 0x005c4e54: addiu $sp, $sp, 0x30
}
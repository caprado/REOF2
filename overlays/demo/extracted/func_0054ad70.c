void func_0054ad70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054ad70: addiu $sp, $sp, -0x20
    a0 = 0x56 << 16;                                            // 0x0054ad74: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054ad78: lui $a1, 0x56
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054ad7c: sd $ra, 0x10($sp)
    a0 = 0x00565fa4;  // a0 + 0x5fa4                            // 0x0054ad80: addiu $a0, $a0, 0x5fa4
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054ad84: addiu $a1, $a1, 0x5540
    a2 = 3;                                                     // 0x0054ad88: addiu $a2, $zero, 3
    a3 = -1;                                                    // 0x0054ad8c: addiu $a3, $zero, -1
    func_0054bdb0();  // 54bdb0                                 // 0x0054ad90: jal 0x54bdb0
    *(vec128_t*)(sp) = s0;                                      // 0x0054ad94: sq $s0, 0($sp)
    s0 = 0x57 << 16;                                            // 0x0054ad98: lui $s0, 0x57
    a0 = -2;                                                    // 0x0054ad9c: addiu $a0, $zero, -2
    func_001b5010();  // 1b5010                                 // 0x0054ada0: jal 0x1b5010
    s0 = 0x005684bc;  // s0 + -0x7b44                           // 0x0054ada4: addiu $s0, $s0, -0x7b44
    func_001b5040();  // 1b5040                                 // 0x0054ada8: jal 0x1b5040
    a0 = 0;                                                     // 0x0054adac: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0054adb0: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0054adb4: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0054adb8: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x0054adbc: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x0054adc0: addiu $a0, $zero, 0x12
    a0 = 0xc8;                                                  // 0x0054adc4: addiu $a0, $zero, 0xc8
    func_001b4ff0();  // 1b4ff0                                 // 0x0054adc8: jal 0x1b4ff0
    a1 = 0x1a8;                                                 // 0x0054adcc: addiu $a1, $zero, 0x1a8
    func_001b5090();  // 1b5090                                 // 0x0054add0: jal 0x1b5090
    a0 = g_005684bc;  // Global at 0x005684bc                   // 0x0054add4: lw $a0, 0($s0)
    a0 = 0x160;                                                 // 0x0054add8: addiu $a0, $zero, 0x160
    func_001b4ff0();  // 1b4ff0                                 // 0x0054addc: jal 0x1b4ff0
    a1 = 0x1a8;                                                 // 0x0054ade0: addiu $a1, $zero, 0x1a8
    func_001b5090();  // 1b5090                                 // 0x0054ade4: jal 0x1b5090
    a0 = g_005684c0;  // Global at 0x005684c0                   // 0x0054ade8: lw $a0, 4($s0)
    a0 = 0x1b8;                                                 // 0x0054adec: addiu $a0, $zero, 0x1b8
    func_001b4ff0();  // 1b4ff0                                 // 0x0054adf0: jal 0x1b4ff0
    a1 = 0x1a8;                                                 // 0x0054adf4: addiu $a1, $zero, 0x1a8
    func_001b5090();  // 1b5090                                 // 0x0054adf8: jal 0x1b5090
    a0 = g_005684c4;  // Global at 0x005684c4                   // 0x0054adfc: lw $a0, 8($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054ae00: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054ae04: lq $s0, 0($sp)
    return;                                                     // 0x0054ae08: jr $ra
    sp = sp + 0x20;                                             // 0x0054ae0c: addiu $sp, $sp, 0x20
}
void func_005c8110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005c8110: lui $at, 0x63
    v1 = 6;                                                     // 0x005c8114: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005c8118: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5c8150;                          // 0x005c811c: beq $a0, $v1, 0x5c8150
    at = 0x63 << 16;                                            // 0x005c8120: lui $at, 0x63
    v1 = 0x1b;                                                  // 0x005c8124: addiu $v1, $zero, 0x1b
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005c8128: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5c8150;                          // 0x005c812c: bne $a0, $v1, 0x5c8150
    /* nop */                                                   // 0x005c8130: nop 
    at = 0x63 << 16;                                            // 0x005c8134: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005c8138: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005c813c: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x005c8140: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x005c8144: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005c8148: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005c814c: sb $v1, -0x2201($at)
label_0x5c8150:
    return;                                                     // 0x005c8150: jr $ra
}
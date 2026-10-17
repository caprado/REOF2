void func_0055b170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x64 << 16;                                            // 0x0055b170: lui $at, 0x64
    v0 = g_00638bac;  // Global at 0x00638bac                   // 0x0055b174: lbu $v0, -0x7454($at)
    if (v0 != 0) goto label_0x55b1bc;                           // 0x0055b178: bnez $v0, 0x55b1bc
    v0 = -1;                                                    // 0x0055b17c: addiu $v0, $zero, -1
    at = 0x64 << 16;                                            // 0x0055b180: lui $at, 0x64
    v0 = a0 & 0xffff;                                           // 0x0055b184: andi $v0, $a0, 0xffff
    g_00638b90 = a1;  // Global at 0x00638b90                   // 0x0055b188: sw $a1, -0x7470($at)
    at = 0x64 << 16;                                            // 0x0055b18c: lui $at, 0x64
    g_00638ba0 = v0;  // Global at 0x00638ba0                   // 0x0055b190: sw $v0, -0x7460($at)
    v0 = 1;                                                     // 0x0055b194: addiu $v0, $zero, 1
    at = 0x64 << 16;                                            // 0x0055b198: lui $at, 0x64
    g_00638bac = v0;  // Global at 0x00638bac                   // 0x0055b19c: sb $v0, -0x7454($at)
    v0 = 0x56 << 16;                                            // 0x0055b1a0: lui $v0, 0x56
    at = 0x64 << 16;                                            // 0x0055b1a4: lui $at, 0x64
    v0 = 0x0055d140;  // v0 + -0x2ec0                           // 0x0055b1a8: addiu $v0, $v0, -0x2ec0
    g_00638b8c = v0;  // Global at 0x00638b8c                   // 0x0055b1ac: sw $v0, -0x7474($at)
    at = 0x64 << 16;                                            // 0x0055b1b0: lui $at, 0x64
    v0 = 0;                                                     // 0x0055b1b4: move $v0, $zero
    g_00638bad = 0;  // Global at 0x00638bad                    // 0x0055b1b8: sb $zero, -0x7453($at)
label_0x55b1bc:
    return;                                                     // 0x0055b1bc: jr $ra
}
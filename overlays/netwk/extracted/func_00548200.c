void func_00548200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x00548200: lui $at, 0x63
    v1 = g_0062d8a0;  // Global at 0x0062d8a0                   // 0x00548204: lw $v1, -0x2760($at)
    at = 0x63 << 16;                                            // 0x00548208: lui $at, 0x63
    v0 = g_0062d898;  // Global at 0x0062d898                   // 0x0054820c: lw $v0, -0x2768($at)
    v0 = v1 | v0;                                               // 0x00548210: or $v0, $v1, $v0
    v0 = v0 & 0x20;                                             // 0x00548214: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x548238;                           // 0x00548218: bnez $v0, 0x548238
    v0 = 1;                                                     // 0x0054821c: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x00548220: lui $at, 0x63
    v0 = 0x28;                                                  // 0x00548224: addiu $v0, $zero, 0x28
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548228: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548238;                          // 0x0054822c: bne $v1, $v0, 0x548238
    v0 = 0;                                                     // 0x00548230: move $v0, $zero
    v0 = 1;                                                     // 0x00548234: addiu $v0, $zero, 1
label_0x548238:
    return;                                                     // 0x00548238: jr $ra
}
void func_00548240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x00548240: lui $at, 0x63
    v1 = 0xf << 16;                                             // 0x00548244: lui $v1, 0xf
    a0 = g_0062d8a0;  // Global at 0x0062d8a0                   // 0x00548248: lw $a0, -0x2760($at)
    v1 = 0x000f000f;  // v1 | 0xf                               // 0x0054824c: ori $v1, $v1, 0xf
    at = 0x63 << 16;                                            // 0x00548250: lui $at, 0x63
    v1 = a0 & v1;                                               // 0x00548254: and $v1, $a0, $v1
    v0 = g_0062d898;  // Global at 0x0062d898                   // 0x00548258: lw $v0, -0x2768($at)
    v0 = v1 | v0;                                               // 0x0054825c: or $v0, $v1, $v0
    v0 = v0 & 0x10;                                             // 0x00548260: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x548284;                           // 0x00548264: bnez $v0, 0x548284
    v0 = 1;                                                     // 0x00548268: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054826c: lui $at, 0x63
    v0 = 0x29;                                                  // 0x00548270: addiu $v0, $zero, 0x29
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548274: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548284;                          // 0x00548278: bne $v1, $v0, 0x548284
    v0 = 0;                                                     // 0x0054827c: move $v0, $zero
    v0 = 1;                                                     // 0x00548280: addiu $v0, $zero, 1
label_0x548284:
    return;                                                     // 0x00548284: jr $ra
}
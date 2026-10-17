void func_006b72a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x76 << 16;                                            // 0x006b72a8: lui $v0, 0x76
    v1 = 0x76 << 16;                                            // 0x006b72ac: lui $v1, 0x76
    t3 = 0x00761908;  // v0 + 0x1908                            // 0x006b72b0: addiu $t3, $v0, 0x1908
    v0 = 0x76 << 16;                                            // 0x006b72b4: lui $v0, 0x76
    t1 = g_00761910;  // Global at 0x00761910                   // 0x006b72b8: lw $t1, 0x1910($v1)
    t2 = g_00761908;  // Global at 0x00761908                   // 0x006b72bc: lw $t2, 0($t3)
    v1 = g_00761904;  // Global at 0x00761904                   // 0x006b72c0: lw $v1, 0x1904($v0)
    a0 = a0 << t1;                                              // 0x006b72c4: sllv $a0, $a0, $t1
    t0 = t2 + a0;                                               // 0x006b72c8: addu $t0, $t2, $a0
    v1 = ((unsigned)v1 < (unsigned)t0) ? 1 : 0;                 // 0x006b72cc: sltu $v1, $v1, $t0
    if (v1 != 0) goto label_0x6b7318;                           // 0x006b72d0: bnez $v1, 0x6b7318
    v0 = 0;                                                     // 0x006b72d4: move $v0, $zero
    g_00761908 = t0;  // Global at 0x00761908                   // 0x006b72d8: sw $t0, 0($t3)
    v0 = 0x76 << 16;                                            // 0x006b72dc: lui $v0, 0x76
    a1 = 0x76 << 16;                                            // 0x006b72e0: lui $a1, 0x76
    a2 = 0x76 << 16;                                            // 0x006b72e4: lui $a2, 0x76
    v1 = g_00761920;  // Global at 0x00761920                   // 0x006b72e8: lw $v1, 0x1920($v0)
    a3 = 0x76 << 16;                                            // 0x006b72ec: lui $a3, 0x76
    a0 = g_00761924;  // Global at 0x00761924                   // 0x006b72f0: lw $a0, 0x1924($a1)
    v1 = t0 + v1;                                               // 0x006b72f4: addu $v1, $t0, $v1
    a1 = g_00761930;  // Global at 0x00761930                   // 0x006b72f8: lw $a1, 0x1930($a2)
    v1 = (unsigned)v1 >> t1;                                    // 0x006b72fc: srlv $v1, $v1, $t1
    v1 = v1 - a0;                                               // 0x006b7300: subu $v1, $v1, $a0
    v0 = v1 + -1;                                               // 0x006b7304: addiu $v0, $v1, -1
    v1 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006b7308: sltu $v1, $v1, $a1
    g_00761928 = v0;  // Global at 0x00761928                   // 0x006b730c: sw $v0, 0x1928($a3)
    v0 = 0;                                                     // 0x006b7310: move $v0, $zero
    if (v1 != 0) v0 = t2;                                       // 0x006b7314: movn $v0, $t2, $v1
label_0x6b7318:
    return;                                                     // 0x006b7318: jr $ra
}
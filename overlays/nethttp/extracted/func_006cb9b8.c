void func_006cb9b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6cb9d0;                           // 0x006cb9b8: beqz $a0, 0x6cb9d0
    v1 = 1;                                                     // 0x006cb9bc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6cb9dc;                          // 0x006cb9c0: beq $a0, $v1, 0x6cb9dc
    v0 = 0x71 << 16;                                            // 0x006cb9c4: lui $v0, 0x71
    goto label_0x6cb9e0;                                        // 0x006cb9c8: b 0x6cb9e0
    v1 = 0;                                                     // 0x006cb9cc: move $v1, $zero
label_0x6cb9d0:
    v0 = 0x71 << 16;                                            // 0x006cb9d0: lui $v0, 0x71
    goto label_0x6cb9e0;                                        // 0x006cb9d4: b 0x6cb9e0
    g_0070f430 = a1;  // Global at 0x0070f430                   // 0x006cb9d8: sw $a1, -0xbd0($v0)
label_0x6cb9dc:
    g_0070f434 = a1;  // Global at 0x0070f434                   // 0x006cb9dc: sw $a1, -0xbcc($v0)
label_0x6cb9e0:
    return;                                                     // 0x006cb9e0: jr $ra
    v0 = v1;                                                    // 0x006cb9e4: move $v0, $v1
}
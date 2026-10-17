void func_006cb708() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6cb720;                           // 0x006cb708: beqz $a0, 0x6cb720
    v1 = 1;                                                     // 0x006cb70c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6cb72c;                          // 0x006cb710: beq $a0, $v1, 0x6cb72c
    v0 = 0x7c << 16;                                            // 0x006cb714: lui $v0, 0x7c
    goto label_0x6cb730;                                        // 0x006cb718: b 0x6cb730
    v1 = 0;                                                     // 0x006cb71c: move $v1, $zero
label_0x6cb720:
    v0 = 0x7c << 16;                                            // 0x006cb720: lui $v0, 0x7c
    goto label_0x6cb730;                                        // 0x006cb724: b 0x6cb730
    g_007c0b38 = a1;  // Global at 0x007c0b38                   // 0x006cb728: sw $a1, 0xb38($v0)
label_0x6cb72c:
    g_007c0b3c = a1;  // Global at 0x007c0b3c                   // 0x006cb72c: sw $a1, 0xb3c($v0)
label_0x6cb730:
    return;                                                     // 0x006cb730: jr $ra
    v0 = v1;                                                    // 0x006cb734: move $v0, $v1
}
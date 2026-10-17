void func_0055a1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x64 << 16;                                            // 0x0055a1f0: lui $at, 0x64
    v0 = g_00638b88;  // Global at 0x00638b88                   // 0x0055a1f4: lbu $v0, -0x7478($at)
    if (v0 != 0) goto label_0x55a23c;                           // 0x0055a1f8: bnez $v0, 0x55a23c
    v0 = -1;                                                    // 0x0055a1fc: addiu $v0, $zero, -1
    at = 0x64 << 16;                                            // 0x0055a200: lui $at, 0x64
    v0 = a1 & 0xff;                                             // 0x0055a204: andi $v0, $a1, 0xff
    g_00638b6c = a2;  // Global at 0x00638b6c                   // 0x0055a208: sw $a2, -0x7494($at)
    at = 0x64 << 16;                                            // 0x0055a20c: lui $at, 0x64
    g_00638b80 = v0;  // Global at 0x00638b80                   // 0x0055a210: sw $v0, -0x7480($at)
    v0 = 1;                                                     // 0x0055a214: addiu $v0, $zero, 1
    at = 0x64 << 16;                                            // 0x0055a218: lui $at, 0x64
    g_00638b88 = v0;  // Global at 0x00638b88                   // 0x0055a21c: sb $v0, -0x7478($at)
    v0 = 0x56 << 16;                                            // 0x0055a220: lui $v0, 0x56
    at = 0x64 << 16;                                            // 0x0055a224: lui $at, 0x64
    v0 = 0x0055ccf0;  // v0 + -0x3310                           // 0x0055a228: addiu $v0, $v0, -0x3310
    g_00638b68 = v0;  // Global at 0x00638b68                   // 0x0055a22c: sw $v0, -0x7498($at)
    at = 0x64 << 16;                                            // 0x0055a230: lui $at, 0x64
    v0 = 0;                                                     // 0x0055a234: move $v0, $zero
    g_00638b89 = 0;  // Global at 0x00638b89                    // 0x0055a238: sb $zero, -0x7477($at)
label_0x55a23c:
    return;                                                     // 0x0055a23c: jr $ra
}
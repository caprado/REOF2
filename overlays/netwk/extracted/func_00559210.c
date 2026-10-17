void func_00559210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x64 << 16;                                            // 0x00559210: lui $at, 0x64
    v0 = g_00638b40;  // Global at 0x00638b40                   // 0x00559214: lbu $v0, -0x74c0($at)
    if (v0 != 0) goto label_0x55925c;                           // 0x00559218: bnez $v0, 0x55925c
    v0 = -1;                                                    // 0x0055921c: addiu $v0, $zero, -1
    at = 0x64 << 16;                                            // 0x00559220: lui $at, 0x64
    v0 = a1 & 0xf;                                              // 0x00559224: andi $v0, $a1, 0xf
    g_00638b24 = a2;  // Global at 0x00638b24                   // 0x00559228: sw $a2, -0x74dc($at)
    at = 0x64 << 16;                                            // 0x0055922c: lui $at, 0x64
    g_00638b38 = v0;  // Global at 0x00638b38                   // 0x00559230: sw $v0, -0x74c8($at)
    v0 = 1;                                                     // 0x00559234: addiu $v0, $zero, 1
    at = 0x64 << 16;                                            // 0x00559238: lui $at, 0x64
    g_00638b40 = v0;  // Global at 0x00638b40                   // 0x0055923c: sb $v0, -0x74c0($at)
    v0 = 0x56 << 16;                                            // 0x00559240: lui $v0, 0x56
    at = 0x64 << 16;                                            // 0x00559244: lui $at, 0x64
    v0 = 0x0055c530;  // v0 + -0x3ad0                           // 0x00559248: addiu $v0, $v0, -0x3ad0
    g_00638b20 = v0;  // Global at 0x00638b20                   // 0x0055924c: sw $v0, -0x74e0($at)
    at = 0x64 << 16;                                            // 0x00559250: lui $at, 0x64
    v0 = 0;                                                     // 0x00559254: move $v0, $zero
    g_00638b41 = 0;  // Global at 0x00638b41                    // 0x00559258: sb $zero, -0x74bf($at)
label_0x55925c:
    return;                                                     // 0x0055925c: jr $ra
}
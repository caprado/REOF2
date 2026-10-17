void func_005599f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x64 << 16;                                            // 0x005599f0: lui $at, 0x64
    v0 = g_00638b64;  // Global at 0x00638b64                   // 0x005599f4: lbu $v0, -0x749c($at)
    if (v0 != 0) goto label_0x559a3c;                           // 0x005599f8: bnez $v0, 0x559a3c
    v0 = -1;                                                    // 0x005599fc: addiu $v0, $zero, -1
    at = 0x64 << 16;                                            // 0x00559a00: lui $at, 0x64
    v0 = a1 & 0xf;                                              // 0x00559a04: andi $v0, $a1, 0xf
    g_00638b48 = a2;  // Global at 0x00638b48                   // 0x00559a08: sw $a2, -0x74b8($at)
    at = 0x64 << 16;                                            // 0x00559a0c: lui $at, 0x64
    g_00638b5c = v0;  // Global at 0x00638b5c                   // 0x00559a10: sw $v0, -0x74a4($at)
    v0 = 1;                                                     // 0x00559a14: addiu $v0, $zero, 1
    at = 0x64 << 16;                                            // 0x00559a18: lui $at, 0x64
    g_00638b64 = v0;  // Global at 0x00638b64                   // 0x00559a1c: sb $v0, -0x749c($at)
    v0 = 0x56 << 16;                                            // 0x00559a20: lui $v0, 0x56
    at = 0x64 << 16;                                            // 0x00559a24: lui $at, 0x64
    v0 = 0x0055c910;  // v0 + -0x36f0                           // 0x00559a28: addiu $v0, $v0, -0x36f0
    g_00638b44 = v0;  // Global at 0x00638b44                   // 0x00559a2c: sw $v0, -0x74bc($at)
    at = 0x64 << 16;                                            // 0x00559a30: lui $at, 0x64
    v0 = 0;                                                     // 0x00559a34: move $v0, $zero
    g_00638b65 = 0;  // Global at 0x00638b65                    // 0x00559a38: sb $zero, -0x749b($at)
label_0x559a3c:
    return;                                                     // 0x00559a3c: jr $ra
}
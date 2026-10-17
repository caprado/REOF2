void func_00543a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x00543a40: lui $at, 0x49
    a0 = a0 & 0xf;                                              // 0x00543a44: andi $a0, $a0, 0xf
    v0 = g_00491144;  // Global at 0x00491144                   // 0x00543a48: lhu $v0, 0x1144($at)
    v1 = 1;                                                     // 0x00543a4c: addiu $v1, $zero, 1
    v1 = v1 << a0;                                              // 0x00543a50: sllv $v1, $v1, $a0
    v0 = v0 & v1;                                               // 0x00543a54: and $v0, $v0, $v1
    return;                                                     // 0x00543a58: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00543a5c: sltu $v0, $zero, $v0
}
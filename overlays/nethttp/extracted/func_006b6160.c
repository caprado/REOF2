void func_006b6160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006b6160: addiu $v0, $zero, 1
    a0 = 0x70 << 16;                                            // 0x006b6164: lui $a0, 0x70
    *(uint32_t*)(a3) = v0;                                      // 0x006b6168: sw $v0, 0($a3)
    v1 = -1;                                                    // 0x006b616c: addiu $v1, $zero, -1
    g_00704170 = v1;  // Global at 0x00704170                   // 0x006b6170: sw $v1, 0x4170($a0)
    return;                                                     // 0x006b6174: jr $ra
    v0 = 0;                                                     // 0x006b6178: move $v0, $zero
}
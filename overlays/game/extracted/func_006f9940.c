void func_006f9940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a1) + 0x54b);                             // 0x006f9940: lbu $v0, 0x54b($a1)
    v0 = v0 & 0x800;                                            // 0x006f9944: andi $v0, $v0, 0x800
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006f9948: sltu $v0, $zero, $v0
    return;                                                     // 0x006f994c: jr $ra
    v0 = v0 ^ 1;                                                // 0x006f9950: xori $v0, $v0, 1
}
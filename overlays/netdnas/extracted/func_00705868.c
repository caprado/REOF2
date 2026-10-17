void func_00705868() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x00705868: lui $v1, 0x70
    v0 = 0;                                                     // 0x0070586c: move $v0, $zero
    v1 = 0x00705880;  // v1 + 0x5880                            // 0x00705870: addiu $v1, $v1, 0x5880
    return;                                                     // 0x00705874: jr $ra
    *(uint32_t*)((a0) + 8) = v1;                                // 0x00705878: sw $v1, 8($a0)
}
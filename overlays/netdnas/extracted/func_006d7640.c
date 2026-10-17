void func_006d7640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006d7640: lw $v1, 4($a0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d7644: lw $v0, 8($v1)
    v0 = v0 + 1;                                                // 0x006d7648: addiu $v0, $v0, 1
    return;                                                     // 0x006d764c: jr $ra
    *(uint32_t*)((v1) + 8) = v0;                                // 0x006d7650: sw $v0, 8($v1)
}
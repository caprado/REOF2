void func_00587a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int16_t*)((a1) + 0x24);                              // 0x00587a50: lh $a2, 0x24($a1)
    v0 = 1;                                                     // 0x00587a54: addiu $v0, $zero, 1
    v1 = *(int16_t*)((a0) + 0x24);                              // 0x00587a58: lh $v1, 0x24($a0)
    *(uint16_t*)((a1) + 0x24) = v1;                             // 0x00587a5c: sh $v1, 0x24($a1)
    return;                                                     // 0x00587a60: jr $ra
    *(uint16_t*)((a0) + 0x24) = a2;                             // 0x00587a64: sh $a2, 0x24($a0)
}
void func_006b6af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006b6af0: lw $v1, 4($a0)
    v0 = 0xb;                                                   // 0x006b6af4: addiu $v0, $zero, 0xb
    *(uint32_t*)(a1) = v1;                                      // 0x006b6af8: sw $v1, 0($a1)
    return;                                                     // 0x006b6afc: jr $ra
    if (v1 != 0) v0 = 0;                                        // 0x006b6b00: movn $v0, $zero, $v1
}
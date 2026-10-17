void func_00130ab8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x00130ab8: lw $v1, 0x18($a0)
    v0 = 1;                                                     // 0x00130abc: addiu $v0, $zero, 1
    *(uint32_t*)(a1) = v1;                                      // 0x00130ac0: sw $v1, 0($a1)
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00130ac4: lw $a1, 0x14($a0)
    return;                                                     // 0x00130ac8: jr $ra
    *(uint32_t*)(a2) = a1;                                      // 0x00130acc: sw $a1, 0($a2)
}
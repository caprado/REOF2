void func_00114a98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x2000;                                                // 0x00114a98: addiu $v0, $zero, 0x2000
    *(uint64_t*)((a1) + 0x48) = 0;                              // 0x00114a9c: sd $zero, 0x48($a1)
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00114aa0: sw $v0, 4($a1)
    return;                                                     // 0x00114aa4: jr $ra
    v0 = 0;                                                     // 0x00114aa8: move $v0, $zero
}
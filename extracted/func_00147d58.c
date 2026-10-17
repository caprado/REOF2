void func_00147d58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a0) + 0x40);                              // 0x00147d58: lw $a2, 0x40($a0)
    v1 = 1;                                                     // 0x00147d5c: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x00147d60: addiu $v0, $zero, 1
    *(uint32_t*)((a2) + 0x110) = v1;                            // 0x00147d64: sw $v1, 0x110($a2)
    return;                                                     // 0x00147d68: jr $ra
    *(uint64_t*)((a2) + 0x108) = a1;                            // 0x00147d6c: sd $a1, 0x108($a2)
}
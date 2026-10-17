void func_00147ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x40);                              // 0x00147ae0: lw $v0, 0x40($a0)
    *(uint32_t*)((v0) + 0xb4) = a3;                             // 0x00147ae4: sw $a3, 0xb4($v0)
    *(uint32_t*)((v0) + 0xac) = a1;                             // 0x00147ae8: sw $a1, 0xac($v0)
    return;                                                     // 0x00147aec: jr $ra
    *(uint32_t*)((v0) + 0xb0) = a2;                             // 0x00147af0: sw $a2, 0xb0($v0)
}
void func_00147cc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x40);                              // 0x00147cc8: lw $v1, 0x40($a0)
    v0 = 1;                                                     // 0x00147ccc: addiu $v0, $zero, 1
    a0 = 1;                                                     // 0x00147cd0: addiu $a0, $zero, 1
    *(uint64_t*)((v1) + 0x90) = a1;                             // 0x00147cd4: sd $a1, 0x90($v1)
    return;                                                     // 0x00147cd8: jr $ra
    *(uint32_t*)((v1) + 0x8c) = a0;                             // 0x00147cdc: sw $a0, 0x8c($v1)
}
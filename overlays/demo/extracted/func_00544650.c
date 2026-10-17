void func_00544650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 4;                                                     // 0x00544650: addiu $v1, $zero, 4
    *(uint32_t*)((a0) + 4) = v1;                                // 0x00544654: sw $v1, 4($a0)
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x00544658: sw $zero, 8($a0)
    return;                                                     // 0x0054465c: jr $ra
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x00544660: sw $zero, 0xc($a0)
}
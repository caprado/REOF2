void func_006c95b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006c95b8: addiu $v0, $zero, 1
    *(uint32_t*)((a0) + 0x14) = 0;                              // 0x006c95bc: sw $zero, 0x14($a0)
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x006c95c0: sw $zero, 0xc($a0)
    *(uint32_t*)((a0) + 0x1c) = 0;                              // 0x006c95c4: sw $zero, 0x1c($a0)
    return;                                                     // 0x006c95c8: jr $ra
    *(uint32_t*)((a0) + 0x20) = 0;                              // 0x006c95cc: sw $zero, 0x20($a0)
}
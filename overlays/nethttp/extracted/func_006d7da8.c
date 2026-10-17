void func_006d7da8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006d7da8: lw $v0, 4($a0)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x006d7dac: sw $zero, 8($v0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006d7db0: lw $v1, 4($a0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006d7db4: lw $v0, 0x14($v1)
    v0 = v0 | 0xd;                                              // 0x006d7db8: ori $v0, $v0, 0xd
    return;                                                     // 0x006d7dbc: jr $ra
    *(uint32_t*)((v1) + 0x14) = v0;                             // 0x006d7dc0: sw $v0, 0x14($v1)
}
void func_006b5cfc() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006b5cfc: lw $v0, 0xc($a0)
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006b5d00: sw $v0, 4($a1)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006b5d04: lw $v1, 8($a0)
    *(uint32_t*)(a1) = v1;                                      // 0x006b5d08: sw $v1, 0($a1)
    v0 = *(int32_t*)(a0);                                       // 0x006b5d0c: lw $v0, 0($a0)
    return;                                                     // 0x006b5d10: jr $ra
    *(uint32_t*)(a2) = v0;                                      // 0x006b5d14: sw $v0, 0($a2)
}
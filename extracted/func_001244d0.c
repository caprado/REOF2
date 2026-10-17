void func_001244d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(int32_t*)((a0) + 0x8c);                              // 0x001244d0: lw $t0, 0x8c($a0)
    v0 = *(int32_t*)((a0) + 0x3c);                              // 0x001244d4: lw $v0, 0x3c($a0)
    *(uint32_t*)(a1) = t0;                                      // 0x001244d8: sw $t0, 0($a1)
    a1 = *(int32_t*)((a0) + 0x8c);                              // 0x001244dc: lw $a1, 0x8c($a0)
    v1 = *(int32_t*)((a0) + 0x40);                              // 0x001244e0: lw $v1, 0x40($a0)
    v1 = v1 - a1;                                               // 0x001244e4: subu $v1, $v1, $a1
    *(uint32_t*)(a2) = v1;                                      // 0x001244e8: sw $v1, 0($a2)
    a1 = *(int32_t*)((a0) + 0x18);                              // 0x001244ec: lw $a1, 0x18($a0)
    v1 = *(int32_t*)((a0) + 0x88);                              // 0x001244f0: lw $v1, 0x88($a0)
    a1 = a1 - v1;                                               // 0x001244f4: subu $a1, $a1, $v1
    return;                                                     // 0x001244f8: jr $ra
    *(uint32_t*)(a3) = a1;                                      // 0x001244fc: sw $a1, 0($a3)
}
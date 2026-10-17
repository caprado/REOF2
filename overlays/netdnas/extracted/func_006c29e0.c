void func_006c29e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x006c29e0: lw $v0, 0x14($a0)
    v1 = -0x10;                                                 // 0x006c29e4: addiu $v1, $zero, -0x10
    v0 = v0 & v1;                                               // 0x006c29e8: and $v0, $v0, $v1
    return;                                                     // 0x006c29ec: jr $ra
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006c29f0: sw $v0, 0x14($a0)
}
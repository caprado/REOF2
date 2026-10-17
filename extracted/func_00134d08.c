void func_00134d08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x00134d08: lw $v0, 0xc($a0)
    v1 = 3;                                                     // 0x00134d0c: addiu $v1, $zero, 3
    if (v0 == v1) { *(uint32_t*)((a0) + 0xc) = 0; goto label_0x134d18; }  // 0x00134d10: beql $v0, $v1, 0x134d18
    /* (delay slot executed only when the branch above is taken) */  // 0x00134d14: sw $zero, 0xc($a0)
label_0x134d18:
    return;                                                     // 0x00134d18: jr $ra
}
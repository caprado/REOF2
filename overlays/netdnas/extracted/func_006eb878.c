void func_006eb878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x38);                              // 0x006eb878: lw $v0, 0x38($a0)
    v1 = 0xf1;                                                  // 0x006eb87c: addiu $v1, $zero, 0xf1
    if (v0 != v1) { v1 = *(int32_t*)((a0) + 0x54); goto label_0x6eb890; }  // 0x006eb880: bnel $v0, $v1, 0x6eb890
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb884: lw $v1, 0x54($a0)
    return;                                                     // 0x006eb888: jr $ra
    v0 = 0;                                                     // 0x006eb88c: move $v0, $zero
label_0x6eb890:
    return;                                                     // 0x006eb890: jr $ra
    v0 = *(int32_t*)((v1) + 0xb8);                              // 0x006eb894: lw $v0, 0xb8($v1)
}
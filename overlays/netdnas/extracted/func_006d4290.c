void func_006d4290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x80);                              // 0x006d4290: lw $v0, 0x80($a0)
    if (v0 != 0) goto label_0x6d42a4;                           // 0x006d4294: bnez $v0, 0x6d42a4
    /* nop */                                                   // 0x006d4298: nop 
    v0 = *(int32_t*)(a0);                                       // 0x006d429c: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006d42a0: lw $v0, 8($v0)
label_0x6d42a4:
    return;                                                     // 0x006d42a4: jr $ra
}
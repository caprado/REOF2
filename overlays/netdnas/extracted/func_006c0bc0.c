void func_006c0bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006c0bc0: lw $v0, 4($a0)
    if (v0 == 0) goto label_0x6c0bd4;                           // 0x006c0bc4: beqz $v0, 0x6c0bd4
    /* nop */                                                   // 0x006c0bc8: nop 
    return;                                                     // 0x006c0bcc: jr $ra
    v0 = *(int32_t*)(a0);                                       // 0x006c0bd0: lw $v0, 0($a0)
label_0x6c0bd4:
    return;                                                     // 0x006c0bd4: jr $ra
    v0 = 0;                                                     // 0x006c0bd8: move $v0, $zero
}
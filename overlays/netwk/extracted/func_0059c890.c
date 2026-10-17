void func_0059c890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x59c8a0;                                        // 0x0059c890: b 0x59c8a0
    v0 = *(uint8_t*)(a0);                                       // 0x0059c894: lbu $v0, 0($a0)
label_0x59c898:
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x0059c898: lw $a0, 0x10($a0)
    v0 = *(uint8_t*)(a0);                                       // 0x0059c89c: lbu $v0, 0($a0)
label_0x59c8a0:
    v0 = v0 & 1;                                                // 0x0059c8a0: andi $v0, $v0, 1
    /* nop */                                                   // 0x0059c8a4: nop 
    /* nop */                                                   // 0x0059c8a8: nop 
    if (v0 != 0) goto label_0x59c898;                           // 0x0059c8ac: bnez $v0, 0x59c898
    /* nop */                                                   // 0x0059c8b0: nop 
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x0059c8b4: lw $v0, 0x10($a0)
    return;                                                     // 0x0059c8b8: jr $ra
    *(uint32_t*)((a0) + 0x10) = 0;                              // 0x0059c8bc: sw $zero, 0x10($a0)
}
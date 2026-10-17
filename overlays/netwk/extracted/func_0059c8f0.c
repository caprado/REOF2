void func_0059c8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x59c900;                           // 0x0059c8f0: bnez $a0, 0x59c900
    v0 = 0;                                                     // 0x0059c8f4: move $v0, $zero
    goto label_0x59c91c;                                        // 0x0059c8f8: b 0x59c91c
    /* nop */                                                   // 0x0059c8fc: nop 
label_0x59c900:
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x0059c900: lw $v0, 0x10($a0)
    /* nop */                                                   // 0x0059c904: nop 
    if (v0 == 0) goto label_0x59c918;                           // 0x0059c908: beqz $v0, 0x59c918
    /* nop */                                                   // 0x0059c90c: nop 
    goto label_0x59c900;                                        // 0x0059c910: b 0x59c900
    a0 = v0;                                                    // 0x0059c914: move $a0, $v0
label_0x59c918:
    v0 = a0;                                                    // 0x0059c918: move $v0, $a0
label_0x59c91c:
    return;                                                     // 0x0059c91c: jr $ra
}
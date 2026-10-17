void func_0059e6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 & 0xffff;                                           // 0x0059e6c0: andi $v0, $a1, 0xffff
    if (v0 == 0) goto label_0x59e6d8;                           // 0x0059e6c4: beqz $v0, 0x59e6d8
    /* nop */                                                   // 0x0059e6c8: nop 
    v0 = v0 + 0x3e8;                                            // 0x0059e6cc: addiu $v0, $v0, 0x3e8
    goto label_0x59e6dc;                                        // 0x0059e6d0: b 0x59e6dc
    v0 = v0 & 0xffff;                                           // 0x0059e6d4: andi $v0, $v0, 0xffff
label_0x59e6d8:
    v0 = *(uint16_t*)((a0) + 8);                                // 0x0059e6d8: lhu $v0, 8($a0)
label_0x59e6dc:
    return;                                                     // 0x0059e6dc: jr $ra
}
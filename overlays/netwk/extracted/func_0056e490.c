void func_0056e490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x0056e490: lw $v0, 0($a0)
    if (v0 != a1) goto label_0x56e4a4;                          // 0x0056e494: bne $v0, $a1, 0x56e4a4
    v0 = a1;                                                    // 0x0056e498: move $v0, $a1
    goto label_0x56e4c0;                                        // 0x0056e49c: b 0x56e4c0
    /* nop */                                                   // 0x0056e4a0: nop 
label_0x56e4a4:
    v0 = *(int32_t*)(a0);                                       // 0x0056e4a4: lw $v0, 0($a0)
    if (v0 != a1) goto label_0x56e4b8;                          // 0x0056e4a8: bne $v0, $a1, 0x56e4b8
    /* nop */                                                   // 0x0056e4ac: nop 
    goto label_0x56e4c0;                                        // 0x0056e4b0: b 0x56e4c0
    v0 = a0;                                                    // 0x0056e4b4: move $v0, $a0
label_0x56e4b8:
    goto label_0x56e4a4;                                        // 0x0056e4b8: b 0x56e4a4
    a0 = v0;                                                    // 0x0056e4bc: move $a0, $v0
label_0x56e4c0:
    return;                                                     // 0x0056e4c0: jr $ra
}
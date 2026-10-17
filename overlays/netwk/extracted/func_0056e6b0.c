void func_0056e6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 == 0) goto label_0x56e6c8;                           // 0x0056e6b0: beqz $a2, 0x56e6c8
    /* nop */                                                   // 0x0056e6b4: nop 
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x0056e6b8: lbu $v1, 1($a0)
    v1 = v1 | a1;                                               // 0x0056e6bc: or $v1, $v1, $a1
    goto label_0x56e6e0;                                        // 0x0056e6c0: b 0x56e6e0
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0056e6c4: sb $v1, 1($a0)
label_0x56e6c8:
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x0056e6c8: lbu $v1, 1($a0)
    a1 = a1 & 0xff;                                             // 0x0056e6cc: andi $a1, $a1, 0xff
    a1 = ~(a1 | 0);                                             // 0x0056e6d0: nor $a1, $a1, $zero
    a1 = a1 & 0xff;                                             // 0x0056e6d4: andi $a1, $a1, 0xff
    v1 = v1 & a1;                                               // 0x0056e6d8: and $v1, $v1, $a1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0056e6dc: sb $v1, 1($a0)
label_0x56e6e0:
    return;                                                     // 0x0056e6e0: jr $ra
}
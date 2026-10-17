void func_0063aae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x63aaf8;                           // 0x0063aae0: beqz $a0, 0x63aaf8
    /* nop */                                                   // 0x0063aae4: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0063aae8: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x63aaf8;                           // 0x0063aaec: bnez $v1, 0x63aaf8
    /* nop */                                                   // 0x0063aaf0: nop 
    *(uint32_t*)((a0) + 0xd2c) = 0;                             // 0x0063aaf4: sw $zero, 0xd2c($a0)
label_0x63aaf8:
    return;                                                     // 0x0063aaf8: jr $ra
}
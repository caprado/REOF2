void func_0011d7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 == 0) goto label_0x11d7d8;                           // 0x0011d7b0: beqz $a2, 0x11d7d8
    a3 = 0;                                                     // 0x0011d7b4: move $a3, $zero
label_0x11d7b8:
    v1 = *(uint8_t*)(a1);                                       // 0x0011d7b8: lbu $v1, 0($a1)
    a3 = a3 + 1;                                                // 0x0011d7bc: addiu $a3, $a3, 1
    a1 = a1 + 1;                                                // 0x0011d7c0: addiu $a1, $a1, 1
    v0 = ((unsigned)a3 < (unsigned)a2) ? 1 : 0;                 // 0x0011d7c4: sltu $v0, $a3, $a2
    *(uint8_t*)(a0) = v1;                                       // 0x0011d7c8: sb $v1, 0($a0)
    a0 = a0 + 1;                                                // 0x0011d7cc: addiu $a0, $a0, 1
    if (v0 != 0) goto label_0x11d7b8;                           // 0x0011d7d0: bnez $v0, 0x11d7b8
    /* nop */                                                   // 0x0011d7d4: nop 
label_0x11d7d8:
    return;                                                     // 0x0011d7d8: jr $ra
    v0 = 0;                                                     // 0x0011d7dc: move $v0, $zero
}
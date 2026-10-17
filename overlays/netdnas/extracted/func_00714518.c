void func_00714518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x00714518: move $a3, $a0
    if (a2 == 0) goto label_0x714544;                           // 0x0071451c: beqz $a2, 0x714544
    v1 = a2 + -1;                                               // 0x00714520: addiu $v1, $a2, -1
    a2 = -1;                                                    // 0x00714524: addiu $a2, $zero, -1
label_0x714528:
    v0 = *(uint8_t*)(a1);                                       // 0x00714528: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x0071452c: addiu $a1, $a1, 1
    v1 = v1 + -1;                                               // 0x00714530: addiu $v1, $v1, -1
    *(uint8_t*)(a0) = v0;                                       // 0x00714534: sb $v0, 0($a0)
    /* nop */                                                   // 0x00714538: nop 
    if (v1 != a2) goto label_0x714528;                          // 0x0071453c: bne $v1, $a2, 0x714528
    a0 = a0 + 1;                                                // 0x00714540: addiu $a0, $a0, 1
label_0x714544:
    return;                                                     // 0x00714544: jr $ra
    v0 = a3;                                                    // 0x00714548: move $v0, $a3
}
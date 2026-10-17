void func_006b9600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 == 0) goto label_0x6b9624;                           // 0x006b9600: beqz $a2, 0x6b9624
    a3 = 0;                                                     // 0x006b9604: move $a3, $zero
label_0x6b9608:
    v1 = a0 + a3;                                               // 0x006b9608: addu $v1, $a0, $a3
    a3 = a3 + 1;                                                // 0x006b960c: addiu $a3, $a3, 1
    *(uint8_t*)(v1) = a1;                                       // 0x006b9610: sb $a1, 0($v1)
    v0 = ((unsigned)a3 < (unsigned)a2) ? 1 : 0;                 // 0x006b9614: sltu $v0, $a3, $a2
    /* nop */                                                   // 0x006b9618: nop 
    if (v0 != 0) goto label_0x6b9608;                           // 0x006b961c: bnez $v0, 0x6b9608
    /* nop */                                                   // 0x006b9620: nop 
label_0x6b9624:
    return;                                                     // 0x006b9624: jr $ra
}
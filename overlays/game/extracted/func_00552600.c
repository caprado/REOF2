void func_00552600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00552600: lbu $v1, 8($a0)
    if (v1 == 0) goto label_0x552614;                           // 0x00552604: beqz $v1, 0x552614
    a1 = v1 + 1;                                                // 0x00552608: addiu $a1, $v1, 1
    goto label_0x552620;                                        // 0x0055260c: b 0x552620
    /* nop */                                                   // 0x00552610: nop 
label_0x552614:
    v1 = 1;                                                     // 0x00552614: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00552618: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0055261c: sb $v1, 1($a0)
label_0x552620:
    return;                                                     // 0x00552620: jr $ra
}
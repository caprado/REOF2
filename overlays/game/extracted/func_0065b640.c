void func_0065b640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x0065b640: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0065b644: sb $v1, 8($a0)
    v1 = 0xe;                                                   // 0x0065b648: addiu $v1, $zero, 0xe
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x0065b64c: sb $v1, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0065b650: sb $zero, 0xa($a0)
    return;                                                     // 0x0065b654: jr $ra
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0065b658: sb $zero, 0xb($a0)
}
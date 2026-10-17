void func_00614ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x76 << 16;                                            // 0x00614ec0: lui $v1, 0x76
    a0 = a0 & 0xff;                                             // 0x00614ec4: andi $a0, $a0, 0xff
    v1 = 0x00760580;  // v1 + 0x580                             // 0x00614ec8: addiu $v1, $v1, 0x580
    v1 = v1 + a0;                                               // 0x00614ecc: addu $v1, $v1, $a0
    return;                                                     // 0x00614ed0: jr $ra
    *(uint8_t*)(v1) = a1;                                       // 0x00614ed4: sb $a1, 0($v1)
}
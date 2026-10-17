void func_00613b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00613b40: andi $a0, $a0, 0xff
    v1 = 0x00249c90;  // gp-0x7460                              // 0x00613b44: addiu $v1, $gp, -0x7460
    v1 = v1 + a0;                                               // 0x00613b48: addu $v1, $v1, $a0
    v0 = a1 & 0xff;                                             // 0x00613b4c: andi $v0, $a1, 0xff
    v1 = *(uint8_t*)(v1);                                       // 0x00613b50: lbu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x00613b54: and $v0, $v1, $v0
    return;                                                     // 0x00613b58: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00613b5c: sltu $v0, $zero, $v0
}
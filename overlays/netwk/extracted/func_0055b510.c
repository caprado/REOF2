void func_0055b510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xffff;                                           // 0x0055b510: andi $a0, $a0, 0xffff
    v0 = 0x164;                                                 // 0x0055b514: addiu $v0, $zero, 0x164
    a0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x0055b518: mult $a0, $a0, $v0
    v1 = 0x64 << 16;                                            // 0x0055b51c: lui $v1, 0x64
    v1 = 0x0063e6dd;  // v1 + -0x1923                           // 0x0055b520: addiu $v1, $v1, -0x1923
    v1 = v1 + a0;                                               // 0x0055b524: addu $v1, $v1, $a0
    v0 = 0;                                                     // 0x0055b528: move $v0, $zero
    v1 = *(uint8_t*)(v1);                                       // 0x0055b52c: lbu $v1, 0($v1)
    return;                                                     // 0x0055b530: jr $ra
    *(uint8_t*)(a1) = v1;                                       // 0x0055b534: sb $v1, 0($a1)
}
void func_007d35e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7d << 16;                                            // 0x007d35e0: lui $v0, 0x7d
    v0 = 0x007d7fa8;  // v0 + 0x7fa8                            // 0x007d35e4: addiu $v0, $v0, 0x7fa8
    v0 = v0 + a0;                                               // 0x007d35e8: addu $v0, $v0, $a0
    return;                                                     // 0x007d35ec: jr $ra
    v0 = *(uint8_t*)(v0);                                       // 0x007d35f0: lbu $v0, 0($v0)
}
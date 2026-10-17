void func_007d5ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x81 << 16;                                            // 0x007d5ee0: lui $at, 0x81
    v0 = 0x81 << 16;                                            // 0x007d5ee4: lui $v0, 0x81
    v1 = g_0080aa84;  // Global at 0x0080aa84                   // 0x007d5ee8: lw $v1, -0x557c($at)
    v0 = 0x0080aa80;  // v0 + -0x5580                           // 0x007d5eec: addiu $v0, $v0, -0x5580
    return;                                                     // 0x007d5ef0: jr $ra
    v0 = v0 + v1;                                               // 0x007d5ef4: addu $v0, $v0, $v1
}
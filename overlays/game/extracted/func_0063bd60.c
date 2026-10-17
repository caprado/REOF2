void func_0063bd60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0063bd60: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0063bd64: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0063bd68: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0063bd6c: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x0063bd70: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0063bd74: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0063bd78: sll $v1, $v1, 8
    return func_0063bcd0();  // Tail call                       // 0x0063bd7c: j 0x63bcd0
    a0 = v0 + v1;                                               // 0x0063bd80: addu $a0, $v0, $v1
}
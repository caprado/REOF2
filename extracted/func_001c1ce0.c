void func_001c1ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x001c1ce0: lui $at, 0x31
    v0 = 0x22 << 16;                                            // 0x001c1ce4: lui $v0, 0x22
    v1 = g_003137dd;  // Global at 0x003137dd                   // 0x001c1ce8: lbu $v1, 0x37dd($at)
    v0 = 0x0021ec40;  // v0 + -0x13c0                           // 0x001c1cec: addiu $v0, $v0, -0x13c0
    v1 = v1 << 2;                                               // 0x001c1cf0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x001c1cf4: addu $v0, $v0, $v1
    return;                                                     // 0x001c1cf8: jr $ra
    v0 = *(int32_t*)(v0);                                       // 0x001c1cfc: lw $v0, 0($v0)
}
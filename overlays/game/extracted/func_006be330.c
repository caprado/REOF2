void func_006be330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x006be330: lui $at, 0x49
    v0 = a0 << 0x10;                                            // 0x006be334: sll $v0, $a0, 0x10
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006be338: lbu $a1, 0x12bd($at)
    return func_006bde70();  // Tail call                       // 0x006be33c: j 0x6bde70
    a0 = v0 | 3;                                                // 0x006be340: ori $a0, $v0, 3
}
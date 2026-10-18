/** @category io/filesystem @status complete @author caprado */
void func_001d6fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x001d6fc0: move $a1, $a0
    at = 0x31 << 16;                                            // 0x001d6fc4: lui $at, 0x31
    a0 = 0x24 << 16;                                            // 0x001d6fc8: lui $a0, 0x24
    g_00313874 = a1;  // Global at 0x00313874                   // 0x001d6fcc: sw $a1, 0x3874($at)
    a0 = 0x002474a0;  // a0 + 0x74a0                            // 0x001d6fd0: addiu $a0, $a0, 0x74a0
    a2 = 1;                                                     // 0x001d6fd4: addiu $a2, $zero, 1
    return func_001d3390();  // Tail call                       // 0x001d6fd8: j 0x1d3390
    a3 = 0;                                                     // 0x001d6fdc: move $a3, $zero
}
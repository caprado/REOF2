/** @category memory/allocation @status complete @author caprado */
void func_001a09e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x001a09e0: move $a1, $a0
    a0 = 0x2a << 16;                                            // 0x001a09e4: lui $a0, 0x2a
    return func_001a0c10();  // Tail call                       // 0x001a09e8: j 0x1a0c10
    a0 = 0x002a0450;  // a0 + 0x450                             // 0x001a09ec: addiu $a0, $a0, 0x450
}
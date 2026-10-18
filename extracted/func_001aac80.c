/** @category io/filesystem @status complete @author caprado */
void func_001aac80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x24 << 16;                                            // 0x001aac80: lui $a0, 0x24
    a1 = 0x2a << 16;                                            // 0x001aac84: lui $a1, 0x2a
    a0 = 0x0023da08;  // a0 + -0x25f8                           // 0x001aac88: addiu $a0, $a0, -0x25f8
    a1 = 0x002a2fe0;  // a1 + 0x2fe0                            // 0x001aac8c: addiu $a1, $a1, 0x2fe0
    a2 = 3;                                                     // 0x001aac90: addiu $a2, $zero, 3
    return func_001a92d0();  // Tail call                       // 0x001aac94: j 0x1a92d0
    a3 = 1;                                                     // 0x001aac98: addiu $a3, $zero, 1
}
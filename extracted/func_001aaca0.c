/** @category io/filesystem @status complete @author caprado */
void func_001aaca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x001aaca0: move $a2, $a0
    a1 = 0x73d;                                                 // 0x001aaca4: addiu $a1, $zero, 0x73d
    a0 = 0x22 << 16;                                            // 0x001aaca8: lui $a0, 0x22
    return func_001aaa00();  // Tail call                       // 0x001aacac: j 0x1aaa00
    a0 = 0x00219e10;  // a0 + -0x61f0                           // 0x001aacb0: addiu $a0, $a0, -0x61f0
}
/** @category: memory/allocation @status: complete @author: caprado */
void func_0018da60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x0018da60: move $a2, $a0
    a1 = 0;                                                     // 0x0018da64: move $a1, $zero
    a0 = 0x29 << 16;                                            // 0x0018da68: lui $a0, 0x29
    return func_00189940();  // Tail call                       // 0x0018da6c: j 0x189940
    a0 = 0x002903e0;  // a0 + 0x3e0                             // 0x0018da70: addiu $a0, $a0, 0x3e0
}
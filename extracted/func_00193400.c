/** @category graphics/render @status complete @author caprado */
void func_00193400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0;                                                     // 0x00193400: move $a2, $zero
    return func_00193410();  // Tail call                       // 0x00193404: j 0x193410
    a3 = 1;                                                     // 0x00193408: addiu $a3, $zero, 1
}
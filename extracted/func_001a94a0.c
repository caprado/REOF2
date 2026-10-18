/** @category io/filesystem @status complete @author caprado */
void func_001a94a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a1) + 0x20);                              // 0x001a94a0: lw $a2, 0x20($a1)
    a1 = *(int32_t*)((a1) + 8);                                 // 0x001a94a4: lw $a1, 8($a1)
    return func_001a92d0();  // Tail call                       // 0x001a94a8: j 0x1a92d0
    a3 = 0;                                                     // 0x001a94ac: move $a3, $zero
}
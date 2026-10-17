void func_00610380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0;                                                     // 0x00610380: move $a2, $zero
    return func_006103a0();  // Tail call                       // 0x00610384: j 0x6103a0
    a3 = 2;                                                     // 0x00610388: addiu $a3, $zero, 2
}
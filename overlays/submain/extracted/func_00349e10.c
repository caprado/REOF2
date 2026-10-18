/** @category game/entity @status complete @author caprado */
void func_00349e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x00349e10: move $v0, $a0
    a0 = v0 + 0x1cc;                                            // 0x00349e14: addiu $a0, $v0, 0x1cc
    a1 = v0 + 0x1ac;                                            // 0x00349e18: addiu $a1, $v0, 0x1ac
    return func_00191780();  // Tail call                       // 0x00349e1c: j 0x191780
    a2 = v0 + 0x50;                                             // 0x00349e20: addiu $a2, $v0, 0x50
}
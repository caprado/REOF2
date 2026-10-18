/** @category graphics/render @status complete @author caprado */
void func_001930d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x3f80 << 16;                                          // 0x001930d0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x001930d4: mtc1 $v0, $f12
    /* nop */                                                   // 0x001930d8: nop 
    FPU_F13 = FPU_F12;                                          // 0x001930dc: mov.s $f13, $f12
    return func_001930f0();  // Tail call                       // 0x001930e0: j 0x1930f0
    FPU_F14 = FPU_F12;                                          // 0x001930e4: mov.s $f14, $f12
}
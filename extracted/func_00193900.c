/** @category graphics/render @status complete @author caprado */
void func_00193900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x3f80 << 16;                                          // 0x00193900: lui $v0, 0x3f80
    a1 = 0x28 << 16;                                            // 0x00193904: lui $a1, 0x28
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00193908: mtc1 $v0, $f12
    a1 = 0x00285420;  // a1 + 0x5420                            // 0x0019390c: addiu $a1, $a1, 0x5420
    FPU_F13 = FPU_F12;                                          // 0x00193910: mov.s $f13, $f12
    return func_00193920();  // Tail call                       // 0x00193914: j 0x193920
    FPU_F14 = FPU_F12;                                          // 0x00193918: mov.s $f14, $f12
}
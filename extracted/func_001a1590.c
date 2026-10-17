/** @category: graphics/init @status: complete @author: caprado */
void func_001a1590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x2a << 16;                                            // 0x001a1590: lui $a0, 0x2a
    a1 = 0x78;                                                  // 0x001a1594: addiu $a1, $zero, 0x78
    return func_001a14c0();  // Tail call                       // 0x001a1598: j 0x1a14c0
    a0 = 0x002a0480;  // a0 + 0x480                             // 0x001a159c: addiu $a0, $a0, 0x480
}
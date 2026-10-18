/** @category io/filesystem @status complete @author caprado */
void func_001a9bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x001a9bd0: move $v0, $a0
    a2 = a1;                                                    // 0x001a9bd4: move $a2, $a1
    a0 = g_0024ad04;  // Global at 0x0024ad04 (gp-0x63ec)       // 0x001a9bd8: lw $a0, -0x63ec($gp)
    a1 = v0;                                                    // 0x001a9bdc: move $a1, $v0
    return func_001a9660();  // Tail call                       // 0x001a9be0: j 0x1a9660
    a3 = 0;                                                     // 0x001a9be4: move $a3, $zero
}
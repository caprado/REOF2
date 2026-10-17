void func_0015ae88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x25 << 16;                                            // 0x0015ae88: lui $v1, 0x25
    v0 = g_00256430;  // Global at 0x00256430                   // 0x0015ae8c: lw $v0, 0x6430($v1)
    if (v0 == 0) goto label_0x15aea0;                           // 0x0015ae90: beqz $v0, 0x15aea0
    /* nop */                                                   // 0x0015ae94: nop 
    v0 = 0x200 << 16;                                           // 0x0015ae98: lui $v0, 0x200
    a0 = a0 | v0;                                               // 0x0015ae9c: or $a0, $a0, $v0
label_0x15aea0:
    return;                                                     // 0x0015aea0: jr $ra
    v0 = a0;                                                    // 0x0015aea4: move $v0, $a0
}
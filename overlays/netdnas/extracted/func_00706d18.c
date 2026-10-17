void func_00706d18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    /* ldl $v0, 0x13($a0) */                                    // 0x00706d18: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x00706d1c: ldr $v0, 0xc($a0)
    /* sdl $v0, 7($a1) */                                       // 0x00706d20: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x00706d24: sdr $v0, 0($a1)
    return;                                                     // 0x00706d28: jr $ra
    v0 = 0;                                                     // 0x00706d2c: move $v0, $zero
}
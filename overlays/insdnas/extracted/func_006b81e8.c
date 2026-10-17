void func_006b81e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    /* ldl $v0, 0x13($a0) */                                    // 0x006b81e8: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x006b81ec: ldr $v0, 0xc($a0)
    /* sdl $v0, 7($a1) */                                       // 0x006b81f0: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x006b81f4: sdr $v0, 0($a1)
    return;                                                     // 0x006b81f8: jr $ra
    v0 = 0;                                                     // 0x006b81fc: move $v0, $zero
}
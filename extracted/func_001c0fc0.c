void func_001c0fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x22 << 16;                                            // 0x001c0fc0: lui $v0, 0x22
    a3 = 0x0021d090;  // v0 + -0x2f70                           // 0x001c0fc4: addiu $a3, $v0, -0x2f70
    /* ldl $v1, 7($a0) */                                       // 0x001c0fc8: ldl $v1, 7($a0)
    /* ldr $v1, 0($a0) */                                       // 0x001c0fcc: ldr $v1, 0($a0)
    /* sdl $v1, 7($a3) */                                       // 0x001c0fd0: sdl $v1, 7($a3)
    return;                                                     // 0x001c0fd4: jr $ra
    /* sdr $v1, 0($a3) */                                       // 0x001c0fd8: sdr $v1, 0($a3)
}
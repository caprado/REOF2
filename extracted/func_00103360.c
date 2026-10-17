void func_00103360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x25 << 16;                                            // 0x00103360: lui $v1, 0x25
    t0 = 0x0024b998;  // v1 + -0x4668                           // 0x00103364: addiu $t0, $v1, -0x4668
    /* ldl $a1, 7($t0) */                                       // 0x00103368: ldl $a1, 7($t0)
    /* ldr $a1, 0($t0) */                                       // 0x0010336c: ldr $a1, 0($t0)
    /* ldl $a2, 0xf($t0) */                                     // 0x00103370: ldl $a2, 0xf($t0)
    /* ldr $a2, 8($t0) */                                       // 0x00103374: ldr $a2, 8($t0)
    a3 = g_0024b9a8;  // Global at 0x0024b9a8                   // 0x00103378: lw $a3, 0x10($t0)
    /* sdl $a1, 7($a0) */                                       // 0x0010337c: sdl $a1, 7($a0)
    /* sdr $a1, 0($a0) */                                       // 0x00103380: sdr $a1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x00103384: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x00103388: sdr $a2, 8($a0)
    *(uint32_t*)((a0) + 0x10) = a3;                             // 0x0010338c: sw $a3, 0x10($a0)
    return;                                                     // 0x00103390: jr $ra
    v0 = a0;                                                    // 0x00103394: move $v0, $a0
}
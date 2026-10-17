void func_006d2418() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 == 0) goto label_0x6d2430;                           // 0x006d2418: beqz $a2, 0x6d2430
    v0 = *(int32_t*)((a0) + 0x78);                              // 0x006d241c: lw $v0, 0x78($a0)
    /* ldl $v1, 7($a2) */                                       // 0x006d2420: ldl $v1, 7($a2)
    /* ldr $v1, 0($a2) */                                       // 0x006d2424: ldr $v1, 0($a2)
    /* sdl $v1, 0x13($a0) */                                    // 0x006d2428: sdl $v1, 0x13($a0)
    /* sdr $v1, 0xc($a0) */                                     // 0x006d242c: sdr $v1, 0xc($a0)
label_0x6d2430:
    /* ldl $v1, 0x13($a0) */                                    // 0x006d2430: ldl $v1, 0x13($a0)
    /* ldr $v1, 0xc($a0) */                                     // 0x006d2434: ldr $v1, 0xc($a0)
    /* sdl $v1, 0x33($a0) */                                    // 0x006d2438: sdl $v1, 0x33($a0)
    /* sdr $v1, 0x2c($a0) */                                    // 0x006d243c: sdr $v1, 0x2c($a0)
    if (a1 == 0) goto label_0x6d2450;                           // 0x006d2440: beqz $a1, 0x6d2450
    a0 = a1;                                                    // 0x006d2444: move $a0, $a1
    return func_006f42e0();  // Tail call                       // 0x006d2448: j 0x6f42e0
    a1 = v0;                                                    // 0x006d244c: move $a1, $v0
label_0x6d2450:
    return;                                                     // 0x006d2450: jr $ra
}
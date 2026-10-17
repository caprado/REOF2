void func_0016e8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 + 0xd54;                                            // 0x0016e8e0: addiu $a1, $a0, 0xd54
    v1 = *(int32_t*)((a0) + 0xdc4);                             // 0x0016e8e4: lw $v1, 0xdc4($a0)
    v0 = *(int32_t*)((a1) + 0x20);                              // 0x0016e8e8: lw $v0, 0x20($a1)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0016e8ec: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x16e948;                           // 0x0016e8f0: beqz $v0, 0x16e948
    a0 = a0 + 0xd7c;                                            // 0x0016e8f4: addiu $a0, $a0, 0xd7c
    /* ldl $v0, 7($a1) */                                       // 0x0016e8f8: ldl $v0, 7($a1)
    /* ldr $v0, 0($a1) */                                       // 0x0016e8fc: ldr $v0, 0($a1)
    /* ldl $v1, 0xf($a1) */                                     // 0x0016e900: ldl $v1, 0xf($a1)
    /* ldr $v1, 8($a1) */                                       // 0x0016e904: ldr $v1, 8($a1)
    /* ldl $a2, 0x17($a1) */                                    // 0x0016e908: ldl $a2, 0x17($a1)
    /* ldr $a2, 0x10($a1) */                                    // 0x0016e90c: ldr $a2, 0x10($a1)
    /* ldl $a3, 0x1f($a1) */                                    // 0x0016e910: ldl $a3, 0x1f($a1)
    /* ldr $a3, 0x18($a1) */                                    // 0x0016e914: ldr $a3, 0x18($a1)
    /* sdl $v0, 7($a0) */                                       // 0x0016e918: sdl $v0, 7($a0)
    /* sdr $v0, 0($a0) */                                       // 0x0016e91c: sdr $v0, 0($a0)
    /* sdl $v1, 0xf($a0) */                                     // 0x0016e920: sdl $v1, 0xf($a0)
    /* sdr $v1, 8($a0) */                                       // 0x0016e924: sdr $v1, 8($a0)
    /* sdl $a2, 0x17($a0) */                                    // 0x0016e928: sdl $a2, 0x17($a0)
    /* sdr $a2, 0x10($a0) */                                    // 0x0016e92c: sdr $a2, 0x10($a0)
    /* sdl $a3, 0x1f($a0) */                                    // 0x0016e930: sdl $a3, 0x1f($a0)
    /* sdr $a3, 0x18($a0) */                                    // 0x0016e934: sdr $a3, 0x18($a0)
    /* ldl $v0, 0x27($a1) */                                    // 0x0016e938: ldl $v0, 0x27($a1)
    /* ldr $v0, 0x20($a1) */                                    // 0x0016e93c: ldr $v0, 0x20($a1)
    /* sdl $v0, 0x27($a0) */                                    // 0x0016e940: sdl $v0, 0x27($a0)
    /* sdr $v0, 0x20($a0) */                                    // 0x0016e944: sdr $v0, 0x20($a0)
label_0x16e948:
    return;                                                     // 0x0016e948: jr $ra
}
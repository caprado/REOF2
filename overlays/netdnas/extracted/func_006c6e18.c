void func_006c6e18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0x74 << 16;                                            // 0x006c6e18: lui $t1, 0x74
    a3 = g_007408a8;  // Global at 0x007408a8                   // 0x006c6e1c: lw $a3, 0x8a8($t1)
    v0 = (a0 < a3) ? 1 : 0;                                     // 0x006c6e20: slt $v0, $a0, $a3
    if (v0 == 0) goto label_0x6c6e98;                           // 0x006c6e24: beqz $v0, 0x6c6e98
    a2 = a0;                                                    // 0x006c6e28: move $a2, $a0
    a1 = a2 + 1;                                                // 0x006c6e2c: addiu $a1, $a2, 1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006c6e30: slt $v0, $a1, $a3
    if (v0 == 0) goto label_0x6c6e84;                           // 0x006c6e34: beqz $v0, 0x6c6e84
    t0 = 0x7c << 16;                                            // 0x006c6e38: lui $t0, 0x7c
    v0 = 0x007c0938;  // t0 + 0x938                             // 0x006c6e3c: addiu $v0, $t0, 0x938
label_0x6c6e40:
    a0 = a2 << 4;                                               // 0x006c6e40: sll $a0, $a2, 4
    v1 = v0 + 0x10;                                             // 0x006c6e44: addiu $v1, $v0, 0x10
    a2 = a1;                                                    // 0x006c6e48: move $a2, $a1
    v1 = a0 + v1;                                               // 0x006c6e4c: addu $v1, $a0, $v1
    a1 = a1 + 1;                                                // 0x006c6e50: addiu $a1, $a1, 1
    a0 = a0 + v0;                                               // 0x006c6e54: addu $a0, $a0, $v0
    /* ldl $v0, 7($v1) */                                       // 0x006c6e58: ldl $v0, 7($v1)
    /* ldr $v0, 0($v1) */                                       // 0x006c6e5c: ldr $v0, 0($v1)
    /* ldl $t2, 0xf($v1) */                                     // 0x006c6e60: ldl $t2, 0xf($v1)
    /* ldr $t2, 8($v1) */                                       // 0x006c6e64: ldr $t2, 8($v1)
    /* sdl $v0, 7($a0) */                                       // 0x006c6e68: sdl $v0, 7($a0)
    /* sdr $v0, 0($a0) */                                       // 0x006c6e6c: sdr $v0, 0($a0)
    /* sdl $t2, 0xf($a0) */                                     // 0x006c6e70: sdl $t2, 0xf($a0)
    /* sdr $t2, 8($a0) */                                       // 0x006c6e74: sdr $t2, 8($a0)
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006c6e78: slt $v0, $a1, $a3
    if (v0 != 0) goto label_0x6c6e40;                           // 0x006c6e7c: bnez $v0, 0x6c6e40
    v0 = t0 + 0x938;                                            // 0x006c6e80: addiu $v0, $t0, 0x938
label_0x6c6e84:
    v1 = *(int32_t*)((t1) + 0x8a8);                             // 0x006c6e84: lw $v1, 0x8a8($t1)
    v0 = 0;                                                     // 0x006c6e88: move $v0, $zero
    v1 = v1 + -1;                                               // 0x006c6e8c: addiu $v1, $v1, -1
    return;                                                     // 0x006c6e90: jr $ra
    *(uint32_t*)((t1) + 0x8a8) = v1;                            // 0x006c6e94: sw $v1, 0x8a8($t1)
label_0x6c6e98:
    return;                                                     // 0x006c6e98: jr $ra
    v0 = 1;                                                     // 0x006c6e9c: addiu $v0, $zero, 1
}
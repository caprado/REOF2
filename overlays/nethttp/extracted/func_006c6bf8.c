void func_006c6bf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0x70 << 16;                                            // 0x006c6bf8: lui $t1, 0x70
    a3 = g_007043a8;  // Global at 0x007043a8                   // 0x006c6bfc: lw $a3, 0x43a8($t1)
    v0 = (a0 < a3) ? 1 : 0;                                     // 0x006c6c00: slt $v0, $a0, $a3
    if (v0 == 0) goto label_0x6c6c78;                           // 0x006c6c04: beqz $v0, 0x6c6c78
    a2 = a0;                                                    // 0x006c6c08: move $a2, $a0
    a1 = a2 + 1;                                                // 0x006c6c0c: addiu $a1, $a2, 1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006c6c10: slt $v0, $a1, $a3
    if (v0 == 0) goto label_0x6c6c64;                           // 0x006c6c14: beqz $v0, 0x6c6c64
    t0 = 0x71 << 16;                                            // 0x006c6c18: lui $t0, 0x71
    v0 = 0x0070f230;  // t0 + -0xdd0                            // 0x006c6c1c: addiu $v0, $t0, -0xdd0
label_0x6c6c20:
    a0 = a2 << 4;                                               // 0x006c6c20: sll $a0, $a2, 4
    v1 = v0 + 0x10;                                             // 0x006c6c24: addiu $v1, $v0, 0x10
    a2 = a1;                                                    // 0x006c6c28: move $a2, $a1
    v1 = a0 + v1;                                               // 0x006c6c2c: addu $v1, $a0, $v1
    a1 = a1 + 1;                                                // 0x006c6c30: addiu $a1, $a1, 1
    a0 = a0 + v0;                                               // 0x006c6c34: addu $a0, $a0, $v0
    /* ldl $v0, 7($v1) */                                       // 0x006c6c38: ldl $v0, 7($v1)
    /* ldr $v0, 0($v1) */                                       // 0x006c6c3c: ldr $v0, 0($v1)
    /* ldl $t2, 0xf($v1) */                                     // 0x006c6c40: ldl $t2, 0xf($v1)
    /* ldr $t2, 8($v1) */                                       // 0x006c6c44: ldr $t2, 8($v1)
    /* sdl $v0, 7($a0) */                                       // 0x006c6c48: sdl $v0, 7($a0)
    /* sdr $v0, 0($a0) */                                       // 0x006c6c4c: sdr $v0, 0($a0)
    /* sdl $t2, 0xf($a0) */                                     // 0x006c6c50: sdl $t2, 0xf($a0)
    /* sdr $t2, 8($a0) */                                       // 0x006c6c54: sdr $t2, 8($a0)
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006c6c58: slt $v0, $a1, $a3
    if (v0 != 0) goto label_0x6c6c20;                           // 0x006c6c5c: bnez $v0, 0x6c6c20
    v0 = t0 + -0xdd0;                                           // 0x006c6c60: addiu $v0, $t0, -0xdd0
label_0x6c6c64:
    v1 = *(int32_t*)((t1) + 0x43a8);                            // 0x006c6c64: lw $v1, 0x43a8($t1)
    v0 = 0;                                                     // 0x006c6c68: move $v0, $zero
    v1 = v1 + -1;                                               // 0x006c6c6c: addiu $v1, $v1, -1
    return;                                                     // 0x006c6c70: jr $ra
    *(uint32_t*)((t1) + 0x43a8) = v1;                           // 0x006c6c74: sw $v1, 0x43a8($t1)
label_0x6c6c78:
    return;                                                     // 0x006c6c78: jr $ra
    v0 = 1;                                                     // 0x006c6c7c: addiu $v0, $zero, 1
}
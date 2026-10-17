void func_0016b968() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x26 << 16;                                            // 0x0016b968: lui $v0, 0x26
    t1 = a0;                                                    // 0x0016b96c: move $t1, $a0
    v0 = 0x002677e8;  // v0 + 0x77e8                            // 0x0016b970: addiu $v0, $v0, 0x77e8
    v1 = 0x26 << 16;                                            // 0x0016b974: lui $v1, 0x26
    /* ldl $a0, 7($t1) */                                       // 0x0016b978: ldl $a0, 7($t1)
    /* ldr $a0, 0($t1) */                                       // 0x0016b97c: ldr $a0, 0($t1)
    /* ldl $a3, 0xf($t1) */                                     // 0x0016b980: ldl $a3, 0xf($t1)
    /* ldr $a3, 8($t1) */                                       // 0x0016b984: ldr $a3, 8($t1)
    /* ldl $t0, 0x17($t1) */                                    // 0x0016b988: ldl $t0, 0x17($t1)
    /* ldr $t0, 0x10($t1) */                                    // 0x0016b98c: ldr $t0, 0x10($t1)
    /* ldl $t2, 0x1f($t1) */                                    // 0x0016b990: ldl $t2, 0x1f($t1)
    /* ldr $t2, 0x18($t1) */                                    // 0x0016b994: ldr $t2, 0x18($t1)
    /* sdl $a0, 7($v0) */                                       // 0x0016b998: sdl $a0, 7($v0)
    /* sdr $a0, 0($v0) */                                       // 0x0016b99c: sdr $a0, 0($v0)
    /* sdl $a3, 0xf($v0) */                                     // 0x0016b9a0: sdl $a3, 0xf($v0)
    /* sdr $a3, 8($v0) */                                       // 0x0016b9a4: sdr $a3, 8($v0)
    /* sdl $t0, 0x17($v0) */                                    // 0x0016b9a8: sdl $t0, 0x17($v0)
    /* sdr $t0, 0x10($v0) */                                    // 0x0016b9ac: sdr $t0, 0x10($v0)
    /* sdl $t2, 0x1f($v0) */                                    // 0x0016b9b0: sdl $t2, 0x1f($v0)
    /* sdr $t2, 0x18($v0) */                                    // 0x0016b9b4: sdr $t2, 0x18($v0)
    a0 = *(int32_t*)((t1) + 0x20);                              // 0x0016b9b8: lw $a0, 0x20($t1)
    t3 = 0x00267810;  // v1 + 0x7810                            // 0x0016b9bc: addiu $t3, $v1, 0x7810
    g_00267808 = a0;  // Global at 0x00267808                   // 0x0016b9c0: sw $a0, 0x20($v0)
    t0 = a1;                                                    // 0x0016b9c4: move $t0, $a1
    g_00267808 = 0;  // Global at 0x00267808                    // 0x0016b9c8: sw $zero, 0x20($v0)
    a3 = 0;                                                     // 0x0016b9cc: move $a3, $zero
    g_002677f8 = 0;  // Global at 0x002677f8                    // 0x0016b9d0: sw $zero, 0x10($v0)
    t2 = -0x40;                                                 // 0x0016b9d4: addiu $t2, $zero, -0x40
label_0x16b9d8:
    a0 = a3 << 2;                                               // 0x0016b9d8: sll $a0, $a3, 2
    a3 = a3 + 1;                                                // 0x0016b9dc: addiu $a3, $a3, 1
    v1 = a0 + t0;                                               // 0x0016b9e0: addu $v1, $a0, $t0
    a0 = a0 + t3;                                               // 0x0016b9e4: addu $a0, $a0, $t3
    v0 = *(int32_t*)(v1);                                       // 0x0016b9e8: lw $v0, 0($v1)
    a1 = (a3 < 2) ? 1 : 0;                                      // 0x0016b9ec: slti $a1, $a3, 2
    v0 = v0 + 0x3f;                                             // 0x0016b9f0: addiu $v0, $v0, 0x3f
    v0 = v0 & t2;                                               // 0x0016b9f4: and $v0, $v0, $t2
    if (a1 != 0) goto label_0x16b9d8;                           // 0x0016b9f8: bnez $a1, 0x16b9d8
    *(uint32_t*)(a0) = v0;                                      // 0x0016b9fc: sw $v0, 0($a0)
    v0 = 0x26 << 16;                                            // 0x0016ba00: lui $v0, 0x26
    a0 = *(int32_t*)((t1) + 0x1c);                              // 0x0016ba04: lw $a0, 0x1c($t1)
    a1 = 0x00267818;  // v0 + 0x7818                            // 0x0016ba08: addiu $a1, $v0, 0x7818
    a3 = 0;                                                     // 0x0016ba0c: move $a3, $zero
    t2 = -0x40;                                                 // 0x0016ba10: addiu $t2, $zero, -0x40
    t1 = 0;                                                     // 0x0016ba14: move $t1, $zero
label_0x16ba18:
    v0 = (a3 < a0) ? 1 : 0;                                     // 0x0016ba18: slt $v0, $a3, $a0
    a3 = a3 + 1;                                                // 0x0016ba1c: addiu $a3, $a3, 1
    if (v0 == 0) goto label_0x16ba40;                           // 0x0016ba20: beqz $v0, 0x16ba40
    t0 = (a3 < 0x10) ? 1 : 0;                                   // 0x0016ba24: slti $t0, $a3, 0x10
    v1 = t1 + a2;                                               // 0x0016ba28: addu $v1, $t1, $a2
    v0 = *(int32_t*)(v1);                                       // 0x0016ba2c: lw $v0, 0($v1)
    v0 = v0 + 0x3f;                                             // 0x0016ba30: addiu $v0, $v0, 0x3f
    v0 = v0 & t2;                                               // 0x0016ba34: and $v0, $v0, $t2
    goto label_0x16ba44;                                        // 0x0016ba38: b 0x16ba44
    *(uint32_t*)(a1) = v0;                                      // 0x0016ba3c: sw $v0, 0($a1)
label_0x16ba40:
    *(uint32_t*)(a1) = 0;                                       // 0x0016ba40: sw $zero, 0($a1)
label_0x16ba44:
    a1 = a1 + 4;                                                // 0x0016ba44: addiu $a1, $a1, 4
    if (t0 != 0) goto label_0x16ba18;                           // 0x0016ba48: bnez $t0, 0x16ba18
    t1 = t1 + 4;                                                // 0x0016ba4c: addiu $t1, $t1, 4
    return;                                                     // 0x0016ba50: jr $ra
}
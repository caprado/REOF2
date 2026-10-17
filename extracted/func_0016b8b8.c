void func_0016b8b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0016b8b8: addiu $sp, $sp, -0x10
    a3 = 0x26 << 16;                                            // 0x0016b8bc: lui $a3, 0x26
    *(uint64_t*)(sp) = ra;                                      // 0x0016b8c0: sd $ra, 0($sp)
    a3 = 0x002677e8;  // a3 + 0x77e8                            // 0x0016b8c4: addiu $a3, $a3, 0x77e8
    v0 = 0x26 << 16;                                            // 0x0016b8c8: lui $v0, 0x26
    t0 = -0x40;                                                 // 0x0016b8cc: addiu $t0, $zero, -0x40
    /* ldl $v1, 7($a0) */                                       // 0x0016b8d0: ldl $v1, 7($a0)
    /* ldr $v1, 0($a0) */                                       // 0x0016b8d4: ldr $v1, 0($a0)
    /* ldl $a1, 0xf($a0) */                                     // 0x0016b8d8: ldl $a1, 0xf($a0)
    /* ldr $a1, 8($a0) */                                       // 0x0016b8dc: ldr $a1, 8($a0)
    /* ldl $a2, 0x17($a0) */                                    // 0x0016b8e0: ldl $a2, 0x17($a0)
    /* ldr $a2, 0x10($a0) */                                    // 0x0016b8e4: ldr $a2, 0x10($a0)
    /* ldl $t1, 0x1f($a0) */                                    // 0x0016b8e8: ldl $t1, 0x1f($a0)
    /* ldr $t1, 0x18($a0) */                                    // 0x0016b8ec: ldr $t1, 0x18($a0)
    /* sdl $v1, 7($a3) */                                       // 0x0016b8f0: sdl $v1, 7($a3)
    /* sdr $v1, 0($a3) */                                       // 0x0016b8f4: sdr $v1, 0($a3)
    /* sdl $a1, 0xf($a3) */                                     // 0x0016b8f8: sdl $a1, 0xf($a3)
    /* sdr $a1, 8($a3) */                                       // 0x0016b8fc: sdr $a1, 8($a3)
    /* sdl $a2, 0x17($a3) */                                    // 0x0016b900: sdl $a2, 0x17($a3)
    /* sdr $a2, 0x10($a3) */                                    // 0x0016b904: sdr $a2, 0x10($a3)
    /* sdl $t1, 0x1f($a3) */                                    // 0x0016b908: sdl $t1, 0x1f($a3)
    /* sdr $t1, 0x18($a3) */                                    // 0x0016b90c: sdr $t1, 0x18($a3)
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x0016b910: lw $v1, 0x20($a0)
    g_00267808 = v1;  // Global at 0x00267808                   // 0x0016b914: sw $v1, 0x20($a3)
    a0 = 0x00267810;  // v0 + 0x7810                            // 0x0016b918: addiu $a0, $v0, 0x7810
    a1 = 0;                                                     // 0x0016b91c: move $a1, $zero
    a2 = 8;                                                     // 0x0016b920: addiu $a2, $zero, 8
    v0 = g_002677f8;  // Global at 0x002677f8                   // 0x0016b924: lw $v0, 0x10($a3)
    v1 = g_00267808;  // Global at 0x00267808                   // 0x0016b928: lw $v1, 0x20($a3)
    v0 = v0 + 0x3f;                                             // 0x0016b92c: addiu $v0, $v0, 0x3f
    v1 = v1 + 0x3f;                                             // 0x0016b930: addiu $v1, $v1, 0x3f
    v0 = v0 & t0;                                               // 0x0016b934: and $v0, $v0, $t0
    v1 = v1 & t0;                                               // 0x0016b938: and $v1, $v1, $t0
    g_002677f8 = v0;  // Global at 0x002677f8                   // 0x0016b93c: sw $v0, 0x10($a3)
    func_00107c70();  // 107c70                                 // 0x0016b940: jal 0x107c70
    g_00267808 = v1;  // Global at 0x00267808                   // 0x0016b944: sw $v1, 0x20($a3)
    a0 = 0x26 << 16;                                            // 0x0016b948: lui $a0, 0x26
    ra = *(int64_t*)(sp);                                       // 0x0016b94c: ld $ra, 0($sp)
    a1 = 0;                                                     // 0x0016b950: move $a1, $zero
    a0 = 0x00267818;  // a0 + 0x7818                            // 0x0016b954: addiu $a0, $a0, 0x7818
    a2 = 0x40;                                                  // 0x0016b958: addiu $a2, $zero, 0x40
    return func_00107c70();  // Tail call                       // 0x0016b95c: j 0x107c70
    sp = sp + 0x10;                                             // 0x0016b960: addiu $sp, $sp, 0x10
}
void func_0016f9f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0016f9f8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016f9fc: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0016fa00: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0016fa04: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016fa08: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0016fa0c: sd $ra, 0x18($sp)
    s0 = *(int32_t*)((s2) + 0x1b30);                            // 0x0016fa10: lw $s0, 0x1b30($s2)
    s1 = *(int32_t*)(s0);                                       // 0x0016fa14: lw $s1, 0($s0)
    if (s1 == 0) goto label_0x16fb4c;                           // 0x0016fa18: beqz $s1, 0x16fb4c
    v0 = 0;                                                     // 0x0016fa1c: move $v0, $zero
    v0 = 0x26 << 16;                                            // 0x0016fa20: lui $v0, 0x26
    v1 = 0x26 << 16;                                            // 0x0016fa24: lui $v1, 0x26
    t1 = 0x002677e8;  // v0 + 0x77e8                            // 0x0016fa28: addiu $t1, $v0, 0x77e8
    /* ldl $a2, 0xb($s0) */                                     // 0x0016fa2c: ldl $a2, 0xb($s0)
    /* ldr $a2, 4($s0) */                                       // 0x0016fa30: ldr $a2, 4($s0)
    /* ldl $a3, 0x13($s0) */                                    // 0x0016fa34: ldl $a3, 0x13($s0)
    /* ldr $a3, 0xc($s0) */                                     // 0x0016fa38: ldr $a3, 0xc($s0)
    /* ldl $t0, 0x1b($s0) */                                    // 0x0016fa3c: ldl $t0, 0x1b($s0)
    /* ldr $t0, 0x14($s0) */                                    // 0x0016fa40: ldr $t0, 0x14($s0)
    /* sdl $a2, 7($t1) */                                       // 0x0016fa44: sdl $a2, 7($t1)
    /* sdr $a2, 0($t1) */                                       // 0x0016fa48: sdr $a2, 0($t1)
    /* sdl $a3, 0xf($t1) */                                     // 0x0016fa4c: sdl $a3, 0xf($t1)
    /* sdr $a3, 8($t1) */                                       // 0x0016fa50: sdr $a3, 8($t1)
    /* sdl $t0, 0x17($t1) */                                    // 0x0016fa54: sdl $t0, 0x17($t1)
    /* sdr $t0, 0x10($t1) */                                    // 0x0016fa58: sdr $t0, 0x10($t1)
    /* ldl $a2, 0x23($s0) */                                    // 0x0016fa5c: ldl $a2, 0x23($s0)
    /* ldr $a2, 0x1c($s0) */                                    // 0x0016fa60: ldr $a2, 0x1c($s0)
    a3 = *(int32_t*)((s0) + 0x24);                              // 0x0016fa64: lw $a3, 0x24($s0)
    /* sdl $a2, 0x1f($t1) */                                    // 0x0016fa68: sdl $a2, 0x1f($t1)
    /* sdr $a2, 0x18($t1) */                                    // 0x0016fa6c: sdr $a2, 0x18($t1)
    g_00267808 = a3;  // Global at 0x00267808                   // 0x0016fa70: sw $a3, 0x20($t1)
    a1 = 0x26 << 16;                                            // 0x0016fa74: lui $a1, 0x26
    t0 = 0x00267810;  // v1 + 0x7810                            // 0x0016fa78: addiu $t0, $v1, 0x7810
    /* ldl $v0, 0x2f($s0) */                                    // 0x0016fa7c: ldl $v0, 0x2f($s0)
    /* ldr $v0, 0x28($s0) */                                    // 0x0016fa80: ldr $v0, 0x28($s0)
    /* sdl $v0, 7($t0) */                                       // 0x0016fa84: sdl $v0, 7($t0)
    /* sdr $v0, 0($t0) */                                       // 0x0016fa88: sdr $v0, 0($t0)
    a2 = 0x00267818;  // a1 + 0x7818                            // 0x0016fa8c: addiu $a2, $a1, 0x7818
    /* ldl $t1, 0x37($s0) */                                    // 0x0016fa90: ldl $t1, 0x37($s0)
    /* ldr $t1, 0x30($s0) */                                    // 0x0016fa94: ldr $t1, 0x30($s0)
    /* ldl $v0, 0x3f($s0) */                                    // 0x0016fa98: ldl $v0, 0x3f($s0)
    /* ldr $v0, 0x38($s0) */                                    // 0x0016fa9c: ldr $v0, 0x38($s0)
    /* ldl $v1, 0x47($s0) */                                    // 0x0016faa0: ldl $v1, 0x47($s0)
    /* ldr $v1, 0x40($s0) */                                    // 0x0016faa4: ldr $v1, 0x40($s0)
    /* sdl $t1, 7($a2) */                                       // 0x0016faa8: sdl $t1, 7($a2)
    /* sdr $t1, 0($a2) */                                       // 0x0016faac: sdr $t1, 0($a2)
    /* sdl $v0, 0xf($a2) */                                     // 0x0016fab0: sdl $v0, 0xf($a2)
    /* sdr $v0, 8($a2) */                                       // 0x0016fab4: sdr $v0, 8($a2)
    /* sdl $v1, 0x17($a2) */                                    // 0x0016fab8: sdl $v1, 0x17($a2)
    /* sdr $v1, 0x10($a2) */                                    // 0x0016fabc: sdr $v1, 0x10($a2)
    /* ldl $t1, 0x4f($s0) */                                    // 0x0016fac0: ldl $t1, 0x4f($s0)
    /* ldr $t1, 0x48($s0) */                                    // 0x0016fac4: ldr $t1, 0x48($s0)
    /* ldl $v0, 0x57($s0) */                                    // 0x0016fac8: ldl $v0, 0x57($s0)
    /* ldr $v0, 0x50($s0) */                                    // 0x0016facc: ldr $v0, 0x50($s0)
    /* ldl $v1, 0x5f($s0) */                                    // 0x0016fad0: ldl $v1, 0x5f($s0)
    /* ldr $v1, 0x58($s0) */                                    // 0x0016fad4: ldr $v1, 0x58($s0)
    /* sdl $t1, 0x1f($a2) */                                    // 0x0016fad8: sdl $t1, 0x1f($a2)
    /* sdr $t1, 0x18($a2) */                                    // 0x0016fadc: sdr $t1, 0x18($a2)
    /* sdl $v0, 0x27($a2) */                                    // 0x0016fae0: sdl $v0, 0x27($a2)
    /* sdr $v0, 0x20($a2) */                                    // 0x0016fae4: sdr $v0, 0x20($a2)
    /* sdl $v1, 0x2f($a2) */                                    // 0x0016fae8: sdl $v1, 0x2f($a2)
    /* sdr $v1, 0x28($a2) */                                    // 0x0016faec: sdr $v1, 0x28($a2)
    /* ldl $t1, 0x67($s0) */                                    // 0x0016faf0: ldl $t1, 0x67($s0)
    /* ldr $t1, 0x60($s0) */                                    // 0x0016faf4: ldr $t1, 0x60($s0)
    /* ldl $v0, 0x6f($s0) */                                    // 0x0016faf8: ldl $v0, 0x6f($s0)
    /* ldr $v0, 0x68($s0) */                                    // 0x0016fafc: ldr $v0, 0x68($s0)
    /* sdl $t1, 0x37($a2) */                                    // 0x0016fb00: sdl $t1, 0x37($a2)
    /* sdr $t1, 0x30($a2) */                                    // 0x0016fb04: sdr $t1, 0x30($a2)
    /* sdl $v0, 0x3f($a2) */                                    // 0x0016fb08: sdl $v0, 0x3f($a2)
    func_001716b0();  // 1716b0                                 // 0x0016fb0c: jal 0x1716b0
    /* sdr $v0, 0x38($a2) */                                    // 0x0016fb10: sdr $v0, 0x38($a2)
    func_0016fb68();  // 16fb68                                 // 0x0016fb14: jal 0x16fb68
    a0 = s1;                                                    // 0x0016fb18: move $a0, $s1
    a1 = 0xff00 << 16;                                          // 0x0016fb1c: lui $a1, 0xff00
    if (v0 == 0) goto label_0x16fb48;                           // 0x0016fb20: beqz $v0, 0x16fb48
    a0 = s2;                                                    // 0x0016fb24: move $a0, $s2
    s0 = *(int64_t*)(sp);                                       // 0x0016fb28: ld $s0, 0($sp)
    a1 = 0xff000f0c;  // a1 | 0xf0c                             // 0x0016fb2c: ori $a1, $a1, 0xf0c
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016fb30: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016fb34: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016fb38: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x0016fb3c: j 0x1698d0
    sp = sp + 0x20;                                             // 0x0016fb40: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0016fb44: nop 
label_0x16fb48:
    *(uint32_t*)(s0) = 0;                                       // 0x0016fb48: sw $zero, 0($s0)
label_0x16fb4c:
    s0 = *(int64_t*)(sp);                                       // 0x0016fb4c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016fb50: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016fb54: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016fb58: ld $ra, 0x18($sp)
    return;                                                     // 0x0016fb5c: jr $ra
    sp = sp + 0x20;                                             // 0x0016fb60: addiu $sp, $sp, 0x20
}
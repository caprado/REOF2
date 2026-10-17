void func_00188dc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00188dc8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00188dcc: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00188dd0: sd $s0, 0($sp)
    s2 = 0x28 << 16;                                            // 0x00188dd4: lui $s2, 0x28
    s0 = a0;                                                    // 0x00188dd8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00188ddc: sd $s1, 0x10($sp)
    a0 = 0x00284740;  // s2 + 0x4740                            // 0x00188de0: addiu $a0, $s2, 0x4740
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00188de4: sd $ra, 0x30($sp)
    func_00114bd8();  // 114bd8                                 // 0x00188de8: jal 0x114bd8
    a1 = 0x002847c0;  // a0 + 0x80                              // 0x00188dec: addiu $a1, $a0, 0x80
    func_0011d320();  // 11d320                                 // 0x00188df0: jal 0x11d320
    s0 = s0 << 2;                                               // 0x00188df4: sll $s0, $s0, 2
    v1 = 0x28 << 16;                                            // 0x00188df8: lui $v1, 0x28
    a2 = 0x00284740;  // s2 + 0x4740                            // 0x00188dfc: addiu $a2, $s2, 0x4740
    a1 = 0x002847c0;  // v1 + 0x47c0                            // 0x00188e00: addiu $a1, $v1, 0x47c0
    /* ldl $v0, 7($a2) */                                       // 0x00188e04: ldl $v0, 7($a2)
    /* ldr $v0, 0($a2) */                                       // 0x00188e08: ldr $v0, 0($a2)
    /* ldl $a0, 0xf($a2) */                                     // 0x00188e0c: ldl $a0, 0xf($a2)
    /* ldr $a0, 8($a2) */                                       // 0x00188e10: ldr $a0, 8($a2)
    /* sdl $v0, 7($a1) */                                       // 0x00188e14: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x00188e18: sdr $v0, 0($a1)
    /* sdl $a0, 0xf($a1) */                                     // 0x00188e1c: sdl $a0, 0xf($a1)
    /* sdr $a0, 8($a1) */                                       // 0x00188e20: sdr $a0, 8($a1)
    /* ldl $v0, 0x17($a2) */                                    // 0x00188e24: ldl $v0, 0x17($a2)
    /* ldr $v0, 0x10($a2) */                                    // 0x00188e28: ldr $v0, 0x10($a2)
    /* ldl $a0, 0x1f($a2) */                                    // 0x00188e2c: ldl $a0, 0x1f($a2)
    /* ldr $a0, 0x18($a2) */                                    // 0x00188e30: ldr $a0, 0x18($a2)
    /* sdl $v0, 0x17($a1) */                                    // 0x00188e34: sdl $v0, 0x17($a1)
    /* sdr $v0, 0x10($a1) */                                    // 0x00188e38: sdr $v0, 0x10($a1)
    /* sdl $a0, 0x1f($a1) */                                    // 0x00188e3c: sdl $a0, 0x1f($a1)
    /* sdr $a0, 0x18($a1) */                                    // 0x00188e40: sdr $a0, 0x18($a1)
    /* ldl $v0, 0x27($a2) */                                    // 0x00188e44: ldl $v0, 0x27($a2)
    /* ldr $v0, 0x20($a2) */                                    // 0x00188e48: ldr $v0, 0x20($a2)
    /* ldl $a0, 0x2f($a2) */                                    // 0x00188e4c: ldl $a0, 0x2f($a2)
    /* ldr $a0, 0x28($a2) */                                    // 0x00188e50: ldr $a0, 0x28($a2)
    /* sdl $v0, 0x27($a1) */                                    // 0x00188e54: sdl $v0, 0x27($a1)
    /* sdr $v0, 0x20($a1) */                                    // 0x00188e58: sdr $v0, 0x20($a1)
    /* sdl $a0, 0x2f($a1) */                                    // 0x00188e5c: sdl $a0, 0x2f($a1)
    /* sdr $a0, 0x28($a1) */                                    // 0x00188e60: sdr $a0, 0x28($a1)
    /* ldl $v0, 0x37($a2) */                                    // 0x00188e64: ldl $v0, 0x37($a2)
    /* ldr $v0, 0x30($a2) */                                    // 0x00188e68: ldr $v0, 0x30($a2)
    /* ldl $a0, 0x3f($a2) */                                    // 0x00188e6c: ldl $a0, 0x3f($a2)
    /* ldr $a0, 0x38($a2) */                                    // 0x00188e70: ldr $a0, 0x38($a2)
    /* sdl $v0, 0x37($a1) */                                    // 0x00188e74: sdl $v0, 0x37($a1)
    /* sdr $v0, 0x30($a1) */                                    // 0x00188e78: sdr $v0, 0x30($a1)
    /* sdl $a0, 0x3f($a1) */                                    // 0x00188e7c: sdl $a0, 0x3f($a1)
    /* sdr $a0, 0x38($a1) */                                    // 0x00188e80: sdr $a0, 0x38($a1)
    func_0011d378();  // 11d378                                 // 0x00188e84: jal 0x11d378
    s1 = 0x002847c0;  // v1 + 0x47c0                            // 0x00188e88: addiu $s1, $v1, 0x47c0
    a0 = 1;                                                     // 0x00188e8c: addiu $a0, $zero, 1
    s0 = s0 + s1;                                               // 0x00188e90: addu $s0, $s0, $s1
    v0 = 3;                                                     // 0x00188e94: addiu $v0, $zero, 3
    v1 = *(int32_t*)(s0);                                       // 0x00188e98: lw $v1, 0($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00188e9c: ld $ra, 0x30($sp)
    v1 = v1 ^ 1;                                                // 0x00188ea0: xori $v1, $v1, 1
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00188ea4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00188ea8: ld $s1, 0x10($sp)
    if (v1 == 0) v0 = a0;                                       // 0x00188eac: movz $v0, $a0, $v1
    s0 = *(int64_t*)(sp);                                       // 0x00188eb0: ld $s0, 0($sp)
    return;                                                     // 0x00188eb4: jr $ra
    sp = sp + 0x40;                                             // 0x00188eb8: addiu $sp, $sp, 0x40
}
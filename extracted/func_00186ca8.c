void func_00186ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00186ca8: addiu $sp, $sp, -0x40
    a1 = 0xff;                                                  // 0x00186cac: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00186cb0: sd $s2, 0x20($sp)
    a2 = 0x800;                                                 // 0x00186cb4: addiu $a2, $zero, 0x800
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00186cb8: sd $s1, 0x10($sp)
    s2 = 0x28 << 16;                                            // 0x00186cbc: lui $s2, 0x28
    *(uint64_t*)(sp) = s0;                                      // 0x00186cc0: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x00186cc4: move $s1, $a0
    s0 = 0x0027c840;  // s2 + -0x37c0                           // 0x00186cc8: addiu $s0, $s2, -0x37c0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00186ccc: sd $ra, 0x30($sp)
    func_00107c70();  // 107c70                                 // 0x00186cd0: jal 0x107c70
    a0 = s0;                                                    // 0x00186cd4: move $a0, $s0
    a0 = 0x184;                                                 // 0x00186cd8: addiu $a0, $zero, 0x184
    v1 = 0x21 << 16;                                            // 0x00186cdc: lui $v1, 0x21
    a0 = lo = (uint64_t)s1 * a0; hi = high32;                   // 0x00186ce0: mult $a0, $s1, $a0
    v1 = 0x00216018;  // v1 + 0x6018                            // 0x00186ce4: addiu $v1, $v1, 0x6018
    v1 = a0 + v1;                                               // 0x00186ce8: addu $v1, $a0, $v1
    v0 = v1 | s0;                                               // 0x00186cec: or $v0, $v1, $s0
    v0 = v0 & 7;                                                // 0x00186cf0: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x186d58;                           // 0x00186cf4: beqz $v0, 0x186d58
    v0 = v1 + 0x180;                                            // 0x00186cf8: addiu $v0, $v1, 0x180
label_0x186cfc:
    /* ldl $a0, 7($v1) */                                       // 0x00186cfc: ldl $a0, 7($v1)
    /* ldr $a0, 0($v1) */                                       // 0x00186d00: ldr $a0, 0($v1)
    /* ldl $a1, 0xf($v1) */                                     // 0x00186d04: ldl $a1, 0xf($v1)
    /* ldr $a1, 8($v1) */                                       // 0x00186d08: ldr $a1, 8($v1)
    /* ldl $a2, 0x17($v1) */                                    // 0x00186d0c: ldl $a2, 0x17($v1)
    /* ldr $a2, 0x10($v1) */                                    // 0x00186d10: ldr $a2, 0x10($v1)
    /* ldl $a3, 0x1f($v1) */                                    // 0x00186d14: ldl $a3, 0x1f($v1)
    /* ldr $a3, 0x18($v1) */                                    // 0x00186d18: ldr $a3, 0x18($v1)
    /* sdl $a0, 7($s0) */                                       // 0x00186d1c: sdl $a0, 7($s0)
    /* sdr $a0, 0($s0) */                                       // 0x00186d20: sdr $a0, 0($s0)
    /* sdl $a1, 0xf($s0) */                                     // 0x00186d24: sdl $a1, 0xf($s0)
    /* sdr $a1, 8($s0) */                                       // 0x00186d28: sdr $a1, 8($s0)
    /* sdl $a2, 0x17($s0) */                                    // 0x00186d2c: sdl $a2, 0x17($s0)
    /* sdr $a2, 0x10($s0) */                                    // 0x00186d30: sdr $a2, 0x10($s0)
    /* sdl $a3, 0x1f($s0) */                                    // 0x00186d34: sdl $a3, 0x1f($s0)
    /* sdr $a3, 0x18($s0) */                                    // 0x00186d38: sdr $a3, 0x18($s0)
    v1 = v1 + 0x20;                                             // 0x00186d3c: addiu $v1, $v1, 0x20
    s0 = s0 + 0x20;                                             // 0x00186d40: addiu $s0, $s0, 0x20
    /* nop */                                                   // 0x00186d44: nop 
    if (v1 != v0) goto label_0x186cfc;                          // 0x00186d48: bne $v1, $v0, 0x186cfc
    /* nop */                                                   // 0x00186d4c: nop 
    goto label_0x186d8c;                                        // 0x00186d50: b 0x186d8c
    /* nop */                                                   // 0x00186d54: nop 
label_0x186d58:
    t0 = *(int64_t*)(v1);                                       // 0x00186d58: ld $t0, 0($v1)
    t1 = *(int64_t*)((v1) + 8);                                 // 0x00186d5c: ld $t1, 8($v1)
    t2 = *(int64_t*)((v1) + 0x10);                              // 0x00186d60: ld $t2, 0x10($v1)
    a0 = *(int64_t*)((v1) + 0x18);                              // 0x00186d64: ld $a0, 0x18($v1)
    *(uint64_t*)(s0) = t0;                                      // 0x00186d68: sd $t0, 0($s0)
    *(uint64_t*)((s0) + 8) = t1;                                // 0x00186d6c: sd $t1, 8($s0)
    *(uint64_t*)((s0) + 0x10) = t2;                             // 0x00186d70: sd $t2, 0x10($s0)
    *(uint64_t*)((s0) + 0x18) = a0;                             // 0x00186d74: sd $a0, 0x18($s0)
    v1 = v1 + 0x20;                                             // 0x00186d78: addiu $v1, $v1, 0x20
    s0 = s0 + 0x20;                                             // 0x00186d7c: addiu $s0, $s0, 0x20
    /* nop */                                                   // 0x00186d80: nop 
    if (v1 != v0) goto label_0x186d58;                          // 0x00186d84: bne $v1, $v0, 0x186d58
    /* nop */                                                   // 0x00186d88: nop 
label_0x186d8c:
    t0 = *(int32_t*)(v1);                                       // 0x00186d8c: lw $t0, 0($v1)
    a0 = s1;                                                    // 0x00186d90: move $a0, $s1
    a1 = s2 + -0x37c0;                                          // 0x00186d94: addiu $a1, $s2, -0x37c0
    *(uint32_t*)(s0) = t0;                                      // 0x00186d98: sw $t0, 0($s0)
    a2 = 0;                                                     // 0x00186d9c: move $a2, $zero
    func_00188138();  // 188138                                 // 0x00186da0: jal 0x188138
    a3 = 1;                                                     // 0x00186da4: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00186da8: ld $ra, 0x30($sp)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00186dac: sltu $v0, $zero, $v0
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00186db0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00186db4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00186db8: ld $s0, 0($sp)
    return;                                                     // 0x00186dbc: jr $ra
    sp = sp + 0x40;                                             // 0x00186dc0: addiu $sp, $sp, 0x40
}
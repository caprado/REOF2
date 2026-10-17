void func_006d6cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d6cc0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d6cc4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d6cc8: sd $s4, 0x40($sp)
    s2 = a0;                                                    // 0x006d6ccc: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d6cd0: sd $s3, 0x30($sp)
    s4 = s2 + 0x18;                                             // 0x006d6cd4: addiu $s4, $s2, 0x18
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d6cd8: sd $s1, 0x10($sp)
    s3 = a1;                                                    // 0x006d6cdc: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d6ce0: sd $ra, 0x50($sp)
    s1 = a2;                                                    // 0x006d6ce4: move $s1, $a2
    if (s1 == 0) goto label_0x6d6e68;                           // 0x006d6ce8: beqz $s1, 0x6d6e68
    *(uint64_t*)(sp) = s0;                                      // 0x006d6cec: sd $s0, 0($sp)
    v0 = *(uint32_t*)((s2) + 0x10);                             // 0x006d6cf0: lwu $v0, 0x10($s2)
    v1 = s1 << 3;  // 64-bit                                    // 0x006d6cf4: dsll $v1, $s1, 3
    a0 = 0xffff << 16;                                          // 0x006d6cf8: lui $a0, 0xffff
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x006d6cfc: dsrl32 $a0, $a0, 0
    v1 = v0 + v1;  // 64-bit                                    // 0x006d6d00: daddu $v1, $v0, $v1
    a0 = v1 & a0;                                               // 0x006d6d04: and $a0, $v1, $a0
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x006d6d08: sltu $v0, $a0, $v0
    if (v0 == 0) goto label_0x6d6d20;                           // 0x006d6d0c: beqz $v0, 0x6d6d20
    v0 = *(int32_t*)((s2) + 0x14);                              // 0x006d6d10: lw $v0, 0x14($s2)
    v0 = v0 + 1;                                                // 0x006d6d14: addiu $v0, $v0, 1
    *(uint32_t*)((s2) + 0x14) = v0;                             // 0x006d6d18: sw $v0, 0x14($s2)
    v0 = *(int32_t*)((s2) + 0x14);                              // 0x006d6d1c: lw $v0, 0x14($s2)
label_0x6d6d20:
    v1 = s1 << 3;  // 64-bit                                    // 0x006d6d20: dsll $v1, $s1, 3
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006d6d24: dsra32 $v1, $v1, 0
    a0 = (int64_t)a0 << 0x20;                                   // 0x006d6d28: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006d6d2c: dsra32 $a0, $a0, 0
    a1 = *(int32_t*)((s2) + 0x58);                              // 0x006d6d30: lw $a1, 0x58($s2)
    v0 = v0 + v1;                                               // 0x006d6d34: addu $v0, $v0, $v1
    *(uint32_t*)((s2) + 0x10) = a0;                             // 0x006d6d38: sw $a0, 0x10($s2)
    if (a1 == 0) goto label_0x6d6e40;                           // 0x006d6d3c: beqz $a1, 0x6d6e40
    *(uint32_t*)((s2) + 0x14) = v0;                             // 0x006d6d40: sw $v0, 0x14($s2)
    v0 = a1;                                                    // 0x006d6d44: move $v0, $a1
    v0 = v0 + s1;  // 64-bit                                    // 0x006d6d48: daddu $v0, $v0, $s1
    v0 = ((unsigned)v0 < (unsigned)0x40) ? 1 : 0;               // 0x006d6d4c: sltiu $v0, $v0, 0x40
    if (v0 == 0) goto label_0x6d6d7c;                           // 0x006d6d50: beqz $v0, 0x6d6d7c
    a0 = s4 + a1;                                               // 0x006d6d54: addu $a0, $s4, $a1
    s0 = (int64_t)s1 << 0x20;                                   // 0x006d6d58: dsll32 $s0, $s1, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006d6d5c: dsra32 $s0, $s0, 0
    a1 = s3;                                                    // 0x006d6d60: move $a1, $s3
    func_00107ab8();  // 107ab8                                 // 0x006d6d64: jal 0x107ab8
    a2 = s0;                                                    // 0x006d6d68: move $a2, $s0
    v1 = *(int32_t*)((s2) + 0x58);                              // 0x006d6d6c: lw $v1, 0x58($s2)
    v1 = v1 + s0;                                               // 0x006d6d70: addu $v1, $v1, $s0
    goto label_0x6d6e68;                                        // 0x006d6d74: b 0x6d6e68
    *(uint32_t*)((s2) + 0x58) = v1;                             // 0x006d6d78: sw $v1, 0x58($s2)
label_0x6d6d7c:
    s0 = 0x40;                                                  // 0x006d6d7c: addiu $s0, $zero, 0x40
    s0 = s0 - a1;                                               // 0x006d6d80: subu $s0, $s0, $a1
    a1 = s3;                                                    // 0x006d6d84: move $a1, $s3
    func_00107ab8();  // 107ab8                                 // 0x006d6d88: jal 0x107ab8
    a2 = s0;                                                    // 0x006d6d8c: move $a2, $s0
    s3 = s3 + s0;                                               // 0x006d6d90: addu $s3, $s3, $s0
    a0 = s2;                                                    // 0x006d6d94: move $a0, $s2
    func_006d6e88();  // 6d6e88                                 // 0x006d6d98: jal 0x6d6e88
    a1 = s4;                                                    // 0x006d6d9c: move $a1, $s4
    s1 = s1 - s0;  // 64-bit                                    // 0x006d6da0: dsubu $s1, $s1, $s0
    goto label_0x6d6e40;                                        // 0x006d6da4: b 0x6d6e40
    *(uint32_t*)((s2) + 0x58) = 0;                              // 0x006d6da8: sw $zero, 0x58($s2)
    /* nop */                                                   // 0x006d6dac: nop 
label_0x6d6db0:
    /* ldl $v0, 7($s3) */                                       // 0x006d6db0: ldl $v0, 7($s3)
    /* ldr $v0, 0($s3) */                                       // 0x006d6db4: ldr $v0, 0($s3)
    /* ldl $v1, 0xf($s3) */                                     // 0x006d6db8: ldl $v1, 0xf($s3)
    /* ldr $v1, 8($s3) */                                       // 0x006d6dbc: ldr $v1, 8($s3)
    /* ldl $a0, 0x17($s3) */                                    // 0x006d6dc0: ldl $a0, 0x17($s3)
    /* ldr $a0, 0x10($s3) */                                    // 0x006d6dc4: ldr $a0, 0x10($s3)
    /* ldl $a1, 0x1f($s3) */                                    // 0x006d6dc8: ldl $a1, 0x1f($s3)
    /* ldr $a1, 0x18($s3) */                                    // 0x006d6dcc: ldr $a1, 0x18($s3)
    /* sdl $v0, 7($s4) */                                       // 0x006d6dd0: sdl $v0, 7($s4)
    /* sdr $v0, 0($s4) */                                       // 0x006d6dd4: sdr $v0, 0($s4)
    /* sdl $v1, 0xf($s4) */                                     // 0x006d6dd8: sdl $v1, 0xf($s4)
    /* sdr $v1, 8($s4) */                                       // 0x006d6ddc: sdr $v1, 8($s4)
    /* sdl $a0, 0x17($s4) */                                    // 0x006d6de0: sdl $a0, 0x17($s4)
    /* sdr $a0, 0x10($s4) */                                    // 0x006d6de4: sdr $a0, 0x10($s4)
    /* sdl $a1, 0x1f($s4) */                                    // 0x006d6de8: sdl $a1, 0x1f($s4)
    /* sdr $a1, 0x18($s4) */                                    // 0x006d6dec: sdr $a1, 0x18($s4)
    /* ldl $v0, 0x27($s3) */                                    // 0x006d6df0: ldl $v0, 0x27($s3)
    /* ldr $v0, 0x20($s3) */                                    // 0x006d6df4: ldr $v0, 0x20($s3)
    /* ldl $v1, 0x2f($s3) */                                    // 0x006d6df8: ldl $v1, 0x2f($s3)
    /* ldr $v1, 0x28($s3) */                                    // 0x006d6dfc: ldr $v1, 0x28($s3)
    /* ldl $a0, 0x37($s3) */                                    // 0x006d6e00: ldl $a0, 0x37($s3)
    /* ldr $a0, 0x30($s3) */                                    // 0x006d6e04: ldr $a0, 0x30($s3)
    /* ldl $a1, 0x3f($s3) */                                    // 0x006d6e08: ldl $a1, 0x3f($s3)
    /* ldr $a1, 0x38($s3) */                                    // 0x006d6e0c: ldr $a1, 0x38($s3)
    /* sdl $v0, 0x27($s4) */                                    // 0x006d6e10: sdl $v0, 0x27($s4)
    /* sdr $v0, 0x20($s4) */                                    // 0x006d6e14: sdr $v0, 0x20($s4)
    /* sdl $v1, 0x2f($s4) */                                    // 0x006d6e18: sdl $v1, 0x2f($s4)
    /* sdr $v1, 0x28($s4) */                                    // 0x006d6e1c: sdr $v1, 0x28($s4)
    /* sdl $a0, 0x37($s4) */                                    // 0x006d6e20: sdl $a0, 0x37($s4)
    /* sdr $a0, 0x30($s4) */                                    // 0x006d6e24: sdr $a0, 0x30($s4)
    /* sdl $a1, 0x3f($s4) */                                    // 0x006d6e28: sdl $a1, 0x3f($s4)
    /* sdr $a1, 0x38($s4) */                                    // 0x006d6e2c: sdr $a1, 0x38($s4)
    a0 = s2;                                                    // 0x006d6e30: move $a0, $s2
    func_006d6e88();  // 6d6e88                                 // 0x006d6e34: jal 0x6d6e88
    a1 = s4;                                                    // 0x006d6e38: move $a1, $s4
    s3 = s3 + 0x40;                                             // 0x006d6e3c: addiu $s3, $s3, 0x40
label_0x6d6e40:
    v0 = ((unsigned)s1 < (unsigned)0x40) ? 1 : 0;               // 0x006d6e40: sltiu $v0, $s1, 0x40
    if (v0 == 0) { s1 = s1 + -0x40; goto label_0x6d6db0; }      // 0x006d6e44: beqzl $v0, 0x6d6db0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d6e48: daddiu $s1, $s1, -0x40
    a2 = (int64_t)s1 << 0x20;                                   // 0x006d6e4c: dsll32 $a2, $s1, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d6e50: dsra32 $a2, $a2, 0
    if (s1 == 0) goto label_0x6d6e68;                           // 0x006d6e54: beqz $s1, 0x6d6e68
    *(uint32_t*)((s2) + 0x58) = a2;                             // 0x006d6e58: sw $a2, 0x58($s2)
    a0 = s4;                                                    // 0x006d6e5c: move $a0, $s4
    func_00107ab8();  // 107ab8                                 // 0x006d6e60: jal 0x107ab8
    a1 = s3;                                                    // 0x006d6e64: move $a1, $s3
label_0x6d6e68:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d6e68: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d6e6c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d6e70: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d6e74: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d6e78: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d6e7c: ld $s0, 0($sp)
    return;                                                     // 0x006d6e80: jr $ra
    sp = sp + 0x60;                                             // 0x006d6e84: addiu $sp, $sp, 0x60
}
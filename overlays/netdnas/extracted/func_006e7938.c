void func_006e7938() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006e7938: lui $v1, 0x74
    sp = sp + -0x30;                                            // 0x006e793c: addiu $sp, $sp, -0x30
    v0 = g_00743f20;  // Global at 0x00743f20                   // 0x006e7940: lw $v0, 0x3f20($v1)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e7944: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e7948: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6e7a74;                           // 0x006e794c: beqz $v0, 0x6e7a74
    *(uint64_t*)(sp) = s0;                                      // 0x006e7950: sd $s0, 0($sp)
    g_00743f20 = 0;  // Global at 0x00743f20                    // 0x006e7954: sw $zero, 0x3f20($v1)
    func_006e9750();  // 6e9750                                 // 0x006e7958: jal 0x6e9750
    s0 = 0x7c << 16;                                            // 0x006e795c: lui $s0, 0x7c
    v1 = 0x007c0ea8;  // s0 + 0xea8                             // 0x006e7960: addiu $v1, $s0, 0xea8
    a1 = v0;                                                    // 0x006e7964: move $a1, $v0
    a2 = v1;                                                    // 0x006e7968: move $a2, $v1
    v0 = a1 | a2;                                               // 0x006e796c: or $v0, $a1, $a2
    v0 = v0 & 7;                                                // 0x006e7970: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x6e79e4;                           // 0x006e7974: beqz $v0, 0x6e79e4
    s1 = s0;                                                    // 0x006e7978: move $s1, $s0
    v0 = a1 + 0x40;                                             // 0x006e797c: addiu $v0, $a1, 0x40
    a0 = 0x6e << 16;                                            // 0x006e7980: lui $a0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006e7984: lui $v1, 0x6e
label_0x6e7988:
    /* ldl $a3, 7($a1) */                                       // 0x006e7988: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006e798c: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006e7990: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006e7994: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006e7998: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006e799c: ldr $t1, 0x10($a1)
    /* ldl $t2, 0x1f($a1) */                                    // 0x006e79a0: ldl $t2, 0x1f($a1)
    /* ldr $t2, 0x18($a1) */                                    // 0x006e79a4: ldr $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006e79a8: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006e79ac: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006e79b0: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006e79b4: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006e79b8: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006e79bc: sdr $t1, 0x10($a2)
    /* sdl $t2, 0x1f($a2) */                                    // 0x006e79c0: sdl $t2, 0x1f($a2)
    /* sdr $t2, 0x18($a2) */                                    // 0x006e79c4: sdr $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006e79c8: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006e79cc: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006e79d0: nop 
    if (a1 != v0) goto label_0x6e7988;                          // 0x006e79d4: bne $a1, $v0, 0x6e7988
    /* nop */                                                   // 0x006e79d8: nop 
    goto label_0x6e7a24;                                        // 0x006e79dc: b 0x6e7a24
    /* nop */                                                   // 0x006e79e0: nop 
label_0x6e79e4:
    v0 = a1 + 0x40;                                             // 0x006e79e4: addiu $v0, $a1, 0x40
    a0 = 0x6e << 16;                                            // 0x006e79e8: lui $a0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006e79ec: lui $v1, 0x6e
label_0x6e79f0:
    a3 = *(int64_t*)(a1);                                       // 0x006e79f0: ld $a3, 0($a1)
    t0 = *(int64_t*)((a1) + 8);                                 // 0x006e79f4: ld $t0, 8($a1)
    t1 = *(int64_t*)((a1) + 0x10);                              // 0x006e79f8: ld $t1, 0x10($a1)
    t2 = *(int64_t*)((a1) + 0x18);                              // 0x006e79fc: ld $t2, 0x18($a1)
    *(uint64_t*)(a2) = a3;                                      // 0x006e7a00: sd $a3, 0($a2)
    *(uint64_t*)((a2) + 8) = t0;                                // 0x006e7a04: sd $t0, 8($a2)
    *(uint64_t*)((a2) + 0x10) = t1;                             // 0x006e7a08: sd $t1, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = t2;                             // 0x006e7a0c: sd $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006e7a10: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006e7a14: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006e7a18: nop 
    if (a1 != v0) goto label_0x6e79f0;                          // 0x006e7a1c: bne $a1, $v0, 0x6e79f0
    /* nop */                                                   // 0x006e7a20: nop 
label_0x6e7a24:
    /* ldl $a3, 7($a1) */                                       // 0x006e7a24: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006e7a28: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006e7a2c: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006e7a30: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006e7a34: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006e7a38: ldr $t1, 0x10($a1)
    t2 = *(int32_t*)((a1) + 0x18);                              // 0x006e7a3c: lw $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006e7a40: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006e7a44: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006e7a48: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006e7a4c: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006e7a50: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006e7a54: sdr $t1, 0x10($a2)
    v0 = s1 + 0xea8;                                            // 0x006e7a58: addiu $v0, $s1, 0xea8
    *(uint32_t*)((a2) + 0x18) = t2;                             // 0x006e7a5c: sw $t2, 0x18($a2)
    a0 = a0 + 0x7a90;                                           // 0x006e7a60: addiu $a0, $a0, 0x7a90
    v1 = v1 + 0x7908;                                           // 0x006e7a64: addiu $v1, $v1, 0x7908
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x006e7a68: sw $a0, 0x14($v0)
    goto label_0x6e7a78;                                        // 0x006e7a6c: b 0x6e7a78
    *(uint32_t*)((v0) + 0x4c) = v1;                             // 0x006e7a70: sw $v1, 0x4c($v0)
label_0x6e7a74:
    s0 = 0x7c << 16;                                            // 0x006e7a74: lui $s0, 0x7c
label_0x6e7a78:
    v0 = s0 + 0xea8;                                            // 0x006e7a78: addiu $v0, $s0, 0xea8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e7a7c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e7a80: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e7a84: ld $s0, 0($sp)
    return;                                                     // 0x006e7a88: jr $ra
    sp = sp + 0x30;                                             // 0x006e7a8c: addiu $sp, $sp, 0x30
}
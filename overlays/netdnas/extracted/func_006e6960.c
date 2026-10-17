void func_006e6960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006e6960: lui $v1, 0x74
    sp = sp + -0x30;                                            // 0x006e6964: addiu $sp, $sp, -0x30
    v0 = g_00743eb0;  // Global at 0x00743eb0                   // 0x006e6968: lw $v0, 0x3eb0($v1)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e696c: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e6970: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6e6a9c;                           // 0x006e6974: beqz $v0, 0x6e6a9c
    *(uint64_t*)(sp) = s0;                                      // 0x006e6978: sd $s0, 0($sp)
    g_00743eb0 = 0;  // Global at 0x00743eb0                    // 0x006e697c: sw $zero, 0x3eb0($v1)
    func_006e74c0();  // 6e74c0                                 // 0x006e6980: jal 0x6e74c0
    s0 = 0x7c << 16;                                            // 0x006e6984: lui $s0, 0x7c
    v1 = 0x007c0e48;  // s0 + 0xe48                             // 0x006e6988: addiu $v1, $s0, 0xe48
    a1 = v0;                                                    // 0x006e698c: move $a1, $v0
    a2 = v1;                                                    // 0x006e6990: move $a2, $v1
    v0 = a1 | a2;                                               // 0x006e6994: or $v0, $a1, $a2
    v0 = v0 & 7;                                                // 0x006e6998: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x6e6a0c;                           // 0x006e699c: beqz $v0, 0x6e6a0c
    s1 = s0;                                                    // 0x006e69a0: move $s1, $s0
    v0 = a1 + 0x40;                                             // 0x006e69a4: addiu $v0, $a1, 0x40
    a0 = 0x6e << 16;                                            // 0x006e69a8: lui $a0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006e69ac: lui $v1, 0x6e
label_0x6e69b0:
    /* ldl $a3, 7($a1) */                                       // 0x006e69b0: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006e69b4: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006e69b8: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006e69bc: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006e69c0: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006e69c4: ldr $t1, 0x10($a1)
    /* ldl $t2, 0x1f($a1) */                                    // 0x006e69c8: ldl $t2, 0x1f($a1)
    /* ldr $t2, 0x18($a1) */                                    // 0x006e69cc: ldr $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006e69d0: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006e69d4: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006e69d8: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006e69dc: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006e69e0: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006e69e4: sdr $t1, 0x10($a2)
    /* sdl $t2, 0x1f($a2) */                                    // 0x006e69e8: sdl $t2, 0x1f($a2)
    /* sdr $t2, 0x18($a2) */                                    // 0x006e69ec: sdr $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006e69f0: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006e69f4: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006e69f8: nop 
    if (a1 != v0) goto label_0x6e69b0;                          // 0x006e69fc: bne $a1, $v0, 0x6e69b0
    /* nop */                                                   // 0x006e6a00: nop 
    goto label_0x6e6a4c;                                        // 0x006e6a04: b 0x6e6a4c
    /* nop */                                                   // 0x006e6a08: nop 
label_0x6e6a0c:
    v0 = a1 + 0x40;                                             // 0x006e6a0c: addiu $v0, $a1, 0x40
    a0 = 0x6e << 16;                                            // 0x006e6a10: lui $a0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006e6a14: lui $v1, 0x6e
label_0x6e6a18:
    a3 = *(int64_t*)(a1);                                       // 0x006e6a18: ld $a3, 0($a1)
    t0 = *(int64_t*)((a1) + 8);                                 // 0x006e6a1c: ld $t0, 8($a1)
    t1 = *(int64_t*)((a1) + 0x10);                              // 0x006e6a20: ld $t1, 0x10($a1)
    t2 = *(int64_t*)((a1) + 0x18);                              // 0x006e6a24: ld $t2, 0x18($a1)
    *(uint64_t*)(a2) = a3;                                      // 0x006e6a28: sd $a3, 0($a2)
    *(uint64_t*)((a2) + 8) = t0;                                // 0x006e6a2c: sd $t0, 8($a2)
    *(uint64_t*)((a2) + 0x10) = t1;                             // 0x006e6a30: sd $t1, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = t2;                             // 0x006e6a34: sd $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006e6a38: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006e6a3c: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006e6a40: nop 
    if (a1 != v0) goto label_0x6e6a18;                          // 0x006e6a44: bne $a1, $v0, 0x6e6a18
    /* nop */                                                   // 0x006e6a48: nop 
label_0x6e6a4c:
    /* ldl $a3, 7($a1) */                                       // 0x006e6a4c: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006e6a50: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006e6a54: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006e6a58: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006e6a5c: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006e6a60: ldr $t1, 0x10($a1)
    t2 = *(int32_t*)((a1) + 0x18);                              // 0x006e6a64: lw $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006e6a68: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006e6a6c: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006e6a70: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006e6a74: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006e6a78: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006e6a7c: sdr $t1, 0x10($a2)
    v0 = s1 + 0xe48;                                            // 0x006e6a80: addiu $v0, $s1, 0xe48
    *(uint32_t*)((a2) + 0x18) = t2;                             // 0x006e6a84: sw $t2, 0x18($a2)
    a0 = a0 + 0x6ab8;                                           // 0x006e6a88: addiu $a0, $a0, 0x6ab8
    v1 = v1 + 0x6900;                                           // 0x006e6a8c: addiu $v1, $v1, 0x6900
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x006e6a90: sw $a0, 0x14($v0)
    goto label_0x6e6aa0;                                        // 0x006e6a94: b 0x6e6aa0
    *(uint32_t*)((v0) + 0x4c) = v1;                             // 0x006e6a98: sw $v1, 0x4c($v0)
label_0x6e6a9c:
    s0 = 0x7c << 16;                                            // 0x006e6a9c: lui $s0, 0x7c
label_0x6e6aa0:
    v0 = s0 + 0xe48;                                            // 0x006e6aa0: addiu $v0, $s0, 0xe48
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e6aa4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e6aa8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e6aac: ld $s0, 0($sp)
    return;                                                     // 0x006e6ab0: jr $ra
    sp = sp + 0x30;                                             // 0x006e6ab4: addiu $sp, $sp, 0x30
}
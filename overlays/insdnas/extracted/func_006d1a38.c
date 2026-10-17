void func_006d1a38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x240;                                           // 0x006d1a38: addiu $sp, $sp, -0x240
    v0 = 0x6e << 16;                                            // 0x006d1a3c: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x1d8) = s1;                            // 0x006d1a40: sd $s1, 0x1d8($sp)
    s1 = sp + 0x20;                                             // 0x006d1a44: addiu $s1, $sp, 0x20
    v1 = 0x6e << 16;                                            // 0x006d1a48: lui $v1, 0x6e
    *(uint64_t*)((sp) + 0x1d0) = s0;                            // 0x006d1a4c: sd $s0, 0x1d0($sp)
    *(uint64_t*)((sp) + 0x1e8) = s3;                            // 0x006d1a50: sd $s3, 0x1e8($sp)
    s3 = a0;                                                    // 0x006d1a54: move $s3, $a0
    *(uint64_t*)((sp) + 0x1e0) = s2;                            // 0x006d1a58: sd $s2, 0x1e0($sp)
    a1 = 0x6e << 16;                                            // 0x006d1a5c: lui $a1, 0x6e
    *(uint64_t*)((sp) + 0x1f0) = s4;                            // 0x006d1a60: sd $s4, 0x1f0($sp)
    s0 = sp + 0x40;                                             // 0x006d1a64: addiu $s0, $sp, 0x40
    *(uint64_t*)((sp) + 0x1f8) = s5;                            // 0x006d1a68: sd $s5, 0x1f8($sp)
    *(uint64_t*)((sp) + 0x200) = s6;                            // 0x006d1a6c: sd $s6, 0x200($sp)
    *(uint64_t*)((sp) + 0x208) = s7;                            // 0x006d1a70: sd $s7, 0x208($sp)
    *(uint64_t*)((sp) + 0x210) = fp;                            // 0x006d1a74: sd $fp, 0x210($sp)
    *(uint64_t*)((sp) + 0x218) = ra;                            // 0x006d1a78: sd $ra, 0x218($sp)
    *(float*)((sp) + 0x230) = FPU_F22;  // Store float          // 0x006d1a7c: swc1 $f22, 0x230($sp)
    *(float*)((sp) + 0x228) = FPU_F21;  // Store float          // 0x006d1a80: swc1 $f21, 0x228($sp)
    *(float*)((sp) + 0x220) = FPU_F20;  // Store float          // 0x006d1a84: swc1 $f20, 0x220($sp)
    t1 = 0x006e0830;  // v0 + 0x830                             // 0x006d1a88: addiu $t1, $v0, 0x830
    /* ldl $a2, 7($t1) */                                       // 0x006d1a8c: ldl $a2, 7($t1)
    /* ldr $a2, 0($t1) */                                       // 0x006d1a90: ldr $a2, 0($t1)
    /* ldl $a3, 0xf($t1) */                                     // 0x006d1a94: ldl $a3, 0xf($t1)
    /* ldr $a3, 8($t1) */                                       // 0x006d1a98: ldr $a3, 8($t1)
    /* ldl $t0, 0x17($t1) */                                    // 0x006d1a9c: ldl $t0, 0x17($t1)
    /* ldr $t0, 0x10($t1) */                                    // 0x006d1aa0: ldr $t0, 0x10($t1)
    /* sdl $a2, 7($sp) */                                       // 0x006d1aa4: sdl $a2, 7($sp)
    /* sdr $a2, 0($sp) */                                       // 0x006d1aa8: sdr $a2, 0($sp)
    /* sdl $a3, 0xf($sp) */                                     // 0x006d1aac: sdl $a3, 0xf($sp)
    /* sdr $a3, 8($sp) */                                       // 0x006d1ab0: sdr $a3, 8($sp)
    /* sdl $t0, 0x17($sp) */                                    // 0x006d1ab4: sdl $t0, 0x17($sp)
    /* sdr $t0, 0x10($sp) */                                    // 0x006d1ab8: sdr $t0, 0x10($sp)
    /* ldl $a2, 0x1f($t1) */                                    // 0x006d1abc: ldl $a2, 0x1f($t1)
    /* ldr $a2, 0x18($t1) */                                    // 0x006d1ac0: ldr $a2, 0x18($t1)
    /* sdl $a2, 0x1f($sp) */                                    // 0x006d1ac4: sdl $a2, 0x1f($sp)
    /* sdr $a2, 0x18($sp) */                                    // 0x006d1ac8: sdr $a2, 0x18($sp)
    t0 = 0x006e0850;  // v1 + 0x850                             // 0x006d1acc: addiu $t0, $v1, 0x850
    /* ldl $v0, 7($t0) */                                       // 0x006d1ad0: ldl $v0, 7($t0)
    /* ldr $v0, 0($t0) */                                       // 0x006d1ad4: ldr $v0, 0($t0)
    /* sdl $v0, 7($s1) */                                       // 0x006d1ad8: sdl $v0, 7($s1)
    /* sdr $v0, 0($s1) */                                       // 0x006d1adc: sdr $v0, 0($s1)
    a0 = 0x006e0858;  // a1 + 0x858                             // 0x006d1ae0: addiu $a0, $a1, 0x858
    /* ldl $t1, 7($a0) */                                       // 0x006d1ae4: ldl $t1, 7($a0)
    /* ldr $t1, 0($a0) */                                       // 0x006d1ae8: ldr $t1, 0($a0)
    /* sdl $t1, 7($s0) */                                       // 0x006d1aec: sdl $t1, 7($s0)
    /* sdr $t1, 0($s0) */                                       // 0x006d1af0: sdr $t1, 0($s0)
    v1 = 0x6d << 16;                                            // 0x006d1af4: lui $v1, 0x6d
    v1 = 0x006d1b40;  // v1 + 0x1b40                            // 0x006d1af8: addiu $v1, $v1, 0x1b40
    v0 = g_006d1b40;  // Global at 0x006d1b40                   // 0x006d1afc: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d1b20;                           // 0x006d1b00: bnez $v0, 0x6d1b20
    /* nop */                                                   // 0x006d1b04: nop 
    a0 = 0x6d << 16;                                            // 0x006d1b08: lui $a0, 0x6d
    a0 = 0x006d1b54;  // a0 + 0x1b54                            // 0x006d1b0c: addiu $a0, $a0, 0x1b54
    a3 = g_006d1b48;  // Global at 0x006d1b48                   // 0x006d1b10: lw $a3, 8($v1)
    a1 = g_006d1b4c;  // Global at 0x006d1b4c                   // 0x006d1b14: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d1b18: jal 0x6cfda8
    a2 = g_006d1b44;  // Global at 0x006d1b44                   // 0x006d1b1c: lw $a2, 4($v1)
label_0x6d1b20:
    goto label_0x6d1b54;                                        // 0x006d1b20: b 0x6d1b54
    /* nop */                                                   // 0x006d1b24: nop 
    s0 = *(int16_t*)((k0) + 0x746b);                            // 0x006d1b28: lh $s0, 0x746b($k0)
    a2 = t0 + t7;                                               // 0x006d1b2c: add $a2, $t0, $t7
    *(uint64_t*)((t4) + -0x7f6) = t8;                           // 0x006d1b30: sd $t8, -0x7f6($t4)
    *(uint8_t*)((s7) + 0x6209) = s7;                            // 0x006d1b34: sb $s7, 0x6209($s7)
    k0 = s0 + -0x37b8;                                          // 0x006d1b38: addiu $k0, $s0, -0x37b8
    a2 = a0 + s3;                                               // 0x006d1b3c: add $a2, $a0, $s3
    /* nop */                                                   // 0x006d1b40: nop 
    a1 = *(vec128_t*)((k0) + 0x3405);                           // 0x006d1b44: lq $a1, 0x3405($k0)
    s3 = ((unsigned)0 < (unsigned)0x418c) ? 1 : 0;              // 0x006d1b48: sltiu $s3, $zero, 0x418c
    a1 = *(vec128_t*)((k0) + 0x3199);                           // 0x006d1b4c: lq $a1, 0x3199($k0)
    /* nop */                                                   // 0x006d1b50: nop 
label_0x6d1b54:
    v0 = 0x6e << 16;                                            // 0x006d1b54: lui $v0, 0x6e
    a0 = g_006da770;  // Global at 0x006da770                   // 0x006d1b58: lw $a0, -0x5890($v0)
    t8 = k0 + 0x7599;                                           // 0x006d1b5c: addiu $t8, $k0, 0x7599
    t8 = k0 + -0x5a75;                                          // 0x006d1b60: addiu $t8, $k0, -0x5a75
    a0 = a1 + 0x7279;                                           // 0x006d1b64: daddi $a0, $a1, 0x7279
    *(vec128_t*)((t4) + 0x7197) = VPU_VF28;  // Store 128-bit vector  // 0x006d1b68: sqc2 $vf28, 0x7197($t4)
    t8 = (t8 < -0x5677) ? 1 : 0;                                // 0x006d1b6c: slti $t8, $t8, -0x5677
    /* .word 0xf7987197 (not an instruction) */                 // 0x006d1b70: .word 0xf7987197
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1b74: slti $t8, $k0, -0xe77
    *(vec128_t*)((t4) + 0x7197) = VPU_VF28;  // Store 128-bit vector  // 0x006d1b78: sqc2 $vf28, 0x7197($t4)
    /* swl $t8, -0x1a9f($ra) */                                 // 0x006d1b7c: swl $t8, -0x1a9f($ra)
    /* swl $t8, -0x1af9($ra) */                                 // 0x006d1b80: swl $t8, -0x1af9($ra)
    t8 = (ra < -0x1adf) ? 1 : 0;                                // 0x006d1b84: slti $t8, $ra, -0x1adf
    t8 = (ra < -0x1abd) ? 1 : 0;                                // 0x006d1b88: slti $t8, $ra, -0x1abd
    return func_0d618664();  // Tail call                       // 0x006d1b8c: j 0xd618664
    func_006d49e8();  // 6d49e8                                 // 0x006d1b90: jal 0x6d49e8
}
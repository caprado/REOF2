void func_006f8a08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006f8a08: addiu $sp, $sp, -0x80
    v0 = 0x71 << 16;                                            // 0x006f8a0c: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006f8a10: sd $ra, 0x70($sp)
    v1 = *(int32_t*)((a0) + 0x54);                              // 0x006f8a14: lw $v1, 0x54($a0)
    t3 = 0x0070e590;  // v0 + -0x1a70                           // 0x006f8a18: addiu $t3, $v0, -0x1a70
    /* ldl $t0, 7($t3) */                                       // 0x006f8a1c: ldl $t0, 7($t3)
    /* ldr $t0, 0($t3) */                                       // 0x006f8a20: ldr $t0, 0($t3)
    /* lwl $t1, 0xb($t3) */                                     // 0x006f8a24: lwl $t1, 0xb($t3)
    /* lwr $t1, 8($t3) */                                       // 0x006f8a28: lwr $t1, 8($t3)
    t2 = g_0070e59c;  // Global at 0x0070e59c                   // 0x006f8a2c: lb $t2, 0xc($t3)
    /* sdl $t0, 0x17($sp) */                                    // 0x006f8a30: sdl $t0, 0x17($sp)
    /* sdr $t0, 0x10($sp) */                                    // 0x006f8a34: sdr $t0, 0x10($sp)
    /* swl $t1, 0x1b($sp) */                                    // 0x006f8a38: swl $t1, 0x1b($sp)
    /* swr $t1, 0x18($sp) */                                    // 0x006f8a3c: swr $t1, 0x18($sp)
    *(uint8_t*)((sp) + 0x1c) = t2;                              // 0x006f8a40: sb $t2, 0x1c($sp)
    /* ldl $v0, 0x4b($v1) */                                    // 0x006f8a44: ldl $v0, 0x4b($v1)
    /* ldr $v0, 0x44($v1) */                                    // 0x006f8a48: ldr $v0, 0x44($v1)
    /* ldl $t0, 0x53($v1) */                                    // 0x006f8a4c: ldl $t0, 0x53($v1)
    /* ldr $t0, 0x4c($v1) */                                    // 0x006f8a50: ldr $t0, 0x4c($v1)
    /* ldl $t1, 0x5b($v1) */                                    // 0x006f8a54: ldl $t1, 0x5b($v1)
    /* ldr $t1, 0x54($v1) */                                    // 0x006f8a58: ldr $t1, 0x54($v1)
    /* ldl $t2, 0x63($v1) */                                    // 0x006f8a5c: ldl $t2, 0x63($v1)
    /* ldr $t2, 0x5c($v1) */                                    // 0x006f8a60: ldr $t2, 0x5c($v1)
    /* sdl $v0, 0x24($sp) */                                    // 0x006f8a64: sdl $v0, 0x24($sp)
    /* sdr $v0, 0x1d($sp) */                                    // 0x006f8a68: sdr $v0, 0x1d($sp)
    /* sdl $t0, 0x2c($sp) */                                    // 0x006f8a6c: sdl $t0, 0x2c($sp)
    /* sdr $t0, 0x25($sp) */                                    // 0x006f8a70: sdr $t0, 0x25($sp)
    /* sdl $t1, 0x34($sp) */                                    // 0x006f8a74: sdl $t1, 0x34($sp)
    /* sdr $t1, 0x2d($sp) */                                    // 0x006f8a78: sdr $t1, 0x2d($sp)
    /* sdl $t2, 0x3c($sp) */                                    // 0x006f8a7c: sdl $t2, 0x3c($sp)
    /* sdr $t2, 0x35($sp) */                                    // 0x006f8a80: sdr $t2, 0x35($sp)
    t2 = a1;                                                    // 0x006f8a84: move $t2, $a1
    /* ldl $t3, 0x6b($v1) */                                    // 0x006f8a88: ldl $t3, 0x6b($v1)
    /* ldr $t3, 0x64($v1) */                                    // 0x006f8a8c: ldr $t3, 0x64($v1)
    /* ldl $v0, 0x73($v1) */                                    // 0x006f8a90: ldl $v0, 0x73($v1)
    /* ldr $v0, 0x6c($v1) */                                    // 0x006f8a94: ldr $v0, 0x6c($v1)
    /* ldl $a1, 0x7b($v1) */                                    // 0x006f8a98: ldl $a1, 0x7b($v1)
    /* ldr $a1, 0x74($v1) */                                    // 0x006f8a9c: ldr $a1, 0x74($v1)
    /* ldl $t0, 0x83($v1) */                                    // 0x006f8aa0: ldl $t0, 0x83($v1)
    /* ldr $t0, 0x7c($v1) */                                    // 0x006f8aa4: ldr $t0, 0x7c($v1)
    /* sdl $t3, 0x44($sp) */                                    // 0x006f8aa8: sdl $t3, 0x44($sp)
    /* sdr $t3, 0x3d($sp) */                                    // 0x006f8aac: sdr $t3, 0x3d($sp)
    /* sdl $v0, 0x4c($sp) */                                    // 0x006f8ab0: sdl $v0, 0x4c($sp)
    /* sdr $v0, 0x45($sp) */                                    // 0x006f8ab4: sdr $v0, 0x45($sp)
    /* sdl $a1, 0x54($sp) */                                    // 0x006f8ab8: sdl $a1, 0x54($sp)
    /* sdr $a1, 0x4d($sp) */                                    // 0x006f8abc: sdr $a1, 0x4d($sp)
    /* sdl $t0, 0x5c($sp) */                                    // 0x006f8ac0: sdl $t0, 0x5c($sp)
    /* sdr $t0, 0x55($sp) */                                    // 0x006f8ac4: sdr $t0, 0x55($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x006f8ac8: sw $a3, 0($sp)
    t3 = a2;                                                    // 0x006f8acc: move $t3, $a2
    a2 = sp + 0x10;                                             // 0x006f8ad0: addiu $a2, $sp, 0x10
    a3 = 0x4d;                                                  // 0x006f8ad4: addiu $a3, $zero, 0x4d
    t0 = *(int32_t*)((a0) + 0xb0);                              // 0x006f8ad8: lw $t0, 0xb0($a0)
    v0 = *(int32_t*)((a0) + 0xdc);                              // 0x006f8adc: lw $v0, 0xdc($a0)
    t1 = *(int32_t*)((t0) + 0x10);                              // 0x006f8ae0: lw $t1, 0x10($t0)
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006f8ae4: lw $a1, 0x108($v0)
    t0 = t0 + 0x14;                                             // 0x006f8ae8: addiu $t0, $t0, 0x14
    func_006f88f8();  // 6f88f8                                 // 0x006f8aec: jal 0x6f88f8
    a0 = *(int32_t*)((v0) + 0x104);                             // 0x006f8af0: lw $a0, 0x104($v0)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006f8af4: ld $ra, 0x70($sp)
    return;                                                     // 0x006f8af8: jr $ra
    sp = sp + 0x80;                                             // 0x006f8afc: addiu $sp, $sp, 0x80
}
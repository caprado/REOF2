void func_006d3c48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d3c48: addiu $sp, $sp, -0x70
    v1 = 0x6e << 16;                                            // 0x006d3c4c: lui $v1, 0x6e
    t0 = sp + 0x20;                                             // 0x006d3c50: addiu $t0, $sp, 0x20
    v0 = 0x6e << 16;                                            // 0x006d3c54: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d3c58: sd $s0, 0x40($sp)
    s0 = 0x6e << 16;                                            // 0x006d3c5c: lui $s0, 0x6e
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x006d3c60: sd $s1, 0x48($sp)
    a3 = 0x6e << 16;                                            // 0x006d3c64: lui $a3, 0x6e
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d3c68: sd $s2, 0x50($sp)
    s2 = a2;                                                    // 0x006d3c6c: move $s2, $a2
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x006d3c70: sd $s3, 0x58($sp)
    s3 = sp + 0x30;                                             // 0x006d3c74: addiu $s3, $sp, 0x30
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006d3c78: sd $s4, 0x60($sp)
    s4 = a0;                                                    // 0x006d3c7c: move $s4, $a0
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x006d3c80: sd $ra, 0x68($sp)
    s0 = 0x006de958;  // s0 + -0x16a8                           // 0x006d3c84: addiu $s0, $s0, -0x16a8
    t4 = 0x006e0890;  // v0 + 0x890                             // 0x006d3c88: addiu $t4, $v0, 0x890
    /* ldl $t1, 7($t4) */                                       // 0x006d3c8c: ldl $t1, 7($t4)
    /* ldr $t1, 0($t4) */                                       // 0x006d3c90: ldr $t1, 0($t4)
    t2 = g_006e0898;  // Global at 0x006e0898                   // 0x006d3c94: lw $t2, 8($t4)
    /* sdl $t1, 7($sp) */                                       // 0x006d3c98: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x006d3c9c: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t2;                                // 0x006d3ca0: sw $t2, 8($sp)
    t3 = 0x006e08a0;  // v1 + 0x8a0                             // 0x006d3ca4: addiu $t3, $v1, 0x8a0
    /* ldl $v0, 7($t3) */                                       // 0x006d3ca8: ldl $v0, 7($t3)
    /* ldr $v0, 0($t3) */                                       // 0x006d3cac: ldr $v0, 0($t3)
    /* sdl $v0, 7($t0) */                                       // 0x006d3cb0: sdl $v0, 7($t0)
    /* sdr $v0, 0($t0) */                                       // 0x006d3cb4: sdr $v0, 0($t0)
    a0 = 0x006e08a8;  // a3 + 0x8a8                             // 0x006d3cb8: addiu $a0, $a3, 0x8a8
    /* ldl $t4, 7($a0) */                                       // 0x006d3cbc: ldl $t4, 7($a0)
    /* ldr $t4, 0($a0) */                                       // 0x006d3cc0: ldr $t4, 0($a0)
    /* sdl $t4, 7($s3) */                                       // 0x006d3cc4: sdl $t4, 7($s3)
    /* sdr $t4, 0($s3) */                                       // 0x006d3cc8: sdr $t4, 0($s3)
    v0 = 8;                                                     // 0x006d3ccc: addiu $v0, $zero, 8
    *(uint32_t*)((sp) + 0x10) = a1;                             // 0x006d3cd0: sw $a1, 0x10($sp)
    a1 = t0;                                                    // 0x006d3cd4: move $a1, $t0
    a0 = s0;                                                    // 0x006d3cd8: move $a0, $s0
    func_006d39c8();  // 6d39c8                                 // 0x006d3cdc: jal 0x6d39c8
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006d3ce0: sw $v0, 0x14($sp)
    a0 = s0;                                                    // 0x006d3ce4: move $a0, $s0
    a1 = s3;                                                    // 0x006d3ce8: move $a1, $s3
    func_006d39c8();  // 6d39c8                                 // 0x006d3cec: jal 0x6d39c8
    s1 = v0;                                                    // 0x006d3cf0: move $s1, $v0
    t1 = 0x6c << 16;                                            // 0x006d3cf4: lui $t1, 0x6c
    a0 = s4;                                                    // 0x006d3cf8: move $a0, $s4
    a2 = s1;                                                    // 0x006d3cfc: move $a2, $s1
    t2 = s2;                                                    // 0x006d3d00: move $t2, $s2
    a3 = v0;                                                    // 0x006d3d04: move $a3, $v0
    t1 = 0x006c3dd8;  // t1 + 0x3dd8                            // 0x006d3d08: addiu $t1, $t1, 0x3dd8
    a1 = sp;                                                    // 0x006d3d0c: move $a1, $sp
    func_006d3a08();  // 6d3a08                                 // 0x006d3d10: jal 0x6d3a08
    t0 = sp + 0x10;                                             // 0x006d3d14: addiu $t0, $sp, 0x10
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d3d18: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x006d3d1c: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d3d20: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x006d3d24: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006d3d28: ld $s4, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x006d3d2c: ld $ra, 0x68($sp)
    return;                                                     // 0x006d3d30: jr $ra
    sp = sp + 0x70;                                             // 0x006d3d34: addiu $sp, $sp, 0x70
}
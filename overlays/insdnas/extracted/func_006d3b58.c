void func_006d3b58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d3b58: addiu $sp, $sp, -0x70
    v1 = 0x6e << 16;                                            // 0x006d3b5c: lui $v1, 0x6e
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d3b60: sd $s0, 0x40($sp)
    s0 = 0x6e << 16;                                            // 0x006d3b64: lui $s0, 0x6e
    t0 = sp + 0x10;                                             // 0x006d3b68: addiu $t0, $sp, 0x10
    v0 = 0x6e << 16;                                            // 0x006d3b6c: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x006d3b70: sd $s1, 0x48($sp)
    s0 = 0x006de958;  // s0 + -0x16a8                           // 0x006d3b74: addiu $s0, $s0, -0x16a8
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d3b78: sd $s2, 0x50($sp)
    s2 = sp + 0x20;                                             // 0x006d3b7c: addiu $s2, $sp, 0x20
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x006d3b80: sd $s3, 0x58($sp)
    s3 = a0;                                                    // 0x006d3b84: move $s3, $a0
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006d3b88: sd $s4, 0x60($sp)
    s4 = a1;                                                    // 0x006d3b8c: move $s4, $a1
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x006d3b90: sd $ra, 0x68($sp)
    a2 = 0x6e << 16;                                            // 0x006d3b94: lui $a2, 0x6e
    t4 = 0x006e0870;  // v0 + 0x870                             // 0x006d3b98: addiu $t4, $v0, 0x870
    /* ldl $t1, 7($t4) */                                       // 0x006d3b9c: ldl $t1, 7($t4)
    /* ldr $t1, 0($t4) */                                       // 0x006d3ba0: ldr $t1, 0($t4)
    t2 = g_006e0878;  // Global at 0x006e0878                   // 0x006d3ba4: lw $t2, 8($t4)
    /* sdl $t1, 7($sp) */                                       // 0x006d3ba8: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x006d3bac: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t2;                                // 0x006d3bb0: sw $t2, 8($sp)
    a1 = t0;                                                    // 0x006d3bb4: move $a1, $t0
    t3 = 0x006e0880;  // v1 + 0x880                             // 0x006d3bb8: addiu $t3, $v1, 0x880
    /* ldl $v0, 7($t3) */                                       // 0x006d3bbc: ldl $v0, 7($t3)
    /* ldr $v0, 0($t3) */                                       // 0x006d3bc0: ldr $v0, 0($t3)
    /* sdl $v0, 7($t0) */                                       // 0x006d3bc4: sdl $v0, 7($t0)
    /* sdr $v0, 0($t0) */                                       // 0x006d3bc8: sdr $v0, 0($t0)
    a3 = 8;                                                     // 0x006d3bcc: addiu $a3, $zero, 8
    a0 = s0;                                                    // 0x006d3bd0: move $a0, $s0
    t0 = 0x006e0888;  // a2 + 0x888                             // 0x006d3bd4: addiu $t0, $a2, 0x888
    /* ldl $t4, 7($t0) */                                       // 0x006d3bd8: ldl $t4, 7($t0)
    /* ldr $t4, 0($t0) */                                       // 0x006d3bdc: ldr $t4, 0($t0)
    /* sdl $t4, 7($s2) */                                       // 0x006d3be0: sdl $t4, 7($s2)
    /* sdr $t4, 0($s2) */                                       // 0x006d3be4: sdr $t4, 0($s2)
    func_006d39c8();  // 6d39c8                                 // 0x006d3be8: jal 0x6d39c8
    *(uint32_t*)((sp) + 0x30) = a3;                             // 0x006d3bec: sw $a3, 0x30($sp)
    a0 = s0;                                                    // 0x006d3bf0: move $a0, $s0
    a1 = s2;                                                    // 0x006d3bf4: move $a1, $s2
    func_006d39c8();  // 6d39c8                                 // 0x006d3bf8: jal 0x6d39c8
    s1 = v0;                                                    // 0x006d3bfc: move $s1, $v0
    t1 = 0x6c << 16;                                            // 0x006d3c00: lui $t1, 0x6c
    a3 = v0;                                                    // 0x006d3c04: move $a3, $v0
    a0 = s3;                                                    // 0x006d3c08: move $a0, $s3
    a2 = s1;                                                    // 0x006d3c0c: move $a2, $s1
    t2 = s4;                                                    // 0x006d3c10: move $t2, $s4
    t1 = 0x006c3dd8;  // t1 + 0x3dd8                            // 0x006d3c14: addiu $t1, $t1, 0x3dd8
    a1 = sp;                                                    // 0x006d3c18: move $a1, $sp
    func_006d3a08();  // 6d3a08                                 // 0x006d3c1c: jal 0x6d3a08
    t0 = sp + 0x30;                                             // 0x006d3c20: addiu $t0, $sp, 0x30
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d3c24: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x006d3c28: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d3c2c: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x006d3c30: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006d3c34: ld $s4, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x006d3c38: ld $ra, 0x68($sp)
    return;                                                     // 0x006d3c3c: jr $ra
    sp = sp + 0x70;                                             // 0x006d3c40: addiu $sp, $sp, 0x70
}
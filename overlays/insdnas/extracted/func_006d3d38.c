void func_006d3d38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d3d38: addiu $sp, $sp, -0x90
    v0 = 0x6e << 16;                                            // 0x006d3d3c: lui $v0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006d3d40: lui $v1, 0x6e
    t2 = sp + 0x30;                                             // 0x006d3d44: addiu $t2, $sp, 0x30
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006d3d48: sd $s2, 0x70($sp)
    s2 = sp + 0x10;                                             // 0x006d3d4c: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x006d3d50: sd $s3, 0x78($sp)
    s3 = a3;                                                    // 0x006d3d54: move $s3, $a3
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d3d58: sd $s4, 0x80($sp)
    s4 = sp + 0x40;                                             // 0x006d3d5c: addiu $s4, $sp, 0x40
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006d3d60: sd $s0, 0x60($sp)
    t0 = 0x6e << 16;                                            // 0x006d3d64: lui $t0, 0x6e
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x006d3d68: sd $s1, 0x68($sp)
    a3 = 0;                                                     // 0x006d3d6c: move $a3, $zero
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x006d3d70: sd $ra, 0x88($sp)
    t5 = 0x006e08b0;  // v0 + 0x8b0                             // 0x006d3d74: addiu $t5, $v0, 0x8b0
    /* ldl $t1, 7($t5) */                                       // 0x006d3d78: ldl $t1, 7($t5)
    /* ldr $t1, 0($t5) */                                       // 0x006d3d7c: ldr $t1, 0($t5)
    t3 = g_006e08b8;  // Global at 0x006e08b8                   // 0x006d3d80: lw $t3, 8($t5)
    /* sdl $t1, 7($sp) */                                       // 0x006d3d84: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x006d3d88: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t3;                                // 0x006d3d8c: sw $t3, 8($sp)
    t4 = 0x006e08c0;  // v1 + 0x8c0                             // 0x006d3d90: addiu $t4, $v1, 0x8c0
    /* ldl $v0, 7($t4) */                                       // 0x006d3d94: ldl $v0, 7($t4)
    /* ldr $v0, 0($t4) */                                       // 0x006d3d98: ldr $v0, 0($t4)
    /* sdl $v0, 7($t2) */                                       // 0x006d3d9c: sdl $v0, 7($t2)
    /* sdr $v0, 0($t2) */                                       // 0x006d3da0: sdr $v0, 0($t2)
    t1 = a0;                                                    // 0x006d3da4: move $t1, $a0
    a0 = 0x006e08c8;  // t0 + 0x8c8                             // 0x006d3da8: addiu $a0, $t0, 0x8c8
    /* ldl $t5, 7($a0) */                                       // 0x006d3dac: ldl $t5, 7($a0)
    /* ldr $t5, 0($a0) */                                       // 0x006d3db0: ldr $t5, 0($a0)
    /* sdl $t5, 7($s4) */                                       // 0x006d3db4: sdl $t5, 7($s4)
    /* sdr $t5, 0($s4) */                                       // 0x006d3db8: sdr $t5, 0($s4)
    /* nop */                                                   // 0x006d3dbc: nop 
label_0x6d3dc0:
    v0 = t1 + a3;                                               // 0x006d3dc0: addu $v0, $t1, $a3
    a0 = s2 + a3;                                               // 0x006d3dc4: addu $a0, $s2, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x006d3dc8: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x006d3dcc: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x006d3dd0: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x6d3dc0;                           // 0x006d3dd4: bnez $v0, 0x6d3dc0
    *(uint8_t*)(a0) = v1;                                       // 0x006d3dd8: sb $v1, 0($a0)
    t0 = sp + 0x18;                                             // 0x006d3ddc: addiu $t0, $sp, 0x18
    a3 = 0;                                                     // 0x006d3de0: move $a3, $zero
    /* nop */                                                   // 0x006d3de4: nop 
label_0x6d3de8:
    v0 = a1 + a3;                                               // 0x006d3de8: addu $v0, $a1, $a3
    a0 = t0 + a3;                                               // 0x006d3dec: addu $a0, $t0, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x006d3df0: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x006d3df4: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x006d3df8: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x6d3de8;                           // 0x006d3dfc: bnez $v0, 0x6d3de8
    *(uint8_t*)(a0) = v1;                                       // 0x006d3e00: sb $v1, 0($a0)
    a3 = sp + 0x20;                                             // 0x006d3e04: addiu $a3, $sp, 0x20
    a1 = 0;                                                     // 0x006d3e08: move $a1, $zero
    /* nop */                                                   // 0x006d3e0c: nop 
label_0x6d3e10:
    v0 = a2 + a1;                                               // 0x006d3e10: addu $v0, $a2, $a1
    a0 = a3 + a1;                                               // 0x006d3e14: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006d3e18: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006d3e1c: addiu $a1, $a1, 1
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x006d3e20: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x6d3e10;                           // 0x006d3e24: bnez $v0, 0x6d3e10
    *(uint8_t*)(a0) = v1;                                       // 0x006d3e28: sb $v1, 0($a0)
    s0 = 0x6e << 16;                                            // 0x006d3e2c: lui $s0, 0x6e
    a1 = t2;                                                    // 0x006d3e30: move $a1, $t2
    s0 = 0x006de958;  // s0 + -0x16a8                           // 0x006d3e34: addiu $s0, $s0, -0x16a8
    v0 = 8;                                                     // 0x006d3e38: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x006d3e3c: move $a0, $s0
    func_006d39c8();  // 6d39c8                                 // 0x006d3e40: jal 0x6d39c8
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x006d3e44: sw $v0, 0x50($sp)
    a0 = s0;                                                    // 0x006d3e48: move $a0, $s0
    a1 = s4;                                                    // 0x006d3e4c: move $a1, $s4
    func_006d39c8();  // 6d39c8                                 // 0x006d3e50: jal 0x6d39c8
    s1 = v0;                                                    // 0x006d3e54: move $s1, $v0
    t1 = 0x6c << 16;                                            // 0x006d3e58: lui $t1, 0x6c
    a0 = s2;                                                    // 0x006d3e5c: move $a0, $s2
    a2 = s1;                                                    // 0x006d3e60: move $a2, $s1
    a3 = v0;                                                    // 0x006d3e64: move $a3, $v0
    t1 = 0x006c3c28;  // t1 + 0x3c28                            // 0x006d3e68: addiu $t1, $t1, 0x3c28
    t2 = s3;                                                    // 0x006d3e6c: move $t2, $s3
    a1 = sp;                                                    // 0x006d3e70: move $a1, $sp
    func_006d3a08();  // 6d3a08                                 // 0x006d3e74: jal 0x6d3a08
    t0 = sp + 0x50;                                             // 0x006d3e78: addiu $t0, $sp, 0x50
    a0 = 0x17;                                                  // 0x006d3e7c: addiu $a0, $zero, 0x17
    v1 = sp + 0x27;                                             // 0x006d3e80: addiu $v1, $sp, 0x27
    /* nop */                                                   // 0x006d3e84: nop 
label_0x6d3e88:
    a0 = a0 + -1;                                               // 0x006d3e88: addiu $a0, $a0, -1
    *(uint8_t*)(v1) = 0;                                        // 0x006d3e8c: sb $zero, 0($v1)
    /* nop */                                                   // 0x006d3e90: nop 
    /* nop */                                                   // 0x006d3e94: nop 
    /* nop */                                                   // 0x006d3e98: nop 
    if (a0 >= 0) goto label_0x6d3e88;                           // 0x006d3e9c: bgez $a0, 0x6d3e88
    v1 = v1 + -1;                                               // 0x006d3ea0: addiu $v1, $v1, -1
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006d3ea4: ld $s0, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x006d3ea8: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006d3eac: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x006d3eb0: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d3eb4: ld $s4, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x006d3eb8: ld $ra, 0x88($sp)
    return;                                                     // 0x006d3ebc: jr $ra
    sp = sp + 0x90;                                             // 0x006d3ec0: addiu $sp, $sp, 0x90
}
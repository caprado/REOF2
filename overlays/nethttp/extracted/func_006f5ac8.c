void func_006f5ac8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x180;                                           // 0x006f5ac8: addiu $sp, $sp, -0x180
    *(uint64_t*)((sp) + 0x150) = s7;                            // 0x006f5acc: sd $s7, 0x150($sp)
    *(uint64_t*)((sp) + 0x140) = s6;                            // 0x006f5ad0: sd $s6, 0x140($sp)
    s7 = a0;                                                    // 0x006f5ad4: move $s7, $a0
    *(uint64_t*)((sp) + 0x170) = ra;                            // 0x006f5ad8: sd $ra, 0x170($sp)
    s6 = a3;                                                    // 0x006f5adc: move $s6, $a3
    *(uint64_t*)((sp) + 0x160) = fp;                            // 0x006f5ae0: sd $fp, 0x160($sp)
    *(uint64_t*)((sp) + 0x130) = s5;                            // 0x006f5ae4: sd $s5, 0x130($sp)
    *(uint64_t*)((sp) + 0x120) = s4;                            // 0x006f5ae8: sd $s4, 0x120($sp)
    *(uint64_t*)((sp) + 0x110) = s3;                            // 0x006f5aec: sd $s3, 0x110($sp)
    *(uint64_t*)((sp) + 0x100) = s2;                            // 0x006f5af0: sd $s2, 0x100($sp)
    *(uint64_t*)((sp) + 0xf0) = s1;                             // 0x006f5af4: sd $s1, 0xf0($sp)
    *(uint64_t*)((sp) + 0xe0) = s0;                             // 0x006f5af8: sd $s0, 0xe0($sp)
    *(uint32_t*)((sp) + 0x68) = a1;                             // 0x006f5afc: sw $a1, 0x68($sp)
    *(uint32_t*)((sp) + 0x6c) = a2;                             // 0x006f5b00: sw $a2, 0x6c($sp)
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x006f5b04: sw $zero, 0x70($sp)
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006f5b08: sw $zero, 0x74($sp)
    *(uint32_t*)((sp) + 0x78) = 0;                              // 0x006f5b0c: sw $zero, 0x78($sp)
    *(uint32_t*)((sp) + 0x88) = 0;                              // 0x006f5b10: sw $zero, 0x88($sp)
    *(uint32_t*)((sp) + 0x8c) = 0;                              // 0x006f5b14: sw $zero, 0x8c($sp)
    *(uint32_t*)((sp) + 0x98) = 0;                              // 0x006f5b18: sw $zero, 0x98($sp)
    *(uint32_t*)((sp) + 0x9c) = 0;                              // 0x006f5b1c: sw $zero, 0x9c($sp)
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x006f5b20: sw $zero, 0x60($sp)
    if (s6 != 0) goto label_0x6f5b34;                           // 0x006f5b24: bnez $s6, 0x6f5b34
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x006f5b28: sw $zero, 0x64($sp)
    goto label_0x6f671c;                                        // 0x006f5b2c: b 0x6f671c
    v0 = 0;                                                     // 0x006f5b30: move $v0, $zero
label_0x6f5b34:
    a1 = 0x71 << 16;                                            // 0x006f5b34: lui $a1, 0x71
    a0 = s6;                                                    // 0x006f5b38: move $a0, $s6
    a1 = 0x0070e430;  // a1 + -0x1bd0                           // 0x006f5b3c: addiu $a1, $a1, -0x1bd0
    func_0010b0e8();  // 10b0e8                                 // 0x006f5b40: jal 0x10b0e8
    a2 = 7;                                                     // 0x006f5b44: addiu $a2, $zero, 7
    if (v0 != 0) goto label_0x6f5c14;                           // 0x006f5b48: bnez $v0, 0x6f5c14
    v0 = 0x71 << 16;                                            // 0x006f5b4c: lui $v0, 0x71
    func_0010ae00();  // 10ae00                                 // 0x006f5b50: jal 0x10ae00
    a0 = s6;                                                    // 0x006f5b54: move $a0, $s6
    func_006def58();  // 6def58                                 // 0x006f5b58: jal 0x6def58
    a0 = v0 + 0x31;                                             // 0x006f5b5c: addiu $a0, $v0, 0x31
    if (v0 != 0) goto label_0x6f5b88;                           // 0x006f5b60: bnez $v0, 0x6f5b88
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x006f5b64: sw $v0, 0x78($sp)
    a0 = 0x14;                                                  // 0x006f5b68: addiu $a0, $zero, 0x14
    a1 = 0xa6;                                                  // 0x006f5b6c: addiu $a1, $zero, 0xa6
    a2 = 0x21;                                                  // 0x006f5b70: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f5b74: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f5b78: jal 0x6d3230
    t0 = 0;                                                     // 0x006f5b7c: move $t0, $zero
    goto label_0x6f66a4;                                        // 0x006f5b80: b 0x6f66a4
    t1 = *(int32_t*)((sp) + 0x78);                              // 0x006f5b84: lw $t1, 0x78($sp)
label_0x6f5b88:
    a0 = *(int32_t*)((sp) + 0x78);                              // 0x006f5b88: lw $a0, 0x78($sp)
    v0 = 0x71 << 16;                                            // 0x006f5b8c: lui $v0, 0x71
    a1 = 0x71 << 16;                                            // 0x006f5b90: lui $a1, 0x71
    t0 = 0x0070e438;  // v0 + -0x1bc8                           // 0x006f5b94: addiu $t0, $v0, -0x1bc8
    /* ldl $v1, 7($t0) */                                       // 0x006f5b98: ldl $v1, 7($t0)
    /* ldr $v1, 0($t0) */                                       // 0x006f5b9c: ldr $v1, 0($t0)
    /* ldl $a2, 0xf($t0) */                                     // 0x006f5ba0: ldl $a2, 0xf($t0)
    /* ldr $a2, 8($t0) */                                       // 0x006f5ba4: ldr $a2, 8($t0)
    /* ldl $a3, 0x17($t0) */                                    // 0x006f5ba8: ldl $a3, 0x17($t0)
    /* ldr $a3, 0x10($t0) */                                    // 0x006f5bac: ldr $a3, 0x10($t0)
    /* sdl $v1, 7($a0) */                                       // 0x006f5bb0: sdl $v1, 7($a0)
    /* sdr $v1, 0($a0) */                                       // 0x006f5bb4: sdr $v1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x006f5bb8: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x006f5bbc: sdr $a2, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x006f5bc0: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x006f5bc4: sdr $a3, 0x10($a0)
    /* ldl $v1, 0x1f($t0) */                                    // 0x006f5bc8: ldl $v1, 0x1f($t0)
    /* ldr $v1, 0x18($t0) */                                    // 0x006f5bcc: ldr $v1, 0x18($t0)
    /* ldl $a2, 0x27($t0) */                                    // 0x006f5bd0: ldl $a2, 0x27($t0)
    /* ldr $a2, 0x20($t0) */                                    // 0x006f5bd4: ldr $a2, 0x20($t0)
    /* ldl $a3, 0x2f($t0) */                                    // 0x006f5bd8: ldl $a3, 0x2f($t0)
    /* ldr $a3, 0x28($t0) */                                    // 0x006f5bdc: ldr $a3, 0x28($t0)
    /* sdl $v1, 0x1f($a0) */                                    // 0x006f5be0: sdl $v1, 0x1f($a0)
    /* sdr $v1, 0x18($a0) */                                    // 0x006f5be4: sdr $v1, 0x18($a0)
    /* sdl $a2, 0x27($a0) */                                    // 0x006f5be8: sdl $a2, 0x27($a0)
    /* sdr $a2, 0x20($a0) */                                    // 0x006f5bec: sdr $a2, 0x20($a0)
    /* sdl $a3, 0x2f($a0) */                                    // 0x006f5bf0: sdl $a3, 0x2f($a0)
    /* sdr $a3, 0x28($a0) */                                    // 0x006f5bf4: sdr $a3, 0x28($a0)
    func_0010a860();  // 10a860                                 // 0x006f5bf8: jal 0x10a860
    a1 = 0x0070e468;  // a1 + -0x1b98                           // 0x006f5bfc: addiu $a1, $a1, -0x1b98
    a0 = *(int32_t*)((sp) + 0x78);                              // 0x006f5c00: lw $a0, 0x78($sp)
    func_0010a860();  // 10a860                                 // 0x006f5c04: jal 0x10a860
    a1 = s6 + 7;                                                // 0x006f5c08: addiu $a1, $s6, 7
    s6 = *(int32_t*)((sp) + 0x78);                              // 0x006f5c0c: lw $s6, 0x78($sp)
    v0 = 0x71 << 16;                                            // 0x006f5c10: lui $v0, 0x71
label_0x6f5c14:
    v1 = g_00708940;  // Global at 0x00708940                   // 0x006f5c14: lw $v1, -0x76c0($v0)
    if (v1 == 0) goto label_0x6f5c2c;                           // 0x006f5c18: beqz $v1, 0x6f5c2c
    a0 = 2;                                                     // 0x006f5c1c: addiu $a0, $zero, 2
    func_006f5820();  // 6f5820                                 // 0x006f5c20: jal 0x6f5820
    /* nop */                                                   // 0x006f5c24: nop 
    a0 = 2;                                                     // 0x006f5c28: addiu $a0, $zero, 2
label_0x6f5c2c:
    func_006ed818();  // 6ed818                                 // 0x006f5c2c: jal 0x6ed818
    s4 = 8;                                                     // 0x006f5c30: addiu $s4, $zero, 8
    v1 = 0x48;                                                  // 0x006f5c34: addiu $v1, $zero, 0x48
    a0 = 1;                                                     // 0x006f5c38: addiu $a0, $zero, 1
    func_006ed818();  // 6ed818                                 // 0x006f5c3c: jal 0x6ed818
    if (v0 == 0) s4 = v1;                                       // 0x006f5c40: movz $s4, $v1, $v0
    if (v0 != 0) goto label_0x6f5c50;                           // 0x006f5c44: bnez $v0, 0x6f5c50
    v0 = 0x216;                                                 // 0x006f5c48: addiu $v0, $zero, 0x216
    s4 = s4 | v0;                                               // 0x006f5c4c: or $s4, $s4, $v0
label_0x6f5c50:
    func_006ed818();  // 6ed818                                 // 0x006f5c50: jal 0x6ed818
    a0 = 4;                                                     // 0x006f5c54: addiu $a0, $zero, 4
    if (v0 != 0) goto label_0x6f5c64;                           // 0x006f5c58: bnez $v0, 0x6f5c64
    v0 = 1 << 16;                                               // 0x006f5c5c: lui $v0, 1
    s4 = s4 | v0;                                               // 0x006f5c60: or $s4, $s4, $v0
label_0x6f5c64:
    func_006ed818();  // 6ed818                                 // 0x006f5c64: jal 0x6ed818
    a0 = 8;                                                     // 0x006f5c68: addiu $a0, $zero, 8
    if (v0 != 0) goto label_0x6f5c7c;                           // 0x006f5c6c: bnez $v0, 0x6f5c7c
    v1 = 0x71 << 16;                                            // 0x006f5c70: lui $v1, 0x71
    v0 = 0x100;                                                 // 0x006f5c74: addiu $v0, $zero, 0x100
    s4 = s4 | v0;                                               // 0x006f5c78: or $s4, $s4, $v0
label_0x6f5c7c:
    v0 = g_00708350;  // Global at 0x00708350                   // 0x006f5c7c: lw $v0, -0x7cb0($v1)
    if (v0 != 0) goto label_0x6f5c90;                           // 0x006f5c80: bnez $v0, 0x6f5c90
    a0 = 0x00708350;  // v1 + -0x7cb0                           // 0x006f5c84: addiu $a0, $v1, -0x7cb0
    v0 = 0x400;                                                 // 0x006f5c88: addiu $v0, $zero, 0x400
    s4 = s4 | v0;                                               // 0x006f5c8c: or $s4, $s4, $v0
label_0x6f5c90:
    v0 = g_00708354;  // Global at 0x00708354                   // 0x006f5c90: lw $v0, 4($a0)
    if (v0 != 0) { v0 = g_00708358;  // Global at 0x00708358 goto label_0x6f5ca8; }  // 0x006f5c94: bnezl $v0, 0x6f5ca8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5c98: lw $v0, 8($a0)
    v0 = 0x800;                                                 // 0x006f5c9c: addiu $v0, $zero, 0x800
    s4 = s4 | v0;                                               // 0x006f5ca0: or $s4, $s4, $v0
    v0 = g_00708358;  // Global at 0x00708358                   // 0x006f5ca4: lw $v0, 8($a0)
label_0x6f5ca8:
    if (v0 != 0) { v0 = g_0070835c;  // Global at 0x0070835c goto label_0x6f5cbc; }  // 0x006f5ca8: bnezl $v0, 0x6f5cbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5cac: lw $v0, 0xc($a0)
    v0 = 0x1000;                                                // 0x006f5cb0: addiu $v0, $zero, 0x1000
    s4 = s4 | v0;                                               // 0x006f5cb4: or $s4, $s4, $v0
    v0 = g_0070835c;  // Global at 0x0070835c                   // 0x006f5cb8: lw $v0, 0xc($a0)
label_0x6f5cbc:
    if (v0 != 0) { v0 = g_00708360;  // Global at 0x00708360 goto label_0x6f5cd0; }  // 0x006f5cbc: bnezl $v0, 0x6f5cd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5cc0: lw $v0, 0x10($a0)
    v0 = 0x2000;                                                // 0x006f5cc4: addiu $v0, $zero, 0x2000
    s4 = s4 | v0;                                               // 0x006f5cc8: or $s4, $s4, $v0
    v0 = g_00708360;  // Global at 0x00708360                   // 0x006f5ccc: lw $v0, 0x10($a0)
label_0x6f5cd0:
    if (v0 != 0) { v0 = g_00708364;  // Global at 0x00708364 goto label_0x6f5ce4; }  // 0x006f5cd0: bnezl $v0, 0x6f5ce4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5cd4: lw $v0, 0x14($a0)
    v0 = 0x4000;                                                // 0x006f5cd8: addiu $v0, $zero, 0x4000
    s4 = s4 | v0;                                               // 0x006f5cdc: or $s4, $s4, $v0
    v0 = g_00708364;  // Global at 0x00708364                   // 0x006f5ce0: lw $v0, 0x14($a0)
label_0x6f5ce4:
    if (v0 != 0) goto label_0x6f5cf4;                           // 0x006f5ce4: bnez $v0, 0x6f5cf4
    v1 = 0x71 << 16;                                            // 0x006f5ce8: lui $v1, 0x71
    v0 = 0 | 0x8000;                                            // 0x006f5cec: ori $v0, $zero, 0x8000
    s4 = s4 | v0;                                               // 0x006f5cf0: or $s4, $s4, $v0
label_0x6f5cf4:
    v0 = g_00708370;  // Global at 0x00708370                   // 0x006f5cf4: lw $v0, -0x7c90($v1)
    if (v0 != 0) goto label_0x6f5d08;                           // 0x006f5cf8: bnez $v0, 0x6f5d08
    a0 = 0x00708370;  // v1 + -0x7c90                           // 0x006f5cfc: addiu $a0, $v1, -0x7c90
    v0 = 2 << 16;                                               // 0x006f5d00: lui $v0, 2
    s4 = s4 | v0;                                               // 0x006f5d04: or $s4, $s4, $v0
label_0x6f5d08:
    v0 = g_00708374;  // Global at 0x00708374                   // 0x006f5d08: lw $v0, 4($a0)
    if (v0 != 0) { v0 = *(int32_t*)((s7) + 0x44); goto label_0x6f5d20; }  // 0x006f5d0c: bnezl $v0, 0x6f5d20
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5d10: lw $v0, 0x44($s7)
    v0 = 4 << 16;                                               // 0x006f5d14: lui $v0, 4
    s4 = s4 | v0;                                               // 0x006f5d18: or $s4, $s4, $v0
    v0 = *(int32_t*)((s7) + 0x44);                              // 0x006f5d1c: lw $v0, 0x44($s7)
label_0x6f5d20:
    /* call function at address in v0 */                        // 0x006f5d20: jalr $v0
    /* nop */                                                   // 0x006f5d24: nop 
    s3 = v0;                                                    // 0x006f5d28: move $s3, $v0
    func_006f7f90();  // 6f7f90                                 // 0x006f5d2c: jal 0x6f7f90
    a0 = 0;                                                     // 0x006f5d30: move $a0, $zero
    if (v0 == 0) goto label_0x6f66a0;                           // 0x006f5d34: beqz $v0, 0x6f66a0
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x006f5d38: sw $v0, 0x70($sp)
    a0 = 0x6f << 16;                                            // 0x006f5d3c: lui $a0, 0x6f
    func_006f7f90();  // 6f7f90                                 // 0x006f5d40: jal 0x6f7f90
    a0 = 0x006f57b8;  // a0 + 0x57b8                            // 0x006f5d44: addiu $a0, $a0, 0x57b8
    if (v0 == 0) goto label_0x6f66a0;                           // 0x006f5d48: beqz $v0, 0x6f66a0
    *(uint32_t*)((sp) + 0x88) = v0;                             // 0x006f5d4c: sw $v0, 0x88($sp)
    a0 = 0x6f << 16;                                            // 0x006f5d50: lui $a0, 0x6f
    func_006f7f90();  // 6f7f90                                 // 0x006f5d54: jal 0x6f7f90
    a0 = 0x006f57e0;  // a0 + 0x57e0                            // 0x006f5d58: addiu $a0, $a0, 0x57e0
    if (v0 == 0) goto label_0x6f66a0;                           // 0x006f5d5c: beqz $v0, 0x6f66a0
    *(uint32_t*)((sp) + 0x8c) = v0;                             // 0x006f5d60: sw $v0, 0x8c($sp)
    a0 = 0x14;                                                  // 0x006f5d64: addiu $a0, $zero, 0x14
    a0 = lo = (uint64_t)s3 * a0; hi = high32;                   // 0x006f5d68: mult $a0, $s3, $a0
    func_006def58();  // 6def58                                 // 0x006f5d6c: jal 0x6def58
    a0 = a0 | 1;                                                // 0x006f5d70: ori $a0, $a0, 1
    if (v0 == 0) goto label_0x6f66a0;                           // 0x006f5d74: beqz $v0, 0x6f66a0
    *(uint32_t*)((sp) + 0x9c) = v0;                             // 0x006f5d78: sw $v0, 0x9c($sp)
    s5 = 0;                                                     // 0x006f5d7c: move $s5, $zero
    if (s3 <= 0) goto label_0x6f5e0c;                           // 0x006f5d80: blez $s3, 0x6f5e0c
    s0 = 0;                                                     // 0x006f5d84: move $s0, $zero
    s2 = v0;                                                    // 0x006f5d88: move $s2, $v0
    v0 = *(int32_t*)((s7) + 0x48);                              // 0x006f5d8c: lw $v0, 0x48($s7)
label_0x6f5d90:
    /* call function at address in v0 */                        // 0x006f5d90: jalr $v0
    a0 = s0;                                                    // 0x006f5d94: move $a0, $s0
    s1 = v0;                                                    // 0x006f5d98: move $s1, $v0
    if (s1 == 0) { s0 = s0 + 1; goto label_0x6f5e00; }          // 0x006f5d9c: beqzl $s1, 0x6f5e00
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5da0: addiu $s0, $s0, 1
    v0 = *(int32_t*)(s1);                                       // 0x006f5da4: lw $v0, 0($s1)
    if (v0 == 0) { s0 = s0 + 1; goto label_0x6f5e00; }          // 0x006f5da8: beqzl $v0, 0x6f5e00
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5dac: addiu $s0, $s0, 1
    v0 = *(int64_t*)((s1) + 0x10);                              // 0x006f5db0: ld $v0, 0x10($s1)
    v0 = v0 & s4;                                               // 0x006f5db4: and $v0, $v0, $s4
    if (v0 != 0) { s0 = s0 + 1; goto label_0x6f5e00; }          // 0x006f5db8: bnezl $v0, 0x6f5e00
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5dbc: addiu $s0, $s0, 1
    *(uint32_t*)(s2) = s1;                                      // 0x006f5dc0: sw $s1, 0($s2)
    s5 = s5 + 1;                                                // 0x006f5dc4: addiu $s5, $s5, 1
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x006f5dc8: sw $zero, 0xc($s2)
    a1 = s1;                                                    // 0x006f5dcc: move $a1, $s1
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006f5dd0: lw $a0, 0x88($sp)
    *(uint32_t*)((s2) + 0x10) = 0;                              // 0x006f5dd4: sw $zero, 0x10($s2)
    *(uint32_t*)((s2) + 4) = 0;                                 // 0x006f5dd8: sw $zero, 4($s2)
    func_006f83b8();  // 6f83b8                                 // 0x006f5ddc: jal 0x6f83b8
    s2 = s2 + 0x14;                                             // 0x006f5de0: addiu $s2, $s2, 0x14
    if (v0 == 0) goto label_0x6f66a0;                           // 0x006f5de4: beqz $v0, 0x6f66a0
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x006f5de8: lw $a0, 0x8c($sp)
    func_006f83b8();  // 6f83b8                                 // 0x006f5dec: jal 0x6f83b8
    a1 = s1;                                                    // 0x006f5df0: move $a1, $s1
    if (v0 == 0) goto label_0x6f66a4;                           // 0x006f5df4: beqz $v0, 0x6f66a4
    t1 = *(int32_t*)((sp) + 0x78);                              // 0x006f5df8: lw $t1, 0x78($sp)
    s0 = s0 + 1;                                                // 0x006f5dfc: addiu $s0, $s0, 1
label_0x6f5e00:
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006f5e00: slt $v0, $s0, $s3
    if (v0 != 0) { v0 = *(int32_t*)((s7) + 0x48); goto label_0x6f5d90; }  // 0x006f5e04: bnezl $v0, 0x6f5d90
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5e08: lw $v0, 0x48($s7)
label_0x6f5e0c:
    s0 = 1;                                                     // 0x006f5e0c: addiu $s0, $zero, 1
    a2 = s5 + -1;                                               // 0x006f5e10: addiu $a2, $s5, -1
    v0 = (s0 < a2) ? 1 : 0;                                     // 0x006f5e14: slt $v0, $s0, $a2
    if (v0 == 0) goto label_0x6f5e64;                           // 0x006f5e18: beqz $v0, 0x6f5e64
    t0 = 0x71 << 16;                                            // 0x006f5e1c: lui $t0, 0x71
    a3 = ~s4;                                                   // 0x006f5e20: not $a3, $s4
    /* nop */                                                   // 0x006f5e24: nop 
label_0x6f5e28:
    v0 = 0x14;                                                  // 0x006f5e28: addiu $v0, $zero, 0x14
    t1 = *(int32_t*)((sp) + 0x9c);                              // 0x006f5e2c: lw $t1, 0x9c($sp)
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x006f5e30: mult $v0, $s0, $v0
    s0 = s0 + 1;                                                // 0x006f5e34: addiu $s0, $s0, 1
    a1 = (s0 < a2) ? 1 : 0;                                     // 0x006f5e38: slt $a1, $s0, $a2
    v1 = v0 + 0x14;                                             // 0x006f5e3c: addiu $v1, $v0, 0x14
    a0 = v0 + -0x14;                                            // 0x006f5e40: addiu $a0, $v0, -0x14
    v0 = v0 + t1;                                               // 0x006f5e44: addu $v0, $v0, $t1
    a0 = t1 + a0;                                               // 0x006f5e48: addu $a0, $t1, $a0
    v1 = t1 + v1;                                               // 0x006f5e4c: addu $v1, $t1, $v1
    *(uint32_t*)((v0) + 0x10) = a0;                             // 0x006f5e50: sw $a0, 0x10($v0)
    if (a1 != 0) goto label_0x6f5e28;                           // 0x006f5e54: bnez $a1, 0x6f5e28
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x006f5e58: sw $v1, 0xc($v0)
    goto label_0x6f5e68;                                        // 0x006f5e5c: b 0x6f5e68
    /* nop */                                                   // 0x006f5e60: nop 
label_0x6f5e64:
    a3 = ~s4;                                                   // 0x006f5e64: not $a3, $s4
label_0x6f5e68:
    if (s5 <= 0) goto label_0x6f5ec8;                           // 0x006f5e68: blez $s5, 0x6f5ec8
    v0 = *(int32_t*)((sp) + 0x9c);                              // 0x006f5e6c: lw $v0, 0x9c($sp)
    v1 = 0x14;                                                  // 0x006f5e70: addiu $v1, $zero, 0x14
    a1 = lo = (uint64_t)s5 * v1; hi = high32;                   // 0x006f5e74: mult $a1, $s5, $v1
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006f5e78: sw $v0, 0x60($sp)
    v1 = v0;                                                    // 0x006f5e7c: move $v1, $v0
    v0 = v1 + 0x14;                                             // 0x006f5e80: addiu $v0, $v1, 0x14
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x006f5e84: sw $v0, 0xc($v1)
    v0 = a1 + -0x14;                                            // 0x006f5e88: addiu $v0, $a1, -0x14
    v1 = (s5 < 2) ? 1 : 0;                                      // 0x006f5e8c: slti $v1, $s5, 2
    a0 = *(int32_t*)((sp) + 0x9c);                              // 0x006f5e90: lw $a0, 0x9c($sp)
    *(uint32_t*)((a0) + 0x10) = 0;                              // 0x006f5e94: sw $zero, 0x10($a0)
    a2 = *(int32_t*)((sp) + 0x9c);                              // 0x006f5e98: lw $a2, 0x9c($sp)
    a0 = a2 + v0;                                               // 0x006f5e9c: addu $a0, $a2, $v0
    if (v1 == 0) goto label_0x6f5eb0;                           // 0x006f5ea0: beqz $v1, 0x6f5eb0
    *(uint32_t*)((sp) + 0x64) = a0;                             // 0x006f5ea4: sw $a0, 0x64($sp)
    goto label_0x6f5ec0;                                        // 0x006f5ea8: b 0x6f5ec0
    *(uint32_t*)((a0) + 0x10) = 0;                              // 0x006f5eac: sw $zero, 0x10($a0)
label_0x6f5eb0:
    t1 = *(int32_t*)((sp) + 0x9c);                              // 0x006f5eb0: lw $t1, 0x9c($sp)
    v0 = a1 + -0x28;                                            // 0x006f5eb4: addiu $v0, $a1, -0x28
    v0 = t1 + v0;                                               // 0x006f5eb8: addu $v0, $t1, $v0
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006f5ebc: sw $v0, 0x10($a0)
label_0x6f5ec0:
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006f5ec0: lw $v0, 0x64($sp)
    *(uint32_t*)((v0) + 0xc) = 0;                               // 0x006f5ec4: sw $zero, 0xc($v0)
label_0x6f5ec8:
    v0 = t0 + -0x7c88;                                          // 0x006f5ec8: addiu $v0, $t0, -0x7c88
    s1 = 0;                                                     // 0x006f5ecc: move $s1, $zero
    s0 = v0;                                                    // 0x006f5ed0: move $s0, $v0
    *(uint64_t*)((v0) + 0x10) = a3;                             // 0x006f5ed4: sd $a3, 0x10($v0)
    s2 = s0 + 0x10;                                             // 0x006f5ed8: addiu $s2, $s0, 0x10
    /* nop */                                                   // 0x006f5edc: nop 
label_0x6f5ee0:
    v1 = *(int64_t*)(s2);                                       // 0x006f5ee0: ld $v1, 0($s2)
    v0 = v1 & s4;                                               // 0x006f5ee4: and $v0, $v1, $s4
    if (v0 == v1) goto label_0x6f5f00;                          // 0x006f5ee8: beq $v0, $v1, 0x6f5f00
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006f5eec: lw $a0, 0x88($sp)
    func_006f83b8();  // 6f83b8                                 // 0x006f5ef0: jal 0x6f83b8
    a1 = s0;                                                    // 0x006f5ef4: move $a1, $s0
    if (v0 == 0) goto label_0x6f66a4;                           // 0x006f5ef8: beqz $v0, 0x6f66a4
    t1 = *(int32_t*)((sp) + 0x78);                              // 0x006f5efc: lw $t1, 0x78($sp)
label_0x6f5f00:
    s1 = s1 + 1;                                                // 0x006f5f00: addiu $s1, $s1, 1
    s0 = s0 + 0x28;                                             // 0x006f5f04: addiu $s0, $s0, 0x28
    v0 = (s1 < 0x25) ? 1 : 0;                                   // 0x006f5f08: slti $v0, $s1, 0x25
    if (v0 != 0) goto label_0x6f5ee0;                           // 0x006f5f0c: bnez $v0, 0x6f5ee0
    s2 = s2 + 0x28;                                             // 0x006f5f10: addiu $s2, $s2, 0x28
    s2 = s6;                                                    // 0x006f5f14: move $s2, $s6
    s3 = 1;                                                     // 0x006f5f18: addiu $s3, $zero, 1
    v0 = *(int8_t*)(s2);                                        // 0x006f5f1c: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x6f5f74;                           // 0x006f5f20: beqz $v0, 0x6f5f74
    v1 = *(uint8_t*)(s2);                                       // 0x006f5f24: lbu $v1, 0($s2)
    a3 = 0x3a;                                                  // 0x006f5f28: addiu $a3, $zero, 0x3a
    a2 = 0x20;                                                  // 0x006f5f2c: addiu $a2, $zero, 0x20
    a1 = 0x3b;                                                  // 0x006f5f30: addiu $a1, $zero, 0x3b
    a0 = 0x2c;                                                  // 0x006f5f34: addiu $a0, $zero, 0x2c
label_0x6f5f38:
    v0 = v1 << 0x18;                                            // 0x006f5f38: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f5f3c: sra $v0, $v0, 0x18
    if (v0 == a3) { s3 = s3 + 1; goto label_0x6f5f64; }         // 0x006f5f40: beql $v0, $a3, 0x6f5f64
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5f44: addiu $s3, $s3, 1
    if (v0 == a2) { s3 = s3 + 1; goto label_0x6f5f64; }         // 0x006f5f48: beql $v0, $a2, 0x6f5f64
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5f4c: addiu $s3, $s3, 1
    if (v0 == a1) { s3 = s3 + 1; goto label_0x6f5f64; }         // 0x006f5f50: beql $v0, $a1, 0x6f5f64
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5f54: addiu $s3, $s3, 1
    if (v0 != a0) { s2 = s2 + 1; goto label_0x6f5f68; }         // 0x006f5f58: bnel $v0, $a0, 0x6f5f68
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5f5c: addiu $s2, $s2, 1
    s3 = s3 + 1;                                                // 0x006f5f60: addiu $s3, $s3, 1
label_0x6f5f64:
    s2 = s2 + 1;                                                // 0x006f5f64: addiu $s2, $s2, 1
label_0x6f5f68:
    v0 = *(int8_t*)(s2);                                        // 0x006f5f68: lb $v0, 0($s2)
    if (v0 != 0) goto label_0x6f5f38;                           // 0x006f5f6c: bnez $v0, 0x6f5f38
    v1 = *(uint8_t*)(s2);                                       // 0x006f5f70: lbu $v1, 0($s2)
label_0x6f5f74:
    v0 = 0x28;                                                  // 0x006f5f74: addiu $v0, $zero, 0x28
    s0 = lo = (uint64_t)s3 * v0; hi = high32;                   // 0x006f5f78: mult $s0, $s3, $v0
    func_006def58();  // 6def58                                 // 0x006f5f7c: jal 0x6def58
    a0 = s0;                                                    // 0x006f5f80: move $a0, $s0
    if (v0 == 0) goto label_0x6f66a0;                           // 0x006f5f84: beqz $v0, 0x6f66a0
    *(uint32_t*)((sp) + 0x98) = v0;                             // 0x006f5f88: sw $v0, 0x98($sp)
    a2 = s0;                                                    // 0x006f5f8c: move $a2, $s0
    a0 = v0;                                                    // 0x006f5f90: move $a0, $v0
    a1 = 0;                                                     // 0x006f5f94: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f5f98: jal 0x107c70
    s2 = s6;                                                    // 0x006f5f9c: move $s2, $s6
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x006f5fa0: sw $zero, 0x90($sp)
    s3 = *(int8_t*)(s2);                                        // 0x006f5fa4: lb $s3, 0($s2)
    if (s3 == 0) goto label_0x6f6440;                           // 0x006f5fa8: beqz $s3, 0x6f6440
    t0 = *(int32_t*)((sp) + 0x90);                              // 0x006f5fac: lw $t0, 0x90($sp)
    v0 = 0x2d;                                                  // 0x006f5fb0: addiu $v0, $zero, 0x2d
    /* nop */                                                   // 0x006f5fb4: nop 
label_0x6f5fb8:
    if (s3 != v0) goto label_0x6f5fcc;                          // 0x006f5fb8: bne $s3, $v0, 0x6f5fcc
    v0 = 0x2b;                                                  // 0x006f5fbc: addiu $v0, $zero, 0x2b
    a3 = 3;                                                     // 0x006f5fc0: addiu $a3, $zero, 3
    goto label_0x6f5ff0;                                        // 0x006f5fc4: b 0x6f5ff0
    s2 = s2 + 1;                                                // 0x006f5fc8: addiu $s2, $s2, 1
label_0x6f5fcc:
    if (s3 != v0) goto label_0x6f5fe0;                          // 0x006f5fcc: bne $s3, $v0, 0x6f5fe0
    v0 = 0x21;                                                  // 0x006f5fd0: addiu $v0, $zero, 0x21
    a3 = 4;                                                     // 0x006f5fd4: addiu $a3, $zero, 4
    goto label_0x6f5ff0;                                        // 0x006f5fd8: b 0x6f5ff0
    s2 = s2 + 1;                                                // 0x006f5fdc: addiu $s2, $s2, 1
label_0x6f5fe0:
    if (s3 != v0) goto label_0x6f5ff0;                          // 0x006f5fe0: bne $s3, $v0, 0x6f5ff0
    a3 = 1;                                                     // 0x006f5fe4: addiu $a3, $zero, 1
    a3 = 2;                                                     // 0x006f5fe8: addiu $a3, $zero, 2
    s2 = s2 + 1;                                                // 0x006f5fec: addiu $s2, $s2, 1
label_0x6f5ff0:
    v0 = 0x3a;                                                  // 0x006f5ff0: addiu $v0, $zero, 0x3a
    if (s3 == v0) goto label_0x6f6014;                          // 0x006f5ff4: beq $s3, $v0, 0x6f6014
    v1 = 0x20;                                                  // 0x006f5ff8: addiu $v1, $zero, 0x20
    if (s3 == v1) goto label_0x6f6014;                          // 0x006f5ffc: beq $s3, $v1, 0x6f6014
    a0 = 0x3b;                                                  // 0x006f6000: addiu $a0, $zero, 0x3b
    if (s3 == a0) goto label_0x6f6014;                          // 0x006f6004: beq $s3, $a0, 0x6f6014
    a2 = 0x2c;                                                  // 0x006f6008: addiu $a2, $zero, 0x2c
    if (s3 != a2) goto label_0x6f6020;                          // 0x006f600c: bne $s3, $a2, 0x6f6020
    v1 = *(int32_t*)((sp) + 0x98);                              // 0x006f6010: lw $v1, 0x98($sp)
label_0x6f6014:
    s2 = s2 + 1;                                                // 0x006f6014: addiu $s2, $s2, 1
    goto label_0x6f642c;                                        // 0x006f6018: b 0x6f642c
    v1 = *(uint8_t*)(s2);                                       // 0x006f601c: lbu $v1, 0($s2)
label_0x6f6020:
    v0 = 0x28;                                                  // 0x006f6020: addiu $v0, $zero, 0x28
    t0 = 0x2d;                                                  // 0x006f6024: addiu $t0, $zero, 0x2d
    s6 = 0x3a;                                                  // 0x006f6028: addiu $s6, $zero, 0x3a
    lo = v1;                                                    // 0x006f602c: mtlo $v1
    s7 = 0x20;                                                  // 0x006f6030: addiu $s7, $zero, 0x20
    v1 = *(int32_t*)((sp) + 0x90);                              // 0x006f6034: lw $v1, 0x90($sp)
    fp = 0x3b;                                                  // 0x006f6038: addiu $fp, $zero, 0x3b
    a2 = 0x2c;                                                  // 0x006f603c: addiu $a2, $zero, 0x2c
    s4 = hi:lo += v1 * v0;                                      // 0x006f6040: madd $s4, $v1, $v0
    s3 = *(int8_t*)(s2);                                        // 0x006f6044: lb $s3, 0($s2)
label_0x6f6048:
    s0 = 0;                                                     // 0x006f6048: move $s0, $zero
    /* nop */                                                   // 0x006f604c: nop 
label_0x6f6050:
    v0 = s3 + -0x41;                                            // 0x006f6050: addiu $v0, $s3, -0x41
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006f6054: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6f6088;                           // 0x006f6058: bnez $v0, 0x6f6088
    v0 = sp + s0;                                               // 0x006f605c: addu $v0, $sp, $s0
    v0 = s3 + -0x30;                                            // 0x006f6060: addiu $v0, $s3, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006f6064: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6f6088;                           // 0x006f6068: bnez $v0, 0x6f6088
    v0 = sp + s0;                                               // 0x006f606c: addu $v0, $sp, $s0
    v0 = s3 + -0x61;                                            // 0x006f6070: addiu $v0, $s3, -0x61
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006f6074: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6f6088;                           // 0x006f6078: bnez $v0, 0x6f6088
    v0 = sp + s0;                                               // 0x006f607c: addu $v0, $sp, $s0
    if (s3 != t0) goto label_0x6f60a8;                          // 0x006f6080: bne $s3, $t0, 0x6f60a8
    v1 = 0x2b;                                                  // 0x006f6084: addiu $v1, $zero, 0x2b
label_0x6f6088:
    s2 = s2 + 1;                                                // 0x006f6088: addiu $s2, $s2, 1
    *(uint8_t*)(v0) = s3;                                       // 0x006f608c: sb $s3, 0($v0)
    s0 = s0 + 1;                                                // 0x006f6090: addiu $s0, $s0, 1
    v0 = (s0 < 0x26) ? 1 : 0;                                   // 0x006f6094: slti $v0, $s0, 0x26
    if (v0 != 0) goto label_0x6f6050;                           // 0x006f6098: bnez $v0, 0x6f6050
    s3 = *(int8_t*)(s2);                                        // 0x006f609c: lb $s3, 0($s2)
    v0 = sp + s0;                                               // 0x006f60a0: addu $v0, $sp, $s0
    v1 = 0x2b;                                                  // 0x006f60a4: addiu $v1, $zero, 0x2b
label_0x6f60a8:
    if (s3 != v1) goto label_0x6f6164;                          // 0x006f60a8: bne $s3, $v1, 0x6f6164
    *(uint8_t*)(v0) = 0;                                        // 0x006f60ac: sb $zero, 0($v0)
    s2 = s2 + 1;                                                // 0x006f60b0: addiu $s2, $s2, 1
    v1 = *(uint8_t*)(s2);                                       // 0x006f60b4: lbu $v1, 0($s2)
    v0 = v1 + -0x41;                                            // 0x006f60b8: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006f60bc: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6f621c;                           // 0x006f60c0: bnez $v0, 0x6f621c
    s5 = 1;                                                     // 0x006f60c4: addiu $s5, $zero, 1
    v0 = v1 + -0x30;                                            // 0x006f60c8: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006f60cc: sltiu $v0, $v0, 0xa
    if (v0 != 0) { s0 = sp + 0x30; goto label_0x6f6220; }       // 0x006f60d0: bnezl $v0, 0x6f6220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f60d4: addiu $s0, $sp, 0x30
    v0 = v1 + -0x61;                                            // 0x006f60d8: addiu $v0, $v1, -0x61
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006f60dc: sltiu $v0, $v0, 0x1a
    if (v0 != 0) { s0 = sp + 0x30; goto label_0x6f6220; }       // 0x006f60e0: bnezl $v0, 0x6f6220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f60e4: addiu $s0, $sp, 0x30
    v0 = v1 << 0x18;                                            // 0x006f60e8: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f60ec: sra $v0, $v0, 0x18
    if (v0 == t0) { s0 = sp + 0x30; goto label_0x6f6220; }      // 0x006f60f0: beql $v0, $t0, 0x6f6220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f60f4: addiu $s0, $sp, 0x30
    if (v0 == s6) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f60f8: beql $v0, $s6, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f60fc: sll $v0, $v1, 0x18
    if (v0 == s7) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f6100: beql $v0, $s7, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6104: sll $v0, $v1, 0x18
    if (v0 == fp) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f6108: beql $v0, $fp, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f610c: sll $v0, $v1, 0x18
    if (v0 == a2) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f6110: beql $v0, $a2, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6114: sll $v0, $v1, 0x18
    if (v0 == 0) goto label_0x6f642c;                           // 0x006f6118: beqz $v0, 0x6f642c
    a3 = 0x3a;                                                  // 0x006f611c: addiu $a3, $zero, 0x3a
    a2 = 0x20;                                                  // 0x006f6120: addiu $a2, $zero, 0x20
    a1 = 0x3b;                                                  // 0x006f6124: addiu $a1, $zero, 0x3b
    a0 = 0x2c;                                                  // 0x006f6128: addiu $a0, $zero, 0x2c
    s2 = s2 + 1;                                                // 0x006f612c: addiu $s2, $s2, 1
label_0x6f6130:
    v0 = *(int8_t*)(s2);                                        // 0x006f6130: lb $v0, 0($s2)
    if (v0 == a3) goto label_0x6f63ac;                          // 0x006f6134: beq $v0, $a3, 0x6f63ac
    v1 = *(uint8_t*)(s2);                                       // 0x006f6138: lbu $v1, 0($s2)
    if (v0 == a2) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f613c: beql $v0, $a2, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6140: sll $v0, $v1, 0x18
    if (v0 == a1) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f6144: beql $v0, $a1, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6148: sll $v0, $v1, 0x18
    if (v0 == a0) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f614c: beql $v0, $a0, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6150: sll $v0, $v1, 0x18
    if (v0 != 0) { s2 = s2 + 1; goto label_0x6f6130; }          // 0x006f6154: bnezl $v0, 0x6f6130
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6158: addiu $s2, $s2, 1
    goto label_0x6f63b0;                                        // 0x006f615c: b 0x6f63b0
    v0 = v1 << 0x18;                                            // 0x006f6160: sll $v0, $v1, 0x18
label_0x6f6164:
    v1 = *(uint8_t*)(s2);                                       // 0x006f6164: lbu $v1, 0($s2)
    s5 = 0;                                                     // 0x006f6168: move $s5, $zero
    v0 = v1 << 0x18;                                            // 0x006f616c: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f6170: sra $v0, $v0, 0x18
    if (v0 == s6) goto label_0x6f619c;                          // 0x006f6174: beq $v0, $s6, 0x6f619c
    a0 = v1;                                                    // 0x006f6178: move $a0, $v1
    if (v0 == s7) goto label_0x6f619c;                          // 0x006f617c: beq $v0, $s7, 0x6f619c
    /* nop */                                                   // 0x006f6180: nop 
    if (v0 == fp) goto label_0x6f619c;                          // 0x006f6184: beq $v0, $fp, 0x6f619c
    /* nop */                                                   // 0x006f6188: nop 
    if (v0 == a2) goto label_0x6f619c;                          // 0x006f618c: beq $v0, $a2, 0x6f619c
    /* nop */                                                   // 0x006f6190: nop 
    if (v0 != 0) goto label_0x6f61a8;                           // 0x006f6194: bnez $v0, 0x6f61a8
    v0 = a0 << 0x18;                                            // 0x006f6198: sll $v0, $a0, 0x18
label_0x6f619c:
    if (s0 != 0) goto label_0x6f6220;                           // 0x006f619c: bnez $s0, 0x6f6220
    s0 = sp + 0x30;                                             // 0x006f61a0: addiu $s0, $sp, 0x30
    v0 = a0 << 0x18;                                            // 0x006f61a4: sll $v0, $a0, 0x18
label_0x6f61a8:
    v0 = v0 >> 0x18;                                            // 0x006f61a8: sra $v0, $v0, 0x18
    if (v0 == s6) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f61ac: beql $v0, $s6, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f61b0: sll $v0, $v1, 0x18
    if (v0 == s7) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f61b4: beql $v0, $s7, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f61b8: sll $v0, $v1, 0x18
    if (v0 == fp) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f61bc: beql $v0, $fp, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f61c0: sll $v0, $v1, 0x18
    if (v0 == a2) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f61c4: beql $v0, $a2, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f61c8: sll $v0, $v1, 0x18
    if (v0 == 0) goto label_0x6f642c;                           // 0x006f61cc: beqz $v0, 0x6f642c
    a3 = 0x3a;                                                  // 0x006f61d0: addiu $a3, $zero, 0x3a
    a2 = 0x20;                                                  // 0x006f61d4: addiu $a2, $zero, 0x20
    a1 = 0x3b;                                                  // 0x006f61d8: addiu $a1, $zero, 0x3b
    a0 = 0x2c;                                                  // 0x006f61dc: addiu $a0, $zero, 0x2c
    s2 = s2 + 1;                                                // 0x006f61e0: addiu $s2, $s2, 1
    /* nop */                                                   // 0x006f61e4: nop 
label_0x6f61e8:
    v0 = *(int8_t*)(s2);                                        // 0x006f61e8: lb $v0, 0($s2)
    if (v0 == a3) goto label_0x6f63ac;                          // 0x006f61ec: beq $v0, $a3, 0x6f63ac
    v1 = *(uint8_t*)(s2);                                       // 0x006f61f0: lbu $v1, 0($s2)
    if (v0 == a2) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f61f4: beql $v0, $a2, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f61f8: sll $v0, $v1, 0x18
    if (v0 == a1) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f61fc: beql $v0, $a1, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6200: sll $v0, $v1, 0x18
    if (v0 == a0) { v0 = v1 << 0x18; goto label_0x6f63b0; }     // 0x006f6204: beql $v0, $a0, 0x6f63b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6208: sll $v0, $v1, 0x18
    if (v0 != 0) { s2 = s2 + 1; goto label_0x6f61e8; }          // 0x006f620c: bnezl $v0, 0x6f61e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6210: addiu $s2, $s2, 1
    goto label_0x6f63b0;                                        // 0x006f6214: b 0x6f63b0
    v0 = v1 << 0x18;                                            // 0x006f6218: sll $v0, $v1, 0x18
label_0x6f621c:
    s0 = sp + 0x30;                                             // 0x006f621c: addiu $s0, $sp, 0x30
label_0x6f6220:
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006f6220: lw $a0, 0x88($sp)
    *(uint32_t*)((sp) + 0x34) = sp;                             // 0x006f6224: sw $sp, 0x34($sp)
    a1 = s0;                                                    // 0x006f6228: move $a1, $s0
    *(vec128_t*)((sp) + 0xb0) = a2;                             // 0x006f622c: sq $a2, 0xb0($sp)
    *(vec128_t*)((sp) + 0xc0) = a3;                             // 0x006f6230: sq $a3, 0xc0($sp)
    func_006f8218();  // 6f8218                                 // 0x006f6234: jal 0x6f8218
    *(vec128_t*)((sp) + 0xd0) = t0;                             // 0x006f6238: sq $t0, 0xd0($sp)
    s1 = v0;                                                    // 0x006f623c: move $s1, $v0
    a2 = *(vec128_t*)((sp) + 0xb0);                             // 0x006f6240: lq $a2, 0xb0($sp)
    a3 = *(vec128_t*)((sp) + 0xc0);                             // 0x006f6244: lq $a3, 0xc0($sp)
    if (s1 >= 0) goto label_0x6f6338;                           // 0x006f6248: bgez $s1, 0x6f6338
    t0 = *(vec128_t*)((sp) + 0xd0);                             // 0x006f624c: lq $t0, 0xd0($sp)
    v1 = *(int8_t*)(sp);                                        // 0x006f6250: lb $v1, 0($sp)
    a0 = sp;                                                    // 0x006f6254: move $a0, $sp
    v0 = 0x30;                                                  // 0x006f6258: addiu $v0, $zero, 0x30
    if (v1 != v0) goto label_0x6f62dc;                          // 0x006f625c: bne $v1, $v0, 0x6f62dc
    a1 = 0;                                                     // 0x006f6260: move $a1, $zero
    v0 = *(uint8_t*)((sp) + 1);                                 // 0x006f6264: lbu $v0, 1($sp)
    a0 = sp + 2;                                                // 0x006f6268: addiu $a0, $sp, 2
    v0 = v0 << 0x18;                                            // 0x006f626c: sll $v0, $v0, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f6270: sra $v0, $v0, 0x18
    v0 = v0 ^ 0x78;                                             // 0x006f6274: xori $v0, $v0, 0x78
    goto label_0x6f62dc;                                        // 0x006f6278: b 0x6f62dc
    if (v0 != 0) a0 = sp;                                       // 0x006f627c: movn $a0, $sp, $v0
label_0x6f6280:
    v0 = v1 + -0x30;                                            // 0x006f6280: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006f6284: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6f62a0;                           // 0x006f6288: beqz $v0, 0x6f62a0
    a1 = a1 << 4;  // 64-bit                                    // 0x006f628c: dsll $a1, $a1, 4
    v0 = v1 << 0x18;                                            // 0x006f6290: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f6294: sra $v0, $v0, 0x18
    goto label_0x6f62d4;                                        // 0x006f6298: b 0x6f62d4
    v0 = v0 + -0x30;                                            // 0x006f629c: addiu $v0, $v0, -0x30
label_0x6f62a0:
    v0 = v1 + -0x41;                                            // 0x006f62a0: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006f62a4: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6f62bc;                           // 0x006f62a8: beqz $v0, 0x6f62bc
    v0 = v1 << 0x18;                                            // 0x006f62ac: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f62b0: sra $v0, $v0, 0x18
    goto label_0x6f62d4;                                        // 0x006f62b4: b 0x6f62d4
    v0 = v0 + -0x37;                                            // 0x006f62b8: addiu $v0, $v0, -0x37
label_0x6f62bc:
    v0 = v1 + -0x61;                                            // 0x006f62bc: addiu $v0, $v1, -0x61
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006f62c0: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6f63a8;                           // 0x006f62c4: beqz $v0, 0x6f63a8
    v0 = v1 << 0x18;                                            // 0x006f62c8: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f62cc: sra $v0, $v0, 0x18
    v0 = v0 + -0x57;                                            // 0x006f62d0: addiu $v0, $v0, -0x57
label_0x6f62d4:
    a1 = a1 + v0;  // 64-bit                                    // 0x006f62d4: daddu $a1, $a1, $v0
    a0 = a0 + 1;                                                // 0x006f62d8: addiu $a0, $a0, 1
label_0x6f62dc:
    v0 = *(int8_t*)(a0);                                        // 0x006f62dc: lb $v0, 0($a0)
    if (v0 != 0) goto label_0x6f6280;                           // 0x006f62e0: bnez $v0, 0x6f6280
    v1 = *(uint8_t*)(a0);                                       // 0x006f62e4: lbu $v1, 0($a0)
    *(uint64_t*)((sp) + 0x38) = a1;                             // 0x006f62e8: sd $a1, 0x38($sp)
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x006f62ec: lw $a0, 0x8c($sp)
    a1 = s0;                                                    // 0x006f62f0: move $a1, $s0
    *(vec128_t*)((sp) + 0xb0) = a2;                             // 0x006f62f4: sq $a2, 0xb0($sp)
    *(vec128_t*)((sp) + 0xc0) = a3;                             // 0x006f62f8: sq $a3, 0xc0($sp)
    func_006f8218();  // 6f8218                                 // 0x006f62fc: jal 0x6f8218
    *(vec128_t*)((sp) + 0xd0) = t0;                             // 0x006f6300: sq $t0, 0xd0($sp)
    s1 = v0;                                                    // 0x006f6304: move $s1, $v0
    a2 = *(vec128_t*)((sp) + 0xb0);                             // 0x006f6308: lq $a2, 0xb0($sp)
    a3 = *(vec128_t*)((sp) + 0xc0);                             // 0x006f630c: lq $a3, 0xc0($sp)
    if (s1 < 0) goto label_0x6f63a8;                            // 0x006f6310: bltz $s1, 0x6f63a8
    t0 = *(vec128_t*)((sp) + 0xd0);                             // 0x006f6314: lq $t0, 0xd0($sp)
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x006f6318: lw $a0, 0x8c($sp)
    v1 = s1 << 2;                                               // 0x006f631c: sll $v1, $s1, 2
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006f6320: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x006f6324: addu $v1, $v1, $v0
    s1 = *(int32_t*)(v1);                                       // 0x006f6328: lw $s1, 0($v1)
    v0 = *(int64_t*)((s1) + 8);                                 // 0x006f632c: ld $v0, 8($s1)
    goto label_0x6f6350;                                        // 0x006f6330: b 0x6f6350
    *(uint64_t*)((s4) + 0x20) = v0;                             // 0x006f6334: sd $v0, 0x20($s4)
label_0x6f6338:
    t1 = *(int32_t*)((sp) + 0x88);                              // 0x006f6338: lw $t1, 0x88($sp)
    v0 = s1 << 2;                                               // 0x006f633c: sll $v0, $s1, 2
    v1 = *(int32_t*)((t1) + 4);                                 // 0x006f6340: lw $v1, 4($t1)
    v0 = v0 + v1;                                               // 0x006f6344: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x006f6348: lw $s1, 0($v0)
    *(uint64_t*)((s4) + 0x20) = 0;                              // 0x006f634c: sd $zero, 0x20($s4)
label_0x6f6350:
    *(uint32_t*)((s4) + 4) = a3;                                // 0x006f6350: sw $a3, 4($s4)
    v1 = *(int64_t*)((s4) + 8);                                 // 0x006f6354: ld $v1, 8($s4)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006f6358: lw $a0, 4($s1)
    a1 = *(int64_t*)((s4) + 0x10);                              // 0x006f635c: ld $a1, 0x10($s4)
    *(uint32_t*)(s4) = a0;                                      // 0x006f6360: sw $a0, 0($s4)
    v0 = *(int64_t*)((s1) + 0x10);                              // 0x006f6364: ld $v0, 0x10($s1)
    v1 = v1 | v0;                                               // 0x006f6368: or $v1, $v1, $v0
    *(uint64_t*)((s4) + 8) = v1;                                // 0x006f636c: sd $v1, 8($s4)
    v0 = *(int64_t*)((s1) + 0x20);                              // 0x006f6370: ld $v0, 0x20($s1)
    a1 = a1 | v0;                                               // 0x006f6374: or $a1, $a1, $v0
    *(uint64_t*)((s4) + 0x10) = a1;                             // 0x006f6378: sd $a1, 0x10($s4)
    v0 = *(int32_t*)(s1);                                       // 0x006f637c: lw $v0, 0($s1)
    v0 = v0 ^ 1;                                                // 0x006f6380: xori $v0, $v0, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006f6384: sltiu $v0, $v0, 1
    if (s5 == 0) goto label_0x6f6398;                           // 0x006f6388: beqz $s5, 0x6f6398
    *(uint32_t*)((s4) + 0x18) = v0;                             // 0x006f638c: sw $v0, 0x18($s4)
    if (v0 == 0) { s3 = *(int8_t*)(s2); goto label_0x6f6048; }  // 0x006f6390: beqzl $v0, 0x6f6048
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6394: lb $s3, 0($s2)
label_0x6f6398:
    v0 = *(int32_t*)((sp) + 0x90);                              // 0x006f6398: lw $v0, 0x90($sp)
    v0 = v0 + 1;                                                // 0x006f639c: addiu $v0, $v0, 1
    if (s3 == 0) goto label_0x6f643c;                           // 0x006f63a0: beqz $s3, 0x6f643c
    *(uint32_t*)((sp) + 0x90) = v0;                             // 0x006f63a4: sw $v0, 0x90($sp)
label_0x6f63a8:
    v1 = *(uint8_t*)(s2);                                       // 0x006f63a8: lbu $v1, 0($s2)
label_0x6f63ac:
    v0 = v1 << 0x18;                                            // 0x006f63ac: sll $v0, $v1, 0x18
label_0x6f63b0:
    v0 = v0 >> 0x18;                                            // 0x006f63b0: sra $v0, $v0, 0x18
    if (v0 == 0) goto label_0x6f642c;                           // 0x006f63b4: beqz $v0, 0x6f642c
    a0 = 0x3a;                                                  // 0x006f63b8: addiu $a0, $zero, 0x3a
    if (v0 == a0) { s2 = s2 + 1; goto label_0x6f63f0; }         // 0x006f63bc: beql $v0, $a0, 0x6f63f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f63c0: addiu $s2, $s2, 1
    a2 = 0x20;                                                  // 0x006f63c4: addiu $a2, $zero, 0x20
    if (v0 == a2) { s2 = s2 + 1; goto label_0x6f63f0; }         // 0x006f63c8: beql $v0, $a2, 0x6f63f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f63cc: addiu $s2, $s2, 1
    a3 = 0x3b;                                                  // 0x006f63d0: addiu $a3, $zero, 0x3b
    if (v0 == a3) { s2 = s2 + 1; goto label_0x6f63f0; }         // 0x006f63d4: beql $v0, $a3, 0x6f63f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f63d8: addiu $s2, $s2, 1
    t0 = 0x2c;                                                  // 0x006f63dc: addiu $t0, $zero, 0x2c
    if (v0 != t0) goto label_0x6f6430;                          // 0x006f63e0: bne $v0, $t0, 0x6f6430
    v0 = v1 << 0x18;                                            // 0x006f63e4: sll $v0, $v1, 0x18
    s2 = s2 + 1;                                                // 0x006f63e8: addiu $s2, $s2, 1
    /* nop */                                                   // 0x006f63ec: nop 
label_0x6f63f0:
    v0 = *(int8_t*)(s2);                                        // 0x006f63f0: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x6f642c;                           // 0x006f63f4: beqz $v0, 0x6f642c
    v1 = *(uint8_t*)(s2);                                       // 0x006f63f8: lbu $v1, 0($s2)
    t1 = 0x3a;                                                  // 0x006f63fc: addiu $t1, $zero, 0x3a
    if (v0 == t1) { s2 = s2 + 1; goto label_0x6f63f0; }         // 0x006f6400: beql $v0, $t1, 0x6f63f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6404: addiu $s2, $s2, 1
    a0 = 0x20;                                                  // 0x006f6408: addiu $a0, $zero, 0x20
    if (v0 == a0) { s2 = s2 + 1; goto label_0x6f63f0; }         // 0x006f640c: beql $v0, $a0, 0x6f63f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6410: addiu $s2, $s2, 1
    a2 = 0x3b;                                                  // 0x006f6414: addiu $a2, $zero, 0x3b
    if (v0 == a2) { s2 = s2 + 1; goto label_0x6f63f0; }         // 0x006f6418: beql $v0, $a2, 0x6f63f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f641c: addiu $s2, $s2, 1
    a3 = 0x2c;                                                  // 0x006f6420: addiu $a3, $zero, 0x2c
    if (v0 == a3) { s2 = s2 + 1; goto label_0x6f63f0; }         // 0x006f6424: beql $v0, $a3, 0x6f63f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6428: addiu $s2, $s2, 1
label_0x6f642c:
    v0 = v1 << 0x18;                                            // 0x006f642c: sll $v0, $v1, 0x18
label_0x6f6430:
    s3 = v0 >> 0x18;                                            // 0x006f6430: sra $s3, $v0, 0x18
    if (s3 != 0) goto label_0x6f5fb8;                           // 0x006f6434: bnez $s3, 0x6f5fb8
    v0 = 0x2d;                                                  // 0x006f6438: addiu $v0, $zero, 0x2d
label_0x6f643c:
    t0 = *(int32_t*)((sp) + 0x90);                              // 0x006f643c: lw $t0, 0x90($sp)
label_0x6f6440:
    s1 = 0;                                                     // 0x006f6440: move $s1, $zero
    if (t0 <= 0) goto label_0x6f65e8;                           // 0x006f6444: blez $t0, 0x6f65e8
    *(uint32_t*)((sp) + 0x94) = t0;                             // 0x006f6448: sw $t0, 0x94($sp)
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006f644c: lw $v1, 0x60($sp)
    a0 = *(int32_t*)((sp) + 0x98);                              // 0x006f6450: lw $a0, 0x98($sp)
    /* nop */                                                   // 0x006f6454: nop 
label_0x6f6458:
    v0 = 0x28;                                                  // 0x006f6458: addiu $v0, $zero, 0x28
    s0 = v1;                                                    // 0x006f645c: move $s0, $v1
    s7 = *(int32_t*)((sp) + 0x64);                              // 0x006f6460: lw $s7, 0x64($sp)
    lo = a0;                                                    // 0x006f6464: mtlo $a0
    s6 = s0;                                                    // 0x006f6468: move $s6, $s0
    v0 = hi:lo += s1 * v0;                                      // 0x006f646c: madd $v0, $s1, $v0
    a2 = *(int64_t*)((v0) + 8);                                 // 0x006f6470: ld $a2, 8($v0)
    s5 = *(int64_t*)((v0) + 0x20);                              // 0x006f6474: ld $s5, 0x20($v0)
    *(uint64_t*)((sp) + 0x80) = a2;                             // 0x006f6478: sd $a2, 0x80($sp)
    a3 = *(int32_t*)(v0);                                       // 0x006f647c: lw $a3, 0($v0)
    s2 = *(int32_t*)((v0) + 4);                                 // 0x006f6480: lw $s2, 4($v0)
    *(uint32_t*)((sp) + 0xa0) = a3;                             // 0x006f6484: sw $a3, 0xa0($sp)
    fp = *(int32_t*)((v0) + 0x18);                              // 0x006f6488: lw $fp, 0x18($v0)
    if (s0 == 0) goto label_0x6f65c8;                           // 0x006f648c: beqz $s0, 0x6f65c8
    s4 = *(int64_t*)((v0) + 0x10);                              // 0x006f6490: ld $s4, 0x10($v0)
    if (s0 == s7) goto label_0x6f65c8;                          // 0x006f6494: beq $s0, $s7, 0x6f65c8
    s3 = s1 + 1;                                                // 0x006f6498: addiu $s3, $s1, 1
    s0 = s6;                                                    // 0x006f649c: move $s0, $s6
label_0x6f64a0:
    s6 = *(int32_t*)((s0) + 0xc);                               // 0x006f64a0: lw $s6, 0xc($s0)
    if (fp == 0) goto label_0x6f64c0;                           // 0x006f64a4: beqz $fp, 0x6f64c0
    s1 = *(int32_t*)(s0);                                       // 0x006f64a8: lw $s1, 0($s0)
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006f64ac: lw $a1, 4($s1)
    func_0010ab20();  // 10ab20                                 // 0x006f64b0: jal 0x10ab20
    a0 = *(int32_t*)((sp) + 0xa0);                              // 0x006f64b4: lw $a0, 0xa0($sp)
    if (v0 != 0) goto label_0x6f65b8;                           // 0x006f64b8: bnez $v0, 0x6f65b8
    /* nop */                                                   // 0x006f64bc: nop 
label_0x6f64c0:
    if (s5 == 0) { v0 = *(int64_t*)((s1) + 0x10); goto label_0x6f64d8; }  // 0x006f64c0: beqzl $s5, 0x6f64d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f64c4: ld $v0, 0x10($s1)
    v0 = *(int64_t*)((s1) + 8);                                 // 0x006f64c8: ld $v0, 8($s1)
    if (v0 != s5) goto label_0x6f65b8;                          // 0x006f64cc: bne $v0, $s5, 0x6f65b8
    /* nop */                                                   // 0x006f64d0: nop 
    v0 = *(int64_t*)((s1) + 0x10);                              // 0x006f64d4: ld $v0, 0x10($s1)
label_0x6f64d8:
    v1 = s4 & v0;                                               // 0x006f64d8: and $v1, $s4, $v0
    if (v1 == 0) goto label_0x6f65b8;                           // 0x006f64dc: beqz $v1, 0x6f65b8
    t0 = *(int64_t*)((sp) + 0x80);                              // 0x006f64e0: ld $t0, 0x80($sp)
    v0 = v1 & t0;                                               // 0x006f64e4: and $v0, $v1, $t0
    if (v0 != v1) goto label_0x6f65b8;                          // 0x006f64e8: bne $v0, $v1, 0x6f65b8
    v0 = 1;                                                     // 0x006f64ec: addiu $v0, $zero, 1
    if (s2 != v0) goto label_0x6f651c;                          // 0x006f64f0: bne $s2, $v0, 0x6f651c
    v0 = 4;                                                     // 0x006f64f4: addiu $v0, $zero, 4
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f64f8: lw $v0, 4($s0)
    if (v0 != 0) goto label_0x6f6550;                           // 0x006f64fc: bnez $v0, 0x6f6550
    v0 = 2;                                                     // 0x006f6500: addiu $v0, $zero, 2
    a0 = sp + 0x60;                                             // 0x006f6504: addiu $a0, $sp, 0x60
    a1 = s0;                                                    // 0x006f6508: move $a1, $s0
    func_006f5a60();  // 6f5a60                                 // 0x006f650c: jal 0x6f5a60
    a2 = sp + 0x64;                                             // 0x006f6510: addiu $a2, $sp, 0x64
    goto label_0x6f654c;                                        // 0x006f6514: b 0x6f654c
    *(uint32_t*)((s0) + 4) = s2;                                // 0x006f6518: sw $s2, 4($s0)
label_0x6f651c:
    if (s2 != v0) goto label_0x6f6544;                          // 0x006f651c: bne $s2, $v0, 0x6f6544
    v0 = 3;                                                     // 0x006f6520: addiu $v0, $zero, 3
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f6524: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x6f654c;                           // 0x006f6528: beqz $v0, 0x6f654c
    a0 = sp + 0x60;                                             // 0x006f652c: addiu $a0, $sp, 0x60
    a1 = s0;                                                    // 0x006f6530: move $a1, $s0
    func_006f5a60();  // 6f5a60                                 // 0x006f6534: jal 0x6f5a60
    a2 = sp + 0x64;                                             // 0x006f6538: addiu $a2, $sp, 0x64
    goto label_0x6f6550;                                        // 0x006f653c: b 0x6f6550
    v0 = 2;                                                     // 0x006f6540: addiu $v0, $zero, 2
label_0x6f6544:
    if (s2 == v0) { *(uint32_t*)((s0) + 4) = 0; goto label_0x6f654c; }  // 0x006f6544: beql $s2, $v0, 0x6f654c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6548: sw $zero, 4($s0)
label_0x6f654c:
    v0 = 2;                                                     // 0x006f654c: addiu $v0, $zero, 2
label_0x6f6550:
    if (s2 != v0) goto label_0x6f65b8;                          // 0x006f6550: bne $s2, $v0, 0x6f65b8
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006f6554: lw $v0, 0x60($sp)
    if (v0 != s0) { v1 = *(int32_t*)((s0) + 0x10); goto label_0x6f656c; }  // 0x006f6558: bnel $v0, $s0, 0x6f656c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f655c: lw $v1, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006f6560: lw $v0, 0xc($s0)
    goto label_0x6f6574;                                        // 0x006f6564: b 0x6f6574
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006f6568: sw $v0, 0x60($sp)
label_0x6f656c:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006f656c: lw $v0, 0xc($s0)
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x006f6570: sw $v0, 0xc($v1)
label_0x6f6574:
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006f6574: lw $v0, 0x64($sp)
    if (v0 != s0) { v1 = *(int32_t*)((s0) + 0xc); goto label_0x6f658c; }  // 0x006f6578: bnel $v0, $s0, 0x6f658c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f657c: lw $v1, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006f6580: lw $v0, 0x10($s0)
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x006f6584: sw $v0, 0x64($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006f6588: lw $v1, 0xc($s0)
label_0x6f658c:
    if (v1 == 0) goto label_0x6f659c;                           // 0x006f658c: beqz $v1, 0x6f659c
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006f6590: sw $zero, 4($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006f6594: lw $v0, 0x10($s0)
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006f6598: sw $v0, 0x10($v1)
label_0x6f659c:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006f659c: lw $v1, 0x10($s0)
    if (v1 == 0) { *(uint32_t*)((s0) + 0xc) = 0; goto label_0x6f65b4; }  // 0x006f65a0: beqzl $v1, 0x6f65b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f65a4: sw $zero, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006f65a8: lw $v0, 0xc($s0)
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x006f65ac: sw $v0, 0xc($v1)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006f65b0: sw $zero, 0xc($s0)
label_0x6f65b4:
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006f65b4: sw $zero, 0x10($s0)
label_0x6f65b8:
    if (s0 != s7) goto label_0x6f64a0;                          // 0x006f65b8: bne $s0, $s7, 0x6f64a0
    s0 = s6;                                                    // 0x006f65bc: move $s0, $s6
    goto label_0x6f65cc;                                        // 0x006f65c0: b 0x6f65cc
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006f65c4: lw $v1, 0x60($sp)
label_0x6f65c8:
    s3 = s1 + 1;                                                // 0x006f65c8: addiu $s3, $s1, 1
label_0x6f65cc:
    t1 = *(int32_t*)((sp) + 0x94);                              // 0x006f65cc: lw $t1, 0x94($sp)
    s1 = s3;                                                    // 0x006f65d0: move $s1, $s3
    v0 = (s1 < t1) ? 1 : 0;                                     // 0x006f65d4: slt $v0, $s1, $t1
    if (v0 != 0) goto label_0x6f6458;                           // 0x006f65d8: bnez $v0, 0x6f6458
    a0 = *(int32_t*)((sp) + 0x98);                              // 0x006f65dc: lw $a0, 0x98($sp)
    goto label_0x6f65f0;                                        // 0x006f65e0: b 0x6f65f0
    s0 = v1;                                                    // 0x006f65e4: move $s0, $v1
label_0x6f65e8:
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006f65e8: lw $v1, 0x60($sp)
    s0 = v1;                                                    // 0x006f65ec: move $s0, $v1
label_0x6f65f0:
    if (s0 == 0) goto label_0x6f6624;                           // 0x006f65f0: beqz $s0, 0x6f6624
    v0 = *(int32_t*)((sp) + 0x68);                              // 0x006f65f4: lw $v0, 0x68($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f65f8: lw $v0, 4($s0)
    /* nop */                                                   // 0x006f65fc: nop 
label_0x6f6600:
    if (v0 == 0) { s0 = *(int32_t*)((s0) + 0xc); goto label_0x6f6618; }  // 0x006f6600: beqzl $v0, 0x6f6618
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6604: lw $s0, 0xc($s0)
    a1 = *(int32_t*)(s0);                                       // 0x006f6608: lw $a1, 0($s0)
    func_006f83b8();  // 6f83b8                                 // 0x006f660c: jal 0x6f83b8
    a0 = *(int32_t*)((sp) + 0x70);                              // 0x006f6610: lw $a0, 0x70($sp)
    s0 = *(int32_t*)((s0) + 0xc);                               // 0x006f6614: lw $s0, 0xc($s0)
label_0x6f6618:
    if (s0 != 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x6f6600; }  // 0x006f6618: bnezl $s0, 0x6f6600
    /* (delay slot executed only when the branch above is taken) */  // 0x006f661c: lw $v0, 4($s0)
    v0 = *(int32_t*)((sp) + 0x68);                              // 0x006f6620: lw $v0, 0x68($sp)
label_0x6f6624:
    if (v0 == 0) goto label_0x6f6654;                           // 0x006f6624: beqz $v0, 0x6f6654
    a2 = *(int32_t*)((sp) + 0x6c);                              // 0x006f6628: lw $a2, 0x6c($sp)
    a0 = *(int32_t*)(v0);                                       // 0x006f662c: lw $a0, 0($v0)
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 0x70); goto label_0x6f6644; }  // 0x006f6630: beqzl $a0, 0x6f6644
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6634: lw $a0, 0x70($sp)
    func_006f8558();  // 6f8558                                 // 0x006f6638: jal 0x6f8558
    /* nop */                                                   // 0x006f663c: nop 
    a0 = *(int32_t*)((sp) + 0x70);                              // 0x006f6640: lw $a0, 0x70($sp)
label_0x6f6644:
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006f6644: lw $v1, 0x68($sp)
    if (a0 == 0) goto label_0x6f66a0;                           // 0x006f6648: beqz $a0, 0x6f66a0
    *(uint32_t*)(v1) = a0;                                      // 0x006f664c: sw $a0, 0($v1)
    a2 = *(int32_t*)((sp) + 0x6c);                              // 0x006f6650: lw $a2, 0x6c($sp)
label_0x6f6654:
    if (a2 == 0) goto label_0x6f6698;                           // 0x006f6654: beqz $a2, 0x6f6698
    t0 = *(int32_t*)((sp) + 0x70);                              // 0x006f6658: lw $t0, 0x70($sp)
    a0 = *(int32_t*)(a2);                                       // 0x006f665c: lw $a0, 0($a2)
    if (a0 == 0) goto label_0x6f6670;                           // 0x006f6660: beqz $a0, 0x6f6670
    /* nop */                                                   // 0x006f6664: nop 
    func_006f8558();  // 6f8558                                 // 0x006f6668: jal 0x6f8558
    /* nop */                                                   // 0x006f666c: nop 
label_0x6f6670:
    func_006f7ef8();  // 6f7ef8                                 // 0x006f6670: jal 0x6f7ef8
    a0 = *(int32_t*)((sp) + 0x70);                              // 0x006f6674: lw $a0, 0x70($sp)
    a3 = *(int32_t*)((sp) + 0x6c);                              // 0x006f6678: lw $a3, 0x6c($sp)
    if (v0 == 0) goto label_0x6f66a0;                           // 0x006f667c: beqz $v0, 0x6f66a0
    *(uint32_t*)(a3) = v0;                                      // 0x006f6680: sw $v0, 0($a3)
    a1 = 0x6f << 16;                                            // 0x006f6684: lui $a1, 0x6f
    a0 = v0;                                                    // 0x006f6688: move $a0, $v0
    func_006f7ee0();  // 6f7ee0                                 // 0x006f668c: jal 0x6f7ee0
    a1 = 0x006ec658;  // a1 + -0x39a8                           // 0x006f6690: addiu $a1, $a1, -0x39a8
    t0 = *(int32_t*)((sp) + 0x70);                              // 0x006f6694: lw $t0, 0x70($sp)
label_0x6f6698:
    *(uint32_t*)((sp) + 0x74) = t0;                             // 0x006f6698: sw $t0, 0x74($sp)
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x006f669c: sw $zero, 0x70($sp)
label_0x6f66a0:
    t1 = *(int32_t*)((sp) + 0x78);                              // 0x006f66a0: lw $t1, 0x78($sp)
label_0x6f66a4:
    if (t1 == 0) goto label_0x6f66b8;                           // 0x006f66a4: beqz $t1, 0x6f66b8
    v0 = *(int32_t*)((sp) + 0x98);                              // 0x006f66a8: lw $v0, 0x98($sp)
    func_006defa8();  // 6defa8                                 // 0x006f66ac: jal 0x6defa8
    a0 = t1;                                                    // 0x006f66b0: move $a0, $t1
    v0 = *(int32_t*)((sp) + 0x98);                              // 0x006f66b4: lw $v0, 0x98($sp)
label_0x6f66b8:
    if (v0 == 0) goto label_0x6f66cc;                           // 0x006f66b8: beqz $v0, 0x6f66cc
    v1 = *(int32_t*)((sp) + 0x70);                              // 0x006f66bc: lw $v1, 0x70($sp)
    func_006defa8();  // 6defa8                                 // 0x006f66c0: jal 0x6defa8
    a0 = v0;                                                    // 0x006f66c4: move $a0, $v0
    v1 = *(int32_t*)((sp) + 0x70);                              // 0x006f66c8: lw $v1, 0x70($sp)
label_0x6f66cc:
    if (v1 == 0) goto label_0x6f66e0;                           // 0x006f66cc: beqz $v1, 0x6f66e0
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006f66d0: lw $a0, 0x88($sp)
    func_006f8558();  // 6f8558                                 // 0x006f66d4: jal 0x6f8558
    a0 = v1;                                                    // 0x006f66d8: move $a0, $v1
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006f66dc: lw $a0, 0x88($sp)
label_0x6f66e0:
    if (a0 == 0) goto label_0x6f66f4;                           // 0x006f66e0: beqz $a0, 0x6f66f4
    a2 = *(int32_t*)((sp) + 0x8c);                              // 0x006f66e4: lw $a2, 0x8c($sp)
    func_006f8558();  // 6f8558                                 // 0x006f66e8: jal 0x6f8558
    /* nop */                                                   // 0x006f66ec: nop 
    a2 = *(int32_t*)((sp) + 0x8c);                              // 0x006f66f0: lw $a2, 0x8c($sp)
label_0x6f66f4:
    if (a2 == 0) goto label_0x6f6708;                           // 0x006f66f4: beqz $a2, 0x6f6708
    a3 = *(int32_t*)((sp) + 0x9c);                              // 0x006f66f8: lw $a3, 0x9c($sp)
    func_006f8558();  // 6f8558                                 // 0x006f66fc: jal 0x6f8558
    a0 = a2;                                                    // 0x006f6700: move $a0, $a2
    a3 = *(int32_t*)((sp) + 0x9c);                              // 0x006f6704: lw $a3, 0x9c($sp)
label_0x6f6708:
    if (a3 == 0) goto label_0x6f671c;                           // 0x006f6708: beqz $a3, 0x6f671c
    v0 = *(int32_t*)((sp) + 0x74);                              // 0x006f670c: lw $v0, 0x74($sp)
    func_006defa8();  // 6defa8                                 // 0x006f6710: jal 0x6defa8
    a0 = a3;                                                    // 0x006f6714: move $a0, $a3
    v0 = *(int32_t*)((sp) + 0x74);                              // 0x006f6718: lw $v0, 0x74($sp)
label_0x6f671c:
    ra = *(int64_t*)((sp) + 0x170);                             // 0x006f671c: ld $ra, 0x170($sp)
    fp = *(int64_t*)((sp) + 0x160);                             // 0x006f6720: ld $fp, 0x160($sp)
    s7 = *(int64_t*)((sp) + 0x150);                             // 0x006f6724: ld $s7, 0x150($sp)
    s6 = *(int64_t*)((sp) + 0x140);                             // 0x006f6728: ld $s6, 0x140($sp)
    s5 = *(int64_t*)((sp) + 0x130);                             // 0x006f672c: ld $s5, 0x130($sp)
    s4 = *(int64_t*)((sp) + 0x120);                             // 0x006f6730: ld $s4, 0x120($sp)
    s3 = *(int64_t*)((sp) + 0x110);                             // 0x006f6734: ld $s3, 0x110($sp)
    s2 = *(int64_t*)((sp) + 0x100);                             // 0x006f6738: ld $s2, 0x100($sp)
    s1 = *(int64_t*)((sp) + 0xf0);                              // 0x006f673c: ld $s1, 0xf0($sp)
    s0 = *(int64_t*)((sp) + 0xe0);                              // 0x006f6740: ld $s0, 0xe0($sp)
    return;                                                     // 0x006f6744: jr $ra
    sp = sp + 0x180;                                            // 0x006f6748: addiu $sp, $sp, 0x180
}
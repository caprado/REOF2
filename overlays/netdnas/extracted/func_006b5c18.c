void func_006b5c18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x006b5c18: addiu $sp, $sp, -0x160
    *(uint64_t*)((sp) + 0x128) = s3;                            // 0x006b5c1c: sd $s3, 0x128($sp)
    s3 = a1;                                                    // 0x006b5c20: move $s3, $a1
    *(uint64_t*)((sp) + 0x138) = s5;                            // 0x006b5c24: sd $s5, 0x138($sp)
    s5 = a0;                                                    // 0x006b5c28: move $s5, $a0
    *(uint64_t*)((sp) + 0x110) = s0;                            // 0x006b5c2c: sd $s0, 0x110($sp)
    *(uint64_t*)((sp) + 0x118) = s1;                            // 0x006b5c30: sd $s1, 0x118($sp)
    *(uint64_t*)((sp) + 0x120) = s2;                            // 0x006b5c34: sd $s2, 0x120($sp)
    *(uint64_t*)((sp) + 0x130) = s4;                            // 0x006b5c38: sd $s4, 0x130($sp)
    *(uint64_t*)((sp) + 0x140) = ra;                            // 0x006b5c3c: sd $ra, 0x140($sp)
    *(float*)((sp) + 0x158) = FPU_F22;  // Store float          // 0x006b5c40: swc1 $f22, 0x158($sp)
    *(float*)((sp) + 0x150) = FPU_F21;  // Store float          // 0x006b5c44: swc1 $f21, 0x150($sp)
    *(float*)((sp) + 0x148) = FPU_F20;  // Store float          // 0x006b5c48: swc1 $f20, 0x148($sp)
    *(uint32_t*)((sp) + 0x100) = 0;                             // 0x006b5c4c: sw $zero, 0x100($sp)
    v1 = 0x6b << 16;                                            // 0x006b5c50: lui $v1, 0x6b
    v1 = 0x006b5c9c;  // v1 + 0x5c9c                            // 0x006b5c54: addiu $v1, $v1, 0x5c9c
    v0 = g_006b5c9c;  // Global at 0x006b5c9c                   // 0x006b5c58: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b5c7c;                           // 0x006b5c5c: bnez $v0, 0x6b5c7c
    /* nop */                                                   // 0x006b5c60: nop 
    a0 = 0x6b << 16;                                            // 0x006b5c64: lui $a0, 0x6b
    a0 = 0x006b5cb0;  // a0 + 0x5cb0                            // 0x006b5c68: addiu $a0, $a0, 0x5cb0
    a3 = g_006b5ca4;  // Global at 0x006b5ca4                   // 0x006b5c6c: lw $a3, 8($v1)
    a1 = g_006b5ca8;  // Global at 0x006b5ca8                   // 0x006b5c70: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b5c74: jal 0x6db1a0
    a2 = g_006b5ca0;  // Global at 0x006b5ca0                   // 0x006b5c78: lw $a2, 4($v1)
label_0x6b5c7c:
    goto label_0x6b5cb0;                                        // 0x006b5c7c: b 0x6b5cb0
    /* nop */                                                   // 0x006b5c80: nop 
    fp = *(int16_t*)((a1) + -0x7ea5);                           // 0x006b5c84: lh $fp, -0x7ea5($a1)
    t2 = t3 + t2;                                               // 0x006b5c88: add $t2, $t3, $t2
    *(uint64_t*)((s0) + -0x5dce) = t5;                          // 0x006b5c8c: sd $t5, -0x5dce($s0)
    *(uint8_t*)((k0) + 0x26f9) = t5;                            // 0x006b5c90: sb $t5, 0x26f9($k0)
    s1 = v0 + a3;                                               // 0x006b5c94: add $s1, $v0, $a3
    func_01bd08c0();  // 1bd08c0                                // 0x006b5c98: jal 0x1bd08c0
    /* nop */                                                   // 0x006b5c9c: nop 
    /* ldl $a0, 0x4875($s1) */                                  // 0x006b5ca0: ldl $a0, 0x4875($s1)
    s0 = *(int16_t*)0xffffb9ca;                                 // 0x006b5ca4: lh $s0, -0x4636($zero)
    /* ldl $a0, 0x4839($s1) */                                  // 0x006b5ca8: ldl $a0, 0x4839($s1)
    /* nop */                                                   // 0x006b5cac: nop 
label_0x6b5cb0:
    *(vec128_t*)0x2b9b = a2;                                    // 0x006b5cb0: sq $a2, 0x2b9b($zero)
    /* .word 0xf4062b9f (not an instruction) */                 // 0x006b5cb4: .word 0xf4062b9f
    /* .word 0xf4062b9f (not an instruction) */                 // 0x006b5cb8: .word 0xf4062b9f
    /* .word 0xf4062b9f (not an instruction) */                 // 0x006b5cbc: .word 0xf4062b9f
    t6 = *(int64_t*)((s1) + 0x1bb);                             // 0x006b5cc0: ld $t6, 0x1bb($s1)
    /* ldr $fp, 0x3f08($t8) */                                  // 0x006b5cc4: ldr $fp, 0x3f08($t8)
    /* .word 0xec1e328f (not an instruction) */                 // 0x006b5cc8: .word 0xec1e328f
    /* .word 0xf1a08c0f (not an instruction) */                 // 0x006b5ccc: .word 0xf1a08c0f
    /* .word 0xf4062b9a (not an instruction) */                 // 0x006b5cd0: .word 0xf4062b9a
    /* .word 0xf4062b9f (not an instruction) */                 // 0x006b5cd4: .word 0xf4062b9f
    /* .word 0xf4062b9f (not an instruction) */                 // 0x006b5cd8: .word 0xf4062b9f
    a1 = 0x6b << 16;                                            // 0x006b5cdc: lui $a1, 0x6b
    a1 = 0x006b5cc0;  // a1 + 0x5cc0                            // 0x006b5ce0: addiu $a1, $a1, 0x5cc0
    /* .word 0x7417fb89 (not an instruction) */                 // 0x006b5ce4: .word 0x7417fb89
    func_0010b2a0();  // 10b2a0                                 // 0x006b5ce8: jal 0x10b2a0
    *(float*)((t8) + 0x2b1f) = FPU_F4;  // Store float          // 0x006b5cec: swc1 $f4, 0x2b1f($t8)
    func_0010ae00();  // 10ae00                                 // 0x006b5cf0: jal 0x10ae00
    /* .word 0x7417fb89 (not an instruction) */                 // 0x006b5cf4: .word 0x7417fb89
    /* .word 0x74460b89 (not an instruction) */                 // 0x006b5cf8: .word 0x74460b89
    goto label_0x6b5d2c;                                        // 0x006b5cfc: b 0x6b5d2c
    /* nop */                                                   // 0x006b5d00: nop 
    t3 = *(int32_t*)((s4) + -0x2d93);                           // 0x006b5d04: lw $t3, -0x2d93($s4)
    v0 = *(int32_t*)((a2) + 0x7d15);                            // 0x006b5d08: lw $v0, 0x7d15($a2)
    *(uint64_t*)((ra) + 0x714a) = t5;                           // 0x006b5d0c: sd $t5, 0x714a($ra)
    t2 = *(int32_t*)((sp) + -0x2e53);                           // 0x006b5d10: lw $t2, -0x2e53($sp)
    k0 = t7 + t9;                                               // 0x006b5d14: add $k0, $t7, $t9
    func_02401940();  // 2401940                                // 0x006b5d18: jal 0x2401940
    /* ldl $s7, -0x7bbe($s2) */                                 // 0x006b5d1c: ldl $s7, -0x7bbe($s2)
    s0 = *(int16_t*)0xffffb9cb;                                 // 0x006b5d20: lh $s0, -0x4635($zero)
    /* ldl $s7, -0x7bf2($s2) */                                 // 0x006b5d24: ldl $s7, -0x7bf2($s2)
    /* nop */                                                   // 0x006b5d28: nop 
label_0x6b5d2c:
    v0 = 0x6b << 16;                                            // 0x006b5d2c: lui $v0, 0x6b
    v0 = 0x006b5d1c;  // v0 + 0x5d1c                            // 0x006b5d30: addiu $v0, $v0, 0x5d1c
    a0 = 0x6b << 16;                                            // 0x006b5d34: lui $a0, 0x6b
    a0 = 0x006b5cfc;  // a0 + 0x5cfc                            // 0x006b5d38: addiu $a0, $a0, 0x5cfc
    a3 = g_006b5d20;  // Global at 0x006b5d20                   // 0x006b5d3c: lw $a3, 4($v0)
    a2 = g_006b5d1c;  // Global at 0x006b5d1c                   // 0x006b5d40: lw $a2, 0($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b5d44: jal 0x6db1a0
    a1 = g_006b5d24;  // Global at 0x006b5d24                   // 0x006b5d48: lw $a1, 8($v0)
    a0 = s5;                                                    // 0x006b5d4c: move $a0, $s5
    a1 = sp;                                                    // 0x006b5d50: move $a1, $sp
    a2 = 0;                                                     // 0x006b5d54: move $a2, $zero
    func_006b5720();  // 6b5720                                 // 0x006b5d58: jal 0x6b5720
    a3 = sp + 0x100;                                            // 0x006b5d5c: addiu $a3, $sp, 0x100
    a0 = v0;                                                    // 0x006b5d60: move $a0, $v0
    if (a0 < 0) { s0 = *(int64_t*)((sp) + 0x110); goto label_0x6b614c; }  // 0x006b5d64: bltzl $a0, 0x6b614c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5d68: ld $s0, 0x110($sp)
    if (a0 == 0) goto label_0x6b6148;                           // 0x006b5d6c: beqz $a0, 0x6b6148
    v0 = -0x6a;                                                 // 0x006b5d70: addiu $v0, $zero, -0x6a
    v1 = (a0 < s0) ? 1 : 0;                                     // 0x006b5d74: slt $v1, $a0, $s0
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x110); goto label_0x6b614c; }  // 0x006b5d78: bnezl $v1, 0x6b614c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5d7c: ld $s0, 0x110($sp)
    s1 = s5 + a0;                                               // 0x006b5d80: addu $s1, $s5, $a0
    v1 = 0x6b << 16;                                            // 0x006b5d84: lui $v1, 0x6b
    v1 = 0x006b5dd0;  // v1 + 0x5dd0                            // 0x006b5d88: addiu $v1, $v1, 0x5dd0
    v0 = g_006b5dd0;  // Global at 0x006b5dd0                   // 0x006b5d8c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b5db0;                           // 0x006b5d90: bnez $v0, 0x6b5db0
    /* nop */                                                   // 0x006b5d94: nop 
    a0 = 0x6b << 16;                                            // 0x006b5d98: lui $a0, 0x6b
    a0 = 0x006b5de4;  // a0 + 0x5de4                            // 0x006b5d9c: addiu $a0, $a0, 0x5de4
    a3 = g_006b5dd8;  // Global at 0x006b5dd8                   // 0x006b5da0: lw $a3, 8($v1)
    a1 = g_006b5ddc;  // Global at 0x006b5ddc                   // 0x006b5da4: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b5da8: jal 0x6db1a0
    a2 = g_006b5dd4;  // Global at 0x006b5dd4                   // 0x006b5dac: lw $a2, 4($v1)
label_0x6b5db0:
    goto label_0x6b5de4;                                        // 0x006b5db0: b 0x6b5de4
    /* nop */                                                   // 0x006b5db4: nop 
    s2 = *(int32_t*)((k1) + 0x2b9d);                            // 0x006b5db8: lw $s2, 0x2b9d($k1)
    s4 = *(int32_t*)((s4) + -0x56bb);                           // 0x006b5dbc: lw $s4, -0x56bb($s4)
    *(uint8_t*)((v1) + -0x4cd7) = fp;                           // 0x006b5dc0: sb $fp, -0x4cd7($v1)
    *(uint64_t*)((s3) + 0x3ef2) = t4;                           // 0x006b5dc4: sd $t4, 0x3ef2($s3)
    func_00f6c0c0();  // f6c0c0                                 // 0x006b5dc8: jal 0xf6c0c0
    a2 = t6 + v1;                                               // 0x006b5dcc: add $a2, $t6, $v1
    /* nop */                                                   // 0x006b5dd0: nop 
    func_05af5c94();  // 5af5c94                                // 0x006b5dd4: jal 0x5af5c94
    s0 = *(int16_t*)0xffffbb88;                                 // 0x006b5dd8: lh $s0, -0x4478($zero)
    func_05af5da4();  // 5af5da4                                // 0x006b5ddc: jal 0x5af5da4
    /* nop */                                                   // 0x006b5de0: nop 
label_0x6b5de4:
    /* .word 0xd1a9f3a8 (not an instruction) */                 // 0x006b5de4: .word 0xd1a9f3a8
    /* .word 0xd129f2a8 (not an instruction) */                 // 0x006b5de8: .word 0xd129f2a8
    /* .word 0xd129f2a8 (not an instruction) */                 // 0x006b5dec: .word 0xd129f2a8
    /* .word 0xd129f2a8 (not an instruction) */                 // 0x006b5df0: .word 0xd129f2a8
    t7 = t3 + 0x45ce;                                           // 0x006b5df4: addiu $t7, $t3, 0x45ce
    fp = k1 | 0xa06e;                                           // 0x006b5df8: ori $fp, $k1, 0xa06e
    ra = *(int16_t*)((t6) + 0x34ce);                            // 0x006b5dfc: lh $ra, 0x34ce($t6)
    if (s1 != t2) { /* .word 0xd129f2a8 (not an instruction) */ goto label_0x6c203c; }  // 0x006b5e00: bnel $s1, $t2, 0x6c203c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5e04: .word 0xd129f2a8
    /* .word 0xd129f2a8 (not an instruction) */                 // 0x006b5e08: .word 0xd129f2a8
    a1 = 0x6b << 16;                                            // 0x006b5e0c: lui $a1, 0x6b
    a1 = 0x006b5df4;  // a1 + 0x5df4                            // 0x006b5e10: addiu $a1, $a1, 0x5df4
    /* .word 0xd393a2aa (not an instruction) */                 // 0x006b5e14: .word 0xd393a2aa
    func_0010b2a0();  // 10b2a0                                 // 0x006b5e18: jal 0x10b2a0
    /* .word 0xc169f0c8 (not an instruction) */                 // 0x006b5e1c: .word 0xc169f0c8
    /* .word 0xd393a2aa (not an instruction) */                 // 0x006b5e20: .word 0xd393a2aa
    func_0010ae00();  // 10ae00                                 // 0x006b5e24: jal 0x10ae00
    /* .word 0xd393a2a1 (not an instruction) */                 // 0x006b5e28: .word 0xd393a2a1
    /* .word 0xd3ada2a0 (not an instruction) */                 // 0x006b5e2c: .word 0xd3ada2a0
    goto label_0x6b5e60;                                        // 0x006b5e30: b 0x6b5e60
    /* nop */                                                   // 0x006b5e34: nop 
    *(uint64_t*)((fp) + -0x632e) = v0;                          // 0x006b5e38: sd $v0, -0x632e($fp)
    t4 = *(int32_t*)((t6) + 0x5755);                            // 0x006b5e3c: lw $t4, 0x5755($t6)
    v0 = ra + s2;                                               // 0x006b5e40: add $v0, $ra, $s2
    func_02b27074();  // 2b27074                                // 0x006b5e44: jal 0x2b27074
    *(uint64_t*)((a2) + -0xa86) = s5;                           // 0x006b5e48: sd $s5, -0xa86($a2)
    *(uint64_t*)((s6) + 0x6cc2) = t0;                           // 0x006b5e4c: sd $t0, 0x6cc2($s6)
    func_05949f6c();  // 5949f6c                                // 0x006b5e50: jal 0x5949f6c
    s0 = *(int16_t*)0xffffbb89;                                 // 0x006b5e54: lh $s0, -0x4477($zero)
    func_05949e5c();  // 5949e5c                                // 0x006b5e58: jal 0x5949e5c
    /* nop */                                                   // 0x006b5e5c: nop 
label_0x6b5e60:
    v0 = 0x6b << 16;                                            // 0x006b5e60: lui $v0, 0x6b
    v0 = 0x006b5e50;  // v0 + 0x5e50                            // 0x006b5e64: addiu $v0, $v0, 0x5e50
    a0 = 0x6b << 16;                                            // 0x006b5e68: lui $a0, 0x6b
    a0 = 0x006b5e30;  // a0 + 0x5e30                            // 0x006b5e6c: addiu $a0, $a0, 0x5e30
    a2 = g_006b5e50;  // Global at 0x006b5e50                   // 0x006b5e70: lw $a2, 0($v0)
    a3 = g_006b5e54;  // Global at 0x006b5e54                   // 0x006b5e74: lw $a3, 4($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b5e78: jal 0x6db1a0
    a1 = g_006b5e58;  // Global at 0x006b5e58                   // 0x006b5e7c: lw $a1, 8($v0)
    goto label_0x6b5e98;                                        // 0x006b5e80: b 0x6b5e98
    a2 = 0;                                                     // 0x006b5e84: move $a2, $zero
label_0x6b5e88:
    if (a0 != 0) { s1 = s1 + a0; goto label_0x6b5e98; }         // 0x006b5e88: bnezl $a0, 0x6b5e98
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5e8c: addu $s1, $s1, $a0
    a2 = 0;                                                     // 0x006b5e90: move $a2, $zero
    s1 = s1 + 1;                                                // 0x006b5e94: addiu $s1, $s1, 1
label_0x6b5e98:
    a0 = s1;                                                    // 0x006b5e98: move $a0, $s1
    a1 = s2;                                                    // 0x006b5e9c: move $a1, $s2
    func_006b5720();  // 6b5720                                 // 0x006b5ea0: jal 0x6b5720
    a3 = sp + 0x100;                                            // 0x006b5ea4: addiu $a3, $sp, 0x100
    a0 = v0;                                                    // 0x006b5ea8: move $a0, $v0
    if (a0 < 0) goto label_0x6b6148;                            // 0x006b5eac: bltz $a0, 0x6b6148
    a2 = 1;                                                     // 0x006b5eb0: addiu $a2, $zero, 1
    if (a0 != s0) goto label_0x6b5e88;                          // 0x006b5eb4: bne $a0, $s0, 0x6b5e88
    a1 = 0x75 << 16;                                            // 0x006b5eb8: lui $a1, 0x75
    s1 = s1 + a0;                                               // 0x006b5ebc: addu $s1, $s1, $a0
    a2 = sp + 0x100;                                            // 0x006b5ec0: addiu $a2, $sp, 0x100
    a1 = 0x0074b0c0;  // a1 + -0x4f40                           // 0x006b5ec4: addiu $a1, $a1, -0x4f40
    func_006b5998();  // 6b5998                                 // 0x006b5ec8: jal 0x6b5998
    a0 = s1;                                                    // 0x006b5ecc: move $a0, $s1
    a0 = s1;                                                    // 0x006b5ed0: move $a0, $s1
    a1 = 0;                                                     // 0x006b5ed4: move $a1, $zero
    a2 = 0xa;                                                   // 0x006b5ed8: addiu $a2, $zero, 0xa
    func_0010c7c0();  // 10c7c0                                 // 0x006b5edc: jal 0x10c7c0
    s2 = v0;                                                    // 0x006b5ee0: move $s2, $v0
    a0 = (int64_t)v0 << 0x20;                                   // 0x006b5ee4: dsll32 $a0, $v0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006b5ee8: dsra32 $a0, $a0, 0
    v0 = -0x6a;                                                 // 0x006b5eec: addiu $v0, $zero, -0x6a
    v1 = 0 | 0x8033;                                            // 0x006b5ef0: ori $v1, $zero, 0x8033
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006b5ef4: slt $v1, $v1, $a0
    if (v1 != 0) goto label_0x6b6148;                           // 0x006b5ef8: bnez $v1, 0x6b6148
    *(uint32_t*)(s3) = a0;                                      // 0x006b5efc: sw $a0, 0($s3)
    s1 = s2;                                                    // 0x006b5f00: move $s1, $s2
    v1 = 0x6b << 16;                                            // 0x006b5f04: lui $v1, 0x6b
    v1 = 0x006b5f50;  // v1 + 0x5f50                            // 0x006b5f08: addiu $v1, $v1, 0x5f50
    v0 = g_006b5f50;  // Global at 0x006b5f50                   // 0x006b5f0c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b5f30;                           // 0x006b5f10: bnez $v0, 0x6b5f30
    /* nop */                                                   // 0x006b5f14: nop 
    a0 = 0x6b << 16;                                            // 0x006b5f18: lui $a0, 0x6b
    a0 = 0x006b5f64;  // a0 + 0x5f64                            // 0x006b5f1c: addiu $a0, $a0, 0x5f64
    a3 = g_006b5f58;  // Global at 0x006b5f58                   // 0x006b5f20: lw $a3, 8($v1)
    a1 = g_006b5f5c;  // Global at 0x006b5f5c                   // 0x006b5f24: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b5f28: jal 0x6db1a0
    a2 = g_006b5f54;  // Global at 0x006b5f54                   // 0x006b5f2c: lw $a2, 4($v1)
label_0x6b5f30:
    goto label_0x6b5f64;                                        // 0x006b5f30: b 0x6b5f64
    /* nop */                                                   // 0x006b5f34: nop 
    s7 = *(int32_t*)((a1) + 0x1775);                            // 0x006b5f38: lw $s7, 0x1775($a1)
    s7 = *(int16_t*)((fp) + 0x7b3b);                            // 0x006b5f3c: lh $s7, 0x7b3b($fp)
    t5 = *(int16_t*)((t8) + 0xde3);                             // 0x006b5f40: lh $t5, 0xde3($t8)
    a3 = *(int32_t*)((t3) + 0x396d);                            // 0x006b5f44: lw $a3, 0x396d($t3)
    t5 = *(int32_t*)((t5) + -0x2bfb);                           // 0x006b5f48: lw $t5, -0x2bfb($t5)
    t3 = *(int64_t*)((t9) + -0x2d21);                           // 0x006b5f4c: ld $t3, -0x2d21($t9)
    /* nop */                                                   // 0x006b5f50: nop 
    /* .word 0xec769acb (not an instruction) */                 // 0x006b5f54: .word 0xec769acb
    s0 = *(int16_t*)0xffffbd24;                                 // 0x006b5f58: lh $s0, -0x42dc($zero)
    /* .word 0xec769a93 (not an instruction) */                 // 0x006b5f5c: .word 0xec769a93
    /* nop */                                                   // 0x006b5f60: nop 
label_0x6b5f64:
    /* sdl $t7, -0x3dd1($k1) */                                 // 0x006b5f64: sdl $t7, -0x3dd1($k1)
    /* sdl $t7, -0x7dc1($k1) */                                 // 0x006b5f68: sdl $t7, -0x7dc1($k1)
    /* sdl $t7, -0x7dc1($k1) */                                 // 0x006b5f6c: sdl $t7, -0x7dc1($k1)
    /* sdl $t7, -0x7dc1($k1) */                                 // 0x006b5f70: sdl $t7, -0x7dc1($k1)
    a3 = *(uint8_t*)((k0) + -0x7dd5);                           // 0x006b5f74: lbu $a3, -0x7dd5($k0)
    /* sdl $t7, -0x7dc1($k1) */                                 // 0x006b5f78: sdl $t7, -0x7dc1($k1)
    s0 = 0x6b << 16;                                            // 0x006b5f7c: lui $s0, 0x6b
    s0 = 0x006b5f74;  // s0 + 0x5f74                            // 0x006b5f80: addiu $s0, $s0, 0x5f74
    if (ra > 0) goto label_0x696a34;                            // 0x006b5f84: bgtz $ra, 0x696a34
    if (fp <= 0) goto label_0x696838;                           // 0x006b5f88: blez $fp, 0x696838
    func_0010b2a0();  // 10b2a0                                 // 0x006b5f8c: jal 0x10b2a0
    *(uint8_t*)((k1) + 0x1a3f) = t3;                            // 0x006b5f90: sb $t3, 0x1a3f($k1)
    func_0010ae00();  // 10ae00                                 // 0x006b5f94: jal 0x10ae00
    if (ra <= 0) goto label_0x696848;                           // 0x006b5f98: blez $ra, 0x696848
    if (fp <= 0) goto label_0x69684c;                           // 0x006b5f9c: blez $fp, 0x69684c
    if (ra > 0) goto label_0x696a50;                            // 0x006b5fa0: bgtz $ra, 0x696a50
    func_0010af38();  // 10af38                                 // 0x006b5fa4: jal 0x10af38
    if (sp == t6) goto label_0x696858;                          // 0x006b5fa8: beq $sp, $t6, 0x696858
    if (ra > 0) goto label_0x696a5c;                            // 0x006b5fac: bgtz $ra, 0x696a5c
    func_0010ae00();  // 10ae00                                 // 0x006b5fb0: jal 0x10ae00
    if (t1 > 0) goto label_0x696a64;                            // 0x006b5fb4: bgtz $t1, 0x696a64
    if (t3 == t6) goto label_0x696868;                          // 0x006b5fb8: beq $t3, $t6, 0x696868
    goto label_0x6b5fec;                                        // 0x006b5fbc: b 0x6b5fec
    /* nop */                                                   // 0x006b5fc0: nop 
    func_016b1f84();  // 16b1f84                                // 0x006b5fc4: jal 0x16b1f84
    *(uint8_t*)((a0) + 0x36e1) = a0;                            // 0x006b5fc8: sb $a0, 0x36e1($a0)
    *(uint8_t*)((s2) + 0x5629) = t3;                            // 0x006b5fcc: sb $t3, 0x5629($s2)
    g_006bc3d6 = v0;  // Global at 0x006bc3d6                   // 0x006b5fd0: sd $v0, 0x6462($s0)
    s4 = *(int64_t*)((t8) + 0x462f);                            // 0x006b5fd4: ld $s4, 0x462f($t8)
    t0 = *(int64_t*)((a3) + -0x6241);                           // 0x006b5fd8: ld $t0, -0x6241($a3)
    /* .word 0xecbca967 (not an instruction) */                 // 0x006b5fdc: .word 0xecbca967
    s0 = *(int16_t*)0xffffbd25;                                 // 0x006b5fe0: lh $s0, -0x42db($zero)
    /* .word 0xecbca93f (not an instruction) */                 // 0x006b5fe4: .word 0xecbca93f
    /* nop */                                                   // 0x006b5fe8: nop 
label_0x6b5fec:
    v0 = 0x6b << 16;                                            // 0x006b5fec: lui $v0, 0x6b
    v0 = 0x006b5fdc;  // v0 + 0x5fdc                            // 0x006b5ff0: addiu $v0, $v0, 0x5fdc
    a0 = 0x6b << 16;                                            // 0x006b5ff4: lui $a0, 0x6b
    a0 = 0x006b5fbc;  // a0 + 0x5fbc                            // 0x006b5ff8: addiu $a0, $a0, 0x5fbc
    a2 = g_006b5fdc;  // Global at 0x006b5fdc                   // 0x006b5ffc: lw $a2, 0($v0)
    a3 = g_006b5fe0;  // Global at 0x006b5fe0                   // 0x006b6000: lw $a3, 4($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b6004: jal 0x6db1a0
    a1 = g_006b5fe4;  // Global at 0x006b5fe4                   // 0x006b6008: lw $a1, 8($v0)
    goto label_0x6b6028;                                        // 0x006b600c: b 0x6b6028
    a2 = 1;                                                     // 0x006b6010: addiu $a2, $zero, 1
    /* nop */                                                   // 0x006b6014: nop 
label_0x6b6018:
    if (a0 != 0) { s1 = s1 + a0; goto label_0x6b6028; }         // 0x006b6018: bnezl $a0, 0x6b6028
    /* (delay slot executed only when the branch above is taken) */  // 0x006b601c: addu $s1, $s1, $a0
    a2 = 0;                                                     // 0x006b6020: move $a2, $zero
    s1 = s1 + 1;                                                // 0x006b6024: addiu $s1, $s1, 1
label_0x6b6028:
    a0 = s1;                                                    // 0x006b6028: move $a0, $s1
    a1 = s2;                                                    // 0x006b602c: move $a1, $s2
    func_006b5720();  // 6b5720                                 // 0x006b6030: jal 0x6b5720
    a3 = sp + 0x100;                                            // 0x006b6034: addiu $a3, $sp, 0x100
    a0 = v0;                                                    // 0x006b6038: move $a0, $v0
    if (a0 < 0) goto label_0x6b6148;                            // 0x006b603c: bltz $a0, 0x6b6148
    a2 = 1;                                                     // 0x006b6040: addiu $a2, $zero, 1
    if (a0 != s0) goto label_0x6b6018;                          // 0x006b6044: bne $a0, $s0, 0x6b6018
    s4 = sp;                                                    // 0x006b6048: move $s4, $sp
    s1 = s1 + a0;                                               // 0x006b604c: addu $s1, $s1, $a0
    s0 = 0;                                                     // 0x006b6050: move $s0, $zero
    at = 0x4eff << 16;                                          // 0x006b6054: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b6058: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b605c: mtc1 $at, $f22
    s3 = 0x8000 << 16;                                          // 0x006b6060: lui $s3, 0x8000
    at = 0x4380 << 16;                                          // 0x006b6064: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b6068: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x006b606c: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b6070: mtc1 $at, $f20
    /* nop */                                                   // 0x006b6074: nop 
label_0x6b6078:
    func_0071a158();  // 71a158                                 // 0x006b6078: jal 0x71a158
    /* nop */                                                   // 0x006b607c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b6080: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6084: cvt.s.w $f0, $f0
    a0 = s4 + s0;                                               // 0x006b6088: addu $a0, $s4, $s0
    s0 = s0 + 1;                                                // 0x006b608c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b6090: nop 
    /* nop */                                                   // 0x006b6094: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b6098: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b609c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b60a0: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b60a4: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b60a8: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b60c4;                         // 0x006b60ac: bc1f 0x6b60c4
    v1 = ((unsigned)s0 < (unsigned)0x100) ? 1 : 0;              // 0x006b60b0: sltiu $v1, $s0, 0x100
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b60b4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b60b8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b60bc: mfc1 $v0, $f1
    v0 = v0 | s3;                                               // 0x006b60c0: or $v0, $v0, $s3
label_0x6b60c4:
    if (v1 != 0) goto label_0x6b6078;                           // 0x006b60c4: bnez $v1, 0x6b6078
    *(uint8_t*)(a0) = v0;                                       // 0x006b60c8: sb $v0, 0($a0)
    at = 0x4eff << 16;                                          // 0x006b60cc: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b60d0: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b60d4: mtc1 $at, $f22
    s0 = 0;                                                     // 0x006b60d8: move $s0, $zero
    at = 0x4380 << 16;                                          // 0x006b60dc: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b60e0: mtc1 $at, $f21
    s3 = 0x8000 << 16;                                          // 0x006b60e4: lui $s3, 0x8000
    at = 0x4f00 << 16;                                          // 0x006b60e8: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b60ec: mtc1 $at, $f20
label_0x6b60f0:
    func_0071a158();  // 71a158                                 // 0x006b60f0: jal 0x71a158
    /* nop */                                                   // 0x006b60f4: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b60f8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b60fc: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006b6100: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006b6104: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b6108: nop 
    /* nop */                                                   // 0x006b610c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b6110: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b6114: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b6118: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b611c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b6120: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b613c;                         // 0x006b6124: bc1f 0x6b613c
    v1 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x006b6128: sltiu $v1, $s0, 4
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b612c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b6130: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b6134: mfc1 $v0, $f1
    v0 = v0 | s3;                                               // 0x006b6138: or $v0, $v0, $s3
label_0x6b613c:
    if (v1 != 0) goto label_0x6b60f0;                           // 0x006b613c: bnez $v1, 0x6b60f0
    *(uint8_t*)(a0) = v0;                                       // 0x006b6140: sb $v0, 0($a0)
    v0 = s1 - s5;                                               // 0x006b6144: subu $v0, $s1, $s5
label_0x6b6148:
    s0 = *(int64_t*)((sp) + 0x110);                             // 0x006b6148: ld $s0, 0x110($sp)
label_0x6b614c:
    s1 = *(int64_t*)((sp) + 0x118);                             // 0x006b614c: ld $s1, 0x118($sp)
    s2 = *(int64_t*)((sp) + 0x120);                             // 0x006b6150: ld $s2, 0x120($sp)
    s3 = *(int64_t*)((sp) + 0x128);                             // 0x006b6154: ld $s3, 0x128($sp)
    s4 = *(int64_t*)((sp) + 0x130);                             // 0x006b6158: ld $s4, 0x130($sp)
    s5 = *(int64_t*)((sp) + 0x138);                             // 0x006b615c: ld $s5, 0x138($sp)
    ra = *(int64_t*)((sp) + 0x140);                             // 0x006b6160: ld $ra, 0x140($sp)
    FPU_F22 = *(float*)((sp) + 0x158);  // Load float           // 0x006b6164: lwc1 $f22, 0x158($sp)
    FPU_F21 = *(float*)((sp) + 0x150);  // Load float           // 0x006b6168: lwc1 $f21, 0x150($sp)
    FPU_F20 = *(float*)((sp) + 0x148);  // Load float           // 0x006b616c: lwc1 $f20, 0x148($sp)
    return;                                                     // 0x006b6170: jr $ra
    sp = sp + 0x160;                                            // 0x006b6174: addiu $sp, $sp, 0x160
}
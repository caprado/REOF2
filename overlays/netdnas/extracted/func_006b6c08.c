void func_006b6c08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b6c08: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b6c0c: sd $s6, 0x40($sp)
    s6 = 0x73 << 16;                                            // 0x006b6c10: lui $s6, 0x73
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b6c14: sd $s5, 0x38($sp)
    s5 = 0x0072ff30;  // s6 + -0xd0                             // 0x006b6c18: addiu $s5, $s6, -0xd0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b6c1c: sd $s0, 0x10($sp)
    s0 = 1 << 16;                                               // 0x006b6c20: lui $s0, 1
    s0 = s0 + s5;                                               // 0x006b6c24: addu $s0, $s0, $s5
    s0 = *(int32_t*)((s0) + 0x6a4);                             // 0x006b6c28: lw $s0, 0x6a4($s0)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b6c2c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b6c30: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b6c34: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006b6c38: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b6c3c: sd $s4, 0x30($sp)
    s4 = t0;                                                    // 0x006b6c40: move $s4, $t0
    a1 = a3;                                                    // 0x006b6c44: move $a1, $a3
    a3 = s0;                                                    // 0x006b6c48: move $a3, $s0
    t0 = sp + 4;                                                // 0x006b6c4c: addiu $t0, $sp, 4
    a2 = sp;                                                    // 0x006b6c50: move $a2, $sp
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b6c54: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x006b6c58: move $s3, $a0
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b6c5c: sd $ra, 0x48($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006b6c60: sw $zero, 0($sp)
    func_006b64b8();  // 6b64b8                                 // 0x006b6c64: jal 0x6b64b8
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006b6c68: sw $zero, 4($sp)
    a0 = v0;                                                    // 0x006b6c6c: move $a0, $v0
    if (a0 < 0) goto label_0x6b6e88;                            // 0x006b6c70: bltz $a0, 0x6b6e88
    v1 = *(int32_t*)(sp);                                       // 0x006b6c74: lw $v1, 0($sp)
    s1 = s1 - a0;                                               // 0x006b6c78: subu $s1, $s1, $a0
    s0 = s0 + a0;                                               // 0x006b6c7c: addu $s0, $s0, $a0
    if (s1 != v1) goto label_0x6b6e88;                          // 0x006b6c80: bne $s1, $v1, 0x6b6e88
    v0 = -0x6a;                                                 // 0x006b6c84: addiu $v0, $zero, -0x6a
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b6c88: lw $v0, 4($sp)
    if (v0 <= 0) goto label_0x6b6db0;                           // 0x006b6c8c: blez $v0, 0x6b6db0
    a0 = s3 + -5;                                               // 0x006b6c90: addiu $a0, $s3, -5
    v1 = 0x6b << 16;                                            // 0x006b6c94: lui $v1, 0x6b
    v1 = 0x006b6ce0;  // v1 + 0x6ce0                            // 0x006b6c98: addiu $v1, $v1, 0x6ce0
    v0 = g_006b6ce0;  // Global at 0x006b6ce0                   // 0x006b6c9c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b6cc0;                           // 0x006b6ca0: bnez $v0, 0x6b6cc0
    /* nop */                                                   // 0x006b6ca4: nop 
    a0 = 0x6b << 16;                                            // 0x006b6ca8: lui $a0, 0x6b
    a0 = 0x006b6cf4;  // a0 + 0x6cf4                            // 0x006b6cac: addiu $a0, $a0, 0x6cf4
    a3 = g_006b6ce8;  // Global at 0x006b6ce8                   // 0x006b6cb0: lw $a3, 8($v1)
    a1 = g_006b6cec;  // Global at 0x006b6cec                   // 0x006b6cb4: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b6cb8: jal 0x6db1a0
    a2 = g_006b6ce4;  // Global at 0x006b6ce4                   // 0x006b6cbc: lw $a2, 4($v1)
label_0x6b6cc0:
    goto label_0x6b6cf4;                                        // 0x006b6cc0: b 0x6b6cf4
    /* nop */                                                   // 0x006b6cc4: nop 
    func_004dbb80();  // 4dbb80                                 // 0x006b6cc8: jal 0x4dbb80
    s3 = *(int64_t*)((s0) + -0x2501);                           // 0x006b6ccc: ld $s3, -0x2501($s0)
    t4 = g_00736fab;  // Global at 0x00736fab                   // 0x006b6cd0: lh $t4, 0x707b($s5)
    t8 = *(int16_t*)((s3) + -0x6bc5);                           // 0x006b6cd4: lh $t8, -0x6bc5($s3)
    *(uint64_t*)((t5) + 0x500a) = a1;                           // 0x006b6cd8: sd $a1, 0x500a($t5)
    s7 = *(int32_t*)((t4) + -0x83b);                            // 0x006b6cdc: lw $s7, -0x83b($t4)
    /* nop */                                                   // 0x006b6ce0: nop 
    /* ldr $k1, -0x3f7c($s5) */                                 // 0x006b6ce4: ldr $k1, -0x3f7c($s5)
    /* nop */                                                   // 0x006b6ce8: nop 
    /* ldr $k1, -0x3f30($s5) */                                 // 0x006b6cec: ldr $k1, -0x3f30($s5)
    /* nop */                                                   // 0x006b6cf0: nop 
label_0x6b6cf4:
    t5 = (uint64_t)a0 >> 0x3f;                                  // 0x006b6cf4: dsrl32 $t5, $a0, 0x1f
    /* .word 0x043c0100 (not an instruction) */                 // 0x006b6cf8: .word 0x043c0100
    /* lhu to $zero (prefetch) */                               // 0x006b6cfc: lhu $zero, 0x2120($t0)
    t4 = *(int16_t*)((a0) + 0x3807);                            // 0x006b6d00: lh $t4, 0x3807($a0)
    s0 = *(int8_t*)((t8) + 0x6000);                             // 0x006b6d04: lb $s0, 0x6000($t8)
    t5 = (uint64_t)a0 >> 0x3f;                                  // 0x006b6d08: dsrl32 $t5, $a0, 0x1f
    t0 = *(int8_t*)((s1) + 0x70fe);                             // 0x006b6d0c: lb $t0, 0x70fe($s1)
    s0 = COP0_REG0;  // Read system control register            // 0x006b6d10: mfc0 $s0, $0
    s2 = (int64_t)a0 >> 0x37;                                   // 0x006b6d14: dsra32 $s2, $a0, 0x17
    t5 = (uint64_t)a0 >> 0x37;                                  // 0x006b6d18: dsrl32 $t5, $a0, 0x17
    s0 = *(int8_t*)((t8) + 0x5a00);                             // 0x006b6d1c: lb $s0, 0x5a00($t8)
    t5 = (uint64_t)a0 >> 0x37;                                  // 0x006b6d20: dsrl32 $t5, $a0, 0x17
    t5 = (uint64_t)a0 >> 0x3b;                                  // 0x006b6d24: dsrl32 $t5, $a0, 0x1b
    /* sll to $zero (no effect) */                              // 0x006b6d28: sll $zero, $s0, 0x14
    t5 = (uint64_t)a0 >> 0x3b;                                  // 0x006b6d2c: dsrl32 $t5, $a0, 0x1b
    s0 = *(int8_t*)((t8) + 0x5500);                             // 0x006b6d30: lb $s0, 0x5500($t8)
    s2 = (int64_t)a0 >> 0x37;                                   // 0x006b6d34: dsra32 $s2, $a0, 0x17
    s2 = (int64_t)a0 >> 0x3b;                                   // 0x006b6d38: dsra32 $s2, $a0, 0x1b
    s2 = (int64_t)a0 >> 0x3b;                                   // 0x006b6d3c: dsra32 $s2, $a0, 0x1b
    s0 = *(int8_t*)((k0) + 0x5200);                             // 0x006b6d40: lb $s0, 0x5200($k0)
    /* sdl $ra, 0x1000($a2) */                                  // 0x006b6d44: sdl $ra, 0x1000($a2)
    goto label_0x6b6d78;                                        // 0x006b6d48: b 0x6b6d78
    /* nop */                                                   // 0x006b6d4c: nop 
    s6 = t2 + t6;                                               // 0x006b6d50: add $s6, $t2, $t6
    t8 = *(int64_t*)((k1) + -0x3911);                           // 0x006b6d54: ld $t8, -0x3911($k1)
    a0 = s3 + sp;                                               // 0x006b6d58: add $a0, $s3, $sp
    v1 = *(int64_t*)((k0) + 0x35e7);                            // 0x006b6d5c: ld $v1, 0x35e7($k0)
    *(uint64_t*)((ra) + 0x62a2) = s7;                           // 0x006b6d60: sd $s7, 0x62a2($ra)
    func_0377d9ec();  // 377d9ec                                // 0x006b6d64: jal 0x377d9ec
    /* ldr $t0, 0xcbb($s2) */                                   // 0x006b6d68: ldr $t0, 0xcbb($s2)
    /* .word 0x00000001 (not an instruction) */                 // 0x006b6d6c: .word 0x00000001
    /* ldr $t0, 0xcef($s2) */                                   // 0x006b6d70: ldr $t0, 0xcef($s2)
    /* nop */                                                   // 0x006b6d74: nop 
label_0x6b6d78:
    v0 = 0x6b << 16;                                            // 0x006b6d78: lui $v0, 0x6b
    v0 = 0x006b6d68;  // v0 + 0x6d68                            // 0x006b6d7c: addiu $v0, $v0, 0x6d68
    a0 = 0x6b << 16;                                            // 0x006b6d80: lui $a0, 0x6b
    a0 = 0x006b6d48;  // a0 + 0x6d48                            // 0x006b6d84: addiu $a0, $a0, 0x6d48
    a1 = g_006b6d70;  // Global at 0x006b6d70                   // 0x006b6d88: lw $a1, 8($v0)
    a2 = g_006b6d68;  // Global at 0x006b6d68                   // 0x006b6d8c: lw $a2, 0($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b6d90: jal 0x6db1a0
    a3 = g_006b6d6c;  // Global at 0x006b6d6c                   // 0x006b6d94: lw $a3, 4($v0)
    a0 = s0;                                                    // 0x006b6d98: move $a0, $s0
    a1 = s1;                                                    // 0x006b6d9c: move $a1, $s1
    func_006b6bc8();  // 6b6bc8                                 // 0x006b6da0: jal 0x6b6bc8
    a2 = s4;                                                    // 0x006b6da4: move $a2, $s4
    goto label_0x6b6e60;                                        // 0x006b6da8: b 0x6b6e60
    v1 = v0;                                                    // 0x006b6dac: move $v1, $v0
label_0x6b6db0:
    v0 = ((unsigned)a0 < (unsigned)9) ? 1 : 0;                  // 0x006b6db0: sltiu $v0, $a0, 9
    if (v0 == 0) goto label_0x6b6e88;                           // 0x006b6db4: beqz $v0, 0x6b6e88
    v0 = -0x6a;                                                 // 0x006b6db8: addiu $v0, $zero, -0x6a
    v0 = a0 << 2;                                               // 0x006b6dbc: sll $v0, $a0, 2
    v1 = 0x75 << 16;                                            // 0x006b6dc0: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x006b6dc4: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x4f30);                           // 0x006b6dc8: lw $v1, -0x4f30($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006b6dcc: jr $v1
    /* nop */                                                   // 0x006b6dd0: nop 
    /* nop */                                                   // 0x006b6dd4: nop 
label_0x6b6dd8:
    a1 = s1;                                                    // 0x006b6dd8: move $a1, $s1
    func_006b6588();  // 6b6588                                 // 0x006b6ddc: jal 0x6b6588
    a0 = s0;                                                    // 0x006b6de0: move $a0, $s0
    goto label_0x6b6e60;                                        // 0x006b6de4: b 0x6b6e60
    v1 = v0;                                                    // 0x006b6de8: move $v1, $v0
    /* nop */                                                   // 0x006b6dec: nop 
label_0x6b6df0:
    a1 = s1;                                                    // 0x006b6df0: move $a1, $s1
    func_006b6610();  // 6b6610                                 // 0x006b6df4: jal 0x6b6610
    a0 = s0;                                                    // 0x006b6df8: move $a0, $s0
    goto label_0x6b6e60;                                        // 0x006b6dfc: b 0x6b6e60
    v1 = v0;                                                    // 0x006b6e00: move $v1, $v0
    /* nop */                                                   // 0x006b6e04: nop 
label_0x6b6e08:
    a1 = s1;                                                    // 0x006b6e08: move $a1, $s1
    a2 = s2;                                                    // 0x006b6e0c: move $a2, $s2
    a3 = s4;                                                    // 0x006b6e10: move $a3, $s4
    func_006b6720();  // 6b6720                                 // 0x006b6e14: jal 0x6b6720
    a0 = s0;                                                    // 0x006b6e18: move $a0, $s0
    goto label_0x6b6e60;                                        // 0x006b6e1c: b 0x6b6e60
    v1 = v0;                                                    // 0x006b6e20: move $v1, $v0
    /* nop */                                                   // 0x006b6e24: nop 
label_0x6b6e28:
    a1 = s1;                                                    // 0x006b6e28: move $a1, $s1
    a2 = s2;                                                    // 0x006b6e2c: move $a2, $s2
    a3 = s4;                                                    // 0x006b6e30: move $a3, $s4
    func_006b68e8();  // 6b68e8                                 // 0x006b6e34: jal 0x6b68e8
    a0 = s0;                                                    // 0x006b6e38: move $a0, $s0
    goto label_0x6b6e60;                                        // 0x006b6e3c: b 0x6b6e60
    v1 = v0;                                                    // 0x006b6e40: move $v1, $v0
    /* nop */                                                   // 0x006b6e44: nop 
label_0x6b6e48:
    a1 = s1;                                                    // 0x006b6e48: move $a1, $s1
    a2 = s2;                                                    // 0x006b6e4c: move $a2, $s2
    a3 = s4;                                                    // 0x006b6e50: move $a3, $s4
    func_006b6ac0();  // 6b6ac0                                 // 0x006b6e54: jal 0x6b6ac0
    a0 = s0;                                                    // 0x006b6e58: move $a0, $s0
    v1 = v0;                                                    // 0x006b6e5c: move $v1, $v0
label_0x6b6e60:
    if (v1 < 0) goto label_0x6b6e88;                            // 0x006b6e60: bltz $v1, 0x6b6e88
    s0 = s0 + v1;                                               // 0x006b6e64: addu $s0, $s0, $v1
    goto label_0x6b6e78;                                        // 0x006b6e68: b 0x6b6e78
    v1 = s6 + -0xd0;                                            // 0x006b6e6c: addiu $v1, $s6, -0xd0
label_0x6b6e70:
    goto label_0x6b6e88;                                        // 0x006b6e70: b 0x6b6e88
    v0 = -0x6a;                                                 // 0x006b6e74: addiu $v0, $zero, -0x6a
label_0x6b6e78:
    v0 = 1 << 16;                                               // 0x006b6e78: lui $v0, 1
    v0 = v0 + v1;                                               // 0x006b6e7c: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x6a4);                             // 0x006b6e80: lw $v0, 0x6a4($v0)
    v0 = s0 - v0;                                               // 0x006b6e84: subu $v0, $s0, $v0
label_0x6b6e88:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b6e88: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b6e8c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b6e90: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b6e94: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b6e98: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b6e9c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b6ea0: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b6ea4: ld $ra, 0x48($sp)
    return;                                                     // 0x006b6ea8: jr $ra
    sp = sp + 0x50;                                             // 0x006b6eac: addiu $sp, $sp, 0x50
}
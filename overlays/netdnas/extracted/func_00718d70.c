void func_00718d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00718d70: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00718d74: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00718d78: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00718d7c: sd $s1, 8($sp)
    s1 = -1;                                                    // 0x00718d80: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00718d84: sd $ra, 0x10($sp)
    v1 = 0x72 << 16;                                            // 0x00718d88: lui $v1, 0x72
    v1 = 0x00718dd4;  // v1 + -0x722c                           // 0x00718d8c: addiu $v1, $v1, -0x722c
    v0 = g_00718dd4;  // Global at 0x00718dd4                   // 0x00718d90: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x718db4;                           // 0x00718d94: bnez $v0, 0x718db4
    /* nop */                                                   // 0x00718d98: nop 
    a0 = 0x72 << 16;                                            // 0x00718d9c: lui $a0, 0x72
    a0 = 0x00718de8;  // a0 + -0x7218                           // 0x00718da0: addiu $a0, $a0, -0x7218
    a3 = g_00718ddc;  // Global at 0x00718ddc                   // 0x00718da4: lw $a3, 8($v1)
    a1 = g_00718de0;  // Global at 0x00718de0                   // 0x00718da8: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00718dac: jal 0x714f00
    a2 = g_00718dd8;  // Global at 0x00718dd8                   // 0x00718db0: lw $a2, 4($v1)
label_0x718db4:
    goto label_0x718de8;                                        // 0x00718db4: b 0x718de8
    /* nop */                                                   // 0x00718db8: nop 
    t4 = t7 + k0;                                               // 0x00718dbc: add $t4, $t7, $k0
    v0 = *(int16_t*)((a0) + 0xf3);                              // 0x00718dc0: lh $v0, 0xf3($a0)
    func_02a78c44();  // 2a78c44                                // 0x00718dc4: jal 0x2a78c44
    t1 = t3 + s0;                                               // 0x00718dc8: add $t1, $t3, $s0
    t4 = t9 + t2;                                               // 0x00718dcc: add $t4, $t9, $t2
    func_01a51ff8();  // 1a51ff8                                // 0x00718dd0: jal 0x1a51ff8
    /* nop */                                                   // 0x00718dd4: nop 
    /* sdr $s4, -0x3542($s4) */                                 // 0x00718dd8: sdr $s4, -0x3542($s4)
    /* nop */                                                   // 0x00718ddc: nop 
    /* sdr $s4, -0x35ce($s4) */                                 // 0x00718de0: sdr $s4, -0x35ce($s4)
    /* nop */                                                   // 0x00718de4: nop 
label_0x718de8:
    /* .word 0xd1e38d68 (not an instruction) */                 // 0x00718de8: .word 0xd1e38d68
    /* lbu to $zero (prefetch) */                               // 0x00718dec: lbu $zero, 0x3848($t6)
    v1 = *(uint8_t*)((t6) + 0x3ba8);                            // 0x00718df0: lbu $v1, 0x3ba8($t6)
    /* .word 0xc1c06b68 (not an instruction) */                 // 0x00718df4: .word 0xc1c06b68
    if (t6 == a3) goto label_0x6fb330;                          // 0x00718df8: beq $t6, $a3, 0x6fb330
    at = *(uint8_t*)((t6) + -0x4b8);                            // 0x00718dfc: lbu $at, -0x4b8($t6)
    /* .word 0xd1c2ad68 (not an instruction) */                 // 0x00718e00: .word 0xd1c2ad68
    /* ld to $zero (prefetch) */                                // 0x00718e04: ld $zero, -0x3c98($t6)
    /* .word 0xd33c4d17 (not an instruction) */                 // 0x00718e08: .word 0xd33c4d17
    a2 = *(uint8_t*)((t6) + -0x4b8);                            // 0x00718e0c: lbu $a2, -0x4b8($t6)
    /* .word 0xd1c7ad68 (not an instruction) */                 // 0x00718e10: .word 0xd1c7ad68
    at = *(int64_t*)((t6) + 0x4368);                            // 0x00718e14: ld $at, 0x4368($t6)
    /* .word 0xd33c4d17 (not an instruction) */                 // 0x00718e18: .word 0xd33c4d17
    a2 = *(uint8_t*)((t6) + 0x3ba8);                            // 0x00718e1c: lbu $a2, 0x3ba8($t6)
    /* .word 0xd1c3ed68 (not an instruction) */                 // 0x00718e20: .word 0xd1c3ed68
    /* .word 0xc1c1c368 (not an instruction) */                 // 0x00718e24: .word 0xc1c1c368
    /* .word 0xd33c4d17 (not an instruction) */                 // 0x00718e28: .word 0xd33c4d17
    /* .word 0xd1c3ae66 (not an instruction) */                 // 0x00718e2c: .word 0xd1c3ae66
    FPU_F3 = *(float*)((t6) + -0x47b8);  // Load float          // 0x00718e30: lwc1 $f3, -0x47b8($t6)
    VPU_VF19 = *(vec128_t*)((t6) + -0x5098);  // Load 128-bit vector  // 0x00718e34: lqc2 $vf19, -0x5098($t6)
    v0 = *(int64_t*)((t6) + 0x6368);                            // 0x00718e38: ld $v0, 0x6368($t6)
    /* .word 0xd33c4d17 (not an instruction) */                 // 0x00718e3c: .word 0xd33c4d17
    at = *(uint8_t*)((t6) + -0x44b8);                           // 0x00718e40: lbu $at, -0x44b8($t6)
    /* .word 0xd133af77 (not an instruction) */                 // 0x00718e44: .word 0xd133af77
    if (t6 > 0) { FPU_F3 = *(float*)((t6) + 0x3868);  // Load float goto label_0x721bec; }  // 0x00718e48: bgtzl $t6, 0x721bec
    /* (delay slot executed only when the branch above is taken) */  // 0x00718e4c: lwc1 $f3, 0x3868($t6)
    v0 = *(int64_t*)((t6) + -0x5c58);                           // 0x00718e50: ld $v0, -0x5c58($t6)
    /* .word 0xd33c4d17 (not an instruction) */                 // 0x00718e54: .word 0xd33c4d17
    FPU_F3 = *(float*)((t6) + 0x3868);  // Load float           // 0x00718e58: lwc1 $f3, 0x3868($t6)
    if (t6 == a3) goto label_0x6fb408;                          // 0x00718e5c: beq $t6, $a3, 0x6fb408
    VPU_VF0 = *(vec128_t*)((t6) + -0x44b8);  // Load 128-bit vector  // 0x00718e60: lqc2 $vf0, -0x44b8($t6)
    if (t4 > 0) { if (t6 == v1) goto label_0x713b0c; goto label_0x714788; }  // 0x00718e64: bgtzl $t4, 0x714788
    /* (delay slot executed only when the branch above is taken) */  // 0x00718e68: beql $t6, $v1, 0x713b0c
    if (t6 == v0) { /* .word 0xd33c4d17 (not an instruction) */ goto label_0x7133d4; }  // 0x00718e6c: beql $t6, $v0, 0x7133d4
    /* (delay slot executed only when the branch above is taken) */  // 0x00718e70: .word 0xd33c4d17
    goto label_0x718ea4;                                        // 0x00718e74: b 0x718ea4
    /* nop */                                                   // 0x00718e78: nop 
    s2 = *(int32_t*)((s0) + -0x2633);                           // 0x00718e7c: lw $s2, -0x2633($s0)
    s4 = sp + -0x5690;                                          // 0x00718e80: addiu $s4, $sp, -0x5690
    k0 = *(int32_t*)((v1) + -0x50b3);                           // 0x00718e84: lw $k0, -0x50b3($v1)
    t6 = *(int32_t*)((t4) + 0x40cd);                            // 0x00718e88: lw $t6, 0x40cd($t4)
    t5 = *(int16_t*)((t2) + 0x7133);                            // 0x00718e8c: lh $t5, 0x7133($t2)
    func_034a0904();  // 34a0904                                // 0x00718e90: jal 0x34a0904
    /* sdr $s4, -0x3146($s4) */                                 // 0x00718e94: sdr $s4, -0x3146($s4)
    /* .word 0x00000001 (not an instruction) */                 // 0x00718e98: .word 0x00000001
    /* sdr $s4, -0x31ca($s4) */                                 // 0x00718e9c: sdr $s4, -0x31ca($s4)
    /* nop */                                                   // 0x00718ea0: nop 
label_0x718ea4:
    v0 = 0x72 << 16;                                            // 0x00718ea4: lui $v0, 0x72
    v0 = 0x00718e94;  // v0 + -0x716c                           // 0x00718ea8: addiu $v0, $v0, -0x716c
    a0 = 0x72 << 16;                                            // 0x00718eac: lui $a0, 0x72
    a0 = 0x00718e74;  // a0 + -0x718c                           // 0x00718eb0: addiu $a0, $a0, -0x718c
    a3 = g_00718e98;  // Global at 0x00718e98                   // 0x00718eb4: lw $a3, 4($v0)
    a1 = g_00718e9c;  // Global at 0x00718e9c                   // 0x00718eb8: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00718ebc: jal 0x714f00
    a2 = g_00718e94;  // Global at 0x00718e94                   // 0x00718ec0: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x00718ec4: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00718ec8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00718ecc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00718ed0: ld $ra, 0x10($sp)
    return;                                                     // 0x00718ed4: jr $ra
    sp = sp + 0x20;                                             // 0x00718ed8: addiu $sp, $sp, 0x20
}
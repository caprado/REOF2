void func_00716e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00716e00: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00716e04: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00716e08: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00716e0c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00716e10: sd $ra, 0x10($sp)
    v1 = 0x71 << 16;                                            // 0x00716e14: lui $v1, 0x71
    v1 = 0x00716e60;  // v1 + 0x6e60                            // 0x00716e18: addiu $v1, $v1, 0x6e60
    v0 = g_00716e60;  // Global at 0x00716e60                   // 0x00716e1c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x716e40;                           // 0x00716e20: bnez $v0, 0x716e40
    /* nop */                                                   // 0x00716e24: nop 
    a0 = 0x71 << 16;                                            // 0x00716e28: lui $a0, 0x71
    a0 = 0x00716e74;  // a0 + 0x6e74                            // 0x00716e2c: addiu $a0, $a0, 0x6e74
    a3 = g_00716e68;  // Global at 0x00716e68                   // 0x00716e30: lw $a3, 8($v1)
    a1 = g_00716e6c;  // Global at 0x00716e6c                   // 0x00716e34: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00716e38: jal 0x714f00
    a2 = g_00716e64;  // Global at 0x00716e64                   // 0x00716e3c: lw $a2, 4($v1)
label_0x716e40:
    goto label_0x716e74;                                        // 0x00716e40: b 0x716e74
    /* nop */                                                   // 0x00716e44: nop 
    func_023b31b0();  // 23b31b0                                // 0x00716e48: jal 0x23b31b0
    k0 = *(int64_t*)((s7) + -0x3791);                           // 0x00716e4c: ld $k0, -0x3791($s7)
    t7 = *(int32_t*)((s5) + -0x4283);                           // 0x00716e50: lw $t7, -0x4283($s5)
    func_00e23c64();  // e23c64                                 // 0x00716e54: jal 0xe23c64
    *(uint8_t*)((s6) + 0x2791) = t6;                            // 0x00716e58: sb $t6, 0x2791($s6)
    s7 = *(int32_t*)((s7) + -0x3adb);                           // 0x00716e5c: lw $s7, -0x3adb($s7)
    /* nop */                                                   // 0x00716e60: nop 
    *(float*)((v0) + -0x1b5) = FPU_F24;  // Store float         // 0x00716e64: swc1 $f24, -0x1b5($v0)
    /* .word 0xd6079656 (not an instruction) */                 // 0x00716e68: .word 0xd6079656
    *(float*)((v0) + -0x189) = FPU_F24;  // Store float         // 0x00716e6c: swc1 $f24, -0x189($v0)
    /* nop */                                                   // 0x00716e70: nop 
label_0x716e74:
    v0 = 0x74 << 16;                                            // 0x00716e74: lui $v0, 0x74
    a0 = g_00746a00;  // Global at 0x00746a00                   // 0x00716e78: lw $a0, 0x6a00($v0)
    t4 = sp & 0xd1ce;                                           // 0x00716e7c: andi $t4, $sp, 0xd1ce
    t6 = gp & 0x11c6;                                           // 0x00716e80: andi $t6, $gp, 0x11c6
    t4 = g_0073ce2a;  // Global at 0x0073ce2a                   // 0x00716e84: lq $t4, -0x31d6($v0)
    gp = 0x515e << 16;                                          // 0x00716e88: lui $gp, 0x515e
    t4 = (v0 < -0x31ca) ? 1 : 0;                                // 0x00716e8c: slti $t4, $v0, -0x31ca
    s4 = ((unsigned)t9 < (unsigned)0x51ae) ? 1 : 0;             // 0x00716e90: sltiu $s4, $t9, 0x51ae
    t6 = ((unsigned)sp < (unsigned)-0x2e32) ? 1 : 0;            // 0x00716e94: sltiu $t6, $sp, -0x2e32
    t6 = ra | 0xf1ca;                                           // 0x00716e98: ori $t6, $ra, 0xf1ca
    gp = 0x51ca << 16;                                          // 0x00716e9c: lui $gp, 0x51ca
    gp = 0x51ca << 16;                                          // 0x00716ea0: lui $gp, 0x51ca
    t5 = 0xe22 << 16;                                           // 0x00716ea4: lui $t5, 0xe22
    /* swl $sp, -0x2e38($sp) */                                 // 0x00716ea8: swl $sp, -0x2e38($sp)
    t4 = *(vec128_t*)((ra) + -0x2e36);                          // 0x00716eac: lq $t4, -0x2e36($ra)
    goto label_0x716ee0;                                        // 0x00716eb0: b 0x716ee0
    /* nop */                                                   // 0x00716eb4: nop 
    ra = *(int32_t*)((v1) + -0x3203);                           // 0x00716eb8: lw $ra, -0x3203($v1)
    *(uint8_t*)((a2) + 0x6161) = s6;                            // 0x00716ebc: sb $s6, 0x6161($a2)
    *(uint64_t*)((s0) + -0x42be) = t7;                          // 0x00716ec0: sd $t7, -0x42be($s0)
    *(uint64_t*)((fp) + -0x4dc6) = sp;                          // 0x00716ec4: sd $sp, -0x4dc6($fp)
    t1 = *(int64_t*)((s6) + -0x4889);                           // 0x00716ec8: ld $t1, -0x4889($s6)
    func_004fc000();  // 4fc000                                 // 0x00716ecc: jal 0x4fc000
    *(float*)((a1) + -0x107b) = FPU_F20;  // Store float        // 0x00716ed0: swc1 $f20, -0x107b($a1)
    /* .word 0xd6079657 (not an instruction) */                 // 0x00716ed4: .word 0xd6079657
    *(float*)((a1) + -0x1047) = FPU_F20;  // Store float        // 0x00716ed8: swc1 $f20, -0x1047($a1)
    /* nop */                                                   // 0x00716edc: nop 
label_0x716ee0:
    v0 = 0x71 << 16;                                            // 0x00716ee0: lui $v0, 0x71
    v0 = 0x00716ed0;  // v0 + 0x6ed0                            // 0x00716ee4: addiu $v0, $v0, 0x6ed0
    a0 = 0x71 << 16;                                            // 0x00716ee8: lui $a0, 0x71
    a0 = 0x00716eb0;  // a0 + 0x6eb0                            // 0x00716eec: addiu $a0, $a0, 0x6eb0
    a3 = g_00716ed4;  // Global at 0x00716ed4                   // 0x00716ef0: lw $a3, 4($v0)
    a1 = g_00716ed8;  // Global at 0x00716ed8                   // 0x00716ef4: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00716ef8: jal 0x714f00
    a2 = g_00716ed0;  // Global at 0x00716ed0                   // 0x00716efc: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x00716f00: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00716f04: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00716f08: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00716f0c: ld $ra, 0x10($sp)
    return;                                                     // 0x00716f10: jr $ra
    sp = sp + 0x20;                                             // 0x00716f14: addiu $sp, $sp, 0x20
}
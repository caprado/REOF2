void func_00115d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00115d70: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00115d74: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00115d78: sd $s0, 0($sp)
    s2 = 0;                                                     // 0x00115d7c: move $s2, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00115d80: sd $s1, 0x10($sp)
    s0 = a0;                                                    // 0x00115d84: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00115d88: sd $ra, 0x30($sp)
    s1 = 0;                                                     // 0x00115d8c: move $s1, $zero
    func_00111f40();  // 111f40                                 // 0x00115d90: jal 0x111f40
    a1 = s2;                                                    // 0x00115d94: move $a1, $s2
    if (v0 >= 0) goto label_0x115dbc;                           // 0x00115d98: bgez $v0, 0x115dbc
    a1 = s0;                                                    // 0x00115d9c: move $a1, $s0
    func_001119f0();  // 1119f0                                 // 0x00115da0: jal 0x1119f0
    a0 = s2;                                                    // 0x00115da4: move $a0, $s2
    v1 = 0x1f << 16;                                            // 0x00115da8: lui $v1, 0x1f
    s0 = v0;                                                    // 0x00115dac: move $s0, $v0
    v0 = g_001f0344;  // Global at 0x001f0344                   // 0x00115db0: lw $v0, 0x344($v1)
    /* call function at address in v0 */                        // 0x00115db4: jalr $v0
    a0 = 0x2d;                                                  // 0x00115db8: addiu $a0, $zero, 0x2d
label_0x115dbc:
    at = 0x22 << 16;                                            // 0x00115dbc: lui $at, 0x22
    a1 = g_00221258;  // Global at 0x00221258                   // 0x00115dc0: ld $a1, 0x1258($at)
    func_00111f40();  // 111f40                                 // 0x00115dc4: jal 0x111f40
    a0 = s0;                                                    // 0x00115dc8: move $a0, $s0
    if (v0 >= 0) goto label_0x115e14;                           // 0x00115dcc: bgez $v0, 0x115e14
    s2 = 0x22 << 16;                                            // 0x00115dd0: lui $s2, 0x22
    goto label_0x115df4;                                        // 0x00115dd4: b 0x115df4
    /* nop */                                                   // 0x00115dd8: nop 
    /* nop */                                                   // 0x00115ddc: nop 
label_0x115de0:
    a1 = 0 | 0x8048;                                            // 0x00115de0: ori $a1, $zero, 0x8048
    a1 = (int64_t)a1 << 0x2f;                                   // 0x00115de4: dsll32 $a1, $a1, 0xf
    func_00111a58();  // 111a58                                 // 0x00115de8: jal 0x111a58
    s1 = s1 + -1;                                               // 0x00115dec: addiu $s1, $s1, -1
    s0 = v0;                                                    // 0x00115df0: move $s0, $v0
label_0x115df4:
    at = 0x22 << 16;                                            // 0x00115df4: lui $at, 0x22
    a1 = g_00221260;  // Global at 0x00221260                   // 0x00115df8: ld $a1, 0x1260($at)
    func_00111f40();  // 111f40                                 // 0x00115dfc: jal 0x111f40
    a0 = s0;                                                    // 0x00115e00: move $a0, $s0
    if (v0 < 0) goto label_0x115de0;                            // 0x00115e04: bltz $v0, 0x115de0
    a0 = s0;                                                    // 0x00115e08: move $a0, $s0
    goto label_0x115e64;                                        // 0x00115e0c: b 0x115e64
    /* nop */                                                   // 0x00115e10: nop 
label_0x115e14:
    a1 = 0 | 0xffc0;                                            // 0x00115e14: ori $a1, $zero, 0xffc0
    a1 = (int64_t)a1 << 0x2e;                                   // 0x00115e18: dsll32 $a1, $a1, 0xe
    func_00111f40();  // 111f40                                 // 0x00115e1c: jal 0x111f40
    a0 = s0;                                                    // 0x00115e20: move $a0, $s0
    if (v0 < 0) goto label_0x115e64;                            // 0x00115e24: bltz $v0, 0x115e64
    s2 = 0x22 << 16;                                            // 0x00115e28: lui $s2, 0x22
    goto label_0x115e4c;                                        // 0x00115e2c: b 0x115e4c
    /* nop */                                                   // 0x00115e30: nop 
    /* nop */                                                   // 0x00115e34: nop 
label_0x115e38:
    a1 = 0 | 0x8048;                                            // 0x00115e38: ori $a1, $zero, 0x8048
    a1 = (int64_t)a1 << 0x2f;                                   // 0x00115e3c: dsll32 $a1, $a1, 0xf
    func_00111ce0();  // 111ce0                                 // 0x00115e40: jal 0x111ce0
    s1 = s1 + 1;                                                // 0x00115e44: addiu $s1, $s1, 1
    s0 = v0;                                                    // 0x00115e48: move $s0, $v0
label_0x115e4c:
    a1 = 0 | 0xffc0;                                            // 0x00115e4c: ori $a1, $zero, 0xffc0
    a1 = (int64_t)a1 << 0x2e;                                   // 0x00115e50: dsll32 $a1, $a1, 0xe
    func_00111f40();  // 111f40                                 // 0x00115e54: jal 0x111f40
    a0 = s0;                                                    // 0x00115e58: move $a0, $s0
    if (v0 >= 0) goto label_0x115e38;                           // 0x00115e5c: bgez $v0, 0x115e38
    a0 = s0;                                                    // 0x00115e60: move $a0, $s0
label_0x115e64:
    at = 0x22 << 16;                                            // 0x00115e64: lui $at, 0x22
    a1 = g_00221268;  // Global at 0x00221268                   // 0x00115e68: ld $a1, 0x1268($at)
    func_00111a58();  // 111a58                                 // 0x00115e6c: jal 0x111a58
    a0 = s0;                                                    // 0x00115e70: move $a0, $s0
    func_00111160();  // 111160                                 // 0x00115e74: jal 0x111160
    a0 = v0;                                                    // 0x00115e78: move $a0, $v0
    func_00115cd8();  // 115cd8                                 // 0x00115e7c: jal 0x115cd8
    a0 = v0;                                                    // 0x00115e80: move $a0, $v0
    a0 = s2 + 0x1240;                                           // 0x00115e84: addiu $a0, $s2, 0x1240
    func_001164d0();  // 1164d0                                 // 0x00115e88: jal 0x1164d0
    a1 = v0;                                                    // 0x00115e8c: move $a1, $v0
    if (s1 < 0) goto label_0x115eb8;                            // 0x00115e90: bltz $s1, 0x115eb8
    a1 = s1;                                                    // 0x00115e94: move $a1, $s1
    a0 = 0x22 << 16;                                            // 0x00115e98: lui $a0, 0x22
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00115e9c: ld $ra, 0x30($sp)
    a0 = 0x00221248;  // a0 + 0x1248                            // 0x00115ea0: addiu $a0, $a0, 0x1248
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00115ea4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00115ea8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00115eac: ld $s0, 0($sp)
    return func_001164d0();  // Tail call                       // 0x00115eb0: j 0x1164d0
    sp = sp + 0x40;                                             // 0x00115eb4: addiu $sp, $sp, 0x40
label_0x115eb8:
    a0 = 0x22 << 16;                                            // 0x00115eb8: lui $a0, 0x22
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00115ebc: ld $ra, 0x30($sp)
    a0 = 0x00221250;  // a0 + 0x1250                            // 0x00115ec0: addiu $a0, $a0, 0x1250
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00115ec4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00115ec8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00115ecc: ld $s0, 0($sp)
    return func_001164d0();  // Tail call                       // 0x00115ed0: j 0x1164d0
    sp = sp + 0x40;                                             // 0x00115ed4: addiu $sp, $sp, 0x40
}
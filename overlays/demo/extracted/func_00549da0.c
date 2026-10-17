void func_00549da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00549da0: addiu $sp, $sp, -0x60
    v1 = 1;                                                     // 0x00549da4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00549da8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00549dac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00549db0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00549db4: sq $s0, 0($sp)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549db8: lw $a0, -0x607c($gp)
    a0 = *(int32_t*)(a0);                                       // 0x00549dbc: lw $a0, 0($a0)
    if (a0 != v1) goto label_0x549fe4;                          // 0x00549dc0: bne $a0, $v1, 0x549fe4
    /* nop */                                                   // 0x00549dc4: nop 
    s0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00549dc8: lw $s0, -0x6078($gp)
    if (s0 == 0) goto label_0x549fe4;                           // 0x00549dcc: beqz $s0, 0x549fe4
    a0 = s0;                                                    // 0x00549dd0: move $a0, $s0
    func_0054b0a0();  // 54b0a0                                 // 0x00549dd4: jal 0x54b0a0
    /* nop */                                                   // 0x00549dd8: nop 
    v1 = *(int32_t*)((s0) + 0xac);                              // 0x00549ddc: lw $v1, 0xac($s0)
    if (v1 == 0) goto label_0x549fe4;                           // 0x00549de0: beqz $v1, 0x549fe4
    a0 = s0;                                                    // 0x00549de4: move $a0, $s0
    func_0054b2a0();  // 54b2a0                                 // 0x00549de8: jal 0x54b2a0
    /* nop */                                                   // 0x00549dec: nop 
    func_0054b8e0();  // 54b8e0                                 // 0x00549df0: jal 0x54b8e0
    a0 = s0;                                                    // 0x00549df4: move $a0, $s0
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00549df8: lw $v1, 4($s0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00549dfc: sltiu $at, $v1, 8
    if (at == 0) goto label_0x549fe4;                           // 0x00549e00: beqz $at, 0x549fe4
    a0 = 0x57 << 16;                                            // 0x00549e04: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x00549e08: sll $v1, $v1, 2
    a0 = 0x0056bf20;  // a0 + -0x40e0                           // 0x00549e0c: addiu $a0, $a0, -0x40e0
    v1 = v1 + a0;                                               // 0x00549e10: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00549e14: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00549e18: jr $v1
    /* nop */                                                   // 0x00549e1c: nop 
    func_0054ad70();  // 54ad70                                 // 0x00549e20: jal 0x54ad70
    a0 = s0;                                                    // 0x00549e24: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x2b8);                             // 0x00549e28: lw $v1, 0x2b8($s0)
    if (v1 != 0) goto label_0x549e40;                           // 0x00549e2c: bnez $v1, 0x549e40
    a0 = -2;                                                    // 0x00549e30: addiu $a0, $zero, -2
    v1 = *(int32_t*)((s0) + 0x2bc);                             // 0x00549e34: lw $v1, 0x2bc($s0)
    if (v1 == 0) goto label_0x549fe4;                           // 0x00549e38: beqz $v1, 0x549fe4
    /* nop */                                                   // 0x00549e3c: nop 
label_0x549e40:
    func_001b5010();  // 1b5010                                 // 0x00549e40: jal 0x1b5010
    /* nop */                                                   // 0x00549e44: nop 
    func_001b5040();  // 1b5040                                 // 0x00549e48: jal 0x1b5040
    a0 = 0;                                                     // 0x00549e4c: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x00549e50: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00549e54: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00549e58: ori $a0, $v0, 0x8080
    func_001b6150();  // 1b6150                                 // 0x00549e5c: jal 0x1b6150
    a0 = s0 + 0xb0;                                             // 0x00549e60: addiu $a0, $s0, 0xb0
    if (v0 == 0) goto label_0x549fe4;                           // 0x00549e64: beqz $v0, 0x549fe4
    a0 = 0x10;                                                  // 0x00549e68: addiu $a0, $zero, 0x10
    func_001b4fd0();  // 1b4fd0                                 // 0x00549e6c: jal 0x1b4fd0
    /* nop */                                                   // 0x00549e70: nop 
    a0 = 0x1c;                                                  // 0x00549e74: addiu $a0, $zero, 0x1c
    func_001b4ff0();  // 1b4ff0                                 // 0x00549e78: jal 0x1b4ff0
    a1 = 0x134;                                                 // 0x00549e7c: addiu $a1, $zero, 0x134
    func_001b5090();  // 1b5090                                 // 0x00549e80: jal 0x1b5090
    a0 = s0 + 0xb0;                                             // 0x00549e84: addiu $a0, $s0, 0xb0
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00549e88: lw $v1, 0x10($s0)
    v0 = 1;                                                     // 0x00549e8c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x549eb8;                          // 0x00549e90: beq $v1, $v0, 0x549eb8
    a0 = s0 + 0x1b0;                                            // 0x00549e94: addiu $a0, $s0, 0x1b0
    func_001b6150();  // 1b6150                                 // 0x00549e98: jal 0x1b6150
    /* nop */                                                   // 0x00549e9c: nop 
    if (v0 == 0) goto label_0x549eb8;                           // 0x00549ea0: beqz $v0, 0x549eb8
    a0 = 0x1c;                                                  // 0x00549ea4: addiu $a0, $zero, 0x1c
    func_001b4ff0();  // 1b4ff0                                 // 0x00549ea8: jal 0x1b4ff0
    a1 = 0x144;                                                 // 0x00549eac: addiu $a1, $zero, 0x144
    func_001b5090();  // 1b5090                                 // 0x00549eb0: jal 0x1b5090
    a0 = s0 + 0x1b0;                                            // 0x00549eb4: addiu $a0, $s0, 0x1b0
label_0x549eb8:
    v0 = *(int32_t*)((s0) + 0x2bc);                             // 0x00549eb8: lw $v0, 0x2bc($s0)
    if (v0 == 0) goto label_0x549f14;                           // 0x00549ebc: beqz $v0, 0x549f14
    /* nop */                                                   // 0x00549ec0: nop 
    at = 0x31 << 16;                                            // 0x00549ec4: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x00549ec8: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x549ee0;                           // 0x00549ecc: bnez $v0, 0x549ee0
    s2 = 0x98;                                                  // 0x00549ed0: addiu $s2, $zero, 0x98
    s2 = 0x134;                                                 // 0x00549ed4: addiu $s2, $zero, 0x134
    goto label_0x549ee4;                                        // 0x00549ed8: b 0x549ee4
    s1 = 0x172;                                                 // 0x00549edc: addiu $s1, $zero, 0x172
label_0x549ee0:
    s1 = 0x178;                                                 // 0x00549ee0: addiu $s1, $zero, 0x178
label_0x549ee4:
    v0 = 0x8000 << 16;                                          // 0x00549ee4: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x00549ee8: jal 0x1b5050
    a0 = 0x80000080;  // v0 | 0x80                              // 0x00549eec: ori $a0, $v0, 0x80
    a0 = s2;                                                    // 0x00549ef0: move $a0, $s2
    func_001b4ff0();  // 1b4ff0                                 // 0x00549ef4: jal 0x1b4ff0
    a1 = s1;                                                    // 0x00549ef8: move $a1, $s1
    at = 0x57 << 16;                                            // 0x00549efc: lui $at, 0x57
    func_001b5090();  // 1b5090                                 // 0x00549f00: jal 0x1b5090
    a0 = g_00568494;  // Global at 0x00568494                   // 0x00549f04: lw $a0, -0x7b6c($at)
    v0 = 0x8080 << 16;                                          // 0x00549f08: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00549f0c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00549f10: ori $a0, $v0, 0x8080
label_0x549f14:
    at = 0x57 << 16;                                            // 0x00549f14: lui $at, 0x57
    a1 = 0x57 << 16;                                            // 0x00549f18: lui $a1, 0x57
    a2 = *(int32_t*)((s0) + 0x2b0);                             // 0x00549f1c: lw $a2, 0x2b0($s0)
    a0 = sp + 0x40;                                             // 0x00549f20: addiu $a0, $sp, 0x40
    a3 = g_005684b8;  // Global at 0x005684b8                   // 0x00549f24: lw $a3, -0x7b48($at)
    func_0010a4d8();  // 10a4d8                                 // 0x00549f28: jal 0x10a4d8
    a1 = 0x0056bf10;  // a1 + -0x40f0                           // 0x00549f2c: addiu $a1, $a1, -0x40f0
    a0 = 0x120;                                                 // 0x00549f30: addiu $a0, $zero, 0x120
    func_001b4ff0();  // 1b4ff0                                 // 0x00549f34: jal 0x1b4ff0
    a1 = 0x134;                                                 // 0x00549f38: addiu $a1, $zero, 0x134
    func_001b5090();  // 1b5090                                 // 0x00549f3c: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x00549f40: addiu $a0, $sp, 0x40
    goto label_0x549fe8;                                        // 0x00549f44: b 0x549fe8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00549f48: ld $ra, 0x30($sp)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00549f4c: lw $v1, 8($s0)
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x00549f50: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x549fe4;                           // 0x00549f54: bnez $v1, 0x549fe4
    a0 = s0;                                                    // 0x00549f58: move $a0, $s0
    func_0054b990();  // 54b990                                 // 0x00549f5c: jal 0x54b990
    /* nop */                                                   // 0x00549f60: nop 
    a0 = s0;                                                    // 0x00549f64: move $a0, $s0
    func_0054bc60();  // 54bc60                                 // 0x00549f68: jal 0x54bc60
    a1 = 0;                                                     // 0x00549f6c: move $a1, $zero
    goto label_0x549fe4;                                        // 0x00549f70: b 0x549fe4
    /* nop */                                                   // 0x00549f74: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00549f78: lw $a0, 8($s0)
    v1 = 9;                                                     // 0x00549f7c: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x549fe4;                          // 0x00549f80: beq $a0, $v1, 0x549fe4
    a0 = s0;                                                    // 0x00549f84: move $a0, $s0
    func_0054dce0();  // 54dce0                                 // 0x00549f88: jal 0x54dce0
    /* nop */                                                   // 0x00549f8c: nop 
    a0 = s0;                                                    // 0x00549f90: move $a0, $s0
    func_0054bc60();  // 54bc60                                 // 0x00549f94: jal 0x54bc60
    a1 = 3;                                                     // 0x00549f98: addiu $a1, $zero, 3
    goto label_0x549fe4;                                        // 0x00549f9c: b 0x549fe4
    /* nop */                                                   // 0x00549fa0: nop 
    func_0054d1b0();  // 54d1b0                                 // 0x00549fa4: jal 0x54d1b0
    a0 = s0;                                                    // 0x00549fa8: move $a0, $s0
    a0 = s0;                                                    // 0x00549fac: move $a0, $s0
    func_0054bc60();  // 54bc60                                 // 0x00549fb0: jal 0x54bc60
    a1 = 4;                                                     // 0x00549fb4: addiu $a1, $zero, 4
    goto label_0x549fe4;                                        // 0x00549fb8: b 0x549fe4
    /* nop */                                                   // 0x00549fbc: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00549fc0: lw $a0, 8($s0)
    v1 = 9;                                                     // 0x00549fc4: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x549fe4;                          // 0x00549fc8: beq $a0, $v1, 0x549fe4
    a0 = s0;                                                    // 0x00549fcc: move $a0, $s0
    func_0054af20();  // 54af20                                 // 0x00549fd0: jal 0x54af20
    /* nop */                                                   // 0x00549fd4: nop 
    a0 = s0;                                                    // 0x00549fd8: move $a0, $s0
    func_0054bc60();  // 54bc60                                 // 0x00549fdc: jal 0x54bc60
    a1 = 1;                                                     // 0x00549fe0: addiu $a1, $zero, 1
label_0x549fe4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00549fe4: ld $ra, 0x30($sp)
label_0x549fe8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00549fe8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00549fec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00549ff0: lq $s0, 0($sp)
    return;                                                     // 0x00549ff4: jr $ra
    sp = sp + 0x60;                                             // 0x00549ff8: addiu $sp, $sp, 0x60
}
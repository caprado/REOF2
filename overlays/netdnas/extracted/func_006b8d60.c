void func_006b8d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b8d60: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x006b8d64: sd $s6, 0x50($sp)
    s6 = 0x74 << 16;                                            // 0x006b8d68: lui $s6, 0x74
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b8d6c: sd $s0, 0x20($sp)
    a0 = 0x00740670;  // s6 + 0x670                             // 0x006b8d70: addiu $a0, $s6, 0x670
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006b8d74: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b8d78: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006b8d7c: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b8d80: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x006b8d84: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006b8d88: sd $ra, 0x58($sp)
    v1 = g_00740670;  // Global at 0x00740670                   // 0x006b8d8c: lw $v1, 0($a0)
    if (v1 == 0) goto label_0x6b8da8;                           // 0x006b8d90: beqz $v1, 0x6b8da8
    v1 = v1 + 1;                                                // 0x006b8d94: addiu $v1, $v1, 1
    v0 = 0;                                                     // 0x006b8d98: move $v0, $zero
    goto label_0x6b900c;                                        // 0x006b8d9c: b 0x6b900c
    g_00740670 = v1;  // Global at 0x00740670                   // 0x006b8da0: sw $v1, 0($a0)
    /* nop */                                                   // 0x006b8da4: nop 
label_0x6b8da8:
    s0 = 0x76 << 16;                                            // 0x006b8da8: lui $s0, 0x76
    a2 = 5 << 16;                                               // 0x006b8dac: lui $a2, 5
    a0 = 0x007619c0;  // s0 + 0x19c0                            // 0x006b8db0: addiu $a0, $s0, 0x19c0
    a1 = 0;                                                     // 0x006b8db4: move $a1, $zero
    a2 = 0x0005e800;  // a2 | 0xe800                            // 0x006b8db8: ori $a2, $a2, 0xe800
    func_00107c70();  // 107c70                                 // 0x006b8dbc: jal 0x107c70
    s2 = 0x76 << 16;                                            // 0x006b8dc0: lui $s2, 0x76
    a0 = 0x76 << 16;                                            // 0x006b8dc4: lui $a0, 0x76
    a0 = 0x00761938;  // a0 + 0x1938                            // 0x006b8dc8: addiu $a0, $a0, 0x1938
    a1 = 0;                                                     // 0x006b8dcc: move $a1, $zero
    a2 = 0x14;                                                  // 0x006b8dd0: addiu $a2, $zero, 0x14
    func_00107c70();  // 107c70                                 // 0x006b8dd4: jal 0x107c70
    s5 = 0x74 << 16;                                            // 0x006b8dd8: lui $s5, 0x74
    a1 = 0x76 << 16;                                            // 0x006b8ddc: lui $a1, 0x76
    a3 = 0x00761910;  // s2 + 0x1910                            // 0x006b8de0: addiu $a3, $s2, 0x1910
    v1 = 0x76 << 16;                                            // 0x006b8de4: lui $v1, 0x76
    a2 = 0xfff;                                                 // 0x006b8de8: addiu $a2, $zero, 0xfff
    s4 = 0x76 << 16;                                            // 0x006b8dec: lui $s4, 0x76
    v0 = 0x10;                                                  // 0x006b8df0: addiu $v0, $zero, 0x10
    s1 = 0x76 << 16;                                            // 0x006b8df4: lui $s1, 0x76
    a0 = 0x1000;                                                // 0x006b8df8: addiu $a0, $zero, 0x1000
    g_00761928 = 0;  // Global at 0x00761928                    // 0x006b8dfc: sw $zero, 0x1928($a1)
    g_00761950 = 0;  // Global at 0x00761950                    // 0x006b8e00: sw $zero, 0x1950($v1)
    v1 = 0x1000;                                                // 0x006b8e04: addiu $v1, $zero, 0x1000
    g_00761914 = a2;  // Global at 0x00761914                   // 0x006b8e08: sw $a2, 0x1914($s4)
    a2 = 0;                                                     // 0x006b8e0c: move $a2, $zero
    g_00740674 = v0;  // Global at 0x00740674                   // 0x006b8e10: sw $v0, 0x674($s5)
    t0 = a3;                                                    // 0x006b8e14: move $t0, $a3
    g_0076190c = a0;  // Global at 0x0076190c                   // 0x006b8e18: sw $a0, 0x190c($s1)
    a1 = 1;                                                     // 0x006b8e1c: addiu $a1, $zero, 1
    g_00761910 = 0;  // Global at 0x00761910                    // 0x006b8e20: sw $zero, 0($a3)
    a2 = a2 + 1;                                                // 0x006b8e24: addiu $a2, $a2, 1
label_0x6b8e28:
    v0 = a1 << a2;                                              // 0x006b8e28: dsllv $v0, $a1, $a2
    /* nop */                                                   // 0x006b8e2c: nop 
    /* nop */                                                   // 0x006b8e30: nop 
    /* nop */                                                   // 0x006b8e34: nop 
    /* nop */                                                   // 0x006b8e38: nop 
    if (v0 != v1) { a2 = a2 + 1; goto label_0x6b8e28; }         // 0x006b8e3c: bnel $v0, $v1, 0x6b8e28
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8e40: addiu $a2, $a2, 1
    v0 = 0x76 << 16;                                            // 0x006b8e44: lui $v0, 0x76
    a0 = s0 + 0x19c0;                                           // 0x006b8e48: addiu $a0, $s0, 0x19c0
    a1 = g_00761960;  // Global at 0x00761960                   // 0x006b8e4c: lw $a1, 0x1960($v0)
    v0 = 0x76 << 16;                                            // 0x006b8e50: lui $v0, 0x76
    v1 = 0x76 << 16;                                            // 0x006b8e54: lui $v1, 0x76
    s3 = 0x00761908;  // v0 + 0x1908                            // 0x006b8e58: addiu $s3, $v0, 0x1908
    a3 = 0x00761900;  // v1 + 0x1900                            // 0x006b8e5c: addiu $a3, $v1, 0x1900
    v1 = 0x76 << 16;                                            // 0x006b8e60: lui $v1, 0x76
    v0 = 5 << 16;                                               // 0x006b8e64: lui $v0, 5
    v0 = 0x0005e800;  // v0 | 0xe800                            // 0x006b8e68: ori $v0, $v0, 0xe800
    v0 = v0 + a0;                                               // 0x006b8e6c: addu $v0, $v0, $a0
    *(uint32_t*)(t0) = a2;                                      // 0x006b8e70: sw $a2, 0($t0)
    g_00761904 = v0;  // Global at 0x00761904                   // 0x006b8e74: sw $v0, 0x1904($v1)
    g_00761908 = a0;  // Global at 0x00761908                   // 0x006b8e78: sw $a0, 0($s3)
    if (a1 == 0) goto label_0x6b8e98;                           // 0x006b8e7c: beqz $a1, 0x6b8e98
    g_00761900 = a0;  // Global at 0x00761900                   // 0x006b8e80: sw $a0, 0($a3)
    v1 = 0x76 << 16;                                            // 0x006b8e84: lui $v1, 0x76
    v0 = 1;                                                     // 0x006b8e88: addiu $v0, $zero, 1
    goto label_0x6b8e9c;                                        // 0x006b8e8c: b 0x6b8e9c
    g_00761964 = v0;  // Global at 0x00761964                   // 0x006b8e90: sw $v0, 0x1964($v1)
    /* nop */                                                   // 0x006b8e94: nop 
label_0x6b8e98:
    v1 = 0x76 << 16;                                            // 0x006b8e98: lui $v1, 0x76
label_0x6b8e9c:
    v0 = g_00761964;  // Global at 0x00761964                   // 0x006b8e9c: lw $v0, 0x1964($v1)
    if (v0 == 0) goto label_0x6b8eb0;                           // 0x006b8ea0: beqz $v0, 0x6b8eb0
    v1 = 0x76 << 16;                                            // 0x006b8ea4: lui $v1, 0x76
    v0 = 1;                                                     // 0x006b8ea8: addiu $v0, $zero, 1
    g_00761954 = v0;  // Global at 0x00761954                   // 0x006b8eac: sw $v0, 0x1954($v1)
label_0x6b8eb0:
    s2 = s2 + 0x1910;                                           // 0x006b8eb0: addiu $s2, $s2, 0x1910
    s1 = s1 + 0x190c;                                           // 0x006b8eb4: addiu $s1, $s1, 0x190c
    a2 = *(int32_t*)(s1);                                       // 0x006b8eb8: lw $a2, 0($s1)
    s0 = 5 << 16;                                               // 0x006b8ebc: lui $s0, 5
    v1 = *(int32_t*)(s2);                                       // 0x006b8ec0: lw $v1, 0($s2)
    s0 = 0x0005e800;  // s0 | 0xe800                            // 0x006b8ec4: ori $s0, $s0, 0xe800
    v0 = (unsigned)a2 >> 2;                                     // 0x006b8ec8: srl $v0, $a2, 2
    a3 = *(int32_t*)(a3);                                       // 0x006b8ecc: lw $a3, 0($a3)
    s0 = s0 >> v1;                                              // 0x006b8ed0: srav $s0, $s0, $v1
    t0 = 0x76 << 16;                                            // 0x006b8ed4: lui $t0, 0x76
    lo = (unsigned)s0 / (unsigned)v0; hi = (unsigned)s0 % (unsigned)v0;  // 0x006b8ed8: divu $zero, $s0, $v0
    a0 = a3;                                                    // 0x006b8edc: move $a0, $a3
    a1 = 0;                                                     // 0x006b8ee0: move $a1, $zero
    g_0076192c = a3;  // Global at 0x0076192c                   // 0x006b8ee4: sw $a3, 0x192c($t0)
    if (v0 == 0) { /* break (trap) */ goto label_0x6b8ef0; }    // 0x006b8ee8: beqzl $v0, 0x6b8ef0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8eec: break 0, 7
label_0x6b8ef0:
    s0 = lo;                                                    // 0x006b8ef0: mflo $s0
    s0 = s0 + 1;                                                // 0x006b8ef4: addiu $s0, $s0, 1
    lo = (uint64_t)s0 * a2; hi = high32;                        // 0x006b8ef8: mult $s0, $a2
    func_00107c70();  // 107c70                                 // 0x006b8efc: jal 0x107c70
    a2 = lo;                                                    // 0x006b8f00: mflo $a2
    a1 = *(int32_t*)(s1);                                       // 0x006b8f04: lw $a1, 0($s1)
    a0 = g_00761908;  // Global at 0x00761908                   // 0x006b8f08: lw $a0, 0($s3)
    v0 = 0x76 << 16;                                            // 0x006b8f0c: lui $v0, 0x76
    s0 = lo = (uint64_t)s0 * a1; hi = high32;                   // 0x006b8f10: mult $s0, $s0, $a1
    v1 = *(int32_t*)((s4) + 0x1914);                            // 0x006b8f14: lw $v1, 0x1914($s4)
    s2 = *(int32_t*)(s2);                                       // 0x006b8f18: lw $s2, 0($s2)
    t1 = s5 + 0x674;                                            // 0x006b8f1c: addiu $t1, $s5, 0x674
    a1 = ~v1;                                                   // 0x006b8f20: not $a1, $v1
    t0 = *(int32_t*)(t1);                                       // 0x006b8f24: lw $t0, 0($t1)
    a3 = 0x76 << 16;                                            // 0x006b8f28: lui $a3, 0x76
    a2 = 0x76 << 16;                                            // 0x006b8f2c: lui $a2, 0x76
    a0 = a0 + s0;                                               // 0x006b8f30: addu $a0, $a0, $s0
    s0 = (unsigned)s0 >> 2;                                     // 0x006b8f34: srl $s0, $s0, 2
    v1 = a0 + v1;                                               // 0x006b8f38: addu $v1, $a0, $v1
    g_00761930 = s0;  // Global at 0x00761930                   // 0x006b8f3c: sw $s0, 0x1930($v0)
    v1 = v1 & a1;                                               // 0x006b8f40: and $v1, $v1, $a1
    g_00761908 = a0;  // Global at 0x00761908                   // 0x006b8f44: sw $a0, 0($s3)
    v0 = (unsigned)v1 >> s2;                                    // 0x006b8f48: srlv $v0, $v1, $s2
    v1 = v1 - a0;                                               // 0x006b8f4c: subu $v1, $v1, $a0
    v0 = v0 - s2;                                               // 0x006b8f50: subu $v0, $v0, $s2
    g_00761920 = v1;  // Global at 0x00761920                   // 0x006b8f54: sw $v1, 0x1920($a3)
    if (t0 != 0) goto label_0x6b8f6c;                           // 0x006b8f58: bnez $t0, 0x6b8f6c
    g_00761924 = v0;  // Global at 0x00761924                   // 0x006b8f5c: sw $v0, 0x1924($a2)
    v0 = 1;                                                     // 0x006b8f60: addiu $v0, $zero, 1
    t0 = 1;                                                     // 0x006b8f64: addiu $t0, $zero, 1
    *(uint32_t*)(t1) = v0;                                      // 0x006b8f68: sw $v0, 0($t1)
label_0x6b8f6c:
    v0 = t0 << s2;                                              // 0x006b8f6c: sllv $v0, $t0, $s2
    a0 = 0x14;                                                  // 0x006b8f70: addiu $a0, $zero, 0x14
    *(uint32_t*)(t1) = v0;                                      // 0x006b8f74: sw $v0, 0($t1)
    s0 = 0x76 << 16;                                            // 0x006b8f78: lui $s0, 0x76
    func_006b78b0();  // 6b78b0                                 // 0x006b8f7c: jal 0x6b78b0
    s0 = 0x00761968;  // s0 + 0x1968                            // 0x006b8f80: addiu $s0, $s0, 0x1968
    a1 = 0;                                                     // 0x006b8f84: move $a1, $zero
    g_00761968 = v0;  // Global at 0x00761968                   // 0x006b8f88: sw $v0, 0($s0)
    a0 = sp;                                                    // 0x006b8f8c: move $a0, $sp
    func_00107c70();  // 107c70                                 // 0x006b8f90: jal 0x107c70
    a2 = 0x18;                                                  // 0x006b8f94: addiu $a2, $zero, 0x18
    v1 = 1;                                                     // 0x006b8f98: addiu $v1, $zero, 1
    a0 = sp;                                                    // 0x006b8f9c: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006b8fa0: sw $v1, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x006b8fa4: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006b8fa8: sw $v1, 8($sp)
    a0 = v0;                                                    // 0x006b8fac: move $a0, $v0
    v0 = -1;                                                    // 0x006b8fb0: addiu $v0, $zero, -1
    v1 = 0x76 << 16;                                            // 0x006b8fb4: lui $v1, 0x76
    if (a0 < 0) goto label_0x6b900c;                            // 0x006b8fb8: bltz $a0, 0x6b900c
    g_00761918 = a0;  // Global at 0x00761918                   // 0x006b8fbc: sw $a0, 0x1918($v1)
    v1 = s6 + 0x670;                                            // 0x006b8fc0: addiu $v1, $s6, 0x670
    t2 = 0x76 << 16;                                            // 0x006b8fc4: lui $t2, 0x76
    v0 = *(int32_t*)(v1);                                       // 0x006b8fc8: lw $v0, 0($v1)
    a3 = 0x76 << 16;                                            // 0x006b8fcc: lui $a3, 0x76
    t0 = 0x76 << 16;                                            // 0x006b8fd0: lui $t0, 0x76
    t1 = 0x76 << 16;                                            // 0x006b8fd4: lui $t1, 0x76
    v0 = v0 + 1;                                                // 0x006b8fd8: addiu $v0, $v0, 1
    a0 = 0x76 << 16;                                            // 0x006b8fdc: lui $a0, 0x76
    a1 = 0x76 << 16;                                            // 0x006b8fe0: lui $a1, 0x76
    a2 = 0x76 << 16;                                            // 0x006b8fe4: lui $a2, 0x76
    *(uint32_t*)(v1) = v0;                                      // 0x006b8fe8: sw $v0, 0($v1)
    v0 = 0;                                                     // 0x006b8fec: move $v0, $zero
    g_00761970 = 0;  // Global at 0x00761970                    // 0x006b8ff0: sw $zero, 0x1970($t2)
    g_00761974 = 0;  // Global at 0x00761974                    // 0x006b8ff4: sw $zero, 0x1974($a3)
    g_00761978 = 0;  // Global at 0x00761978                    // 0x006b8ff8: sw $zero, 0x1978($t0)
    g_00761980 = 0;  // Global at 0x00761980                    // 0x006b8ffc: sw $zero, 0x1980($t1)
    g_0076197c = 0;  // Global at 0x0076197c                    // 0x006b9000: sw $zero, 0x197c($a0)
    g_00761984 = 0;  // Global at 0x00761984                    // 0x006b9004: sw $zero, 0x1984($a1)
    g_00761988 = 0;  // Global at 0x00761988                    // 0x006b9008: sw $zero, 0x1988($a2)
label_0x6b900c:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b900c: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b9010: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b9014: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006b9018: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b901c: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x006b9020: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x006b9024: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006b9028: ld $ra, 0x58($sp)
    return;                                                     // 0x006b902c: jr $ra
    sp = sp + 0x60;                                             // 0x006b9030: addiu $sp, $sp, 0x60
}
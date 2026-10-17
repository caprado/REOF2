void func_006b0dd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b0dd8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x006b0ddc: sd $s6, 0x50($sp)
    s6 = 0x6e << 16;                                            // 0x006b0de0: lui $s6, 0x6e
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b0de4: sd $s0, 0x20($sp)
    a0 = 0x006d8c80;  // s6 + -0x7380                           // 0x006b0de8: addiu $a0, $s6, -0x7380
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006b0dec: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b0df0: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006b0df4: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b0df8: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x006b0dfc: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006b0e00: sd $ra, 0x58($sp)
    v1 = g_006d8c80;  // Global at 0x006d8c80                   // 0x006b0e04: lw $v1, 0($a0)
    if (v1 == 0) goto label_0x6b0e20;                           // 0x006b0e08: beqz $v1, 0x6b0e20
    v1 = v1 + 1;                                                // 0x006b0e0c: addiu $v1, $v1, 1
    v0 = 0;                                                     // 0x006b0e10: move $v0, $zero
    goto label_0x6b1084;                                        // 0x006b0e14: b 0x6b1084
    g_006d8c80 = v1;  // Global at 0x006d8c80                   // 0x006b0e18: sw $v1, 0($a0)
    /* nop */                                                   // 0x006b0e1c: nop 
label_0x6b0e20:
    s0 = 0x6e << 16;                                            // 0x006b0e20: lui $s0, 0x6e
    a2 = 5 << 16;                                               // 0x006b0e24: lui $a2, 5
    a0 = 0x006e0b40;  // s0 + 0xb40                             // 0x006b0e28: addiu $a0, $s0, 0xb40
    a1 = 0;                                                     // 0x006b0e2c: move $a1, $zero
    a2 = 0x0005e800;  // a2 | 0xe800                            // 0x006b0e30: ori $a2, $a2, 0xe800
    func_00107c70();  // 107c70                                 // 0x006b0e34: jal 0x107c70
    s2 = 0x6e << 16;                                            // 0x006b0e38: lui $s2, 0x6e
    a0 = 0x6e << 16;                                            // 0x006b0e3c: lui $a0, 0x6e
    a0 = 0x006e0ab8;  // a0 + 0xab8                             // 0x006b0e40: addiu $a0, $a0, 0xab8
    a1 = 0;                                                     // 0x006b0e44: move $a1, $zero
    a2 = 0x14;                                                  // 0x006b0e48: addiu $a2, $zero, 0x14
    func_00107c70();  // 107c70                                 // 0x006b0e4c: jal 0x107c70
    s5 = 0x6e << 16;                                            // 0x006b0e50: lui $s5, 0x6e
    a1 = 0x6e << 16;                                            // 0x006b0e54: lui $a1, 0x6e
    a3 = 0x006e0a90;  // s2 + 0xa90                             // 0x006b0e58: addiu $a3, $s2, 0xa90
    v1 = 0x6e << 16;                                            // 0x006b0e5c: lui $v1, 0x6e
    a2 = 0xfff;                                                 // 0x006b0e60: addiu $a2, $zero, 0xfff
    s4 = 0x6e << 16;                                            // 0x006b0e64: lui $s4, 0x6e
    v0 = 0x10;                                                  // 0x006b0e68: addiu $v0, $zero, 0x10
    s1 = 0x6e << 16;                                            // 0x006b0e6c: lui $s1, 0x6e
    a0 = 0x1000;                                                // 0x006b0e70: addiu $a0, $zero, 0x1000
    g_006e0aa8 = 0;  // Global at 0x006e0aa8                    // 0x006b0e74: sw $zero, 0xaa8($a1)
    g_006e0ad0 = 0;  // Global at 0x006e0ad0                    // 0x006b0e78: sw $zero, 0xad0($v1)
    v1 = 0x1000;                                                // 0x006b0e7c: addiu $v1, $zero, 0x1000
    g_006e0a94 = a2;  // Global at 0x006e0a94                   // 0x006b0e80: sw $a2, 0xa94($s4)
    a2 = 0;                                                     // 0x006b0e84: move $a2, $zero
    g_006d8c84 = v0;  // Global at 0x006d8c84                   // 0x006b0e88: sw $v0, -0x737c($s5)
    t0 = a3;                                                    // 0x006b0e8c: move $t0, $a3
    g_006e0a8c = a0;  // Global at 0x006e0a8c                   // 0x006b0e90: sw $a0, 0xa8c($s1)
    a1 = 1;                                                     // 0x006b0e94: addiu $a1, $zero, 1
    g_006e0a90 = 0;  // Global at 0x006e0a90                    // 0x006b0e98: sw $zero, 0($a3)
    a2 = a2 + 1;                                                // 0x006b0e9c: addiu $a2, $a2, 1
label_0x6b0ea0:
    v0 = a1 << a2;                                              // 0x006b0ea0: dsllv $v0, $a1, $a2
    /* nop */                                                   // 0x006b0ea4: nop 
    /* nop */                                                   // 0x006b0ea8: nop 
    /* nop */                                                   // 0x006b0eac: nop 
    /* nop */                                                   // 0x006b0eb0: nop 
    if (v0 != v1) { a2 = a2 + 1; goto label_0x6b0ea0; }         // 0x006b0eb4: bnel $v0, $v1, 0x6b0ea0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0eb8: addiu $a2, $a2, 1
    v0 = 0x6e << 16;                                            // 0x006b0ebc: lui $v0, 0x6e
    a0 = s0 + 0xb40;                                            // 0x006b0ec0: addiu $a0, $s0, 0xb40
    a1 = g_006e0ae0;  // Global at 0x006e0ae0                   // 0x006b0ec4: lw $a1, 0xae0($v0)
    v0 = 0x6e << 16;                                            // 0x006b0ec8: lui $v0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006b0ecc: lui $v1, 0x6e
    s3 = 0x006e0a88;  // v0 + 0xa88                             // 0x006b0ed0: addiu $s3, $v0, 0xa88
    a3 = 0x006e0a80;  // v1 + 0xa80                             // 0x006b0ed4: addiu $a3, $v1, 0xa80
    v1 = 0x6e << 16;                                            // 0x006b0ed8: lui $v1, 0x6e
    v0 = 5 << 16;                                               // 0x006b0edc: lui $v0, 5
    v0 = 0x0005e800;  // v0 | 0xe800                            // 0x006b0ee0: ori $v0, $v0, 0xe800
    v0 = v0 + a0;                                               // 0x006b0ee4: addu $v0, $v0, $a0
    *(uint32_t*)(t0) = a2;                                      // 0x006b0ee8: sw $a2, 0($t0)
    g_006e0a84 = v0;  // Global at 0x006e0a84                   // 0x006b0eec: sw $v0, 0xa84($v1)
    g_006e0a88 = a0;  // Global at 0x006e0a88                   // 0x006b0ef0: sw $a0, 0($s3)
    if (a1 == 0) goto label_0x6b0f10;                           // 0x006b0ef4: beqz $a1, 0x6b0f10
    g_006e0a80 = a0;  // Global at 0x006e0a80                   // 0x006b0ef8: sw $a0, 0($a3)
    v1 = 0x6e << 16;                                            // 0x006b0efc: lui $v1, 0x6e
    v0 = 1;                                                     // 0x006b0f00: addiu $v0, $zero, 1
    goto label_0x6b0f14;                                        // 0x006b0f04: b 0x6b0f14
    g_006e0ae4 = v0;  // Global at 0x006e0ae4                   // 0x006b0f08: sw $v0, 0xae4($v1)
    /* nop */                                                   // 0x006b0f0c: nop 
label_0x6b0f10:
    v1 = 0x6e << 16;                                            // 0x006b0f10: lui $v1, 0x6e
label_0x6b0f14:
    v0 = g_006e0ae4;  // Global at 0x006e0ae4                   // 0x006b0f14: lw $v0, 0xae4($v1)
    if (v0 == 0) goto label_0x6b0f28;                           // 0x006b0f18: beqz $v0, 0x6b0f28
    v1 = 0x6e << 16;                                            // 0x006b0f1c: lui $v1, 0x6e
    v0 = 1;                                                     // 0x006b0f20: addiu $v0, $zero, 1
    g_006e0ad4 = v0;  // Global at 0x006e0ad4                   // 0x006b0f24: sw $v0, 0xad4($v1)
label_0x6b0f28:
    s2 = s2 + 0xa90;                                            // 0x006b0f28: addiu $s2, $s2, 0xa90
    s1 = s1 + 0xa8c;                                            // 0x006b0f2c: addiu $s1, $s1, 0xa8c
    a2 = *(int32_t*)(s1);                                       // 0x006b0f30: lw $a2, 0($s1)
    s0 = 5 << 16;                                               // 0x006b0f34: lui $s0, 5
    v1 = *(int32_t*)(s2);                                       // 0x006b0f38: lw $v1, 0($s2)
    s0 = 0x0005e800;  // s0 | 0xe800                            // 0x006b0f3c: ori $s0, $s0, 0xe800
    v0 = (unsigned)a2 >> 2;                                     // 0x006b0f40: srl $v0, $a2, 2
    a3 = *(int32_t*)(a3);                                       // 0x006b0f44: lw $a3, 0($a3)
    s0 = s0 >> v1;                                              // 0x006b0f48: srav $s0, $s0, $v1
    t0 = 0x6e << 16;                                            // 0x006b0f4c: lui $t0, 0x6e
    lo = (unsigned)s0 / (unsigned)v0; hi = (unsigned)s0 % (unsigned)v0;  // 0x006b0f50: divu $zero, $s0, $v0
    a0 = a3;                                                    // 0x006b0f54: move $a0, $a3
    a1 = 0;                                                     // 0x006b0f58: move $a1, $zero
    g_006e0aac = a3;  // Global at 0x006e0aac                   // 0x006b0f5c: sw $a3, 0xaac($t0)
    if (v0 == 0) { /* break (trap) */ goto label_0x6b0f68; }    // 0x006b0f60: beqzl $v0, 0x6b0f68
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0f64: break 0, 7
label_0x6b0f68:
    s0 = lo;                                                    // 0x006b0f68: mflo $s0
    s0 = s0 + 1;                                                // 0x006b0f6c: addiu $s0, $s0, 1
    lo = (uint64_t)s0 * a2; hi = high32;                        // 0x006b0f70: mult $s0, $a2
    func_00107c70();  // 107c70                                 // 0x006b0f74: jal 0x107c70
    a2 = lo;                                                    // 0x006b0f78: mflo $a2
    a1 = *(int32_t*)(s1);                                       // 0x006b0f7c: lw $a1, 0($s1)
    a0 = g_006e0a88;  // Global at 0x006e0a88                   // 0x006b0f80: lw $a0, 0($s3)
    v0 = 0x6e << 16;                                            // 0x006b0f84: lui $v0, 0x6e
    s0 = lo = (uint64_t)s0 * a1; hi = high32;                   // 0x006b0f88: mult $s0, $s0, $a1
    v1 = *(int32_t*)((s4) + 0xa94);                             // 0x006b0f8c: lw $v1, 0xa94($s4)
    s2 = *(int32_t*)(s2);                                       // 0x006b0f90: lw $s2, 0($s2)
    t1 = s5 + -0x737c;                                          // 0x006b0f94: addiu $t1, $s5, -0x737c
    a1 = ~v1;                                                   // 0x006b0f98: not $a1, $v1
    t0 = *(int32_t*)(t1);                                       // 0x006b0f9c: lw $t0, 0($t1)
    a3 = 0x6e << 16;                                            // 0x006b0fa0: lui $a3, 0x6e
    a2 = 0x6e << 16;                                            // 0x006b0fa4: lui $a2, 0x6e
    a0 = a0 + s0;                                               // 0x006b0fa8: addu $a0, $a0, $s0
    s0 = (unsigned)s0 >> 2;                                     // 0x006b0fac: srl $s0, $s0, 2
    v1 = a0 + v1;                                               // 0x006b0fb0: addu $v1, $a0, $v1
    g_006e0ab0 = s0;  // Global at 0x006e0ab0                   // 0x006b0fb4: sw $s0, 0xab0($v0)
    v1 = v1 & a1;                                               // 0x006b0fb8: and $v1, $v1, $a1
    g_006e0a88 = a0;  // Global at 0x006e0a88                   // 0x006b0fbc: sw $a0, 0($s3)
    v0 = (unsigned)v1 >> s2;                                    // 0x006b0fc0: srlv $v0, $v1, $s2
    v1 = v1 - a0;                                               // 0x006b0fc4: subu $v1, $v1, $a0
    v0 = v0 - s2;                                               // 0x006b0fc8: subu $v0, $v0, $s2
    g_006e0aa0 = v1;  // Global at 0x006e0aa0                   // 0x006b0fcc: sw $v1, 0xaa0($a3)
    if (t0 != 0) goto label_0x6b0fe4;                           // 0x006b0fd0: bnez $t0, 0x6b0fe4
    g_006e0aa4 = v0;  // Global at 0x006e0aa4                   // 0x006b0fd4: sw $v0, 0xaa4($a2)
    v0 = 1;                                                     // 0x006b0fd8: addiu $v0, $zero, 1
    t0 = 1;                                                     // 0x006b0fdc: addiu $t0, $zero, 1
    *(uint32_t*)(t1) = v0;                                      // 0x006b0fe0: sw $v0, 0($t1)
label_0x6b0fe4:
    v0 = t0 << s2;                                              // 0x006b0fe4: sllv $v0, $t0, $s2
    a0 = 0x14;                                                  // 0x006b0fe8: addiu $a0, $zero, 0x14
    *(uint32_t*)(t1) = v0;                                      // 0x006b0fec: sw $v0, 0($t1)
    s0 = 0x6e << 16;                                            // 0x006b0ff0: lui $s0, 0x6e
    func_006af928();  // 6af928                                 // 0x006b0ff4: jal 0x6af928
    s0 = 0x006e0ae8;  // s0 + 0xae8                             // 0x006b0ff8: addiu $s0, $s0, 0xae8
    a1 = 0;                                                     // 0x006b0ffc: move $a1, $zero
    g_006e0ae8 = v0;  // Global at 0x006e0ae8                   // 0x006b1000: sw $v0, 0($s0)
    a0 = sp;                                                    // 0x006b1004: move $a0, $sp
    func_00107c70();  // 107c70                                 // 0x006b1008: jal 0x107c70
    a2 = 0x18;                                                  // 0x006b100c: addiu $a2, $zero, 0x18
    v1 = 1;                                                     // 0x006b1010: addiu $v1, $zero, 1
    a0 = sp;                                                    // 0x006b1014: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006b1018: sw $v1, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x006b101c: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006b1020: sw $v1, 8($sp)
    a0 = v0;                                                    // 0x006b1024: move $a0, $v0
    v0 = -1;                                                    // 0x006b1028: addiu $v0, $zero, -1
    v1 = 0x6e << 16;                                            // 0x006b102c: lui $v1, 0x6e
    if (a0 < 0) goto label_0x6b1084;                            // 0x006b1030: bltz $a0, 0x6b1084
    g_006e0a98 = a0;  // Global at 0x006e0a98                   // 0x006b1034: sw $a0, 0xa98($v1)
    v1 = s6 + -0x7380;                                          // 0x006b1038: addiu $v1, $s6, -0x7380
    t2 = 0x6e << 16;                                            // 0x006b103c: lui $t2, 0x6e
    v0 = *(int32_t*)(v1);                                       // 0x006b1040: lw $v0, 0($v1)
    a3 = 0x6e << 16;                                            // 0x006b1044: lui $a3, 0x6e
    t0 = 0x6e << 16;                                            // 0x006b1048: lui $t0, 0x6e
    t1 = 0x6e << 16;                                            // 0x006b104c: lui $t1, 0x6e
    v0 = v0 + 1;                                                // 0x006b1050: addiu $v0, $v0, 1
    a0 = 0x6e << 16;                                            // 0x006b1054: lui $a0, 0x6e
    a1 = 0x6e << 16;                                            // 0x006b1058: lui $a1, 0x6e
    a2 = 0x6e << 16;                                            // 0x006b105c: lui $a2, 0x6e
    *(uint32_t*)(v1) = v0;                                      // 0x006b1060: sw $v0, 0($v1)
    v0 = 0;                                                     // 0x006b1064: move $v0, $zero
    g_006e0af0 = 0;  // Global at 0x006e0af0                    // 0x006b1068: sw $zero, 0xaf0($t2)
    g_006e0af4 = 0;  // Global at 0x006e0af4                    // 0x006b106c: sw $zero, 0xaf4($a3)
    g_006e0af8 = 0;  // Global at 0x006e0af8                    // 0x006b1070: sw $zero, 0xaf8($t0)
    g_006e0b00 = 0;  // Global at 0x006e0b00                    // 0x006b1074: sw $zero, 0xb00($t1)
    g_006e0afc = 0;  // Global at 0x006e0afc                    // 0x006b1078: sw $zero, 0xafc($a0)
    g_006e0b04 = 0;  // Global at 0x006e0b04                    // 0x006b107c: sw $zero, 0xb04($a1)
    g_006e0b08 = 0;  // Global at 0x006e0b08                    // 0x006b1080: sw $zero, 0xb08($a2)
label_0x6b1084:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b1084: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b1088: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b108c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006b1090: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b1094: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x006b1098: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x006b109c: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006b10a0: ld $ra, 0x58($sp)
    return;                                                     // 0x006b10a4: jr $ra
    sp = sp + 0x60;                                             // 0x006b10a8: addiu $sp, $sp, 0x60
}
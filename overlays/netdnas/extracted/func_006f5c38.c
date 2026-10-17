void func_006f5c38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x2f0;                                           // 0x006f5c38: addiu $sp, $sp, -0x2f0
    *(uint64_t*)((sp) + 0x2c0) = s7;                            // 0x006f5c3c: sd $s7, 0x2c0($sp)
    a0 = sp;                                                    // 0x006f5c40: move $a0, $sp
    *(uint64_t*)((sp) + 0x270) = s2;                            // 0x006f5c44: sd $s2, 0x270($sp)
    s7 = a3;                                                    // 0x006f5c48: move $s7, $a3
    *(uint64_t*)((sp) + 0x260) = s1;                            // 0x006f5c4c: sd $s1, 0x260($sp)
    s2 = a1;                                                    // 0x006f5c50: move $s2, $a1
    *(uint64_t*)((sp) + 0x250) = s0;                            // 0x006f5c54: sd $s0, 0x250($sp)
    s1 = a2;                                                    // 0x006f5c58: move $s1, $a2
    *(uint64_t*)((sp) + 0x2d0) = fp;                            // 0x006f5c5c: sd $fp, 0x2d0($sp)
    s0 = t1;                                                    // 0x006f5c60: move $s0, $t1
    *(uint64_t*)((sp) + 0x2b0) = s6;                            // 0x006f5c64: sd $s6, 0x2b0($sp)
    *(uint64_t*)((sp) + 0x2a0) = s5;                            // 0x006f5c68: sd $s5, 0x2a0($sp)
    *(uint64_t*)((sp) + 0x290) = s4;                            // 0x006f5c6c: sd $s4, 0x290($sp)
    *(uint64_t*)((sp) + 0x280) = s3;                            // 0x006f5c70: sd $s3, 0x280($sp)
    *(uint64_t*)((sp) + 0x2e0) = ra;                            // 0x006f5c74: sd $ra, 0x2e0($sp)
    *(uint32_t*)((sp) + 0x23c) = t0;                            // 0x006f5c78: sw $t0, 0x23c($sp)
    *(uint32_t*)((sp) + 0x234) = 0;                             // 0x006f5c7c: sw $zero, 0x234($sp)
    func_006c45f0();  // 6c45f0                                 // 0x006f5c80: jal 0x6c45f0
    *(uint32_t*)((sp) + 0x230) = 0;                             // 0x006f5c84: sw $zero, 0x230($sp)
    s6 = sp + 0x110;                                            // 0x006f5c88: addiu $s6, $sp, 0x110
    v0 = 0x803;                                                 // 0x006f5c8c: addiu $v0, $zero, 0x803
    *(uint32_t*)((sp) + 0x240) = 0;                             // 0x006f5c90: sw $zero, 0x240($sp)
    a0 = s6;                                                    // 0x006f5c94: move $a0, $s6
    func_006c4550();  // 6c4550                                 // 0x006f5c98: jal 0x6c4550
    *(uint32_t*)((sp) + 0x244) = v0;                            // 0x006f5c9c: sw $v0, 0x244($sp)
    s5 = sp + 0x130;                                            // 0x006f5ca0: addiu $s5, $sp, 0x130
    a0 = s5;                                                    // 0x006f5ca4: move $a0, $s5
    func_006c4550();  // 6c4550                                 // 0x006f5ca8: jal 0x6c4550
    s3 = s5;                                                    // 0x006f5cac: move $s3, $s5
    s4 = sp + 0x150;                                            // 0x006f5cb0: addiu $s4, $sp, 0x150
    a0 = s4;                                                    // 0x006f5cb4: move $a0, $s4
    func_006c4550();  // 6c4550                                 // 0x006f5cb8: jal 0x6c4550
    fp = s4;                                                    // 0x006f5cbc: move $fp, $s4
    func_006c4338();  // 6c4338                                 // 0x006f5cc0: jal 0x6c4338
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f5cc4: lw $a0, 0x10($s0)
    a0 = v0 + 7;                                                // 0x006f5cc8: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006f5ccc: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006f5cd0: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006f5cd4: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006f5cd8: movn $v0, $a0, $v1
    v0 = v0 >> 3;                                               // 0x006f5cdc: sra $v0, $v0, 3
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006f5ce0: slt $v0, $v0, $s1
    if (v0 != 0) goto label_0x6f5cfc;                           // 0x006f5ce4: bnez $v0, 0x6f5cfc
    v0 = 0x64;                                                  // 0x006f5ce8: addiu $v0, $zero, 0x64
    v0 = (s1 < 0x35) ? 1 : 0;                                   // 0x006f5cec: slti $v0, $s1, 0x35
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 0x20); goto label_0x6f5d04; }  // 0x006f5cf0: bnezl $v0, 0x6f5d04
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5cf4: lw $v1, 0x20($s0)
    v0 = 0x64;                                                  // 0x006f5cf8: addiu $v0, $zero, 0x64
label_0x6f5cfc:
    goto label_0x6f5e88;                                        // 0x006f5cfc: b 0x6f5e88
    *(uint32_t*)((sp) + 0x244) = v0;                            // 0x006f5d00: sw $v0, 0x244($sp)
label_0x6f5d04:
    if (v1 == 0) goto label_0x6f5d1c;                           // 0x006f5d04: beqz $v1, 0x6f5d1c
    a0 = s0;                                                    // 0x006f5d08: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006f5d0c: lw $v0, 0x24($s0)
    if (v0 != 0) { *(uint32_t*)((sp) + 0x230) = v1; goto label_0x6f5d3c; }  // 0x006f5d10: bnezl $v0, 0x6f5d3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5d14: sw $v1, 0x230($sp)
    a0 = s0;                                                    // 0x006f5d18: move $a0, $s0
label_0x6f5d1c:
    a1 = sp;                                                    // 0x006f5d1c: move $a1, $sp
    a2 = sp + 0x230;                                            // 0x006f5d20: addiu $a2, $sp, 0x230
    func_006d1c88();  // 6d1c88                                 // 0x006f5d24: jal 0x6d1c88
    a3 = sp + 0x234;                                            // 0x006f5d28: addiu $a3, $sp, 0x234
    if (v0 == 0) goto label_0x6f5e8c;                           // 0x006f5d2c: beqz $v0, 0x6f5e8c
    a2 = *(int32_t*)((sp) + 0x244);                             // 0x006f5d30: lw $a2, 0x244($sp)
    goto label_0x6f5d4c;                                        // 0x006f5d34: b 0x6f5d4c
    a0 = s2;                                                    // 0x006f5d38: move $a0, $s2
label_0x6f5d3c:
    *(uint32_t*)((sp) + 0x234) = v0;                            // 0x006f5d3c: sw $v0, 0x234($sp)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006f5d40: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x006f5d44: sw $zero, 0x24($s0)
    a0 = s2;                                                    // 0x006f5d48: move $a0, $s2
label_0x6f5d4c:
    a1 = s1;                                                    // 0x006f5d4c: move $a1, $s1
    func_006c4960();  // 6c4960                                 // 0x006f5d50: jal 0x6c4960
    a2 = s6;                                                    // 0x006f5d54: move $a2, $s6
    if (v0 == 0) goto label_0x6f5e88;                           // 0x006f5d58: beqz $v0, 0x6f5e88
    a2 = *(int32_t*)((sp) + 0x234);                             // 0x006f5d5c: lw $a2, 0x234($sp)
    a1 = *(int32_t*)((s0) + 0x1c);                              // 0x006f5d60: lw $a1, 0x1c($s0)
    a0 = s5;                                                    // 0x006f5d64: move $a0, $s5
    t0 = sp;                                                    // 0x006f5d68: move $t0, $sp
    func_006c8c78();  // 6c8c78                                 // 0x006f5d6c: jal 0x6c8c78
    a3 = *(int32_t*)((s0) + 0x10);                              // 0x006f5d70: lw $a3, 0x10($s0)
    if (v0 == 0) goto label_0x6f5e88;                           // 0x006f5d74: beqz $v0, 0x6f5e88
    a1 = s3;                                                    // 0x006f5d78: move $a1, $s3
    a2 = sp + 0x110;                                            // 0x006f5d7c: addiu $a2, $sp, 0x110
    func_006c3318();  // 6c3318                                 // 0x006f5d80: jal 0x6c3318
    a0 = s4;                                                    // 0x006f5d84: move $a0, $s4
    if (v0 == 0) goto label_0x6f5e8c;                           // 0x006f5d88: beqz $v0, 0x6f5e8c
    a2 = *(int32_t*)((sp) + 0x244);                             // 0x006f5d8c: lw $a2, 0x244($sp)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006f5d90: lw $a1, 0x10($s0)
    func_006c4bb0();  // 6c4bb0                                 // 0x006f5d94: jal 0x6c4bb0
    a0 = fp;                                                    // 0x006f5d98: move $a0, $fp
    if (v0 <= 0) goto label_0x6f5db0;                           // 0x006f5d9c: blez $v0, 0x6f5db0
    a0 = s4;                                                    // 0x006f5da0: move $a0, $s4
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006f5da4: lw $a2, 0x10($s0)
    func_006c3718();  // 6c3718                                 // 0x006f5da8: jal 0x6c3718
    a1 = s4;                                                    // 0x006f5dac: move $a1, $s4
label_0x6f5db0:
    a3 = *(int32_t*)((s0) + 0x10);                              // 0x006f5db0: lw $a3, 0x10($s0)
    a0 = s4;                                                    // 0x006f5db4: move $a0, $s4
    a2 = *(int32_t*)((sp) + 0x230);                             // 0x006f5db8: lw $a2, 0x230($sp)
    a1 = s4;                                                    // 0x006f5dbc: move $a1, $s4
    func_006c8c78();  // 6c8c78                                 // 0x006f5dc0: jal 0x6c8c78
    t0 = sp;                                                    // 0x006f5dc4: move $t0, $sp
    if (v0 == 0) goto label_0x6f5e88;                           // 0x006f5dc8: beqz $v0, 0x6f5e88
    v0 = sp + 0x170;                                            // 0x006f5dcc: addiu $v0, $sp, 0x170
    s0 = 2;                                                     // 0x006f5dd0: addiu $s0, $zero, 2
    a1 = v0;                                                    // 0x006f5dd4: move $a1, $v0
    *(uint32_t*)((sp) + 0x1f8) = v0;                            // 0x006f5dd8: sw $v0, 0x1f8($sp)
    v0 = 1;                                                     // 0x006f5ddc: addiu $v0, $zero, 1
    a0 = *(int32_t*)((sp) + 0x234);                             // 0x006f5de0: lw $a0, 0x234($sp)
    *(uint32_t*)((sp) + 0x1f4) = s0;                            // 0x006f5de4: sw $s0, 0x1f4($sp)
    func_006c4aa0();  // 6c4aa0                                 // 0x006f5de8: jal 0x6c4aa0
    *(uint32_t*)((sp) + 0x240) = v0;                            // 0x006f5dec: sw $v0, 0x240($sp)
    v1 = sp + 0x1b0;                                            // 0x006f5df0: addiu $v1, $sp, 0x1b0
    *(uint32_t*)((sp) + 0x214) = s0;                            // 0x006f5df4: sw $s0, 0x214($sp)
    *(uint32_t*)((sp) + 0x1f0) = v0;                            // 0x006f5df8: sw $v0, 0x1f0($sp)
    a1 = v1;                                                    // 0x006f5dfc: move $a1, $v1
    *(uint32_t*)((sp) + 0x218) = v1;                            // 0x006f5e00: sw $v1, 0x218($sp)
    func_006c4aa0();  // 6c4aa0                                 // 0x006f5e04: jal 0x6c4aa0
    a0 = s4;                                                    // 0x006f5e08: move $a0, $s4
    s3 = sp + 0x1f0;                                            // 0x006f5e0c: addiu $s3, $sp, 0x1f0
    *(uint32_t*)((sp) + 0x210) = v0;                            // 0x006f5e10: sw $v0, 0x210($sp)
    a0 = s3;                                                    // 0x006f5e14: move $a0, $s3
    func_006bde30();  // 6bde30                                 // 0x006f5e18: jal 0x6bde30
    a1 = 0;                                                     // 0x006f5e1c: move $a1, $zero
    s2 = sp + 0x210;                                            // 0x006f5e20: addiu $s2, $sp, 0x210
    s0 = v0;                                                    // 0x006f5e24: move $s0, $v0
    a0 = s2;                                                    // 0x006f5e28: move $a0, $s2
    func_006bde30();  // 6bde30                                 // 0x006f5e2c: jal 0x6bde30
    a1 = 0;                                                     // 0x006f5e30: move $a1, $zero
    s1 = sp + 0x238;                                            // 0x006f5e34: addiu $s1, $sp, 0x238
    s0 = v0 + s0;  // 64-bit                                    // 0x006f5e38: daddu $s0, $v0, $s0
    a2 = (int64_t)s0 << 0x20;                                   // 0x006f5e3c: dsll32 $a2, $s0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006f5e40: dsra32 $a2, $a2, 0
    *(uint32_t*)((sp) + 0x238) = s7;                            // 0x006f5e44: sw $s7, 0x238($sp)
    a0 = s1;                                                    // 0x006f5e48: move $a0, $s1
    a1 = 1;                                                     // 0x006f5e4c: addiu $a1, $zero, 1
    a3 = 0x10;                                                  // 0x006f5e50: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x006f5e54: jal 0x6bf270
    t0 = 0;                                                     // 0x006f5e58: move $t0, $zero
    a0 = s3;                                                    // 0x006f5e5c: move $a0, $s3
    func_006bde30();  // 6bde30                                 // 0x006f5e60: jal 0x6bde30
    a1 = s1;                                                    // 0x006f5e64: move $a1, $s1
    a0 = s2;                                                    // 0x006f5e68: move $a0, $s2
    func_006bde30();  // 6bde30                                 // 0x006f5e6c: jal 0x6bde30
    a1 = s1;                                                    // 0x006f5e70: move $a1, $s1
    v1 = *(int32_t*)((sp) + 0x238);                             // 0x006f5e74: lw $v1, 0x238($sp)
    v0 = *(int32_t*)((sp) + 0x23c);                             // 0x006f5e78: lw $v0, 0x23c($sp)
    v1 = v1 - s7;                                               // 0x006f5e7c: subu $v1, $v1, $s7
    goto label_0x6f5ea0;                                        // 0x006f5e80: b 0x6f5ea0
    *(uint32_t*)(v0) = v1;                                      // 0x006f5e84: sw $v1, 0($v0)
label_0x6f5e88:
    a2 = *(int32_t*)((sp) + 0x244);                             // 0x006f5e88: lw $a2, 0x244($sp)
label_0x6f5e8c:
    a0 = 0xa;                                                   // 0x006f5e8c: addiu $a0, $zero, 0xa
    a1 = 0x69;                                                  // 0x006f5e90: addiu $a1, $zero, 0x69
    a3 = 0;                                                     // 0x006f5e94: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f5e98: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f5e9c: move $t0, $zero
label_0x6f5ea0:
    func_006c4628();  // 6c4628                                 // 0x006f5ea0: jal 0x6c4628
    a0 = sp;                                                    // 0x006f5ea4: move $a0, $sp
    a0 = *(int32_t*)((sp) + 0x230);                             // 0x006f5ea8: lw $a0, 0x230($sp)
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 0x234); goto label_0x6f5ec0; }  // 0x006f5eac: beqzl $a0, 0x6f5ec0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5eb0: lw $a0, 0x234($sp)
    func_006c4380();  // 6c4380                                 // 0x006f5eb4: jal 0x6c4380
    /* nop */                                                   // 0x006f5eb8: nop 
    a0 = *(int32_t*)((sp) + 0x234);                             // 0x006f5ebc: lw $a0, 0x234($sp)
label_0x6f5ec0:
    if (a0 == 0) goto label_0x6f5ed0;                           // 0x006f5ec0: beqz $a0, 0x6f5ed0
    /* nop */                                                   // 0x006f5ec4: nop 
    func_006c4380();  // 6c4380                                 // 0x006f5ec8: jal 0x6c4380
    /* nop */                                                   // 0x006f5ecc: nop 
label_0x6f5ed0:
    func_006c4380();  // 6c4380                                 // 0x006f5ed0: jal 0x6c4380
    a0 = s6;                                                    // 0x006f5ed4: move $a0, $s6
    func_006c4380();  // 6c4380                                 // 0x006f5ed8: jal 0x6c4380
    a0 = s5;                                                    // 0x006f5edc: move $a0, $s5
    func_006c4380();  // 6c4380                                 // 0x006f5ee0: jal 0x6c4380
    a0 = s4;                                                    // 0x006f5ee4: move $a0, $s4
    v0 = *(int32_t*)((sp) + 0x240);                             // 0x006f5ee8: lw $v0, 0x240($sp)
    ra = *(int64_t*)((sp) + 0x2e0);                             // 0x006f5eec: ld $ra, 0x2e0($sp)
    fp = *(int64_t*)((sp) + 0x2d0);                             // 0x006f5ef0: ld $fp, 0x2d0($sp)
    s7 = *(int64_t*)((sp) + 0x2c0);                             // 0x006f5ef4: ld $s7, 0x2c0($sp)
    s6 = *(int64_t*)((sp) + 0x2b0);                             // 0x006f5ef8: ld $s6, 0x2b0($sp)
    s5 = *(int64_t*)((sp) + 0x2a0);                             // 0x006f5efc: ld $s5, 0x2a0($sp)
    s4 = *(int64_t*)((sp) + 0x290);                             // 0x006f5f00: ld $s4, 0x290($sp)
    s3 = *(int64_t*)((sp) + 0x280);                             // 0x006f5f04: ld $s3, 0x280($sp)
    s2 = *(int64_t*)((sp) + 0x270);                             // 0x006f5f08: ld $s2, 0x270($sp)
    s1 = *(int64_t*)((sp) + 0x260);                             // 0x006f5f0c: ld $s1, 0x260($sp)
    s0 = *(int64_t*)((sp) + 0x250);                             // 0x006f5f10: ld $s0, 0x250($sp)
    return;                                                     // 0x006f5f14: jr $ra
    sp = sp + 0x2f0;                                            // 0x006f5f18: addiu $sp, $sp, 0x2f0
}
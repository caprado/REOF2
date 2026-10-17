void func_005c5b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x3c0;                                           // 0x005c5b80: addiu $sp, $sp, -0x3c0
    v1 = a1 & 0xffff;                                           // 0x005c5b84: andi $v1, $a1, 0xffff
    *(uint32_t*)((sp) + 0x314) = v1;                            // 0x005c5b88: sw $v1, 0x314($sp)
    v0 = 0xffff << 16;                                          // 0x005c5b8c: lui $v0, 0xffff
    *(uint64_t*)((sp) + 0x3a0) = fp;                            // 0x005c5b90: sd $fp, 0x3a0($sp)
    v1 = v1 + -1;                                               // 0x005c5b94: addiu $v1, $v1, -1
    *(uint64_t*)((sp) + 0x390) = s7;                            // 0x005c5b98: sd $s7, 0x390($sp)
    a1 = a1 & v0;                                               // 0x005c5b9c: and $a1, $a1, $v0
    *(uint64_t*)((sp) + 0x380) = s6;                            // 0x005c5ba0: sd $s6, 0x380($sp)
    s7 = a3;                                                    // 0x005c5ba4: move $s7, $a3
    *(uint64_t*)((sp) + 0x370) = s5;                            // 0x005c5ba8: sd $s5, 0x370($sp)
    s6 = a0;                                                    // 0x005c5bac: move $s6, $a0
    *(uint64_t*)((sp) + 0x360) = s4;                            // 0x005c5bb0: sd $s4, 0x360($sp)
    s5 = a2;                                                    // 0x005c5bb4: move $s5, $a2
    *(uint64_t*)((sp) + 0x3b0) = ra;                            // 0x005c5bb8: sd $ra, 0x3b0($sp)
    v1 = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x005c5bbc: sltiu $v1, $v1, 2
    *(uint64_t*)((sp) + 0x350) = s3;                            // 0x005c5bc0: sd $s3, 0x350($sp)
    fp = 0;                                                     // 0x005c5bc4: move $fp, $zero
    *(uint64_t*)((sp) + 0x340) = s2;                            // 0x005c5bc8: sd $s2, 0x340($sp)
    s4 = 1;                                                     // 0x005c5bcc: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x330) = s1;                            // 0x005c5bd0: sd $s1, 0x330($sp)
    *(uint64_t*)((sp) + 0x320) = s0;                            // 0x005c5bd4: sd $s0, 0x320($sp)
    if (v1 != 0) goto label_0x5c5bf8;                           // 0x005c5bd8: bnez $v1, 0x5c5bf8
    *(uint32_t*)((sp) + 0x310) = 0;                             // 0x005c5bdc: sw $zero, 0x310($sp)
    func_00106f40();  // 106f40                                 // 0x005c5be0: jal 0x106f40
    a0 = 0;                                                     // 0x005c5be4: move $a0, $zero
    func_00106f40();  // 106f40                                 // 0x005c5be8: jal 0x106f40
    a0 = 0;                                                     // 0x005c5bec: move $a0, $zero
    goto label_0x5c5f14;                                        // 0x005c5bf0: b 0x5c5f14
    v0 = -0xa;                                                  // 0x005c5bf4: addiu $v0, $zero, -0xa
label_0x5c5bf8:
    v0 = 1 << 16;                                               // 0x005c5bf8: lui $v0, 1
    a0 = s6;                                                    // 0x005c5bfc: move $a0, $s6
    v0 = a1 & v0;                                               // 0x005c5c00: and $v0, $a1, $v0
    a1 = *(int32_t*)((sp) + 0x314);                             // 0x005c5c04: lw $a1, 0x314($sp)
    func_005c59f0();  // 5c59f0                                 // 0x005c5c08: jal 0x5c59f0
    if (v0 != 0) s4 = 0;                                        // 0x005c5c0c: movn $s4, $zero, $v0
label_0x5c5c10:
    func_005c5900();  // 5c5900                                 // 0x005c5c10: jal 0x5c5900
    a0 = s4;                                                    // 0x005c5c14: move $a0, $s4
    if (v0 != 0) goto label_0x5c5c10;                           // 0x005c5c18: bnez $v0, 0x5c5c10
    /* nop */                                                   // 0x005c5c1c: nop 
    func_005c5910();  // 5c5910                                 // 0x005c5c20: jal 0x5c5910
    a0 = sp;                                                    // 0x005c5c24: move $a0, $sp
    s2 = *(int32_t*)(sp);                                       // 0x005c5c28: lw $s2, 0($sp)
    if (s2 > 0) goto label_0x5c5c44;                            // 0x005c5c2c: bgtz $s2, 0x5c5c44
    a1 = 0x240;                                                 // 0x005c5c30: addiu $a1, $zero, 0x240
    func_00106f40();  // 106f40                                 // 0x005c5c34: jal 0x106f40
    a0 = 0;                                                     // 0x005c5c38: move $a0, $zero
    goto label_0x5c5ec0;                                        // 0x005c5c3c: b 0x5c5ec0
    a0 = 0;                                                     // 0x005c5c40: move $a0, $zero
label_0x5c5c44:
    s0 = s2;                                                    // 0x005c5c44: move $s0, $s2
    lo = (uint64_t)s0 * a1; hi = high32;                        // 0x005c5c48: mult $s0, $a1
    a1 = lo;                                                    // 0x005c5c4c: mflo $a1
    func_00106cb8();  // 106cb8                                 // 0x005c5c50: jal 0x106cb8
    a0 = 0x40;                                                  // 0x005c5c54: addiu $a0, $zero, 0x40
    s3 = v0;                                                    // 0x005c5c58: move $s3, $v0
    if (s3 == 0) goto label_0x5c5d5c;                           // 0x005c5c5c: beqz $s3, 0x5c5d5c
    a0 = 0;                                                     // 0x005c5c60: move $a0, $zero
    func_00114560();  // 114560                                 // 0x005c5c64: jal 0x114560
    a0 = 0;                                                     // 0x005c5c68: move $a0, $zero
    a1 = *(int32_t*)((sp) + 0x314);                             // 0x005c5c6c: lw $a1, 0x314($sp)
    a3 = s0;                                                    // 0x005c5c70: move $a3, $s0
    a0 = s6;                                                    // 0x005c5c74: move $a0, $s6
    func_005c5a58();  // 5c5a58                                 // 0x005c5c78: jal 0x5c5a58
    a2 = s3;                                                    // 0x005c5c7c: move $a2, $s3
label_0x5c5c80:
    func_005c5900();  // 5c5900                                 // 0x005c5c80: jal 0x5c5900
    a0 = s4;                                                    // 0x005c5c84: move $a0, $s4
    if (v0 != 0) goto label_0x5c5c80;                           // 0x005c5c88: bnez $v0, 0x5c5c80
    /* nop */                                                   // 0x005c5c8c: nop 
    func_005c5910();  // 5c5910                                 // 0x005c5c90: jal 0x5c5910
    a0 = sp;                                                    // 0x005c5c94: move $a0, $sp
    v1 = *(int32_t*)(sp);                                       // 0x005c5c98: lw $v1, 0($sp)
    if (v1 >= 0) goto label_0x5c5cb4;                           // 0x005c5c9c: bgez $v1, 0x5c5cb4
    s0 = s3;                                                    // 0x005c5ca0: move $s0, $s3
    func_00106f40();  // 106f40                                 // 0x005c5ca4: jal 0x106f40
    a0 = s3;                                                    // 0x005c5ca8: move $a0, $s3
    goto label_0x5c5ec0;                                        // 0x005c5cac: b 0x5c5ec0
    a0 = 0;                                                     // 0x005c5cb0: move $a0, $zero
label_0x5c5cb4:
    goto label_0x5c5cc4;                                        // 0x005c5cb4: b 0x5c5cc4
    s1 = 0;                                                     // 0x005c5cb8: move $s1, $zero
    /* nop */                                                   // 0x005c5cbc: nop 
label_0x5c5cc0:
    s1 = s1 + 1;                                                // 0x005c5cc0: addiu $s1, $s1, 1
label_0x5c5cc4:
    v0 = (s1 < s2) ? 1 : 0;                                     // 0x005c5cc4: slt $v0, $s1, $s2
    if (v0 == 0) goto label_0x5c5ce4;                           // 0x005c5cc8: beqz $v0, 0x5c5ce4
    a0 = s5;                                                    // 0x005c5ccc: move $a0, $s5
    func_0010ab20();  // 10ab20                                 // 0x005c5cd0: jal 0x10ab20
    a1 = s0 + 0x108;                                            // 0x005c5cd4: addiu $a1, $s0, 0x108
    if (v0 != 0) { s0 = s0 + 0x240; goto label_0x5c5cc0; }      // 0x005c5cd8: bnezl $v0, 0x5c5cc0
    /* (delay slot executed only when the branch above is taken) */  // 0x005c5cdc: addiu $s0, $s0, 0x240
    *(uint32_t*)((sp) + 0x310) = s0;                            // 0x005c5ce0: sw $s0, 0x310($sp)
label_0x5c5ce4:
    v0 = *(int32_t*)((sp) + 0x310);                             // 0x005c5ce4: lw $v0, 0x310($sp)
    if (v0 != 0) goto label_0x5c5d00;                           // 0x005c5ce8: bnez $v0, 0x5c5d00
    a0 = s6;                                                    // 0x005c5cec: move $a0, $s6
    func_00106f40();  // 106f40                                 // 0x005c5cf0: jal 0x106f40
    a0 = s3;                                                    // 0x005c5cf4: move $a0, $s3
    goto label_0x5c5e64;                                        // 0x005c5cf8: b 0x5c5e64
    a0 = 0;                                                     // 0x005c5cfc: move $a0, $zero
label_0x5c5d00:
    func_005c59f0();  // 5c59f0                                 // 0x005c5d00: jal 0x5c59f0
    a1 = 0;                                                     // 0x005c5d04: move $a1, $zero
label_0x5c5d08:
    func_005c5900();  // 5c5900                                 // 0x005c5d08: jal 0x5c5900
    a0 = s4;                                                    // 0x005c5d0c: move $a0, $s4
    if (v0 != 0) goto label_0x5c5d08;                           // 0x005c5d10: bnez $v0, 0x5c5d08
    /* nop */                                                   // 0x005c5d14: nop 
    func_005c5910();  // 5c5910                                 // 0x005c5d18: jal 0x5c5910
    a0 = sp;                                                    // 0x005c5d1c: move $a0, $sp
    s5 = *(int32_t*)(sp);                                       // 0x005c5d20: lw $s5, 0($sp)
    if (s5 > 0) goto label_0x5c5d3c;                            // 0x005c5d24: bgtz $s5, 0x5c5d3c
    a1 = 0x240;                                                 // 0x005c5d28: addiu $a1, $zero, 0x240
    func_00106f40();  // 106f40                                 // 0x005c5d2c: jal 0x106f40
    a0 = s3;                                                    // 0x005c5d30: move $a0, $s3
    goto label_0x5c5ec0;                                        // 0x005c5d34: b 0x5c5ec0
    a0 = 0;                                                     // 0x005c5d38: move $a0, $zero
label_0x5c5d3c:
    lo = (uint64_t)s5 * a1; hi = high32;                        // 0x005c5d3c: mult $s5, $a1
    a1 = lo;                                                    // 0x005c5d40: mflo $a1
    func_00106cb8();  // 106cb8                                 // 0x005c5d44: jal 0x106cb8
    a0 = 0x40;                                                  // 0x005c5d48: addiu $a0, $zero, 0x40
    s2 = v0;                                                    // 0x005c5d4c: move $s2, $v0
    if (s2 != 0) goto label_0x5c5d74;                           // 0x005c5d50: bnez $s2, 0x5c5d74
    /* nop */                                                   // 0x005c5d54: nop 
    a0 = s3;                                                    // 0x005c5d58: move $a0, $s3
label_0x5c5d5c:
    func_00106f40();  // 106f40                                 // 0x005c5d5c: jal 0x106f40
    /* nop */                                                   // 0x005c5d60: nop 
    func_00106f40();  // 106f40                                 // 0x005c5d64: jal 0x106f40
    a0 = 0;                                                     // 0x005c5d68: move $a0, $zero
    goto label_0x5c5f14;                                        // 0x005c5d6c: b 0x5c5f14
    v0 = -2;                                                    // 0x005c5d70: addiu $v0, $zero, -2
label_0x5c5d74:
    func_00114560();  // 114560                                 // 0x005c5d74: jal 0x114560
    a0 = 0;                                                     // 0x005c5d78: move $a0, $zero
    a0 = s6;                                                    // 0x005c5d7c: move $a0, $s6
    a1 = 0;                                                     // 0x005c5d80: move $a1, $zero
    a2 = s2;                                                    // 0x005c5d84: move $a2, $s2
    func_005c5a58();  // 5c5a58                                 // 0x005c5d88: jal 0x5c5a58
    a3 = s5;                                                    // 0x005c5d8c: move $a3, $s5
label_0x5c5d90:
    func_005c5900();  // 5c5900                                 // 0x005c5d90: jal 0x5c5900
    a0 = s4;                                                    // 0x005c5d94: move $a0, $s4
    if (v0 != 0) goto label_0x5c5d90;                           // 0x005c5d98: bnez $v0, 0x5c5d90
    /* nop */                                                   // 0x005c5d9c: nop 
    func_005c5910();  // 5c5910                                 // 0x005c5da0: jal 0x5c5910
    a0 = sp;                                                    // 0x005c5da4: move $a0, $sp
    v1 = *(int32_t*)(sp);                                       // 0x005c5da8: lw $v1, 0($sp)
    if (v1 < 0) goto label_0x5c5eb4;                            // 0x005c5dac: bltz $v1, 0x5c5eb4
    s0 = s2;                                                    // 0x005c5db0: move $s0, $s2
    if (s5 <= 0) goto label_0x5c5e50;                           // 0x005c5db4: blez $s5, 0x5c5e50
    s1 = 0;                                                     // 0x005c5db8: move $s1, $zero
    /* nop */                                                   // 0x005c5dbc: nop 
label_0x5c5dc0:
    func_00114560();  // 114560                                 // 0x005c5dc0: jal 0x114560
    a0 = 0;                                                     // 0x005c5dc4: move $a0, $zero
    a0 = s6;                                                    // 0x005c5dc8: move $a0, $s6
    a1 = 0;                                                     // 0x005c5dcc: move $a1, $zero
    a2 = s0 + 0x108;                                            // 0x005c5dd0: addiu $a2, $s0, 0x108
    func_005c5ae8();  // 5c5ae8                                 // 0x005c5dd4: jal 0x5c5ae8
    a3 = s7;                                                    // 0x005c5dd8: move $a3, $s7
    /* nop */                                                   // 0x005c5ddc: nop 
label_0x5c5de0:
    func_005c5900();  // 5c5900                                 // 0x005c5de0: jal 0x5c5900
    a0 = s4;                                                    // 0x005c5de4: move $a0, $s4
    if (v0 != 0) goto label_0x5c5de0;                           // 0x005c5de8: bnez $v0, 0x5c5de0
    /* nop */                                                   // 0x005c5dec: nop 
    func_005c5910();  // 5c5910                                 // 0x005c5df0: jal 0x5c5910
    a0 = sp;                                                    // 0x005c5df4: move $a0, $sp
    v1 = *(int32_t*)(sp);                                       // 0x005c5df8: lw $v1, 0($sp)
    if (v1 < 0) goto label_0x5c5ed0;                            // 0x005c5dfc: bltz $v1, 0x5c5ed0
    v0 = *(int32_t*)((sp) + 0x314);                             // 0x005c5e00: lw $v0, 0x314($sp)
    v1 = 1;                                                     // 0x005c5e04: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c5e20;                          // 0x005c5e08: bne $v0, $v1, 0x5c5e20
    v1 = *(int32_t*)((sp) + 0x310);                             // 0x005c5e0c: lw $v1, 0x310($sp)
    v0 = *(int32_t*)((sp) + 0x310);                             // 0x005c5e10: lw $v0, 0x310($sp)
    a1 = s7;                                                    // 0x005c5e14: move $a1, $s7
    goto label_0x5c5e28;                                        // 0x005c5e18: b 0x5c5e28
    a0 = v0 + 8;                                                // 0x005c5e1c: addiu $a0, $v0, 8
label_0x5c5e20:
    a1 = s7 + 0x100;                                            // 0x005c5e20: addiu $a1, $s7, 0x100
    a0 = v1 + 8;                                                // 0x005c5e24: addiu $a0, $v1, 8
label_0x5c5e28:
    func_0010ab20();  // 10ab20                                 // 0x005c5e28: jal 0x10ab20
    /* nop */                                                   // 0x005c5e2c: nop 
    if (v0 != 0) { s1 = s1 + 1; goto label_0x5c5e44; }          // 0x005c5e30: bnezl $v0, 0x5c5e44
    /* (delay slot executed only when the branch above is taken) */  // 0x005c5e34: addiu $s1, $s1, 1
    if (fp != 0) goto label_0x5c5ee8;                           // 0x005c5e38: bnez $fp, 0x5c5ee8
    fp = s0;                                                    // 0x005c5e3c: move $fp, $s0
    s1 = s1 + 1;                                                // 0x005c5e40: addiu $s1, $s1, 1
label_0x5c5e44:
    v0 = (s1 < s5) ? 1 : 0;                                     // 0x005c5e44: slt $v0, $s1, $s5
    if (v0 != 0) goto label_0x5c5dc0;                           // 0x005c5e48: bnez $v0, 0x5c5dc0
    s0 = s0 + 0x240;                                            // 0x005c5e4c: addiu $s0, $s0, 0x240
label_0x5c5e50:
    if (fp != 0) goto label_0x5c5e74;                           // 0x005c5e50: bnez $fp, 0x5c5e74
    /* nop */                                                   // 0x005c5e54: nop 
    func_00106f40();  // 106f40                                 // 0x005c5e58: jal 0x106f40
    a0 = s3;                                                    // 0x005c5e5c: move $a0, $s3
    a0 = s2;                                                    // 0x005c5e60: move $a0, $s2
label_0x5c5e64:
    func_00106f40();  // 106f40                                 // 0x005c5e64: jal 0x106f40
    /* nop */                                                   // 0x005c5e68: nop 
    goto label_0x5c5f14;                                        // 0x005c5e6c: b 0x5c5f14
    v0 = -8;                                                    // 0x005c5e70: addiu $v0, $zero, -8
label_0x5c5e74:
    func_00114560();  // 114560                                 // 0x005c5e74: jal 0x114560
    a0 = 0;                                                     // 0x005c5e78: move $a0, $zero
    a0 = s6;                                                    // 0x005c5e7c: move $a0, $s6
    a2 = fp + 0x108;                                            // 0x005c5e80: addiu $a2, $fp, 0x108
    a3 = s7;                                                    // 0x005c5e84: move $a3, $s7
    func_005c5ae8();  // 5c5ae8                                 // 0x005c5e88: jal 0x5c5ae8
    a1 = 0;                                                     // 0x005c5e8c: move $a1, $zero
label_0x5c5e90:
    func_005c5900();  // 5c5900                                 // 0x005c5e90: jal 0x5c5900
    a0 = s4;                                                    // 0x005c5e94: move $a0, $s4
    if (v0 != 0) goto label_0x5c5e90;                           // 0x005c5e98: bnez $v0, 0x5c5e90
    /* nop */                                                   // 0x005c5e9c: nop 
    func_005c5910();  // 5c5910                                 // 0x005c5ea0: jal 0x5c5910
    a0 = sp;                                                    // 0x005c5ea4: move $a0, $sp
    v1 = *(int32_t*)(sp);                                       // 0x005c5ea8: lw $v1, 0($sp)
    if (v1 >= 0) goto label_0x5c5f00;                           // 0x005c5eac: bgez $v1, 0x5c5f00
    /* nop */                                                   // 0x005c5eb0: nop 
label_0x5c5eb4:
    func_00106f40();  // 106f40                                 // 0x005c5eb4: jal 0x106f40
    a0 = s3;                                                    // 0x005c5eb8: move $a0, $s3
    a0 = s2;                                                    // 0x005c5ebc: move $a0, $s2
label_0x5c5ec0:
    func_00106f40();  // 106f40                                 // 0x005c5ec0: jal 0x106f40
    /* nop */                                                   // 0x005c5ec4: nop 
    goto label_0x5c5f14;                                        // 0x005c5ec8: b 0x5c5f14
    v0 = -1;                                                    // 0x005c5ecc: addiu $v0, $zero, -1
label_0x5c5ed0:
    func_00106f40();  // 106f40                                 // 0x005c5ed0: jal 0x106f40
    a0 = s3;                                                    // 0x005c5ed4: move $a0, $s3
    func_00106f40();  // 106f40                                 // 0x005c5ed8: jal 0x106f40
    a0 = s2;                                                    // 0x005c5edc: move $a0, $s2
    goto label_0x5c5f14;                                        // 0x005c5ee0: b 0x5c5f14
    v0 = -1;                                                    // 0x005c5ee4: addiu $v0, $zero, -1
label_0x5c5ee8:
    func_00106f40();  // 106f40                                 // 0x005c5ee8: jal 0x106f40
    a0 = s3;                                                    // 0x005c5eec: move $a0, $s3
    func_00106f40();  // 106f40                                 // 0x005c5ef0: jal 0x106f40
    a0 = s2;                                                    // 0x005c5ef4: move $a0, $s2
    goto label_0x5c5f14;                                        // 0x005c5ef8: b 0x5c5f14
    v0 = -0xc;                                                  // 0x005c5efc: addiu $v0, $zero, -0xc
label_0x5c5f00:
    func_00106f40();  // 106f40                                 // 0x005c5f00: jal 0x106f40
    a0 = s3;                                                    // 0x005c5f04: move $a0, $s3
    func_00106f40();  // 106f40                                 // 0x005c5f08: jal 0x106f40
    a0 = s2;                                                    // 0x005c5f0c: move $a0, $s2
    v0 = 0;                                                     // 0x005c5f10: move $v0, $zero
label_0x5c5f14:
    ra = *(int64_t*)((sp) + 0x3b0);                             // 0x005c5f14: ld $ra, 0x3b0($sp)
    fp = *(int64_t*)((sp) + 0x3a0);                             // 0x005c5f18: ld $fp, 0x3a0($sp)
    s7 = *(int64_t*)((sp) + 0x390);                             // 0x005c5f1c: ld $s7, 0x390($sp)
    s6 = *(int64_t*)((sp) + 0x380);                             // 0x005c5f20: ld $s6, 0x380($sp)
    s5 = *(int64_t*)((sp) + 0x370);                             // 0x005c5f24: ld $s5, 0x370($sp)
    s4 = *(int64_t*)((sp) + 0x360);                             // 0x005c5f28: ld $s4, 0x360($sp)
    s3 = *(int64_t*)((sp) + 0x350);                             // 0x005c5f2c: ld $s3, 0x350($sp)
    s2 = *(int64_t*)((sp) + 0x340);                             // 0x005c5f30: ld $s2, 0x340($sp)
    s1 = *(int64_t*)((sp) + 0x330);                             // 0x005c5f34: ld $s1, 0x330($sp)
    s0 = *(int64_t*)((sp) + 0x320);                             // 0x005c5f38: ld $s0, 0x320($sp)
    return;                                                     // 0x005c5f3c: jr $ra
    sp = sp + 0x3c0;                                            // 0x005c5f40: addiu $sp, $sp, 0x3c0
}
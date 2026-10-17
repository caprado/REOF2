void func_00177b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00177b70: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x00177b74: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00177b78: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00177b7c: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00177b80: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x00177b84: move $s3, $a1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00177b88: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00177b8c: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00177b90: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00177b94: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00177b98: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00177b9c: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00177ba0: sd $ra, 0x38($sp)
    v0 = *(int64_t*)((s5) + 8);                                 // 0x00177ba4: ld $v0, 8($s5)
    if (v0 == v1) goto label_0x177bbc;                          // 0x00177ba8: beq $v0, $v1, 0x177bbc
    s6 = a3;                                                    // 0x00177bac: move $s6, $a3
    v0 = *(int32_t*)(s0);                                       // 0x00177bb0: lw $v0, 0($s0)
    if (v0 != 0) { a1 = *(int64_t*)(s3); goto label_0x177bf8; } // 0x00177bb4: bnezl $v0, 0x177bf8
    /* (delay slot executed only when the branch above is taken) */  // 0x00177bb8: ld $a1, 0($s3)
label_0x177bbc:
    v0 = *(int64_t*)(s3);                                       // 0x00177bbc: ld $v0, 0($s3)
    s0 = *(int64_t*)(sp);                                       // 0x00177bc0: ld $s0, 0($sp)
    *(uint64_t*)(s6) = v0;                                      // 0x00177bc4: sd $v0, 0($s6)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00177bc8: ld $s1, 8($sp)
    v1 = *(int64_t*)((s3) + 8);                                 // 0x00177bcc: ld $v1, 8($s3)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00177bd0: ld $s2, 0x10($sp)
    *(uint64_t*)((s6) + 8) = v1;                                // 0x00177bd4: sd $v1, 8($s6)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00177bd8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00177bdc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00177be0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00177be4: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00177be8: ld $ra, 0x38($sp)
    return;                                                     // 0x00177bec: jr $ra
    sp = sp + 0x40;                                             // 0x00177bf0: addiu $sp, $sp, 0x40
    /* nop */                                                   // 0x00177bf4: nop 
label_0x177bf8:
    a3 = 1;                                                     // 0x00177bf8: addiu $a3, $zero, 1
    v0 = *(int64_t*)((s0) + 0x188);                             // 0x00177bfc: ld $v0, 0x188($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00177c00: lw $a0, 4($s0)
    v1 = (a1 < v0) ? 1 : 0;                                     // 0x00177c04: slt $v1, $a1, $v0
    if (v1 != 0) a1 = v0;                                       // 0x00177c08: movn $a1, $v0, $v1
    if (a0 != a3) goto label_0x177c20;                          // 0x00177c0c: bne $a0, $a3, 0x177c20
    *(uint64_t*)(s3) = a1;                                      // 0x00177c10: sd $a1, 0($s3)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x00177c14: sw $zero, 8($s0)
    goto label_0x177cc0;                                        // 0x00177c18: b 0x177cc0
    s2 = 0;                                                     // 0x00177c1c: move $s2, $zero
label_0x177c20:
    s2 = *(int32_t*)((s0) + 8);                                 // 0x00177c20: lw $s2, 8($s0)
    if (s2 != 0) goto label_0x177cc4;                           // 0x00177c24: bnez $s2, 0x177cc4
    a2 = *(int64_t*)((s0) + 0x188);                             // 0x00177c28: ld $a2, 0x188($s0)
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x00177c2c: slt $v0, $a2, $a1
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0xc); goto label_0x177ca8; }  // 0x00177c30: beqzl $v0, 0x177ca8
    /* (delay slot executed only when the branch above is taken) */  // 0x00177c34: lw $v0, 0xc($s0)
    v1 = *(int64_t*)((s0) + 0x178);                             // 0x00177c38: ld $v1, 0x178($s0)
    v0 = -1;                                                    // 0x00177c3c: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x177c60;                          // 0x00177c40: bne $v1, $v0, 0x177c60
    *(uint32_t*)((s0) + 8) = a3;                                // 0x00177c44: sw $a3, 8($s0)
    a1 = *(int64_t*)((s0) + 0x158);                             // 0x00177c48: ld $a1, 0x158($s0)
    func_0010f748();  // 10f748                                 // 0x00177c4c: jal 0x10f748
    a0 = *(int64_t*)((s3) + 8);                                 // 0x00177c50: ld $a0, 8($s3)
    goto label_0x177c70;                                        // 0x00177c54: b 0x177c70
    a1 = *(int64_t*)((s0) + 0x160);                             // 0x00177c58: ld $a1, 0x160($s0)
    /* nop */                                                   // 0x00177c5c: nop 
label_0x177c60:
    a1 = *(int64_t*)((s0) + 0x168);                             // 0x00177c60: ld $a1, 0x168($s0)
    func_0010f748();  // 10f748                                 // 0x00177c64: jal 0x10f748
    a0 = *(int64_t*)((s3) + 8);                                 // 0x00177c68: ld $a0, 8($s3)
    a1 = *(int64_t*)((s0) + 0x170);                             // 0x00177c6c: ld $a1, 0x170($s0)
label_0x177c70:
    func_0010f7c0();  // 10f7c0                                 // 0x00177c70: jal 0x10f7c0
    a0 = v0;                                                    // 0x00177c74: move $a0, $v0
    a1 = v0;                                                    // 0x00177c78: move $a1, $v0
    v1 = *(int64_t*)(s5);                                       // 0x00177c7c: ld $v1, 0($s5)
    a0 = s0;                                                    // 0x00177c80: move $a0, $s0
    *(uint64_t*)((s0) + 0x178) = v1;                            // 0x00177c84: sd $v1, 0x178($s0)
    v0 = *(int64_t*)(s3);                                       // 0x00177c88: ld $v0, 0($s3)
    v0 = v0 + a1;  // 64-bit                                    // 0x00177c8c: daddu $v0, $v0, $a1
    func_00177a50();  // 177a50                                 // 0x00177c90: jal 0x177a50
    *(uint64_t*)((s0) + 0x180) = v0;                            // 0x00177c94: sd $v0, 0x180($s0)
    a2 = *(int64_t*)((s0) + 0x188);                             // 0x00177c98: ld $a2, 0x188($s0)
    goto label_0x177cc4;                                        // 0x00177c9c: b 0x177cc4
    s2 = *(int32_t*)((s0) + 8);                                 // 0x00177ca0: lw $s2, 8($s0)
    /* nop */                                                   // 0x00177ca4: nop 
label_0x177ca8:
    if (v0 != 0) { v0 = *(int64_t*)(s3); goto label_0x177cc8; } // 0x00177ca8: bnezl $v0, 0x177cc8
    /* (delay slot executed only when the branch above is taken) */  // 0x00177cac: ld $v0, 0($s3)
    *(uint32_t*)((s0) + 8) = a3;                                // 0x00177cb0: sw $a3, 8($s0)
    goto label_0x177cc4;                                        // 0x00177cb4: b 0x177cc4
    s2 = 1;                                                     // 0x00177cb8: addiu $s2, $zero, 1
    /* nop */                                                   // 0x00177cbc: nop 
label_0x177cc0:
    a2 = *(int64_t*)((s0) + 0x188);                             // 0x00177cc0: ld $a2, 0x188($s0)
label_0x177cc4:
    v0 = *(int64_t*)(s3);                                       // 0x00177cc4: ld $v0, 0($s3)
label_0x177cc8:
    a0 = -1;                                                    // 0x00177cc8: addiu $a0, $zero, -1
    s1 = *(int64_t*)((s0) + 0x178);                             // 0x00177ccc: ld $s1, 0x178($s0)
    v1 = (v0 < a2) ? 1 : 0;                                     // 0x00177cd0: slt $v1, $v0, $a2
    if (v1 != 0) v0 = a2;                                       // 0x00177cd4: movn $v0, $a2, $v1
    if (s1 == a0) goto label_0x177d08;                          // 0x00177cd8: beq $s1, $a0, 0x177d08
    *(uint64_t*)((s0) + 0x188) = v0;                            // 0x00177cdc: sd $v0, 0x188($s0)
    a1 = *(int64_t*)(s5);                                       // 0x00177ce0: ld $a1, 0($s5)
    a0 = *(int64_t*)((s3) + 8);                                 // 0x00177ce4: ld $a0, 8($s3)
    func_0010f748();  // 10f748                                 // 0x00177ce8: jal 0x10f748
    a1 = a1 - s1;  // 64-bit                                    // 0x00177cec: dsubu $a1, $a1, $s1
    a1 = *(int64_t*)((s5) + 8);                                 // 0x00177cf0: ld $a1, 8($s5)
    func_0010f7c0();  // 10f7c0                                 // 0x00177cf4: jal 0x10f7c0
    a0 = v0;                                                    // 0x00177cf8: move $a0, $v0
    v1 = *(int64_t*)((s0) + 0x180);                             // 0x00177cfc: ld $v1, 0x180($s0)
    goto label_0x177d0c;                                        // 0x00177d00: b 0x177d0c
    s4 = v1 + v0;  // 64-bit                                    // 0x00177d04: daddu $s4, $v1, $v0
label_0x177d08:
    s4 = 0;                                                     // 0x00177d08: move $s4, $zero
label_0x177d0c:
    if (s2 != 0) { v1 = *(int32_t*)((s0) + 0xc); goto label_0x177d60; }  // 0x00177d0c: bnezl $s2, 0x177d60
    /* (delay slot executed only when the branch above is taken) */  // 0x00177d10: lw $v1, 0xc($s0)
    v1 = *(int64_t*)((s0) + 0x188);                             // 0x00177d14: ld $v1, 0x188($s0)
    v0 = (v1 < s4) ? 1 : 0;                                     // 0x00177d18: slt $v0, $v1, $s4
    if (v0 == 0) goto label_0x177ec0;                           // 0x00177d1c: beqz $v0, 0x177ec0
    v0 = -1;                                                    // 0x00177d20: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00177d24: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x177d40;                           // 0x00177d28: beqz $v0, 0x177d40
    v0 = *(int64_t*)(s5);                                       // 0x00177d2c: ld $v0, 0($s5)
    *(uint64_t*)((s0) + 0x180) = v1;                            // 0x00177d30: sd $v1, 0x180($s0)
    goto label_0x177d4c;                                        // 0x00177d34: b 0x177d4c
    *(uint64_t*)((s0) + 0x178) = v0;                            // 0x00177d38: sd $v0, 0x178($s0)
    /* nop */                                                   // 0x00177d3c: nop 
label_0x177d40:
    v1 = *(int64_t*)((s0) + 0x128);                             // 0x00177d40: ld $v1, 0x128($s0)
    *(uint64_t*)((s0) + 0x178) = v0;                            // 0x00177d44: sd $v0, 0x178($s0)
    *(uint64_t*)((s0) + 0x180) = v1;                            // 0x00177d48: sd $v1, 0x180($s0)
label_0x177d4c:
    v0 = *(int32_t*)((s0) + 0x190);                             // 0x00177d4c: lw $v0, 0x190($s0)
    s1 = *(int64_t*)((s0) + 0x178);                             // 0x00177d50: ld $s1, 0x178($s0)
    v0 = v0 + 1;                                                // 0x00177d54: addiu $v0, $v0, 1
    goto label_0x177ebc;                                        // 0x00177d58: b 0x177ebc
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x00177d5c: sw $v0, 0x190($s0)
label_0x177d60:
    v0 = 1;                                                     // 0x00177d60: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x177ec0;                          // 0x00177d64: bne $v1, $v0, 0x177ec0
    v0 = -1;                                                    // 0x00177d68: addiu $v0, $zero, -1
    a1 = *(int64_t*)((s0) + 0x148);                             // 0x00177d6c: ld $a1, 0x148($s0)
    func_0010f748();  // 10f748                                 // 0x00177d70: jal 0x10f748
    a0 = *(int64_t*)((s3) + 8);                                 // 0x00177d74: ld $a0, 8($s3)
    a1 = *(int64_t*)((s0) + 0x150);                             // 0x00177d78: ld $a1, 0x150($s0)
    func_0010f7c0();  // 10f7c0                                 // 0x00177d7c: jal 0x10f7c0
    a0 = v0;                                                    // 0x00177d80: move $a0, $v0
    a1 = *(int64_t*)(s3);                                       // 0x00177d84: ld $a1, 0($s3)
    v1 = v0;                                                    // 0x00177d88: move $v1, $v0
    v0 = a1 - s4;  // 64-bit                                    // 0x00177d8c: dsubu $v0, $a1, $s4
    if (v0 < 0) goto label_0x177da8;                            // 0x00177d90: bltz $v0, 0x177da8
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00177d94: slt $v0, $v1, $v0
    if (v0 != 0) { v0 = *(int64_t*)(s5); goto label_0x177dbc; } // 0x00177d98: bnezl $v0, 0x177dbc
    /* (delay slot executed only when the branch above is taken) */  // 0x00177d9c: ld $v0, 0($s5)
    goto label_0x177de8;                                        // 0x00177da0: b 0x177de8
    a1 = a1 - s4;  // 64-bit                                    // 0x00177da4: dsubu $a1, $a1, $s4
label_0x177da8:
    v0 = s4 - a1;  // 64-bit                                    // 0x00177da8: dsubu $v0, $s4, $a1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00177dac: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x177de8;                           // 0x00177db0: beqz $v0, 0x177de8
    a1 = a1 - s4;  // 64-bit                                    // 0x00177db4: dsubu $a1, $a1, $s4
    v0 = *(int64_t*)(s5);                                       // 0x00177db8: ld $v0, 0($s5)
label_0x177dbc:
    a0 = s0;                                                    // 0x00177dbc: move $a0, $s0
    *(uint64_t*)((s0) + 0x178) = v0;                            // 0x00177dc0: sd $v0, 0x178($s0)
    v1 = *(int64_t*)(s3);                                       // 0x00177dc4: ld $v1, 0($s3)
    func_00177a50();  // 177a50                                 // 0x00177dc8: jal 0x177a50
    *(uint64_t*)((s0) + 0x180) = v1;                            // 0x00177dcc: sd $v1, 0x180($s0)
    v0 = *(int32_t*)((s0) + 0x1a0);                             // 0x00177dd0: lw $v0, 0x1a0($s0)
    s2 = *(int32_t*)((s0) + 8);                                 // 0x00177dd4: lw $s2, 8($s0)
    v0 = v0 + 1;                                                // 0x00177dd8: addiu $v0, $v0, 1
    s1 = *(int64_t*)((s0) + 0x178);                             // 0x00177ddc: ld $s1, 0x178($s0)
    goto label_0x177ebc;                                        // 0x00177de0: b 0x177ebc
    *(uint32_t*)((s0) + 0x1a0) = v0;                            // 0x00177de4: sw $v0, 0x1a0($s0)
label_0x177de8:
    a1 = (int64_t)a1 << 0x20;                                   // 0x00177de8: dsll32 $a1, $a1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x00177dec: dsra32 $a1, $a1, 0
    func_00177fd8();  // 177fd8                                 // 0x00177df0: jal 0x177fd8
    a0 = s0;                                                    // 0x00177df4: move $a0, $s0
    a0 = *(int64_t*)((s3) + 8);                                 // 0x00177df8: ld $a0, 8($s3)
    a1 = *(int64_t*)((s0) + 0x138);                             // 0x00177dfc: ld $a1, 0x138($s0)
    func_0010f748();  // 10f748                                 // 0x00177e00: jal 0x10f748
    s1 = v0;                                                    // 0x00177e04: move $s1, $v0
    a1 = *(int64_t*)((s0) + 0x140);                             // 0x00177e08: ld $a1, 0x140($s0)
    func_0010f7c0();  // 10f7c0                                 // 0x00177e0c: jal 0x10f7c0
    a0 = v0;                                                    // 0x00177e10: move $a0, $v0
    s2 = v0;                                                    // 0x00177e14: move $s2, $v0
    if (s1 >= 0) goto label_0x177e24;                           // 0x00177e18: bgez $s1, 0x177e24
    v0 = s1;                                                    // 0x00177e1c: move $v0, $s1
    v0 = -v0;                                                   // 0x00177e20: dnegu $v0, $v0
label_0x177e24:
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x00177e24: slt $v0, $s2, $v0
    if (v0 == 0) { s2 = *(int32_t*)((s0) + 8); goto label_0x177eb8; }  // 0x00177e28: beqzl $v0, 0x177eb8
    /* (delay slot executed only when the branch above is taken) */  // 0x00177e2c: lw $s2, 8($s0)
    v0 = (s2 < s1) ? 1 : 0;                                     // 0x00177e30: slt $v0, $s2, $s1
    if (v0 == 0) goto label_0x177e60;                           // 0x00177e34: beqz $v0, 0x177e60
    a0 = s1 << 1;  // 64-bit                                    // 0x00177e38: dsll $a0, $s1, 1
    func_0010f7c0();  // 10f7c0                                 // 0x00177e3c: jal 0x10f7c0
    a1 = s2;                                                    // 0x00177e40: move $a1, $s2
    v1 = *(int32_t*)((s0) + 0x194);                             // 0x00177e44: lw $v1, 0x194($s0)
    a0 = v0 + -1;                                               // 0x00177e48: daddiu $a0, $v0, -1
    v0 = (int64_t)a0 << 0x20;                                   // 0x00177e4c: dsll32 $v0, $a0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00177e50: dsra32 $v0, $v0, 0
    v1 = v1 + v0;                                               // 0x00177e54: addu $v1, $v1, $v0
    goto label_0x177e80;                                        // 0x00177e58: b 0x177e80
    *(uint32_t*)((s0) + 0x194) = v1;                            // 0x00177e5c: sw $v1, 0x194($s0)
label_0x177e60:
    func_0010f7c0();  // 10f7c0                                 // 0x00177e60: jal 0x10f7c0
    a1 = s2;                                                    // 0x00177e64: move $a1, $s2
    v1 = *(int32_t*)((s0) + 0x198);                             // 0x00177e68: lw $v1, 0x198($s0)
    a0 = v0 + 1;                                                // 0x00177e6c: daddiu $a0, $v0, 1
    v0 = (int64_t)a0 << 0x20;                                   // 0x00177e70: dsll32 $v0, $a0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00177e74: dsra32 $v0, $v0, 0
    v1 = v1 - v0;                                               // 0x00177e78: subu $v1, $v1, $v0
    *(uint32_t*)((s0) + 0x198) = v1;                            // 0x00177e7c: sw $v1, 0x198($s0)
label_0x177e80:
    func_0010f748();  // 10f748                                 // 0x00177e80: jal 0x10f748
    a1 = s2;                                                    // 0x00177e84: move $a1, $s2
    v1 = *(int64_t*)(s5);                                       // 0x00177e88: ld $v1, 0($s5)
    a1 = (uint64_t)v0 >> 0x3f;                                  // 0x00177e8c: dsrl32 $a1, $v0, 0x1f
    a0 = s0;                                                    // 0x00177e90: move $a0, $s0
    a1 = a1 + v0;  // 64-bit                                    // 0x00177e94: daddu $a1, $a1, $v0
    *(uint64_t*)((s0) + 0x178) = v1;                            // 0x00177e98: sd $v1, 0x178($s0)
    a1 = a1 >> 1;  // 64-bit                                    // 0x00177e9c: dsra $a1, $a1, 1
    v0 = s4 + a1;  // 64-bit                                    // 0x00177ea0: daddu $v0, $s4, $a1
    a1 = (int64_t)a1 << 0x20;                                   // 0x00177ea4: dsll32 $a1, $a1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x00177ea8: dsra32 $a1, $a1, 0
    func_00178038();  // 178038                                 // 0x00177eac: jal 0x178038
    *(uint64_t*)((s0) + 0x180) = v0;                            // 0x00177eb0: sd $v0, 0x180($s0)
    s2 = *(int32_t*)((s0) + 8);                                 // 0x00177eb4: lw $s2, 8($s0)
label_0x177eb8:
    s1 = *(int64_t*)((s0) + 0x178);                             // 0x00177eb8: ld $s1, 0x178($s0)
label_0x177ebc:
    v0 = -1;                                                    // 0x00177ebc: addiu $v0, $zero, -1
label_0x177ec0:
    if (s1 == v0) { v1 = 0; goto label_0x177eec; }              // 0x00177ec0: beql $s1, $v0, 0x177eec
    /* (delay slot executed only when the branch above is taken) */  // 0x00177ec4: move $v1, $zero
    a1 = *(int64_t*)(s5);                                       // 0x00177ec8: ld $a1, 0($s5)
    a0 = *(int64_t*)((s3) + 8);                                 // 0x00177ecc: ld $a0, 8($s3)
    func_0010f748();  // 10f748                                 // 0x00177ed0: jal 0x10f748
    a1 = a1 - s1;  // 64-bit                                    // 0x00177ed4: dsubu $a1, $a1, $s1
    a1 = *(int64_t*)((s5) + 8);                                 // 0x00177ed8: ld $a1, 8($s5)
    func_0010f7c0();  // 10f7c0                                 // 0x00177edc: jal 0x10f7c0
    a0 = v0;                                                    // 0x00177ee0: move $a0, $v0
    v1 = *(int64_t*)((s0) + 0x180);                             // 0x00177ee4: ld $v1, 0x180($s0)
    v1 = v1 + v0;  // 64-bit                                    // 0x00177ee8: daddu $v1, $v1, $v0
label_0x177eec:
    *(uint64_t*)(s6) = v1;                                      // 0x00177eec: sd $v1, 0($s6)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x00177ef0: ld $v0, 8($s3)
    *(uint64_t*)((s6) + 8) = v0;                                // 0x00177ef4: sd $v0, 8($s6)
    a0 = *(int64_t*)((s0) + 0x128);                             // 0x00177ef8: ld $a0, 0x128($s0)
    v0 = (v1 < a0) ? 1 : 0;                                     // 0x00177efc: slt $v0, $v1, $a0
    if (v0 == 0) { v0 = *(int64_t*)(s3); goto label_0x177f18; } // 0x00177f00: beqzl $v0, 0x177f18
    /* (delay slot executed only when the branch above is taken) */  // 0x00177f04: ld $v0, 0($s3)
    *(uint64_t*)(s6) = a0;                                      // 0x00177f08: sd $a0, 0($s6)
    v0 = *(int64_t*)((s0) + 0x130);                             // 0x00177f0c: ld $v0, 0x130($s0)
    *(uint64_t*)((s6) + 8) = v0;                                // 0x00177f10: sd $v0, 8($s6)
    v0 = *(int64_t*)(s3);                                       // 0x00177f14: ld $v0, 0($s3)
label_0x177f18:
    *(uint64_t*)((s0) + 0x108) = v0;                            // 0x00177f18: sd $v0, 0x108($s0)
    v1 = *(int64_t*)((s3) + 8);                                 // 0x00177f1c: ld $v1, 8($s3)
    *(uint64_t*)((s0) + 0x110) = v1;                            // 0x00177f20: sd $v1, 0x110($s0)
    v0 = *(int64_t*)(s5);                                       // 0x00177f24: ld $v0, 0($s5)
    *(uint64_t*)((s0) + 0x118) = v0;                            // 0x00177f28: sd $v0, 0x118($s0)
    v1 = *(int64_t*)((s5) + 8);                                 // 0x00177f2c: ld $v1, 8($s5)
    *(uint64_t*)((s0) + 0x120) = v1;                            // 0x00177f30: sd $v1, 0x120($s0)
    v0 = *(int64_t*)(s6);                                       // 0x00177f34: ld $v0, 0($s6)
    *(uint64_t*)((s0) + 0x128) = v0;                            // 0x00177f38: sd $v0, 0x128($s0)
    v1 = *(int64_t*)((s6) + 8);                                 // 0x00177f3c: ld $v1, 8($s6)
    *(uint64_t*)((s0) + 0x130) = v1;                            // 0x00177f40: sd $v1, 0x130($s0)
    v0 = *(int64_t*)(s3);                                       // 0x00177f44: ld $v0, 0($s3)
    v1 = *(int64_t*)(s6);                                       // 0x00177f48: ld $v1, 0($s6)
    v0 = v0 - v1;  // 64-bit                                    // 0x00177f4c: dsubu $v0, $v0, $v1
    a3 = (int64_t)v0 << 0x20;                                   // 0x00177f50: dsll32 $a3, $v0, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x00177f54: dsra32 $a3, $a3, 0
    if (s2 != 0) { v0 = *(int32_t*)((s0) + 0x1b4); goto label_0x177f88; }  // 0x00177f58: bnezl $s2, 0x177f88
    /* (delay slot executed only when the branch above is taken) */  // 0x00177f5c: lw $v0, 0x1b4($s0)
    v0 = *(int32_t*)((s0) + 0x1ac);                             // 0x00177f60: lw $v0, 0x1ac($s0)
    v1 = *(int32_t*)((s0) + 0x1b0);                             // 0x00177f64: lw $v1, 0x1b0($s0)
    a0 = (a3 < v0) ? 1 : 0;                                     // 0x00177f68: slt $a0, $a3, $v0
    a1 = (v1 < a3) ? 1 : 0;                                     // 0x00177f6c: slt $a1, $v1, $a3
    if (a0 == 0) v0 = a3;                                       // 0x00177f70: movz $v0, $a3, $a0
    if (a1 == 0) v1 = a3;                                       // 0x00177f74: movz $v1, $a3, $a1
    *(uint32_t*)((s0) + 0x1ac) = v0;                            // 0x00177f78: sw $v0, 0x1ac($s0)
    goto label_0x177fa4;                                        // 0x00177f7c: b 0x177fa4
    *(uint32_t*)((s0) + 0x1b0) = v1;                            // 0x00177f80: sw $v1, 0x1b0($s0)
    /* nop */                                                   // 0x00177f84: nop 
label_0x177f88:
    v1 = *(int32_t*)((s0) + 0x1b8);                             // 0x00177f88: lw $v1, 0x1b8($s0)
    a0 = (a3 < v0) ? 1 : 0;                                     // 0x00177f8c: slt $a0, $a3, $v0
    a1 = (v1 < a3) ? 1 : 0;                                     // 0x00177f90: slt $a1, $v1, $a3
    if (a0 == 0) v0 = a3;                                       // 0x00177f94: movz $v0, $a3, $a0
    if (a1 == 0) v1 = a3;                                       // 0x00177f98: movz $v1, $a3, $a1
    *(uint32_t*)((s0) + 0x1b4) = v0;                            // 0x00177f9c: sw $v0, 0x1b4($s0)
    *(uint32_t*)((s0) + 0x1b8) = v1;                            // 0x00177fa0: sw $v1, 0x1b8($s0)
label_0x177fa4:
    v0 = 0x21 << 16;                                            // 0x00177fa4: lui $v0, 0x21
    a0 = s0;                                                    // 0x00177fa8: move $a0, $s0
    g_002157e0 = s0;  // Global at 0x002157e0                   // 0x00177fac: sw $s0, 0x57e0($v0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00177fb0: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00177fb4: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00177fb8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00177fbc: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00177fc0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00177fc4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00177fc8: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00177fcc: ld $ra, 0x38($sp)
    return func_00178260();  // Tail call                       // 0x00177fd0: j 0x178260
    sp = sp + 0x40;                                             // 0x00177fd4: addiu $sp, $sp, 0x40
}
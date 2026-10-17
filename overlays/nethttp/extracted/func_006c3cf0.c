void func_006c3cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c3cf0: addiu $sp, $sp, -0xb0
    v0 = 0x14;                                                  // 0x006c3cf4: addiu $v0, $zero, 0x14
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c3cf8: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c3cfc: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c3d00: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c3d04: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c3d08: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c3d0c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c3d10: sd $s1, 0x20($sp)
    s2 = a3;                                                    // 0x006c3d14: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3d18: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c3d1c: sd $ra, 0xa0($sp)
    s0 = a1;                                                    // 0x006c3d20: move $s0, $a1
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c3d24: sd $s7, 0x80($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006c3d28: lw $v1, 0($s2)
    *(uint32_t*)(sp) = a0;                                      // 0x006c3d2c: sw $a0, 0($sp)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006c3d30: mult $v0, $v1, $v0
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006c3d34: sw $a2, 4($sp)
    v1 = v1 + 6;                                                // 0x006c3d38: addiu $v1, $v1, 6
    *(uint32_t*)(s2) = v1;                                      // 0x006c3d3c: sw $v1, 0($s2)
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006c3d40: sw $zero, 0xc($sp)
    a3 = v0 + 0x68;                                             // 0x006c3d44: addiu $a3, $v0, 0x68
    a0 = v0 + 4;                                                // 0x006c3d48: addiu $a0, $v0, 4
    a1 = v0 + 0x18;                                             // 0x006c3d4c: addiu $a1, $v0, 0x18
    a2 = v0 + 0x2c;                                             // 0x006c3d50: addiu $a2, $v0, 0x2c
    v1 = v0 + 0x40;                                             // 0x006c3d54: addiu $v1, $v0, 0x40
    s4 = s2 + a0;                                               // 0x006c3d58: addu $s4, $s2, $a0
    v0 = v0 + 0x54;                                             // 0x006c3d5c: addiu $v0, $v0, 0x54
    fp = s2 + v1;                                               // 0x006c3d60: addu $fp, $s2, $v1
    s6 = s2 + v0;                                               // 0x006c3d64: addu $s6, $s2, $v0
    s1 = s2 + a1;                                               // 0x006c3d68: addu $s1, $s2, $a1
    v0 = *(int32_t*)(sp);                                       // 0x006c3d6c: lw $v0, 0($sp)
    s5 = s2 + a2;                                               // 0x006c3d70: addu $s5, $s2, $a2
    if (v0 != 0) goto label_0x6c3d8c;                           // 0x006c3d74: bnez $v0, 0x6c3d8c
    s3 = s2 + a3;                                               // 0x006c3d78: addu $s3, $s2, $a3
    func_006c4340();  // 6c4340                                 // 0x006c3d7c: jal 0x6c4340
    /* nop */                                                   // 0x006c3d80: nop 
    goto label_0x6c3d94;                                        // 0x006c3d84: b 0x6c3d94
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006c3d88: sw $v0, 8($sp)
label_0x6c3d8c:
    v1 = *(int32_t*)(sp);                                       // 0x006c3d8c: lw $v1, 0($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006c3d90: sw $v1, 8($sp)
label_0x6c3d94:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006c3d94: lw $v0, 8($sp)
    if (v0 == 0) goto label_0x6c3ed8;                           // 0x006c3d98: beqz $v0, 0x6c3ed8
    a0 = s5;                                                    // 0x006c3d9c: move $a0, $s5
    func_006c46b8();  // 6c46b8                                 // 0x006c3da0: jal 0x6c46b8
    a1 = 0;                                                     // 0x006c3da4: move $a1, $zero
    a0 = s3;                                                    // 0x006c3da8: move $a0, $s3
    func_006c46b8();  // 6c46b8                                 // 0x006c3dac: jal 0x6c46b8
    a1 = 1;                                                     // 0x006c3db0: addiu $a1, $zero, 1
    a1 = s0;                                                    // 0x006c3db4: move $a1, $s0
    func_006c4580();  // 6c4580                                 // 0x006c3db8: jal 0x6c4580
    a0 = s4;                                                    // 0x006c3dbc: move $a0, $s4
    if (v0 == 0) goto label_0x6c3ed8;                           // 0x006c3dc0: beqz $v0, 0x6c3ed8
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006c3dc4: lw $a1, 4($sp)
    func_006c4580();  // 6c4580                                 // 0x006c3dc8: jal 0x6c4580
    a0 = s1;                                                    // 0x006c3dcc: move $a0, $s1
    if (v0 == 0) goto label_0x6c3edc;                           // 0x006c3dd0: beqz $v0, 0x6c3edc
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c3dd4: lw $v0, 0xc($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c3dd8: lw $v0, 4($s1)
    if (v0 == 0) goto label_0x6c3e74;                           // 0x006c3ddc: beqz $v0, 0x6c3e74
    s7 = 1;                                                     // 0x006c3de0: addiu $s7, $zero, 1
    if (v0 == s7) { v0 = *(int32_t*)(s1); goto label_0x6c3e68; }  // 0x006c3de4: beql $v0, $s7, 0x6c3e68
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3de8: lw $v0, 0($s1)
    a0 = fp;                                                    // 0x006c3dec: move $a0, $fp
label_0x6c3df0:
    a1 = s6;                                                    // 0x006c3df0: move $a1, $s6
    a2 = s4;                                                    // 0x006c3df4: move $a2, $s4
    a3 = s1;                                                    // 0x006c3df8: move $a3, $s1
    func_006c3630();  // 6c3630                                 // 0x006c3dfc: jal 0x6c3630
    t0 = s2;                                                    // 0x006c3e00: move $t0, $s2
    if (v0 == 0) goto label_0x6c3ed8;                           // 0x006c3e04: beqz $v0, 0x6c3ed8
    a1 = fp;                                                    // 0x006c3e08: move $a1, $fp
    s0 = s4;                                                    // 0x006c3e0c: move $s0, $s4
    s4 = s1;                                                    // 0x006c3e10: move $s4, $s1
    a0 = s0;                                                    // 0x006c3e14: move $a0, $s0
    s1 = s6;                                                    // 0x006c3e18: move $s1, $s6
    a2 = s5;                                                    // 0x006c3e1c: move $a2, $s5
    func_006c5598();  // 6c5598                                 // 0x006c3e20: jal 0x6c5598
    a3 = s2;                                                    // 0x006c3e24: move $a3, $s2
    if (v0 == 0) goto label_0x6c3ed8;                           // 0x006c3e28: beqz $v0, 0x6c3ed8
    a0 = s0;                                                    // 0x006c3e2c: move $a0, $s0
    a1 = s0;                                                    // 0x006c3e30: move $a1, $s0
    func_006c30f8();  // 6c30f8                                 // 0x006c3e34: jal 0x6c30f8
    a2 = s3;                                                    // 0x006c3e38: move $a2, $s3
    if (v0 == 0) goto label_0x6c3ed8;                           // 0x006c3e3c: beqz $v0, 0x6c3ed8
    s7 = -s7;                                                   // 0x006c3e40: negu $s7, $s7
    s6 = s3;                                                    // 0x006c3e44: move $s6, $s3
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c3e48: lw $v1, 4($s1)
    s3 = s5;                                                    // 0x006c3e4c: move $s3, $s5
    if (v1 == 0) goto label_0x6c3e74;                           // 0x006c3e50: beqz $v1, 0x6c3e74
    s5 = s0;                                                    // 0x006c3e54: move $s5, $s0
    v0 = 1;                                                     // 0x006c3e58: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c3df0;                          // 0x006c3e5c: bne $v1, $v0, 0x6c3df0
    a0 = fp;                                                    // 0x006c3e60: move $a0, $fp
    v0 = *(int32_t*)(s1);                                       // 0x006c3e64: lw $v0, 0($s1)
label_0x6c3e68:
    v1 = *(int64_t*)(v0);                                       // 0x006c3e68: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6c3df0;                           // 0x006c3e6c: bnez $v1, 0x6c3df0
    a0 = fp;                                                    // 0x006c3e70: move $a0, $fp
label_0x6c3e74:
    if (s7 >= 0) { v1 = *(int32_t*)((s4) + 4); goto label_0x6c3e98; }  // 0x006c3e74: bgezl $s7, 0x6c3e98
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3e78: lw $v1, 4($s4)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006c3e7c: lw $a1, 4($sp)
    a0 = s3;                                                    // 0x006c3e80: move $a0, $s3
    func_006c34f8();  // 6c34f8                                 // 0x006c3e84: jal 0x6c34f8
    a2 = s3;                                                    // 0x006c3e88: move $a2, $s3
    if (v0 == 0) goto label_0x6c3edc;                           // 0x006c3e8c: beqz $v0, 0x6c3edc
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c3e90: lw $v0, 0xc($sp)
    v1 = *(int32_t*)((s4) + 4);                                 // 0x006c3e94: lw $v1, 4($s4)
label_0x6c3e98:
    v0 = 1;                                                     // 0x006c3e98: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c3edc;                          // 0x006c3e9c: bne $v1, $v0, 0x6c3edc
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c3ea0: lw $v0, 0xc($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006c3ea4: lw $v0, 0($s4)
    a0 = 1;                                                     // 0x006c3ea8: addiu $a0, $zero, 1
    v1 = *(int64_t*)(v0);                                       // 0x006c3eac: ld $v1, 0($v0)
    if (v1 != a0) goto label_0x6c3edc;                          // 0x006c3eb0: bne $v1, $a0, 0x6c3edc
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c3eb4: lw $v0, 0xc($sp)
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006c3eb8: lw $a2, 4($sp)
    a1 = s3;                                                    // 0x006c3ebc: move $a1, $s3
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006c3ec0: lw $a0, 8($sp)
    func_006c3cb8();  // 6c3cb8                                 // 0x006c3ec4: jal 0x6c3cb8
    a3 = s2;                                                    // 0x006c3ec8: move $a3, $s2
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c3ecc: lw $v1, 8($sp)
    if (v0 == 0) v1 = 0;                                        // 0x006c3ed0: movz $v1, $zero, $v0
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006c3ed4: sw $v1, 0xc($sp)
label_0x6c3ed8:
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c3ed8: lw $v0, 0xc($sp)
label_0x6c3edc:
    if (v0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6c3efc; } // 0x006c3edc: bnezl $v0, 0x6c3efc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3ee0: lw $v1, 0($s2)
    v1 = *(int32_t*)(sp);                                       // 0x006c3ee4: lw $v1, 0($sp)
    if (v1 != 0) { v1 = *(int32_t*)(s2); goto label_0x6c3efc; } // 0x006c3ee8: bnezl $v1, 0x6c3efc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3eec: lw $v1, 0($s2)
    func_006c41e8();  // 6c41e8                                 // 0x006c3ef0: jal 0x6c41e8
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006c3ef4: lw $a0, 8($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006c3ef8: lw $v1, 0($s2)
label_0x6c3efc:
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c3efc: lw $v0, 0xc($sp)
    v1 = v1 + -6;                                               // 0x006c3f00: addiu $v1, $v1, -6
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c3f04: ld $ra, 0xa0($sp)
    *(uint32_t*)(s2) = v1;                                      // 0x006c3f08: sw $v1, 0($s2)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c3f0c: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c3f10: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c3f14: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c3f18: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c3f1c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c3f20: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c3f24: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c3f28: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c3f2c: ld $s0, 0x10($sp)
    return;                                                     // 0x006c3f30: jr $ra
    sp = sp + 0xb0;                                             // 0x006c3f34: addiu $sp, $sp, 0xb0
}
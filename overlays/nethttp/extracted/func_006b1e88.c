void func_006b1e88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b1e88: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006b1e8c: sd $s1, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006b1e90: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006b1e94: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006b1e98: sd $s2, 0x50($sp)
    if (s1 == 0) goto label_0x6b1eb4;                           // 0x006b1e9c: beqz $s1, 0x6b1eb4
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006b1ea0: sd $s0, 0x30($sp)
    v0 = *(int32_t*)((s1) + 0x13c);                             // 0x006b1ea4: lw $v0, 0x13c($s1)
    s0 = -1;                                                    // 0x006b1ea8: addiu $s0, $zero, -1
    if (v0 != s0) { v0 = *(int32_t*)((s1) + 0x160); goto label_0x6b1ec0; }  // 0x006b1eac: bnel $v0, $s0, 0x6b1ec0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1eb0: lw $v0, 0x160($s1)
label_0x6b1eb4:
    goto label_0x6b1ef0;                                        // 0x006b1eb4: b 0x6b1ef0
    v0 = -0x3ec;                                                // 0x006b1eb8: addiu $v0, $zero, -0x3ec
    /* nop */                                                   // 0x006b1ebc: nop 
label_0x6b1ec0:
    v0 = v0 & 0x10;                                             // 0x006b1ec0: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6b1ef0;                           // 0x006b1ec4: bnez $v0, 0x6b1ef0
    v0 = -0x3f0;                                                // 0x006b1ec8: addiu $v0, $zero, -0x3f0
    *(uint32_t*)((s1) + 0x20) = 0;                              // 0x006b1ecc: sw $zero, 0x20($s1)
    func_006bac50();  // 6bac50                                 // 0x006b1ed0: jal 0x6bac50
    a0 = s1;                                                    // 0x006b1ed4: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b1ed8: lw $a0, 0x5c($s1)
    if (a0 == s0) { v0 = *(int32_t*)((s1) + 0x38); goto label_0x6b1f1c; }  // 0x006b1edc: beql $a0, $s0, 0x6b1f1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1ee0: lw $v0, 0x38($s1)
    v0 = *(int32_t*)((s1) + 0x74);                              // 0x006b1ee4: lw $v0, 0x74($s1)
    if (v0 == 0) goto label_0x6b1efc;                           // 0x006b1ee8: beqz $v0, 0x6b1efc
    v0 = -0x3f5;                                                // 0x006b1eec: addiu $v0, $zero, -0x3f5
label_0x6b1ef0:
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b1ef0: sw $v0, 0x20($s1)
    goto label_0x6b203c;                                        // 0x006b1ef4: b 0x6b203c
    v0 = -1;                                                    // 0x006b1ef8: addiu $v0, $zero, -1
label_0x6b1efc:
    func_00114130();  // 114130                                 // 0x006b1efc: jal 0x114130
    /* nop */                                                   // 0x006b1f00: nop 
    func_001140f0();  // 1140f0                                 // 0x006b1f04: jal 0x1140f0
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b1f08: lw $a0, 0x5c($s1)
    func_006b97f8();  // 6b97f8                                 // 0x006b1f0c: jal 0x6b97f8
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006b1f10: lw $a0, 0x60($s1)
    *(uint32_t*)((s1) + 0x5c) = s0;                             // 0x006b1f14: sw $s0, 0x5c($s1)
    v0 = *(int32_t*)((s1) + 0x38);                              // 0x006b1f18: lw $v0, 0x38($s1)
label_0x6b1f1c:
    if (v0 == 0) goto label_0x6b1ffc;                           // 0x006b1f1c: beqz $v0, 0x6b1ffc
    /* nop */                                                   // 0x006b1f20: nop 
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006b1f24: lw $a0, 0x54($s1)
    func_006b97c0();  // 6b97c0                                 // 0x006b1f28: jal 0x6b97c0
    s2 = -1;                                                    // 0x006b1f2c: addiu $s2, $zero, -1
    if (v0 != 0) goto label_0x6b1f48;                           // 0x006b1f30: bnez $v0, 0x6b1f48
    *(uint32_t*)((s1) + 0x60) = v0;                             // 0x006b1f34: sw $v0, 0x60($s1)
    v0 = -0x3ea;                                                // 0x006b1f38: addiu $v0, $zero, -0x3ea
    goto label_0x6b1fec;                                        // 0x006b1f3c: b 0x6b1fec
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b1f40: sw $v0, 0x20($s1)
    /* nop */                                                   // 0x006b1f44: nop 
label_0x6b1f48:
    a3 = *(int32_t*)((s1) + 0x54);                              // 0x006b1f48: lw $a3, 0x54($s1)
    a2 = v0 + 0xf;                                              // 0x006b1f4c: addiu $a2, $v0, 0xf
    t0 = *(int32_t*)((s1) + 0x58);                              // 0x006b1f50: lw $t0, 0x58($s1)
    v1 = -0x10;                                                 // 0x006b1f54: addiu $v1, $zero, -0x10
    v0 = 0x6b << 16;                                            // 0x006b1f58: lui $v0, 0x6b
    a1 = 0x71 << 16;                                            // 0x006b1f5c: lui $a1, 0x71
    a2 = a2 & v1;                                               // 0x006b1f60: and $a2, $a2, $v1
    v0 = 0x006b1d10;  // v0 + 0x1d10                            // 0x006b1f64: addiu $v0, $v0, 0x1d10
    a3 = a3 + -0x10;                                            // 0x006b1f68: addiu $a3, $a3, -0x10
    a1 = 0x007092c8;  // a1 + -0x6d38                           // 0x006b1f6c: addiu $a1, $a1, -0x6d38
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b1f70: sw $v0, 4($sp)
    a0 = sp;                                                    // 0x006b1f74: move $a0, $sp
    *(uint32_t*)((sp) + 8) = a2;                                // 0x006b1f78: sw $a2, 8($sp)
    *(uint32_t*)((sp) + 0xc) = a3;                              // 0x006b1f7c: sw $a3, 0xc($sp)
    *(uint32_t*)((sp) + 0x14) = t0;                             // 0x006b1f80: sw $t0, 0x14($sp)
    *(uint32_t*)((sp) + 0x20) = a1;                             // 0x006b1f84: sw $a1, 0x20($sp)
    func_001140e0();  // 1140e0                                 // 0x006b1f88: jal 0x1140e0
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x006b1f8c: sw $zero, 0x10($sp)
    if (v0 != s2) goto label_0x6b1fa8;                          // 0x006b1f90: bne $v0, $s2, 0x6b1fa8
    *(uint32_t*)((s1) + 0x5c) = v0;                             // 0x006b1f94: sw $v0, 0x5c($s1)
    v0 = -0x3e9;                                                // 0x006b1f98: addiu $v0, $zero, -0x3e9
    goto label_0x6b1fe4;                                        // 0x006b1f9c: b 0x6b1fe4
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b1fa0: sw $v0, 0x20($s1)
    /* nop */                                                   // 0x006b1fa4: nop 
label_0x6b1fa8:
    a0 = v0;                                                    // 0x006b1fa8: move $a0, $v0
    func_00114100();  // 114100                                 // 0x006b1fac: jal 0x114100
    a1 = s1;                                                    // 0x006b1fb0: move $a1, $s1
    if (v0 == s2) goto label_0x6b1fc8;                          // 0x006b1fb4: beq $v0, $s2, 0x6b1fc8
    v1 = 1;                                                     // 0x006b1fb8: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x006b1fbc: move $v0, $zero
    goto label_0x6b203c;                                        // 0x006b1fc0: b 0x6b203c
    *(uint32_t*)((s1) + 0x74) = v1;                             // 0x006b1fc4: sw $v1, 0x74($s1)
label_0x6b1fc8:
    v0 = -0x3e9;                                                // 0x006b1fc8: addiu $v0, $zero, -0x3e9
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b1fcc: lw $a0, 0x5c($s1)
    func_00114130();  // 114130                                 // 0x006b1fd0: jal 0x114130
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b1fd4: sw $v0, 0x20($s1)
    func_001140f0();  // 1140f0                                 // 0x006b1fd8: jal 0x1140f0
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b1fdc: lw $a0, 0x5c($s1)
    *(uint32_t*)((s1) + 0x5c) = s2;                             // 0x006b1fe0: sw $s2, 0x5c($s1)
label_0x6b1fe4:
    func_006b97f8();  // 6b97f8                                 // 0x006b1fe4: jal 0x6b97f8
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006b1fe8: lw $a0, 0x60($s1)
label_0x6b1fec:
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x006b1fec: sw $zero, 0x3c($s1)
    v0 = -1;                                                    // 0x006b1ff0: addiu $v0, $zero, -1
    goto label_0x6b203c;                                        // 0x006b1ff4: b 0x6b203c
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x006b1ff8: sw $zero, 0x2c($s1)
label_0x6b1ffc:
    func_006b1d10();  // 6b1d10                                 // 0x006b1ffc: jal 0x6b1d10
    a0 = s1;                                                    // 0x006b2000: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006b2004: lw $v1, 0x68($s1)
    if (v1 == 0) goto label_0x6b2034;                           // 0x006b2008: beqz $v1, 0x6b2034
    s2 = v0;                                                    // 0x006b200c: move $s2, $v0
    s0 = gp;                                                    // 0x006b2010: move $s0, $gp
    v0 = *(int32_t*)((s1) + 0x70);                              // 0x006b2014: lw $v0, 0x70($s1)
    gp = v0;                                                    // 0x006b2018: move $gp, $v0
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006b201c: lw $v1, 0x68($s1)
    a0 = s1;                                                    // 0x006b2020: move $a0, $s1
    a2 = *(int32_t*)((s1) + 0x6c);                              // 0x006b2024: lw $a2, 0x6c($s1)
    /* call function at address in v1 */                        // 0x006b2028: jalr $v1
    a1 = s2;                                                    // 0x006b202c: move $a1, $s2
    gp = s0;                                                    // 0x006b2030: move $gp, $s0
label_0x6b2034:
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x006b2034: sw $zero, 0x2c($s1)
    v0 = s2;                                                    // 0x006b2038: move $v0, $s2
label_0x6b203c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b203c: ld $ra, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006b2040: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006b2044: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006b2048: ld $s0, 0x30($sp)
    return;                                                     // 0x006b204c: jr $ra
    sp = sp + 0x70;                                             // 0x006b2050: addiu $sp, $sp, 0x70
}
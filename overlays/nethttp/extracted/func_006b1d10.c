void func_006b1d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b1d10: addiu $sp, $sp, -0x50
    a1 = 0;                                                     // 0x006b1d14: move $a1, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b1d18: sd $s1, 0x20($sp)
    s1 = a0;                                                    // 0x006b1d1c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b1d20: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b1d24: sd $s2, 0x30($sp)
    func_006af588();  // 6af588                                 // 0x006b1d28: jal 0x6af588
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b1d2c: sd $s0, 0x10($sp)
    v1 = *(int32_t*)((s1) + 0x38);                              // 0x006b1d30: lw $v1, 0x38($s1)
    if (v1 == 0) goto label_0x6b1d5c;                           // 0x006b1d34: beqz $v1, 0x6b1d5c
    a0 = s1;                                                    // 0x006b1d38: move $a0, $s1
    func_001cb130();  // 1cb130                                 // 0x006b1d3c: jal 0x1cb130
    a0 = 0;                                                     // 0x006b1d40: move $a0, $zero
    if (v0 == 0) goto label_0x6b1d58;                           // 0x006b1d44: beqz $v0, 0x6b1d58
    v0 = -0x3f8;                                                // 0x006b1d48: addiu $v0, $zero, -0x3f8
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b1d4c: sw $v0, 0x20($s1)
    goto label_0x6b1e70;                                        // 0x006b1d50: b 0x6b1e70
    v0 = -1;                                                    // 0x006b1d54: addiu $v0, $zero, -1
label_0x6b1d58:
    a0 = s1;                                                    // 0x006b1d58: move $a0, $s1
label_0x6b1d5c:
    func_006af6b8();  // 6af6b8                                 // 0x006b1d5c: jal 0x6af6b8
    a1 = sp;                                                    // 0x006b1d60: move $a1, $sp
label_0x6b1d64:
    func_006af330();  // 6af330                                 // 0x006b1d64: jal 0x6af330
    a0 = s1;                                                    // 0x006b1d68: move $a0, $s1
    func_006afca0();  // 6afca0                                 // 0x006b1d6c: jal 0x6afca0
    a0 = s1;                                                    // 0x006b1d70: move $a0, $s1
    s0 = v0;                                                    // 0x006b1d74: move $s0, $v0
    if (s0 == 0) goto label_0x6b1e14;                           // 0x006b1d78: beqz $s0, 0x6b1e14
    a0 = s1;                                                    // 0x006b1d7c: move $a0, $s1
    func_006afea0();  // 6afea0                                 // 0x006b1d80: jal 0x6afea0
    a1 = s0;                                                    // 0x006b1d84: move $a1, $s0
    if (v0 != 0) goto label_0x6b1e04;                           // 0x006b1d88: bnez $v0, 0x6b1e04
    /* nop */                                                   // 0x006b1d8c: nop 
    func_006b97f8();  // 6b97f8                                 // 0x006b1d90: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b1d94: move $a0, $s0
    v0 = *(int32_t*)((s1) + 0xb4);                              // 0x006b1d98: lw $v0, 0xb4($s1)
    v0 = v0 + -3;                                               // 0x006b1d9c: addiu $v0, $v0, -3
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006b1da0: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6b1dd4;                           // 0x006b1da4: beqz $v0, 0x6b1dd4
    s0 = 0;                                                     // 0x006b1da8: move $s0, $zero
    a2 = *(int32_t*)((s1) + 0xc4);                              // 0x006b1dac: lw $a2, 0xc4($s1)
    if (a2 <= 0) goto label_0x6b1dd4;                           // 0x006b1db0: blez $a2, 0x6b1dd4
    /* nop */                                                   // 0x006b1db4: nop 
    a1 = *(int32_t*)((s1) + 0xc0);                              // 0x006b1db8: lw $a1, 0xc0($s1)
    if (a1 == 0) goto label_0x6b1dd4;                           // 0x006b1dbc: beqz $a1, 0x6b1dd4
    /* nop */                                                   // 0x006b1dc0: nop 
    func_006b00d0();  // 6b00d0                                 // 0x006b1dc4: jal 0x6b00d0
    a0 = s1;                                                    // 0x006b1dc8: move $a0, $s1
    if (v0 != 0) goto label_0x6b1e04;                           // 0x006b1dcc: bnez $v0, 0x6b1e04
    /* nop */                                                   // 0x006b1dd0: nop 
label_0x6b1dd4:
    func_006b0d88();  // 6b0d88                                 // 0x006b1dd4: jal 0x6b0d88
    a0 = s1;                                                    // 0x006b1dd8: move $a0, $s1
    if (v0 != 0) goto label_0x6b1e04;                           // 0x006b1ddc: bnez $v0, 0x6b1e04
    /* nop */                                                   // 0x006b1de0: nop 
    func_006b1cc0();  // 6b1cc0                                 // 0x006b1de4: jal 0x6b1cc0
    a0 = s1;                                                    // 0x006b1de8: move $a0, $s1
    s2 = v0;                                                    // 0x006b1dec: move $s2, $v0
    v0 = 1;                                                     // 0x006b1df0: addiu $v0, $zero, 1
    if (s2 == v0) goto label_0x6b1d64;                          // 0x006b1df4: beq $s2, $v0, 0x6b1d64
    a1 = *(int32_t*)(sp);                                       // 0x006b1df8: lw $a1, 0($sp)
    goto label_0x6b1e1c;                                        // 0x006b1dfc: b 0x6b1e1c
    /* nop */                                                   // 0x006b1e00: nop 
label_0x6b1e04:
    if (s0 == 0) goto label_0x6b1e18;                           // 0x006b1e04: beqz $s0, 0x6b1e18
    s2 = -1;                                                    // 0x006b1e08: addiu $s2, $zero, -1
    func_006b97f8();  // 6b97f8                                 // 0x006b1e0c: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b1e10: move $a0, $s0
label_0x6b1e14:
    s2 = -1;                                                    // 0x006b1e14: addiu $s2, $zero, -1
label_0x6b1e18:
    a1 = *(int32_t*)(sp);                                       // 0x006b1e18: lw $a1, 0($sp)
label_0x6b1e1c:
    func_006afb68();  // 6afb68                                 // 0x006b1e1c: jal 0x6afb68
    a0 = s1;                                                    // 0x006b1e20: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0x38);                              // 0x006b1e24: lw $v0, 0x38($s1)
    if (v0 == 0) goto label_0x6b1e70;                           // 0x006b1e28: beqz $v0, 0x6b1e70
    v0 = s2;                                                    // 0x006b1e2c: move $v0, $s2
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006b1e30: lw $v0, 0x68($s1)
    if (v0 == 0) goto label_0x6b1e60;                           // 0x006b1e34: beqz $v0, 0x6b1e60
    *(uint32_t*)((s1) + 0x64) = s2;                             // 0x006b1e38: sw $s2, 0x64($s1)
    s0 = gp;                                                    // 0x006b1e3c: move $s0, $gp
    v0 = *(int32_t*)((s1) + 0x70);                              // 0x006b1e40: lw $v0, 0x70($s1)
    gp = v0;                                                    // 0x006b1e44: move $gp, $v0
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006b1e48: lw $v1, 0x68($s1)
    a0 = s1;                                                    // 0x006b1e4c: move $a0, $s1
    a2 = *(int32_t*)((s1) + 0x6c);                              // 0x006b1e50: lw $a2, 0x6c($s1)
    /* call function at address in v1 */                        // 0x006b1e54: jalr $v1
    a1 = s2;                                                    // 0x006b1e58: move $a1, $s2
    gp = s0;                                                    // 0x006b1e5c: move $gp, $s0
label_0x6b1e60:
    *(uint32_t*)((s1) + 0x74) = 0;                              // 0x006b1e60: sw $zero, 0x74($s1)
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x006b1e64: sw $zero, 0x2c($s1)
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x006b1e68: sw $zero, 0x3c($s1)
    v0 = s2;                                                    // 0x006b1e6c: move $v0, $s2
label_0x6b1e70:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b1e70: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b1e74: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b1e78: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b1e7c: ld $s0, 0x10($sp)
    return;                                                     // 0x006b1e80: jr $ra
    sp = sp + 0x50;                                             // 0x006b1e84: addiu $sp, $sp, 0x50
}
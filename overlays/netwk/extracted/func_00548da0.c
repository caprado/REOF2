void func_00548da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00548da0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x00548da4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00548da8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548dac: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x430);                              // 0x00548db0: lb $a1, 0x430($a0)
    if (a1 == v1) goto label_0x548e88;                          // 0x00548db4: beq $a1, $v1, 0x548e88
    s0 = a0;                                                    // 0x00548db8: move $s0, $a0
    v1 = 2;                                                     // 0x00548dbc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x548e4c;                          // 0x00548dc0: beq $a1, $v1, 0x548e4c
    a0 = 0 | 0x8010;                                            // 0x00548dc4: ori $a0, $zero, 0x8010
    v1 = 1;                                                     // 0x00548dc8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x548e24;                          // 0x00548dcc: beq $a1, $v1, 0x548e24
    /* nop */                                                   // 0x00548dd0: nop 
    if (a1 == 0) goto label_0x548de4;                           // 0x00548dd4: beqz $a1, 0x548de4
    /* nop */                                                   // 0x00548dd8: nop 
    goto label_0x548eac;                                        // 0x00548ddc: b 0x548eac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548de0: ld $ra, 0x10($sp)
label_0x548de4:
    v0 = a1 + 1;                                                // 0x00548de4: addiu $v0, $a1, 1
    v1 = 8;                                                     // 0x00548de8: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 0x430) = v0;                             // 0x00548dec: sb $v0, 0x430($s0)
    *(uint8_t*)((s0) + 0x431) = v1;                             // 0x00548df0: sb $v1, 0x431($s0)
    v0 = 5;                                                     // 0x00548df4: addiu $v0, $zero, 5
    v1 = *(int8_t*)((s0) + 0x42d);                              // 0x00548df8: lb $v1, 0x42d($s0)
    if (v1 != v0) goto label_0x548e14;                          // 0x00548dfc: bne $v1, $v0, 0x548e14
    a0 = -0x76;                                                 // 0x00548e00: addiu $a0, $zero, -0x76
    func_00550180();  // 550180                                 // 0x00548e04: jal 0x550180
    a0 = 0x1f;                                                  // 0x00548e08: addiu $a0, $zero, 0x1f
    goto label_0x548ea8;                                        // 0x00548e0c: b 0x548ea8
    /* nop */                                                   // 0x00548e10: nop 
label_0x548e14:
    func_00550180();  // 550180                                 // 0x00548e14: jal 0x550180
    /* nop */                                                   // 0x00548e18: nop 
    goto label_0x548ea8;                                        // 0x00548e1c: b 0x548ea8
    /* nop */                                                   // 0x00548e20: nop 
label_0x548e24:
    v1 = *(int8_t*)((s0) + 0x431);                              // 0x00548e24: lb $v1, 0x431($s0)
    v1 = v1 + -1;                                               // 0x00548e28: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x431) = v1;                             // 0x00548e2c: sb $v1, 0x431($s0)
    v1 = *(int8_t*)((s0) + 0x431);                              // 0x00548e30: lb $v1, 0x431($s0)
    if (v1 >= 0) goto label_0x548ea8;                           // 0x00548e34: bgez $v1, 0x548ea8
    /* nop */                                                   // 0x00548e38: nop 
    v1 = *(int8_t*)((s0) + 0x430);                              // 0x00548e3c: lb $v1, 0x430($s0)
    v1 = v1 + 1;                                                // 0x00548e40: addiu $v1, $v1, 1
    goto label_0x548ea8;                                        // 0x00548e44: b 0x548ea8
    *(uint8_t*)((s0) + 0x430) = v1;                             // 0x00548e48: sb $v1, 0x430($s0)
label_0x548e4c:
    func_00548290();  // 548290                                 // 0x00548e4c: jal 0x548290
    /* nop */                                                   // 0x00548e50: nop 
    if (v0 == 0) goto label_0x548ea8;                           // 0x00548e54: beqz $v0, 0x548ea8
    /* nop */                                                   // 0x00548e58: nop 
    v1 = *(int8_t*)((s0) + 0x430);                              // 0x00548e5c: lb $v1, 0x430($s0)
    v0 = 8;                                                     // 0x00548e60: addiu $v0, $zero, 8
    a0 = 0x4c;                                                  // 0x00548e64: addiu $a0, $zero, 0x4c
    v1 = v1 + 1;                                                // 0x00548e68: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x430) = v1;                             // 0x00548e6c: sb $v1, 0x430($s0)
    func_00550570();  // 550570                                 // 0x00548e70: jal 0x550570
    *(uint8_t*)((s0) + 0x431) = v0;                             // 0x00548e74: sb $v0, 0x431($s0)
    func_001b8010();  // 1b8010                                 // 0x00548e78: jal 0x1b8010
    a0 = 2;                                                     // 0x00548e7c: addiu $a0, $zero, 2
    goto label_0x548ea8;                                        // 0x00548e80: b 0x548ea8
    /* nop */                                                   // 0x00548e84: nop 
label_0x548e88:
    v1 = *(int8_t*)((s0) + 0x431);                              // 0x00548e88: lb $v1, 0x431($s0)
    v1 = v1 + -1;                                               // 0x00548e8c: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x431) = v1;                             // 0x00548e90: sb $v1, 0x431($s0)
    v1 = *(int8_t*)((s0) + 0x431);                              // 0x00548e94: lb $v1, 0x431($s0)
    if (v1 >= 0) goto label_0x548ea8;                           // 0x00548e98: bgez $v1, 0x548ea8
    /* nop */                                                   // 0x00548e9c: nop 
    func_00548b00();  // 548b00                                 // 0x00548ea0: jal 0x548b00
    /* nop */                                                   // 0x00548ea4: nop 
label_0x548ea8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548ea8: ld $ra, 0x10($sp)
label_0x548eac:
    s0 = *(vec128_t*)(sp);                                      // 0x00548eac: lq $s0, 0($sp)
    return;                                                     // 0x00548eb0: jr $ra
    sp = sp + 0x20;                                             // 0x00548eb4: addiu $sp, $sp, 0x20
}
void func_00545d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00545d00: addiu $sp, $sp, -0x20
    v0 = 6;                                                     // 0x00545d04: addiu $v0, $zero, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00545d08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545d0c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x550);                             // 0x00545d10: lw $v1, 0x550($a0)
    v1 = v1 + -1;                                               // 0x00545d14: addiu $v1, $v1, -1
    *(uint32_t*)((a0) + 0x550) = v1;                            // 0x00545d18: sw $v1, 0x550($a0)
    v1 = *(int8_t*)(a0);                                        // 0x00545d1c: lb $v1, 0($a0)
    if (v1 == v0) goto label_0x545ec0;                          // 0x00545d20: beq $v1, $v0, 0x545ec0
    s0 = a0;                                                    // 0x00545d24: move $s0, $a0
    v0 = *(int8_t*)((s0) + 0x45a);                              // 0x00545d28: lb $v0, 0x45a($s0)
    if (v0 == 0) goto label_0x545e04;                           // 0x00545d2c: beqz $v0, 0x545e04
    at = 0x63 << 16;                                            // 0x00545d30: lui $at, 0x63
    v0 = g_0062d890;  // Global at 0x0062d890                   // 0x00545d34: lw $v0, -0x2770($at)
    if (v0 != 0) goto label_0x545d50;                           // 0x00545d38: bnez $v0, 0x545d50
    a0 = s0 + 0x554;                                            // 0x00545d3c: addiu $a0, $s0, 0x554
    at = 0x63 << 16;                                            // 0x00545d40: lui $at, 0x63
    v0 = g_0062d8a8;  // Global at 0x0062d8a8                   // 0x00545d44: lbu $v0, -0x2758($at)
    if (v0 == 0) goto label_0x545d58;                           // 0x00545d48: beqz $v0, 0x545d58
    /* nop */                                                   // 0x00545d4c: nop 
label_0x545d50:
    func_005b6400();  // 5b6400                                 // 0x00545d50: jal 0x5b6400
    /* nop */                                                   // 0x00545d54: nop 
label_0x545d58:
    v0 = *(int32_t*)((s0) + 0x558);                             // 0x00545d58: lw $v0, 0x558($s0)
    if (v0 == 0) goto label_0x545d84;                           // 0x00545d5c: beqz $v0, 0x545d84
    /* nop */                                                   // 0x00545d60: nop 
    v0 = *(int32_t*)((s0) + 0x554);                             // 0x00545d64: lw $v0, 0x554($s0)
    v0 = v0 + -1;                                               // 0x00545d68: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x545d84;                           // 0x00545d6c: bgez $v0, 0x545d84
    *(uint32_t*)((s0) + 0x554) = v0;                            // 0x00545d70: sw $v0, 0x554($s0)
    func_005a4c80();  // 5a4c80                                 // 0x00545d74: jal 0x5a4c80
    a0 = 3;                                                     // 0x00545d78: addiu $a0, $zero, 3
    goto label_0x545ec4;                                        // 0x00545d7c: b 0x545ec4
    v0 = 1;                                                     // 0x00545d80: addiu $v0, $zero, 1
label_0x545d84:
    func_001c8e50();  // 1c8e50                                 // 0x00545d84: jal 0x1c8e50
    /* nop */                                                   // 0x00545d88: nop 
    if (v0 != 0) goto label_0x545da0;                           // 0x00545d8c: bnez $v0, 0x545da0
    a0 = 6;                                                     // 0x00545d90: addiu $a0, $zero, 6
    v0 = g_0024b38c;  // Global at 0x0024b38c (gp-0x5d64)       // 0x00545d94: lbu $v0, -0x5d64($gp)
    if (v0 == 0) goto label_0x545db0;                           // 0x00545d98: beqz $v0, 0x545db0
    /* nop */                                                   // 0x00545d9c: nop 
label_0x545da0:
    func_005a4c80();  // 5a4c80                                 // 0x00545da0: jal 0x5a4c80
    /* nop */                                                   // 0x00545da4: nop 
    goto label_0x545ec4;                                        // 0x00545da8: b 0x545ec4
    v0 = 1;                                                     // 0x00545dac: addiu $v0, $zero, 1
label_0x545db0:
    v0 = *(int32_t*)((s0) + 0x550);                             // 0x00545db0: lw $v0, 0x550($s0)
    if (v0 >= 0) goto label_0x545dcc;                           // 0x00545db4: bgez $v0, 0x545dcc
    a0 = 6;                                                     // 0x00545db8: addiu $a0, $zero, 6
    func_005a4c80();  // 5a4c80                                 // 0x00545dbc: jal 0x5a4c80
    /* nop */                                                   // 0x00545dc0: nop 
    goto label_0x545ec4;                                        // 0x00545dc4: b 0x545ec4
    v0 = 1;                                                     // 0x00545dc8: addiu $v0, $zero, 1
label_0x545dcc:
    v1 = *(int8_t*)((s0) + 0x562);                              // 0x00545dcc: lb $v1, 0x562($s0)
    v0 = 1;                                                     // 0x00545dd0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x545dec;                          // 0x00545dd4: bne $v1, $v0, 0x545dec
    v0 = 2;                                                     // 0x00545dd8: addiu $v0, $zero, 2
    func_005a4c80();  // 5a4c80                                 // 0x00545ddc: jal 0x5a4c80
    a0 = 5;                                                     // 0x00545de0: addiu $a0, $zero, 5
    goto label_0x545ec4;                                        // 0x00545de4: b 0x545ec4
    v0 = 1;                                                     // 0x00545de8: addiu $v0, $zero, 1
label_0x545dec:
    if (v1 != v0) goto label_0x545ec0;                          // 0x00545dec: bne $v1, $v0, 0x545ec0
    a0 = 7;                                                     // 0x00545df0: addiu $a0, $zero, 7
    func_005a4c80();  // 5a4c80                                 // 0x00545df4: jal 0x5a4c80
    /* nop */                                                   // 0x00545df8: nop 
    goto label_0x545ec4;                                        // 0x00545dfc: b 0x545ec4
    v0 = 1;                                                     // 0x00545e00: addiu $v0, $zero, 1
label_0x545e04:
    v1 = *(int8_t*)((s0) + 0x44d);                              // 0x00545e04: lb $v1, 0x44d($s0)
    v0 = 1;                                                     // 0x00545e08: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x545ec4;                          // 0x00545e0c: bne $v1, $v0, 0x545ec4
    v0 = 0;                                                     // 0x00545e10: move $v0, $zero
    v0 = g_0024b38c;  // Global at 0x0024b38c (gp-0x5d64)       // 0x00545e14: lbu $v0, -0x5d64($gp)
    if (v0 != 0) goto label_0x545ec0;                           // 0x00545e18: bnez $v0, 0x545ec0
    at = 0x63 << 16;                                            // 0x00545e1c: lui $at, 0x63
    v0 = g_0062d890;  // Global at 0x0062d890                   // 0x00545e20: lw $v0, -0x2770($at)
    if (v0 != 0) goto label_0x545e3c;                           // 0x00545e24: bnez $v0, 0x545e3c
    a0 = s0 + 0x554;                                            // 0x00545e28: addiu $a0, $s0, 0x554
    at = 0x63 << 16;                                            // 0x00545e2c: lui $at, 0x63
    v0 = g_0062d8a8;  // Global at 0x0062d8a8                   // 0x00545e30: lbu $v0, -0x2758($at)
    if (v0 == 0) goto label_0x545e44;                           // 0x00545e34: beqz $v0, 0x545e44
    /* nop */                                                   // 0x00545e38: nop 
label_0x545e3c:
    func_005b6400();  // 5b6400                                 // 0x00545e3c: jal 0x5b6400
    /* nop */                                                   // 0x00545e40: nop 
label_0x545e44:
    v0 = *(int32_t*)((s0) + 0x550);                             // 0x00545e44: lw $v0, 0x550($s0)
    if (v0 >= 0) goto label_0x545e58;                           // 0x00545e48: bgez $v0, 0x545e58
    v0 = 1;                                                     // 0x00545e4c: addiu $v0, $zero, 1
    goto label_0x545ec0;                                        // 0x00545e50: b 0x545ec0
    g_0024b38c = v0;  // Global at 0x0024b38c (gp-0x5d64)       // 0x00545e54: sb $v0, -0x5d64($gp)
label_0x545e58:
    v1 = *(int8_t*)((s0) + 0x562);                              // 0x00545e58: lb $v1, 0x562($s0)
    v0 = 1;                                                     // 0x00545e5c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x545e78;                          // 0x00545e60: beq $v1, $v0, 0x545e78
    v0 = 1;                                                     // 0x00545e64: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x00545e68: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x545e80;                          // 0x00545e6c: bne $v1, $v0, 0x545e80
    /* nop */                                                   // 0x00545e70: nop 
    v0 = 1;                                                     // 0x00545e74: addiu $v0, $zero, 1
label_0x545e78:
    goto label_0x545ec0;                                        // 0x00545e78: b 0x545ec0
    g_0024b38c = v0;  // Global at 0x0024b38c (gp-0x5d64)       // 0x00545e7c: sb $v0, -0x5d64($gp)
label_0x545e80:
    func_001c8e50();  // 1c8e50                                 // 0x00545e80: jal 0x1c8e50
    /* nop */                                                   // 0x00545e84: nop 
    if (v0 == 0) goto label_0x545e9c;                           // 0x00545e88: beqz $v0, 0x545e9c
    /* nop */                                                   // 0x00545e8c: nop 
    v0 = 1;                                                     // 0x00545e90: addiu $v0, $zero, 1
    goto label_0x545ec0;                                        // 0x00545e94: b 0x545ec0
    g_0024b38c = v0;  // Global at 0x0024b38c (gp-0x5d64)       // 0x00545e98: sb $v0, -0x5d64($gp)
label_0x545e9c:
    v0 = *(int32_t*)((s0) + 0x558);                             // 0x00545e9c: lw $v0, 0x558($s0)
    if (v0 == 0) goto label_0x545ec0;                           // 0x00545ea0: beqz $v0, 0x545ec0
    /* nop */                                                   // 0x00545ea4: nop 
    v0 = *(int32_t*)((s0) + 0x554);                             // 0x00545ea8: lw $v0, 0x554($s0)
    v0 = v0 + -1;                                               // 0x00545eac: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x545ec0;                           // 0x00545eb0: bgez $v0, 0x545ec0
    *(uint32_t*)((s0) + 0x554) = v0;                            // 0x00545eb4: sw $v0, 0x554($s0)
    v0 = 1;                                                     // 0x00545eb8: addiu $v0, $zero, 1
    g_0024b38c = v0;  // Global at 0x0024b38c (gp-0x5d64)       // 0x00545ebc: sb $v0, -0x5d64($gp)
label_0x545ec0:
    v0 = 0;                                                     // 0x00545ec0: move $v0, $zero
label_0x545ec4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00545ec4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545ec8: lq $s0, 0($sp)
    return;                                                     // 0x00545ecc: jr $ra
    sp = sp + 0x20;                                             // 0x00545ed0: addiu $sp, $sp, 0x20
}
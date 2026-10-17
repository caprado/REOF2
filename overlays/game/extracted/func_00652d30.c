void func_00652d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00652d30: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00652d34: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00652d38: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00652d3c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00652d40: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00652d44: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00652d48: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00652d4c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00652d50: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00652d54: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x00652d58: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00652d5c: sq $s0, 0($sp)
    a3 = g_0024b174;  // Global at 0x0024b174 (gp-0x5f7c)       // 0x00652d60: lw $a3, -0x5f7c($gp)
    if (a3 == 0) goto label_0x652dc0;                           // 0x00652d64: beqz $a3, 0x652dc0
    s0 = 0;                                                     // 0x00652d68: move $s0, $zero
    a0 = 0x75 << 16;                                            // 0x00652d6c: lui $a0, 0x75
    t0 = 0;                                                     // 0x00652d70: move $t0, $zero
    a2 = s2 & 0xffff;                                           // 0x00652d74: andi $a2, $s2, 0xffff
    goto label_0x652dac;                                        // 0x00652d78: b 0x652dac
    a0 = 0x00757230;  // a0 + 0x7230                            // 0x00652d7c: addiu $a0, $a0, 0x7230
label_0x652d80:
    a1 = a0 + v1;                                               // 0x00652d80: addu $a1, $a0, $v1
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00652d84: lw $v1, 4($a1)
    if (v1 == s5) goto label_0x652d98;                          // 0x00652d88: beq $v1, $s5, 0x652d98
    /* nop */                                                   // 0x00652d8c: nop 
    goto label_0x652da8;                                        // 0x00652d90: b 0x652da8
    s0 = 1;                                                     // 0x00652d94: daddiu $s0, $zero, 1
label_0x652d98:
    v1 = *(uint8_t*)(a1);                                       // 0x00652d98: lbu $v1, 0($a1)
    if (a2 == v1) goto label_0x652da8;                          // 0x00652d9c: beq $a2, $v1, 0x652da8
    /* nop */                                                   // 0x00652da0: nop 
    s0 = 1;                                                     // 0x00652da4: daddiu $s0, $zero, 1
label_0x652da8:
    t0 = t0 + 1;                                                // 0x00652da8: addiu $t0, $t0, 1
label_0x652dac:
    v1 = (t0 < a3) ? 1 : 0;                                     // 0x00652dac: slt $v1, $t0, $a3
    if (v1 != 0) goto label_0x652d80;                           // 0x00652db0: bnez $v1, 0x652d80
    v1 = t0 << 3;                                               // 0x00652db4: sll $v1, $t0, 3
    goto label_0x652dc8;                                        // 0x00652db8: b 0x652dc8
    v1 = *(uint8_t*)((s5) + 2);                                 // 0x00652dbc: lbu $v1, 2($s5)
label_0x652dc0:
    s0 = 1;                                                     // 0x00652dc0: daddiu $s0, $zero, 1
    v1 = *(uint8_t*)((s5) + 2);                                 // 0x00652dc4: lbu $v1, 2($s5)
label_0x652dc8:
    a0 = 1;                                                     // 0x00652dc8: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x652e14;                          // 0x00652dcc: beq $v1, $a0, 0x652e14
    /* nop */                                                   // 0x00652dd0: nop 
    if (v1 == 0) goto label_0x652de4;                           // 0x00652dd4: beqz $v1, 0x652de4
    /* nop */                                                   // 0x00652dd8: nop 
    goto label_0x652e44;                                        // 0x00652ddc: b 0x652e44
    /* nop */                                                   // 0x00652de0: nop 
label_0x652de4:
    v1 = *(uint8_t*)((s5) + 0x549);                             // 0x00652de4: lbu $v1, 0x549($s5)
    if (v1 != a0) goto label_0x652f90;                          // 0x00652de8: bne $v1, $a0, 0x652f90
    /* nop */                                                   // 0x00652dec: nop 
    a2 = *(uint8_t*)((s5) + 0xbb0);                             // 0x00652df0: lbu $a2, 0xbb0($s5)
    a0 = 0x75 << 16;                                            // 0x00652df4: lui $a0, 0x75
    a1 = 0x75 << 16;                                            // 0x00652df8: lui $a1, 0x75
    a0 = 0x00757030;  // a0 + 0x7030                            // 0x00652dfc: addiu $a0, $a0, 0x7030
    a1 = 0x007535b0;  // a1 + 0x35b0                            // 0x00652e00: addiu $a1, $a1, 0x35b0
    func_0010a4d8();  // 10a4d8                                 // 0x00652e04: jal 0x10a4d8
    s1 = a2 + 1;                                                // 0x00652e08: addiu $s1, $a2, 1
    goto label_0x652e4c;                                        // 0x00652e0c: b 0x652e4c
    /* nop */                                                   // 0x00652e10: nop 
label_0x652e14:
    v1 = *(uint8_t*)((s5) + 0x549);                             // 0x00652e14: lbu $v1, 0x549($s5)
    if (v1 != a0) goto label_0x652f90;                          // 0x00652e18: bne $v1, $a0, 0x652f90
    /* nop */                                                   // 0x00652e1c: nop 
    a2 = *(uint16_t*)((s5) + 0xbc8);                            // 0x00652e20: lhu $a2, 0xbc8($s5)
    a0 = 0x75 << 16;                                            // 0x00652e24: lui $a0, 0x75
    a1 = 0x75 << 16;                                            // 0x00652e28: lui $a1, 0x75
    a0 = 0x00757030;  // a0 + 0x7030                            // 0x00652e2c: addiu $a0, $a0, 0x7030
    a1 = 0x007535d0;  // a1 + 0x35d0                            // 0x00652e30: addiu $a1, $a1, 0x35d0
    func_0010a4d8();  // 10a4d8                                 // 0x00652e34: jal 0x10a4d8
    s1 = 0;                                                     // 0x00652e38: move $s1, $zero
    goto label_0x652e4c;                                        // 0x00652e3c: b 0x652e4c
    /* nop */                                                   // 0x00652e40: nop 
label_0x652e44:
    goto label_0x652f94;                                        // 0x00652e44: b 0x652f94
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00652e48: ld $ra, 0x60($sp)
label_0x652e4c:
    if (s0 == 0) goto label_0x652ebc;                           // 0x00652e4c: beqz $s0, 0x652ebc
    /* nop */                                                   // 0x00652e50: nop 
    v1 = g_0024b174;  // Global at 0x0024b174 (gp-0x5f7c)       // 0x00652e54: lw $v1, -0x5f7c($gp)
    at = 0x31 << 16;                                            // 0x00652e58: lui $at, 0x31
    v0 = 2 << 16;                                               // 0x00652e5c: lui $v0, 2
    a0 = 0x75 << 16;                                            // 0x00652e60: lui $a0, 0x75
    a2 = 0x00020001;  // v0 | 1                                 // 0x00652e64: ori $a2, $v0, 1
    a1 = g_00313824;  // Global at 0x00313824                   // 0x00652e68: lw $a1, 0x3824($at)
    a0 = 0x00757030;  // a0 + 0x7030                            // 0x00652e6c: addiu $a0, $a0, 0x7030
    a3 = 0;                                                     // 0x00652e70: move $a3, $zero
    v0 = v1 << 1;                                               // 0x00652e74: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00652e78: addu $v0, $v0, $v1
    v0 = v0 << 0xa;                                             // 0x00652e7c: sll $v0, $v0, 0xa
    func_001d3390();  // 1d3390                                 // 0x00652e80: jal 0x1d3390
    a1 = a1 + v0;                                               // 0x00652e84: addu $a1, $a1, $v0
    a0 = g_0024b174;  // Global at 0x0024b174 (gp-0x5f7c)       // 0x00652e88: lw $a0, -0x5f7c($gp)
    v1 = 0x75 << 16;                                            // 0x00652e8c: lui $v1, 0x75
    v0 = 0x75 << 16;                                            // 0x00652e90: lui $v0, 0x75
    v1 = 0x00757234;  // v1 + 0x7234                            // 0x00652e94: addiu $v1, $v1, 0x7234
    v0 = 0x00757230;  // v0 + 0x7230                            // 0x00652e98: addiu $v0, $v0, 0x7230
    a0 = a0 << 3;                                               // 0x00652e9c: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x00652ea0: addu $v1, $v1, $a0
    v0 = v0 + a0;                                               // 0x00652ea4: addu $v0, $v0, $a0
    *(uint32_t*)(v1) = s5;                                      // 0x00652ea8: sw $s5, 0($v1)
    *(uint8_t*)(v0) = s2;                                       // 0x00652eac: sb $s2, 0($v0)
    v0 = g_0024b174;  // Global at 0x0024b174 (gp-0x5f7c)       // 0x00652eb0: lw $v0, -0x5f7c($gp)
    v0 = v0 + 1;                                                // 0x00652eb4: addiu $v0, $v0, 1
    g_0024b174 = v0;  // Global at 0x0024b174 (gp-0x5f7c)       // 0x00652eb8: sw $v0, -0x5f7c($gp)
label_0x652ebc:
    v0 = g_0024b170;  // Global at 0x0024b170 (gp-0x5f80)       // 0x00652ebc: lw $v0, -0x5f80($gp)
    v0 = (v0 < 0x20) ? 1 : 0;                                   // 0x00652ec0: slti $v0, $v0, 0x20
    if (v0 != 0) goto label_0x652ed8;                           // 0x00652ec4: bnez $v0, 0x652ed8
    /* nop */                                                   // 0x00652ec8: nop 
    a0 = 0x75 << 16;                                            // 0x00652ecc: lui $a0, 0x75
    func_001b3400();  // 1b3400                                 // 0x00652ed0: jal 0x1b3400
    a0 = 0x007535f0;  // a0 + 0x35f0                            // 0x00652ed4: addiu $a0, $a0, 0x35f0
label_0x652ed8:
    at = 0x31 << 16;                                            // 0x00652ed8: lui $at, 0x31
    a0 = 0x75 << 16;                                            // 0x00652edc: lui $a0, 0x75
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x00652ee0: lhu $a2, 0x37ba($at)
    a1 = 0x75 << 16;                                            // 0x00652ee4: lui $a1, 0x75
    t1 = s1;                                                    // 0x00652ee8: move $t1, $s1
    a3 = s4 & 0xffff;                                           // 0x00652eec: andi $a3, $s4, 0xffff
    t0 = s3 & 0xffff;                                           // 0x00652ef0: andi $t0, $s3, 0xffff
    a0 = 0x00757030;  // a0 + 0x7030                            // 0x00652ef4: addiu $a0, $a0, 0x7030
    func_0010a4d8();  // 10a4d8                                 // 0x00652ef8: jal 0x10a4d8
    a1 = 0x00753610;  // a1 + 0x3610                            // 0x00652efc: addiu $a1, $a1, 0x3610
    a1 = g_0024b170;  // Global at 0x0024b170 (gp-0x5f80)       // 0x00652f00: lw $a1, -0x5f80($gp)
    v0 = 2 << 16;                                               // 0x00652f04: lui $v0, 2
    v1 = 0x75 << 16;                                            // 0x00652f08: lui $v1, 0x75
    a2 = 0x00020001;  // v0 | 1                                 // 0x00652f0c: ori $a2, $v0, 1
    a0 = 0x75 << 16;                                            // 0x00652f10: lui $a0, 0x75
    v1 = 0x00757130;  // v1 + 0x7130                            // 0x00652f14: addiu $v1, $v1, 0x7130
    a0 = 0x00757030;  // a0 + 0x7030                            // 0x00652f18: addiu $a0, $a0, 0x7030
    v0 = a1 << 3;                                               // 0x00652f1c: sll $v0, $a1, 3
    v0 = v1 + v0;                                               // 0x00652f20: addu $v0, $v1, $v0
    a1 = *(int32_t*)(v0);                                       // 0x00652f24: lw $a1, 0($v0)
    func_001d3390();  // 1d3390                                 // 0x00652f28: jal 0x1d3390
    a3 = 0;                                                     // 0x00652f2c: move $a3, $zero
    a2 = g_0024b170;  // Global at 0x0024b170 (gp-0x5f80)       // 0x00652f30: lw $a2, -0x5f80($gp)
    a0 = 0x75 << 16;                                            // 0x00652f34: lui $a0, 0x75
    v1 = 0x75 << 16;                                            // 0x00652f38: lui $v1, 0x75
    a1 = 0x75 << 16;                                            // 0x00652f3c: lui $a1, 0x75
    a0 = 0x00757134;  // a0 + 0x7134                            // 0x00652f40: addiu $a0, $a0, 0x7134
    v1 = 0x00757136;  // v1 + 0x7136                            // 0x00652f44: addiu $v1, $v1, 0x7136
    a1 = 0x00757130;  // a1 + 0x7130                            // 0x00652f48: addiu $a1, $a1, 0x7130
    a3 = a2 << 3;                                               // 0x00652f4c: sll $a3, $a2, 3
    a2 = a0 + a3;                                               // 0x00652f50: addu $a2, $a0, $a3
    a0 = v1 + a3;                                               // 0x00652f54: addu $a0, $v1, $a3
    *(uint16_t*)(a2) = s4;                                      // 0x00652f58: sh $s4, 0($a2)
    v1 = a1 + a3;                                               // 0x00652f5c: addu $v1, $a1, $a3
    *(uint16_t*)(a0) = s3;                                      // 0x00652f60: sh $s3, 0($a0)
    a0 = *(int32_t*)(v1);                                       // 0x00652f64: lw $a0, 0($v1)
    v1 = g_0024b170;  // Global at 0x0024b170 (gp-0x5f80)       // 0x00652f68: lw $v1, -0x5f80($gp)
    v1 = v1 + 1;                                                // 0x00652f6c: addiu $v1, $v1, 1
    g_0024b170 = v1;  // Global at 0x0024b170 (gp-0x5f80)       // 0x00652f70: sw $v1, -0x5f80($gp)
    v1 = g_0024b170;  // Global at 0x0024b170 (gp-0x5f80)       // 0x00652f74: lw $v1, -0x5f80($gp)
    at = (v1 < 0x20) ? 1 : 0;                                   // 0x00652f78: slti $at, $v1, 0x20
    if (at == 0) goto label_0x652f90;                           // 0x00652f7c: beqz $at, 0x652f90
    a0 = v0 + a0;                                               // 0x00652f80: addu $a0, $v0, $a0
    v1 = v1 << 3;                                               // 0x00652f84: sll $v1, $v1, 3
    v1 = a1 + v1;                                               // 0x00652f88: addu $v1, $a1, $v1
    *(uint32_t*)(v1) = a0;                                      // 0x00652f8c: sw $a0, 0($v1)
label_0x652f90:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00652f90: ld $ra, 0x60($sp)
label_0x652f94:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00652f94: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00652f98: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00652f9c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00652fa0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00652fa4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00652fa8: lq $s0, 0($sp)
    return;                                                     // 0x00652fac: jr $ra
    sp = sp + 0x70;                                             // 0x00652fb0: addiu $sp, $sp, 0x70
}
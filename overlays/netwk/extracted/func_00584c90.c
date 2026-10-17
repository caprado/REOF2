void func_00584c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00584c90: addiu $sp, $sp, -0x60
    v1 = 1;                                                     // 0x00584c94: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00584c98: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00584c9c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00584ca0: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00584ca4: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00584ca8: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x00584cac: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00584cb0: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x00584cb4: move $s1, $t0
    *(uint16_t*)((sp) + 0x5a) = a1;                             // 0x00584cb8: sh $a1, 0x5a($sp)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584cbc: lw $a1, -0x5d74($gp)
    *(uint16_t*)((sp) + 0x58) = a0;                             // 0x00584cc0: sh $a0, 0x58($sp)
    a0 = *(uint16_t*)((a1) + 0x188);                            // 0x00584cc4: lhu $a0, 0x188($a1)
    a0 = a0 << 2;                                               // 0x00584cc8: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x00584ccc: addu $a0, $a1, $a0
    a0 = a0 + 0x1540;                                           // 0x00584cd0: addiu $a0, $a0, 0x1540
    *(uint32_t*)((sp) + 0x5c) = a0;                             // 0x00584cd4: sw $a0, 0x5c($sp)
    a0 = *(int8_t*)((a1) + 0x186);                              // 0x00584cd8: lb $a0, 0x186($a1)
    if (a0 != v1) goto label_0x584d34;                          // 0x00584cdc: bne $a0, $v1, 0x584d34
    s0 = 0;                                                     // 0x00584ce0: move $s0, $zero
    a0 = *(uint8_t*)((a1) + 0x4e4);                             // 0x00584ce4: lbu $a0, 0x4e4($a1)
    v1 = 7;                                                     // 0x00584ce8: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x584d14;                          // 0x00584cec: beq $a0, $v1, 0x584d14
    /* nop */                                                   // 0x00584cf0: nop 
    v1 = *(int32_t*)((sp) + 0x5c);                              // 0x00584cf4: lw $v1, 0x5c($sp)
    a0 = v1 + 2;                                                // 0x00584cf8: addiu $a0, $v1, 2
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00584cfc: lhu $v1, 2($v1)
    at = (v1 < 0x14) ? 1 : 0;                                   // 0x00584d00: slti $at, $v1, 0x14
    if (at == 0) goto label_0x584d34;                           // 0x00584d04: beqz $at, 0x584d34
    v1 = 0x14;                                                  // 0x00584d08: addiu $v1, $zero, 0x14
    goto label_0x584d34;                                        // 0x00584d0c: b 0x584d34
    *(uint16_t*)(a0) = v1;                                      // 0x00584d10: sh $v1, 0($a0)
label_0x584d14:
    a0 = *(uint16_t*)((a1) + 0x6ee);                            // 0x00584d14: lhu $a0, 0x6ee($a1)
    v1 = *(int32_t*)((sp) + 0x5c);                              // 0x00584d18: lw $v1, 0x5c($sp)
    a1 = v1 + 2;                                                // 0x00584d1c: addiu $a1, $v1, 2
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00584d20: lhu $v1, 2($v1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00584d24: slt $at, $v1, $a0
    if (at == 0) goto label_0x584d34;                           // 0x00584d28: beqz $at, 0x584d34
    /* nop */                                                   // 0x00584d2c: nop 
    *(uint16_t*)(a1) = a0;                                      // 0x00584d30: sh $a0, 0($a1)
label_0x584d34:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584d34: lw $a1, -0x5d74($gp)
    v1 = *(uint8_t*)((a1) + 0x4e4);                             // 0x00584d38: lbu $v1, 0x4e4($a1)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00584d3c: sltiu $at, $v1, 8
    if (at == 0) goto label_0x58517c;                           // 0x00584d40: beqz $at, 0x58517c
    a0 = 0x5f << 16;                                            // 0x00584d44: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x00584d48: sll $v1, $v1, 2
    a0 = 0x005f3a50;  // a0 + 0x3a50                            // 0x00584d4c: addiu $a0, $a0, 0x3a50
    v1 = v1 + a0;                                               // 0x00584d50: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00584d54: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00584d58: jr $v1
    /* nop */                                                   // 0x00584d5c: nop 
    v0 = s1 & 0xffff;                                           // 0x00584d60: andi $v0, $s1, 0xffff
    at = (v0 < 2) ? 1 : 0;                                      // 0x00584d64: slti $at, $v0, 2
    if (at == 0) goto label_0x584d78;                           // 0x00584d68: beqz $at, 0x584d78
    v0 = s1 & 0xffff;                                           // 0x00584d6c: andi $v0, $s1, 0xffff
    s1 = 2;                                                     // 0x00584d70: daddiu $s1, $zero, 2
    v0 = s1 & 0xffff;                                           // 0x00584d74: andi $v0, $s1, 0xffff
label_0x584d78:
    a0 = sp + 0x58;                                             // 0x00584d78: addiu $a0, $sp, 0x58
    v0 = v0 << 3;                                               // 0x00584d7c: sll $v0, $v0, 3
    a1 = sp + 0x5a;                                             // 0x00584d80: addiu $a1, $sp, 0x5a
    v0 = v0 + 8;                                                // 0x00584d84: addiu $v0, $v0, 8
    a3 = sp + 0x5c;                                             // 0x00584d88: addiu $a3, $sp, 0x5c
    s0 = v0 & 0xffff;                                           // 0x00584d8c: andi $s0, $v0, 0xffff
    func_00584ae0();  // 584ae0                                 // 0x00584d90: jal 0x584ae0
    a2 = s0;                                                    // 0x00584d94: move $a2, $s0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584d98: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00584d9c: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x58517c;                           // 0x00584da0: bnez $v1, 0x58517c
    at = 1 << 16;                                               // 0x00584da4: lui $at, 1
    at = a0 + at;                                               // 0x00584da8: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00584dac: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x58517c;                           // 0x00584db0: bnez $v1, 0x58517c
    /* nop */                                                   // 0x00584db4: nop 
    func_00584be0();  // 584be0                                 // 0x00584db8: jal 0x584be0
    a0 = a0 + 0x18f;                                            // 0x00584dbc: addiu $a0, $a0, 0x18f
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584dc0: lw $a2, -0x5d74($gp)
    t3 = v0 & 0xff;                                             // 0x00584dc4: andi $t3, $v0, 0xff
    a1 = *(int32_t*)((sp) + 0x5c);                              // 0x00584dc8: lw $a1, 0x5c($sp)
    v0 = s0 & 0xffff;                                           // 0x00584dcc: andi $v0, $s0, 0xffff
    a0 = *(uint16_t*)((sp) + 0x58);                             // 0x00584dd0: lhu $a0, 0x58($sp)
    v1 = *(uint16_t*)((sp) + 0x5a);                             // 0x00584dd4: lhu $v1, 0x5a($sp)
    t2 = *(uint16_t*)((a2) + 0x4e8);                            // 0x00584dd8: lhu $t2, 0x4e8($a2)
    t0 = a2 + 0x2e4;                                            // 0x00584ddc: addiu $t0, $a2, 0x2e4
    a1 = *(uint16_t*)((a1) + 2);                                // 0x00584de0: lhu $a1, 2($a1)
    t1 = a2 + 0x3e4;                                            // 0x00584de4: addiu $t1, $a2, 0x3e4
    v0 = a0 + v0;                                               // 0x00584de8: addu $v0, $a0, $v0
    a2 = v0 & 0xffff;                                           // 0x00584dec: andi $a2, $v0, 0xffff
    v1 = v1 + a1;                                               // 0x00584df0: addu $v1, $v1, $a1
    v0 = v1 + -0x14;                                            // 0x00584df4: addiu $v0, $v1, -0x14
    a3 = v1 & 0xffff;                                           // 0x00584df8: andi $a3, $v1, 0xffff
    func_00570b90();  // 570b90                                 // 0x00584dfc: jal 0x570b90
    a1 = v0 & 0xffff;                                           // 0x00584e00: andi $a1, $v0, 0xffff
    goto label_0x585180;                                        // 0x00584e04: b 0x585180
    a0 = *(uint16_t*)(s3);                                      // 0x00584e08: lhu $a0, 0($s3)
    v0 = s1 & 0xffff;                                           // 0x00584e0c: andi $v0, $s1, 0xffff
    at = (v0 < 2) ? 1 : 0;                                      // 0x00584e10: slti $at, $v0, 2
    if (at == 0) goto label_0x584e24;                           // 0x00584e14: beqz $at, 0x584e24
    v0 = s1 & 0xffff;                                           // 0x00584e18: andi $v0, $s1, 0xffff
    s1 = 2;                                                     // 0x00584e1c: daddiu $s1, $zero, 2
    v0 = s1 & 0xffff;                                           // 0x00584e20: andi $v0, $s1, 0xffff
label_0x584e24:
    a0 = sp + 0x58;                                             // 0x00584e24: addiu $a0, $sp, 0x58
    v0 = v0 << 3;                                               // 0x00584e28: sll $v0, $v0, 3
    a1 = sp + 0x5a;                                             // 0x00584e2c: addiu $a1, $sp, 0x5a
    v0 = v0 + 8;                                                // 0x00584e30: addiu $v0, $v0, 8
    a3 = sp + 0x5c;                                             // 0x00584e34: addiu $a3, $sp, 0x5c
    s0 = v0 & 0xffff;                                           // 0x00584e38: andi $s0, $v0, 0xffff
    func_00584ae0();  // 584ae0                                 // 0x00584e3c: jal 0x584ae0
    a2 = s0;                                                    // 0x00584e40: move $a2, $s0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584e44: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00584e48: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x58517c;                           // 0x00584e4c: bnez $v1, 0x58517c
    at = 1 << 16;                                               // 0x00584e50: lui $at, 1
    at = a0 + at;                                               // 0x00584e54: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00584e58: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x58517c;                           // 0x00584e5c: bnez $v1, 0x58517c
    /* nop */                                                   // 0x00584e60: nop 
    func_00584be0();  // 584be0                                 // 0x00584e64: jal 0x584be0
    a0 = a0 + 0x18f;                                            // 0x00584e68: addiu $a0, $a0, 0x18f
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584e6c: lw $a2, -0x5d74($gp)
    t3 = v0 & 0xff;                                             // 0x00584e70: andi $t3, $v0, 0xff
    a1 = *(int32_t*)((sp) + 0x5c);                              // 0x00584e74: lw $a1, 0x5c($sp)
    v0 = s0 & 0xffff;                                           // 0x00584e78: andi $v0, $s0, 0xffff
    a0 = *(uint16_t*)((sp) + 0x58);                             // 0x00584e7c: lhu $a0, 0x58($sp)
    v1 = *(uint16_t*)((sp) + 0x5a);                             // 0x00584e80: lhu $v1, 0x5a($sp)
    t2 = *(uint16_t*)((a2) + 0x4e8);                            // 0x00584e84: lhu $t2, 0x4e8($a2)
    t0 = a2 + 0x2e4;                                            // 0x00584e88: addiu $t0, $a2, 0x2e4
    a1 = *(uint16_t*)((a1) + 2);                                // 0x00584e8c: lhu $a1, 2($a1)
    t1 = a2 + 0x3e4;                                            // 0x00584e90: addiu $t1, $a2, 0x3e4
    v0 = a0 + v0;                                               // 0x00584e94: addu $v0, $a0, $v0
    a2 = v0 & 0xffff;                                           // 0x00584e98: andi $a2, $v0, 0xffff
    v1 = v1 + a1;                                               // 0x00584e9c: addu $v1, $v1, $a1
    v0 = v1 + -0x14;                                            // 0x00584ea0: addiu $v0, $v1, -0x14
    a3 = v1 & 0xffff;                                           // 0x00584ea4: andi $a3, $v1, 0xffff
    func_00570cc0();  // 570cc0                                 // 0x00584ea8: jal 0x570cc0
    a1 = v0 & 0xffff;                                           // 0x00584eac: andi $a1, $v0, 0xffff
    goto label_0x58517c;                                        // 0x00584eb0: b 0x58517c
    /* nop */                                                   // 0x00584eb4: nop 
    v0 = s1 & 0xffff;                                           // 0x00584eb8: andi $v0, $s1, 0xffff
    at = (v0 < 2) ? 1 : 0;                                      // 0x00584ebc: slti $at, $v0, 2
    if (at == 0) goto label_0x584ed0;                           // 0x00584ec0: beqz $at, 0x584ed0
    v0 = s1 & 0xffff;                                           // 0x00584ec4: andi $v0, $s1, 0xffff
    s1 = 2;                                                     // 0x00584ec8: daddiu $s1, $zero, 2
    v0 = s1 & 0xffff;                                           // 0x00584ecc: andi $v0, $s1, 0xffff
label_0x584ed0:
    a0 = sp + 0x58;                                             // 0x00584ed0: addiu $a0, $sp, 0x58
    v0 = v0 << 3;                                               // 0x00584ed4: sll $v0, $v0, 3
    a1 = sp + 0x5a;                                             // 0x00584ed8: addiu $a1, $sp, 0x5a
    v0 = v0 + 8;                                                // 0x00584edc: addiu $v0, $v0, 8
    a3 = sp + 0x5c;                                             // 0x00584ee0: addiu $a3, $sp, 0x5c
    s0 = v0 & 0xffff;                                           // 0x00584ee4: andi $s0, $v0, 0xffff
    func_00584ae0();  // 584ae0                                 // 0x00584ee8: jal 0x584ae0
    a2 = s0;                                                    // 0x00584eec: move $a2, $s0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584ef0: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00584ef4: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x58517c;                           // 0x00584ef8: bnez $v1, 0x58517c
    at = 1 << 16;                                               // 0x00584efc: lui $at, 1
    at = a0 + at;                                               // 0x00584f00: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00584f04: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x58517c;                           // 0x00584f08: bnez $v1, 0x58517c
    /* nop */                                                   // 0x00584f0c: nop 
    a1 = *(int32_t*)((sp) + 0x5c);                              // 0x00584f10: lw $a1, 0x5c($sp)
    t0 = a0 + 0x3e4;                                            // 0x00584f14: addiu $t0, $a0, 0x3e4
    a0 = *(uint16_t*)((sp) + 0x58);                             // 0x00584f18: lhu $a0, 0x58($sp)
    v0 = s0 & 0xffff;                                           // 0x00584f1c: andi $v0, $s0, 0xffff
    v1 = *(uint16_t*)((sp) + 0x5a);                             // 0x00584f20: lhu $v1, 0x5a($sp)
    a1 = *(uint16_t*)((a1) + 2);                                // 0x00584f24: lhu $a1, 2($a1)
    v0 = a0 + v0;                                               // 0x00584f28: addu $v0, $a0, $v0
    a2 = v0 & 0xffff;                                           // 0x00584f2c: andi $a2, $v0, 0xffff
    v1 = v1 + a1;                                               // 0x00584f30: addu $v1, $v1, $a1
    v0 = v1 + -0x14;                                            // 0x00584f34: addiu $v0, $v1, -0x14
    a3 = v1 & 0xffff;                                           // 0x00584f38: andi $a3, $v1, 0xffff
    func_005708c0();  // 5708c0                                 // 0x00584f3c: jal 0x5708c0
    a1 = v0 & 0xffff;                                           // 0x00584f40: andi $a1, $v0, 0xffff
    goto label_0x58517c;                                        // 0x00584f44: b 0x58517c
    /* nop */                                                   // 0x00584f48: nop 
    v0 = s1 & 0xffff;                                           // 0x00584f4c: andi $v0, $s1, 0xffff
    at = (v0 < 2) ? 1 : 0;                                      // 0x00584f50: slti $at, $v0, 2
    if (at == 0) goto label_0x584f64;                           // 0x00584f54: beqz $at, 0x584f64
    v0 = s1 & 0xffff;                                           // 0x00584f58: andi $v0, $s1, 0xffff
    s1 = 2;                                                     // 0x00584f5c: daddiu $s1, $zero, 2
    v0 = s1 & 0xffff;                                           // 0x00584f60: andi $v0, $s1, 0xffff
label_0x584f64:
    a0 = sp + 0x58;                                             // 0x00584f64: addiu $a0, $sp, 0x58
    v0 = v0 << 3;                                               // 0x00584f68: sll $v0, $v0, 3
    a1 = sp + 0x5a;                                             // 0x00584f6c: addiu $a1, $sp, 0x5a
    v0 = v0 + 8;                                                // 0x00584f70: addiu $v0, $v0, 8
    a3 = sp + 0x5c;                                             // 0x00584f74: addiu $a3, $sp, 0x5c
    s0 = v0 & 0xffff;                                           // 0x00584f78: andi $s0, $v0, 0xffff
    func_00584ae0();  // 584ae0                                 // 0x00584f7c: jal 0x584ae0
    a2 = s0;                                                    // 0x00584f80: move $a2, $s0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584f84: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00584f88: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x58517c;                           // 0x00584f8c: bnez $v1, 0x58517c
    at = 1 << 16;                                               // 0x00584f90: lui $at, 1
    at = a0 + at;                                               // 0x00584f94: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00584f98: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x58517c;                           // 0x00584f9c: bnez $v1, 0x58517c
    /* nop */                                                   // 0x00584fa0: nop 
    a1 = *(int32_t*)((sp) + 0x5c);                              // 0x00584fa4: lw $a1, 0x5c($sp)
    t0 = a0 + 0x3e4;                                            // 0x00584fa8: addiu $t0, $a0, 0x3e4
    a0 = *(uint16_t*)((sp) + 0x58);                             // 0x00584fac: lhu $a0, 0x58($sp)
    v0 = s0 & 0xffff;                                           // 0x00584fb0: andi $v0, $s0, 0xffff
    v1 = *(uint16_t*)((sp) + 0x5a);                             // 0x00584fb4: lhu $v1, 0x5a($sp)
    a1 = *(uint16_t*)((a1) + 2);                                // 0x00584fb8: lhu $a1, 2($a1)
    v0 = a0 + v0;                                               // 0x00584fbc: addu $v0, $a0, $v0
    a2 = v0 & 0xffff;                                           // 0x00584fc0: andi $a2, $v0, 0xffff
    v1 = v1 + a1;                                               // 0x00584fc4: addu $v1, $v1, $a1
    v0 = v1 + -0x14;                                            // 0x00584fc8: addiu $v0, $v1, -0x14
    a3 = v1 & 0xffff;                                           // 0x00584fcc: andi $a3, $v1, 0xffff
    func_00570960();  // 570960                                 // 0x00584fd0: jal 0x570960
    a1 = v0 & 0xffff;                                           // 0x00584fd4: andi $a1, $v0, 0xffff
    goto label_0x58517c;                                        // 0x00584fd8: b 0x58517c
    /* nop */                                                   // 0x00584fdc: nop 
    a2 = 0x14;                                                  // 0x00584fe0: addiu $a2, $zero, 0x14
    a0 = sp + 0x58;                                             // 0x00584fe4: addiu $a0, $sp, 0x58
    a1 = sp + 0x5a;                                             // 0x00584fe8: addiu $a1, $sp, 0x5a
    a3 = sp + 0x5c;                                             // 0x00584fec: addiu $a3, $sp, 0x5c
    func_00584ae0();  // 584ae0                                 // 0x00584ff0: jal 0x584ae0
    s0 = 0x14;                                                  // 0x00584ff4: daddiu $s0, $zero, 0x14
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584ff8: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00584ffc: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x58517c;                           // 0x00585000: bnez $v1, 0x58517c
    at = 1 << 16;                                               // 0x00585004: lui $at, 1
    at = a0 + at;                                               // 0x00585008: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x0058500c: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x58517c;                           // 0x00585010: bnez $v1, 0x58517c
    /* nop */                                                   // 0x00585014: nop 
    func_00584be0();  // 584be0                                 // 0x00585018: jal 0x584be0
    a0 = a0 + 0x18f;                                            // 0x0058501c: addiu $a0, $a0, 0x18f
    v1 = *(int32_t*)((sp) + 0x5c);                              // 0x00585020: lw $v1, 0x5c($sp)
    t1 = v0 & 0xff;                                             // 0x00585024: andi $t1, $v0, 0xff
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585028: lw $a1, -0x5d74($gp)
    v0 = *(uint16_t*)((sp) + 0x5a);                             // 0x0058502c: lhu $v0, 0x5a($sp)
    a0 = *(uint16_t*)((sp) + 0x58);                             // 0x00585030: lhu $a0, 0x58($sp)
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00585034: lhu $v1, 2($v1)
    a2 = *(uint8_t*)((a1) + 0x4ea);                             // 0x00585038: lbu $a2, 0x4ea($a1)
    a3 = a1 + 0x2e4;                                            // 0x0058503c: addiu $a3, $a1, 0x2e4
    t0 = a1 + 0x3e4;                                            // 0x00585040: addiu $t0, $a1, 0x3e4
    v0 = v0 + v1;                                               // 0x00585044: addu $v0, $v0, $v1
    v0 = v0 + -0x14;                                            // 0x00585048: addiu $v0, $v0, -0x14
    func_00570fb0();  // 570fb0                                 // 0x0058504c: jal 0x570fb0
    a1 = v0 & 0xffff;                                           // 0x00585050: andi $a1, $v0, 0xffff
    goto label_0x58517c;                                        // 0x00585054: b 0x58517c
    /* nop */                                                   // 0x00585058: nop 
    a2 = 0x14;                                                  // 0x0058505c: addiu $a2, $zero, 0x14
    a0 = sp + 0x58;                                             // 0x00585060: addiu $a0, $sp, 0x58
    a1 = sp + 0x5a;                                             // 0x00585064: addiu $a1, $sp, 0x5a
    a3 = sp + 0x5c;                                             // 0x00585068: addiu $a3, $sp, 0x5c
    func_00584ae0();  // 584ae0                                 // 0x0058506c: jal 0x584ae0
    s0 = 0x14;                                                  // 0x00585070: daddiu $s0, $zero, 0x14
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585074: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00585078: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x58517c;                           // 0x0058507c: bnez $v1, 0x58517c
    at = 1 << 16;                                               // 0x00585080: lui $at, 1
    at = a0 + at;                                               // 0x00585084: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00585088: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x58517c;                           // 0x0058508c: bnez $v1, 0x58517c
    /* nop */                                                   // 0x00585090: nop 
    func_00584be0();  // 584be0                                 // 0x00585094: jal 0x584be0
    a0 = a0 + 0x18f;                                            // 0x00585098: addiu $a0, $a0, 0x18f
    v1 = *(int32_t*)((sp) + 0x5c);                              // 0x0058509c: lw $v1, 0x5c($sp)
    t1 = v0 & 0xff;                                             // 0x005850a0: andi $t1, $v0, 0xff
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005850a4: lw $a1, -0x5d74($gp)
    v0 = *(uint16_t*)((sp) + 0x5a);                             // 0x005850a8: lhu $v0, 0x5a($sp)
    a0 = *(uint16_t*)((sp) + 0x58);                             // 0x005850ac: lhu $a0, 0x58($sp)
    v1 = *(uint16_t*)((v1) + 2);                                // 0x005850b0: lhu $v1, 2($v1)
    a2 = *(uint8_t*)((a1) + 0x4ea);                             // 0x005850b4: lbu $a2, 0x4ea($a1)
    a3 = a1 + 0x2e4;                                            // 0x005850b8: addiu $a3, $a1, 0x2e4
    t0 = a1 + 0x3e4;                                            // 0x005850bc: addiu $t0, $a1, 0x3e4
    v0 = v0 + v1;                                               // 0x005850c0: addu $v0, $v0, $v1
    v0 = v0 + -0x14;                                            // 0x005850c4: addiu $v0, $v0, -0x14
    func_00571080();  // 571080                                 // 0x005850c8: jal 0x571080
    a1 = v0 & 0xffff;                                           // 0x005850cc: andi $a1, $v0, 0xffff
    goto label_0x58517c;                                        // 0x005850d0: b 0x58517c
    /* nop */                                                   // 0x005850d4: nop 
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x005850d8: lb $v1, 0x186($a1)
    if (v1 != 0) goto label_0x58517c;                           // 0x005850dc: bnez $v1, 0x58517c
    at = 1 << 16;                                               // 0x005850e0: lui $at, 1
    at = a1 + at;                                               // 0x005850e4: addu $at, $a1, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x005850e8: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x58517c;                           // 0x005850ec: bnez $v1, 0x58517c
    a0 = a1 + 0x2e4;                                            // 0x005850f0: addiu $a0, $a1, 0x2e4
    func_00571930();  // 571930                                 // 0x005850f4: jal 0x571930
    a1 = a1 + 0x3e4;                                            // 0x005850f8: addiu $a1, $a1, 0x3e4
    goto label_0x58517c;                                        // 0x005850fc: b 0x58517c
    /* nop */                                                   // 0x00585100: nop 
    a0 = sp + 0x58;                                             // 0x00585104: addiu $a0, $sp, 0x58
    a1 = sp + 0x5a;                                             // 0x00585108: addiu $a1, $sp, 0x5a
    a2 = s1;                                                    // 0x0058510c: move $a2, $s1
    a3 = sp + 0x5c;                                             // 0x00585110: addiu $a3, $sp, 0x5c
    func_00584ae0();  // 584ae0                                 // 0x00585114: jal 0x584ae0
    s0 = s1 & 0xffff;                                           // 0x00585118: andi $s0, $s1, 0xffff
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058511c: lw $a3, -0x5d74($gp)
    v1 = *(int8_t*)((a3) + 0x186);                              // 0x00585120: lb $v1, 0x186($a3)
    if (v1 != 0) goto label_0x58517c;                           // 0x00585124: bnez $v1, 0x58517c
    at = 1 << 16;                                               // 0x00585128: lui $at, 1
    at = a3 + at;                                               // 0x0058512c: addu $at, $a3, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00585130: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x58517c;                           // 0x00585134: bnez $v1, 0x58517c
    /* nop */                                                   // 0x00585138: nop 
    a2 = *(int32_t*)((sp) + 0x5c);                              // 0x0058513c: lw $a2, 0x5c($sp)
    t0 = a3 + 0x2e4;                                            // 0x00585140: addiu $t0, $a3, 0x2e4
    v1 = *(uint16_t*)((a3) + 0x6ee);                            // 0x00585144: lhu $v1, 0x6ee($a3)
    t1 = a3 + 0x4eb;                                            // 0x00585148: addiu $t1, $a3, 0x4eb
    t2 = a3 + 0x5eb;                                            // 0x0058514c: addiu $t2, $a3, 0x5eb
    a0 = *(uint16_t*)((sp) + 0x58);                             // 0x00585150: lhu $a0, 0x58($sp)
    v0 = s0;                                                    // 0x00585154: move $v0, $s0
    a1 = *(uint16_t*)((sp) + 0x5a);                             // 0x00585158: lhu $a1, 0x5a($sp)
    a3 = *(uint16_t*)((a2) + 2);                                // 0x0058515c: lhu $a3, 2($a2)
    v0 = a0 + v0;                                               // 0x00585160: addu $v0, $a0, $v0
    a1 = a1 + a3;                                               // 0x00585164: addu $a1, $a1, $a3
    a2 = v0 & 0xffff;                                           // 0x00585168: andi $a2, $v0, 0xffff
    v0 = a1 - v1;                                               // 0x0058516c: subu $v0, $a1, $v1
    a3 = a1 & 0xffff;                                           // 0x00585170: andi $a3, $a1, 0xffff
    func_00570a00();  // 570a00                                 // 0x00585174: jal 0x570a00
    a1 = v0 & 0xffff;                                           // 0x00585178: andi $a1, $v0, 0xffff
label_0x58517c:
    a0 = *(uint16_t*)(s3);                                      // 0x0058517c: lhu $a0, 0($s3)
label_0x585180:
    v1 = s0 & 0xffff;                                           // 0x00585180: andi $v1, $s0, 0xffff
    v1 = a0 + v1;                                               // 0x00585184: addu $v1, $a0, $v1
    *(uint16_t*)(s2) = v1;                                      // 0x00585188: sh $v1, 0($s2)
    *(uint16_t*)(s3) = v1;                                      // 0x0058518c: sh $v1, 0($s3)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00585190: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00585194: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00585198: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058519c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005851a0: lq $s0, 0($sp)
    return;                                                     // 0x005851a4: jr $ra
    sp = sp + 0x60;                                             // 0x005851a8: addiu $sp, $sp, 0x60
}
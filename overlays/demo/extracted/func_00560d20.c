void func_00560d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00560d20: addiu $sp, $sp, -0x20
    a2 = 3;                                                     // 0x00560d24: addiu $a2, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00560d28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00560d2c: sq $s0, 0($sp)
    t0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560d30: lw $t0, -0x6064($gp)
    a3 = *(int32_t*)((t0) + 0x60);                              // 0x00560d34: lw $a3, 0x60($t0)
    if (a3 == a2) goto label_0x56101c;                          // 0x00560d38: beq $a3, $a2, 0x56101c
    a1 = 2;                                                     // 0x00560d3c: addiu $a1, $zero, 2
    if (a3 == a1) goto label_0x560ed4;                          // 0x00560d40: beq $a3, $a1, 0x560ed4
    v1 = 1;                                                     // 0x00560d44: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x560d80;                          // 0x00560d48: beq $a3, $v1, 0x560d80
    /* nop */                                                   // 0x00560d4c: nop 
    if (a3 == 0) goto label_0x560d60;                           // 0x00560d50: beqz $a3, 0x560d60
    /* nop */                                                   // 0x00560d54: nop 
    goto label_0x561068;                                        // 0x00560d58: b 0x561068
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00560d5c: ld $ra, 0x10($sp)
label_0x560d60:
    *(uint32_t*)((t0) + 0x6c) = 0;                              // 0x00560d60: sw $zero, 0x6c($t0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560d64: lw $v1, -0x6064($gp)
    *(uint32_t*)((v1) + 0x70) = 0;                              // 0x00560d68: sw $zero, 0x70($v1)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560d6c: lw $a0, -0x6064($gp)
    v1 = *(int32_t*)((a0) + 0x60);                              // 0x00560d70: lw $v1, 0x60($a0)
    v1 = v1 + 1;                                                // 0x00560d74: addiu $v1, $v1, 1
    goto label_0x561064;                                        // 0x00560d78: b 0x561064
    *(uint32_t*)((a0) + 0x60) = v1;                             // 0x00560d7c: sw $v1, 0x60($a0)
label_0x560d80:
    v0 = *(int32_t*)((t0) + 0x6c);                              // 0x00560d80: lw $v0, 0x6c($t0)
    lo = v0 / a2; hi = v0 % a2;                                 // 0x00560d84: div $zero, $v0, $a2
    /* nop */                                                   // 0x00560d88: nop 
    /* nop */                                                   // 0x00560d8c: nop 
    v1 = hi;                                                    // 0x00560d90: mfhi $v1
    v0 = v1 << 2;                                               // 0x00560d94: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00560d98: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x00560d9c: sll $v0, $v0, 5
    *(uint16_t*)((t0) + 0x140) = v0;                            // 0x00560da0: sh $v0, 0x140($t0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560da4: lw $a0, -0x6064($gp)
    v0 = *(int32_t*)((a0) + 0x6c);                              // 0x00560da8: lw $v0, 0x6c($a0)
    lo = v0 / a2; hi = v0 % a2;                                 // 0x00560dac: div $zero, $v0, $a2
    /* nop */                                                   // 0x00560db0: nop 
    /* nop */                                                   // 0x00560db4: nop 
    v1 = lo;                                                    // 0x00560db8: mflo $v1
    v0 = v1 << 2;                                               // 0x00560dbc: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00560dc0: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x00560dc4: sll $v0, $v0, 5
    *(uint16_t*)((a0) + 0x142) = v0;                            // 0x00560dc8: sh $v0, 0x142($a0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560dcc: lw $v1, -0x6064($gp)
    v0 = *(int32_t*)((v1) + 0x70);                              // 0x00560dd0: lw $v0, 0x70($v1)
    if (v0 != 0) goto label_0x560de8;                           // 0x00560dd4: bnez $v0, 0x560de8
    v0 = 5;                                                     // 0x00560dd8: addiu $v0, $zero, 5
    v0 = 4;                                                     // 0x00560ddc: addiu $v0, $zero, 4
    goto label_0x560dec;                                        // 0x00560de0: b 0x560dec
    *(uint32_t*)((v1) + 0x74) = v0;                             // 0x00560de4: sw $v0, 0x74($v1)
label_0x560de8:
    *(uint32_t*)((v1) + 0x74) = v0;                             // 0x00560de8: sw $v0, 0x74($v1)
label_0x560dec:
    a3 = 0;                                                     // 0x00560dec: move $a3, $zero
    goto label_0x560e44;                                        // 0x00560df0: b 0x560e44
    t0 = 0;                                                     // 0x00560df4: move $t0, $zero
label_0x560df8:
    a1 = 0;                                                     // 0x00560df8: move $a1, $zero
    v0 = v0 + t0;                                               // 0x00560dfc: addu $v0, $v0, $t0
    goto label_0x560e2c;                                        // 0x00560e00: b 0x560e2c
    a0 = v0 << 2;                                               // 0x00560e04: sll $a0, $v0, 2
label_0x560e08:
    v1 = a1 << 2;                                               // 0x00560e08: sll $v1, $a1, 2
    v0 = v0 + v1;                                               // 0x00560e0c: addu $v0, $v0, $v1
    a1 = a1 + 1;                                                // 0x00560e10: addiu $a1, $a1, 1
    *(uint32_t*)((v0) + 0x78) = a3;                             // 0x00560e14: sw $a3, 0x78($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560e18: lw $v0, -0x6064($gp)
    v0 = a0 + v0;                                               // 0x00560e1c: addu $v0, $a0, $v0
    v0 = v0 + v1;                                               // 0x00560e20: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0xdc) = a3;                             // 0x00560e24: sw $a3, 0xdc($v0)
    a3 = a3 + 1;                                                // 0x00560e28: addiu $a3, $a3, 1
label_0x560e2c:
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560e2c: lw $v1, -0x6064($gp)
    v0 = *(int32_t*)((v1) + 0x74);                              // 0x00560e30: lw $v0, 0x74($v1)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x00560e34: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x560e08;                           // 0x00560e38: bnez $v0, 0x560e08
    v0 = a0 + v1;                                               // 0x00560e3c: addu $v0, $a0, $v1
    t0 = t0 + 1;                                                // 0x00560e40: addiu $t0, $t0, 1
label_0x560e44:
    a2 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560e44: lw $a2, -0x6064($gp)
    a1 = *(int32_t*)((a2) + 0x74);                              // 0x00560e48: lw $a1, 0x74($a2)
    v0 = (t0 < a1) ? 1 : 0;                                     // 0x00560e4c: slt $v0, $t0, $a1
    if (v0 != 0) goto label_0x560df8;                           // 0x00560e50: bnez $v0, 0x560df8
    v0 = t0 << 2;                                               // 0x00560e54: sll $v0, $t0, 2
    v1 = a1 << 2;                                               // 0x00560e58: sll $v1, $a1, 2
    a0 = -1;                                                    // 0x00560e5c: addiu $a0, $zero, -1
    v0 = v1 + a1;                                               // 0x00560e60: addu $v0, $v1, $a1
    s0 = 0;                                                     // 0x00560e64: move $s0, $zero
    v0 = v0 << 2;                                               // 0x00560e68: sll $v0, $v0, 2
    v0 = v0 + a2;                                               // 0x00560e6c: addu $v0, $v0, $a2
    v0 = v1 + v0;                                               // 0x00560e70: addu $v0, $v1, $v0
    *(uint32_t*)((v0) + 0xc4) = a0;                             // 0x00560e74: sw $a0, 0xc4($v0)
label_0x560e78:
    func_001ae5c0();  // 1ae5c0                                 // 0x00560e78: jal 0x1ae5c0
    a0 = 3;                                                     // 0x00560e7c: addiu $a0, $zero, 3
    v0 = v0 & 0xffff;                                           // 0x00560e80: andi $v0, $v0, 0xffff
    if (v0 >= 0) goto label_0x560e98;                           // 0x00560e84: bgez $v0, 0x560e98
    a0 = v0 & 3;                                                // 0x00560e88: andi $a0, $v0, 3
    if (a0 == 0) goto label_0x560e9c;                           // 0x00560e8c: beqz $a0, 0x560e9c
    a1 = 0;                                                     // 0x00560e90: move $a1, $zero
    a0 = a0 + -4;                                               // 0x00560e94: addiu $a0, $a0, -4
label_0x560e98:
    a1 = 0;                                                     // 0x00560e98: move $a1, $zero
label_0x560e9c:
    func_00560b20();  // 560b20                                 // 0x00560e9c: jal 0x560b20
    /* nop */                                                   // 0x00560ea0: nop 
    s0 = s0 + 1;                                                // 0x00560ea4: addiu $s0, $s0, 1
    v1 = (s0 < 0x64) ? 1 : 0;                                   // 0x00560ea8: slti $v1, $s0, 0x64
    if (v1 != 0) goto label_0x560e78;                           // 0x00560eac: bnez $v1, 0x560e78
    /* nop */                                                   // 0x00560eb0: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560eb4: lw $v1, -0x6064($gp)
    a0 = 1;                                                     // 0x00560eb8: addiu $a0, $zero, 1
    *(uint32_t*)((v1) + 0x68) = a0;                             // 0x00560ebc: sw $a0, 0x68($v1)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560ec0: lw $a0, -0x6064($gp)
    v1 = *(int32_t*)((a0) + 0x60);                              // 0x00560ec4: lw $v1, 0x60($a0)
    v1 = v1 + 1;                                                // 0x00560ec8: addiu $v1, $v1, 1
    goto label_0x561064;                                        // 0x00560ecc: b 0x561064
    *(uint32_t*)((a0) + 0x60) = v1;                             // 0x00560ed0: sw $v1, 0x60($a0)
label_0x560ed4:
    a0 = *(uint16_t*)((a0) + 0x58);                             // 0x00560ed4: lhu $a0, 0x58($a0)
    v1 = a0 & 1;                                                // 0x00560ed8: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x560ef8;                           // 0x00560edc: beqz $v1, 0x560ef8
    v1 = a0 & 2;                                                // 0x00560ee0: andi $v1, $a0, 2
    a0 = 0;                                                     // 0x00560ee4: move $a0, $zero
    func_00560b20();  // 560b20                                 // 0x00560ee8: jal 0x560b20
    a1 = 1;                                                     // 0x00560eec: addiu $a1, $zero, 1
    goto label_0x560f44;                                        // 0x00560ef0: b 0x560f44
    t4 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560ef4: lw $t4, -0x6064($gp)
label_0x560ef8:
    if (v1 == 0) goto label_0x560f10;                           // 0x00560ef8: beqz $v1, 0x560f10
    /* nop */                                                   // 0x00560efc: nop 
    func_00560b20();  // 560b20                                 // 0x00560f00: jal 0x560b20
    a0 = 1;                                                     // 0x00560f04: addiu $a0, $zero, 1
    goto label_0x560f40;                                        // 0x00560f08: b 0x560f40
    /* nop */                                                   // 0x00560f0c: nop 
label_0x560f10:
    v1 = a0 & 4;                                                // 0x00560f10: andi $v1, $a0, 4
    if (v1 == 0) goto label_0x560f30;                           // 0x00560f14: beqz $v1, 0x560f30
    v1 = a0 & 8;                                                // 0x00560f18: andi $v1, $a0, 8
    a0 = a1;                                                    // 0x00560f1c: move $a0, $a1
    func_00560b20();  // 560b20                                 // 0x00560f20: jal 0x560b20
    a1 = a2;                                                    // 0x00560f24: move $a1, $a2
    goto label_0x560f40;                                        // 0x00560f28: b 0x560f40
    /* nop */                                                   // 0x00560f2c: nop 
label_0x560f30:
    if (v1 == 0) goto label_0x560f40;                           // 0x00560f30: beqz $v1, 0x560f40
    a0 = a2;                                                    // 0x00560f34: move $a0, $a2
    func_00560b20();  // 560b20                                 // 0x00560f38: jal 0x560b20
    a1 = 4;                                                     // 0x00560f3c: addiu $a1, $zero, 4
label_0x560f40:
    t4 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560f40: lw $t4, -0x6064($gp)
label_0x560f44:
    t0 = 0;                                                     // 0x00560f44: move $t0, $zero
    a3 = 0;                                                     // 0x00560f48: move $a3, $zero
    t3 = *(int32_t*)((t4) + 0x74);                              // 0x00560f4c: lw $t3, 0x74($t4)
    goto label_0x560fa4;                                        // 0x00560f50: b 0x560fa4
    t5 = t4 + 0x74;                                             // 0x00560f54: addiu $t5, $t4, 0x74
label_0x560f58:
    t1 = *(int32_t*)(t5);                                       // 0x00560f58: lw $t1, 0($t5)
    v1 = a3 << 2;                                               // 0x00560f5c: sll $v1, $a3, 2
    v1 = v1 + a3;                                               // 0x00560f60: addu $v1, $v1, $a3
    a2 = 0;                                                     // 0x00560f64: move $a2, $zero
    v1 = v1 << 2;                                               // 0x00560f68: sll $v1, $v1, 2
    t2 = t4 + v1;                                               // 0x00560f6c: addu $t2, $t4, $v1
    goto label_0x560f94;                                        // 0x00560f70: b 0x560f94
    a0 = lo = (uint64_t)a3 * t1; hi = high32;                   // 0x00560f74: mult $a0, $a3, $t1
label_0x560f78:
    v1 = a2 + a0;                                               // 0x00560f78: addu $v1, $a2, $a0
    a1 = t2 + a1;                                               // 0x00560f7c: addu $a1, $t2, $a1
    a1 = *(int32_t*)((a1) + 0xdc);                              // 0x00560f80: lw $a1, 0xdc($a1)
    if (a1 != v1) goto label_0x560f90;                          // 0x00560f84: bne $a1, $v1, 0x560f90
    /* nop */                                                   // 0x00560f88: nop 
    t0 = t0 + 1;                                                // 0x00560f8c: addiu $t0, $t0, 1
label_0x560f90:
    a2 = a2 + 1;                                                // 0x00560f90: addiu $a2, $a2, 1
label_0x560f94:
    v1 = (a2 < t1) ? 1 : 0;                                     // 0x00560f94: slt $v1, $a2, $t1
    if (v1 != 0) goto label_0x560f78;                           // 0x00560f98: bnez $v1, 0x560f78
    a1 = a2 << 2;                                               // 0x00560f9c: sll $a1, $a2, 2
    a3 = a3 + 1;                                                // 0x00560fa0: addiu $a3, $a3, 1
label_0x560fa4:
    v1 = (a3 < t3) ? 1 : 0;                                     // 0x00560fa4: slt $v1, $a3, $t3
    if (v1 != 0) goto label_0x560f58;                           // 0x00560fa8: bnez $v1, 0x560f58
    /* nop */                                                   // 0x00560fac: nop 
    v1 = *(int32_t*)(t5);                                       // 0x00560fb0: lw $v1, 0($t5)
    v1 = lo = (uint64_t)v1 * v1; hi = high32;                   // 0x00560fb4: mult $v1, $v1, $v1
    v1 = v1 + -1;                                               // 0x00560fb8: addiu $v1, $v1, -1
    if (t0 != v1) goto label_0x561064;                          // 0x00560fbc: bne $t0, $v1, 0x561064
    a0 = 4;                                                     // 0x00560fc0: addiu $a0, $zero, 4
    func_001b8000();  // 1b8000                                 // 0x00560fc4: jal 0x1b8000
    /* nop */                                                   // 0x00560fc8: nop 
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560fcc: lw $a1, -0x6064($gp)
    a0 = 0xa;                                                   // 0x00560fd0: addiu $a0, $zero, 0xa
    v1 = *(int32_t*)((a1) + 0x60);                              // 0x00560fd4: lw $v1, 0x60($a1)
    v1 = v1 + 1;                                                // 0x00560fd8: addiu $v1, $v1, 1
    *(uint32_t*)((a1) + 0x60) = v1;                             // 0x00560fdc: sw $v1, 0x60($a1)
    a3 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560fe0: lw $a3, -0x6064($gp)
    v1 = *(int32_t*)((a3) + 0x74);                              // 0x00560fe4: lw $v1, 0x74($a3)
    a2 = lo = (uint64_t)v1 * v1; hi = high32;                   // 0x00560fe8: mult $a2, $v1, $v1
    a1 = v1 << 2;                                               // 0x00560fec: sll $a1, $v1, 2
    v1 = a1 + v1;                                               // 0x00560ff0: addu $v1, $a1, $v1
    v1 = v1 << 2;                                               // 0x00560ff4: sll $v1, $v1, 2
    v1 = v1 + a3;                                               // 0x00560ff8: addu $v1, $v1, $a3
    v1 = a1 + v1;                                               // 0x00560ffc: addu $v1, $a1, $v1
    a1 = a2 + -1;                                               // 0x00561000: addiu $a1, $a2, -1
    *(uint32_t*)((v1) + 0xc4) = a1;                             // 0x00561004: sw $a1, 0xc4($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561008: lw $v1, -0x6064($gp)
    *(uint32_t*)((v1) + 0x64) = a0;                             // 0x0056100c: sw $a0, 0x64($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561010: lw $v1, -0x6064($gp)
    goto label_0x561064;                                        // 0x00561014: b 0x561064
    *(uint32_t*)((v1) + 0x68) = 0;                              // 0x00561018: sw $zero, 0x68($v1)
label_0x56101c:
    v1 = *(int32_t*)((t0) + 0x64);                              // 0x0056101c: lw $v1, 0x64($t0)
    v1 = v1 + -1;                                               // 0x00561020: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x561064;                            // 0x00561024: bgtz $v1, 0x561064
    *(uint32_t*)((t0) + 0x64) = v1;                             // 0x00561028: sw $v1, 0x64($t0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056102c: lw $a0, -0x6064($gp)
    v1 = *(int32_t*)((a0) + 0x6c);                              // 0x00561030: lw $v1, 0x6c($a0)
    v1 = v1 + 1;                                                // 0x00561034: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x6c) = v1;                             // 0x00561038: sw $v1, 0x6c($a0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056103c: lw $v1, -0x6064($gp)
    a0 = v1 + 0x6c;                                             // 0x00561040: addiu $a0, $v1, 0x6c
    v1 = *(int32_t*)((v1) + 0x6c);                              // 0x00561044: lw $v1, 0x6c($v1)
    v1 = (v1 < 9) ? 1 : 0;                                      // 0x00561048: slti $v1, $v1, 9
    if (v1 != 0) goto label_0x561058;                           // 0x0056104c: bnez $v1, 0x561058
    /* nop */                                                   // 0x00561050: nop 
    *(uint32_t*)(a0) = 0;                                       // 0x00561054: sw $zero, 0($a0)
label_0x561058:
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561058: lw $v1, -0x6064($gp)
    a0 = 1;                                                     // 0x0056105c: addiu $a0, $zero, 1
    *(uint32_t*)((v1) + 0x60) = a0;                             // 0x00561060: sw $a0, 0x60($v1)
label_0x561064:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561064: ld $ra, 0x10($sp)
label_0x561068:
    s0 = *(vec128_t*)(sp);                                      // 0x00561068: lq $s0, 0($sp)
    return;                                                     // 0x0056106c: jr $ra
    sp = sp + 0x20;                                             // 0x00561070: addiu $sp, $sp, 0x20
}
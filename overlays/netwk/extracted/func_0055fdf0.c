void func_0055fdf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055fdf0: addiu $sp, $sp, -0x30
    at = 0x64 << 16;                                            // 0x0055fdf4: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055fdf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055fdfc: sq $s0, 0($sp)
    v1 = g_00638bf4;  // Global at 0x00638bf4                   // 0x0055fe00: lbu $v1, -0x740c($at)
    if (v1 == 0) goto label_0x55ffcc;                           // 0x0055fe04: beqz $v1, 0x55ffcc
    at = 0x64 << 16;                                            // 0x0055fe08: lui $at, 0x64
    v1 = 0x10;                                                  // 0x0055fe0c: addiu $v1, $zero, 0x10
    a0 = g_00638ca6;  // Global at 0x00638ca6                   // 0x0055fe10: lhu $a0, -0x735a($at)
    if (a0 == v1) goto label_0x55ffcc;                          // 0x0055fe14: beq $a0, $v1, 0x55ffcc
    /* nop */                                                   // 0x0055fe18: nop 
    v0 = 2;                                                     // 0x0055fe1c: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x55ff90;                          // 0x0055fe20: bne $a0, $v0, 0x55ff90
    at = 0x64 << 16;                                            // 0x0055fe24: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055fe28: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55ff78;                           // 0x0055fe2c: bnez $v0, 0x55ff78
    v0 = -1;                                                    // 0x0055fe30: addiu $v0, $zero, -1
    a1 = 0x67 << 16;                                            // 0x0055fe34: lui $a1, 0x67
    s0 = 0x67 << 16;                                            // 0x0055fe38: lui $s0, 0x67
    a0 = sp + 0x2f;                                             // 0x0055fe3c: addiu $a0, $sp, 0x2f
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055fe40: addiu $a1, $a1, 0x1c50
    func_005582e0();  // 5582e0                                 // 0x0055fe44: jal 0x5582e0
    s0 = 0x0066a804;  // s0 + -0x57fc                           // 0x0055fe48: addiu $s0, $s0, -0x57fc
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fe4c: lbu $v1, 0x2f($sp)
    a1 = v0;                                                    // 0x0055fe50: move $a1, $v0
    v1 = v1 + -1;                                               // 0x0055fe54: addiu $v1, $v1, -1
    v0 = v1 << 2;                                               // 0x0055fe58: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055fe5c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fe60: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055fe64: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fe68: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055fe6c: addu $v0, $s0, $v0
    func_005582f0();  // 5582f0                                 // 0x0055fe70: jal 0x5582f0
    a0 = v0 + 0x240;                                            // 0x0055fe74: addiu $a0, $v0, 0x240
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fe78: lbu $v1, 0x2f($sp)
    a1 = v0;                                                    // 0x0055fe7c: move $a1, $v0
    v1 = v1 + -1;                                               // 0x0055fe80: addiu $v1, $v1, -1
    v0 = v1 << 2;                                               // 0x0055fe84: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055fe88: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fe8c: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055fe90: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fe94: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055fe98: addu $v0, $s0, $v0
    func_00558310();  // 558310                                 // 0x0055fe9c: jal 0x558310
    a0 = v0 + 0x244;                                            // 0x0055fea0: addiu $a0, $v0, 0x244
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fea4: lbu $v1, 0x2f($sp)
    a1 = v0;                                                    // 0x0055fea8: move $a1, $v0
    v1 = v1 + -1;                                               // 0x0055feac: addiu $v1, $v1, -1
    v0 = v1 << 2;                                               // 0x0055feb0: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055feb4: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055feb8: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055febc: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fec0: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055fec4: addu $v0, $s0, $v0
    func_00558310();  // 558310                                 // 0x0055fec8: jal 0x558310
    a0 = v0 + 0x248;                                            // 0x0055fecc: addiu $a0, $v0, 0x248
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fed0: lbu $v1, 0x2f($sp)
    a1 = v0;                                                    // 0x0055fed4: move $a1, $v0
    v1 = v1 + -1;                                               // 0x0055fed8: addiu $v1, $v1, -1
    v0 = v1 << 2;                                               // 0x0055fedc: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055fee0: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fee4: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055fee8: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055feec: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055fef0: addu $v0, $s0, $v0
    func_00558310();  // 558310                                 // 0x0055fef4: jal 0x558310
    a0 = v0 + 0x24c;                                            // 0x0055fef8: addiu $a0, $v0, 0x24c
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fefc: lbu $v1, 0x2f($sp)
    a1 = v0;                                                    // 0x0055ff00: move $a1, $v0
    v1 = v1 + -1;                                               // 0x0055ff04: addiu $v1, $v1, -1
    v0 = v1 << 2;                                               // 0x0055ff08: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055ff0c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055ff10: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055ff14: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055ff18: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055ff1c: addu $v0, $s0, $v0
    func_00558310();  // 558310                                 // 0x0055ff20: jal 0x558310
    a0 = v0 + 0x250;                                            // 0x0055ff24: addiu $a0, $v0, 0x250
    a1 = v0;                                                    // 0x0055ff28: move $a1, $v0
    v0 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055ff2c: lbu $v0, 0x2f($sp)
    v1 = v0 + -1;                                               // 0x0055ff30: addiu $v1, $v0, -1
    v0 = v1 << 2;                                               // 0x0055ff34: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055ff38: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055ff3c: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055ff40: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055ff44: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055ff48: addu $v0, $s0, $v0
    func_00558310();  // 558310                                 // 0x0055ff4c: jal 0x558310
    a0 = v0 + 0x254;                                            // 0x0055ff50: addiu $a0, $v0, 0x254
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055ff54: lbu $v1, 0x2f($sp)
    v0 = v1 << 2;                                               // 0x0055ff58: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055ff5c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055ff60: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055ff64: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055ff68: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x0055ff6c: addu $v0, $v0, $s0
    goto label_0x55ff90;                                        // 0x0055ff70: b 0x55ff90
    *(uint8_t*)((v0) + 0x110) = v1;                             // 0x0055ff74: sb $v1, 0x110($v0)
label_0x55ff78:
    func_00558460();  // 558460                                 // 0x0055ff78: jal 0x558460
    *(uint8_t*)((sp) + 0x28) = v0;                              // 0x0055ff7c: sb $v0, 0x28($sp)
    func_005601a0();  // 5601a0                                 // 0x0055ff80: jal 0x5601a0
    a0 = *(int64_t*)((sp) + 0x28);                              // 0x0055ff84: ld $a0, 0x28($sp)
    goto label_0x55ffd0;                                        // 0x0055ff88: b 0x55ffd0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055ff8c: ld $ra, 0x10($sp)
label_0x55ff90:
    v1 = g_0024b31c;  // Global at 0x0024b31c (gp-0x5dd4)       // 0x0055ff90: lbu $v1, -0x5dd4($gp)
    at = 0x67 << 16;                                            // 0x0055ff94: lui $at, 0x67
    v0 = g_0066a804;  // Global at 0x0066a804                   // 0x0055ff98: lbu $v0, -0x57fc($at)
    v1 = v1 + 1;                                                // 0x0055ff9c: addiu $v1, $v1, 1
    g_0024b31c = v1;  // Global at 0x0024b31c (gp-0x5dd4)       // 0x0055ffa0: sb $v1, -0x5dd4($gp)
    a0 = g_0024b31c;  // Global at 0x0024b31c (gp-0x5dd4)       // 0x0055ffa4: lbu $a0, -0x5dd4($gp)
    at = (v0 < a0) ? 1 : 0;                                     // 0x0055ffa8: slt $at, $v0, $a0
    if (at != 0) goto label_0x55ffc4;                           // 0x0055ffac: bnez $at, 0x55ffc4
    /* nop */                                                   // 0x0055ffb0: nop 
    func_00560310();  // 560310                                 // 0x0055ffb4: jal 0x560310
    /* nop */                                                   // 0x0055ffb8: nop 
    goto label_0x55ffcc;                                        // 0x0055ffbc: b 0x55ffcc
    /* nop */                                                   // 0x0055ffc0: nop 
label_0x55ffc4:
    func_005603b0();  // 5603b0                                 // 0x0055ffc4: jal 0x5603b0
    /* nop */                                                   // 0x0055ffc8: nop 
label_0x55ffcc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055ffcc: ld $ra, 0x10($sp)
label_0x55ffd0:
    s0 = *(vec128_t*)(sp);                                      // 0x0055ffd0: lq $s0, 0($sp)
    return;                                                     // 0x0055ffd4: jr $ra
    sp = sp + 0x30;                                             // 0x0055ffd8: addiu $sp, $sp, 0x30
}
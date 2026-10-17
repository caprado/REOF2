void func_0055fc00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055fc00: addiu $sp, $sp, -0x30
    at = 0x64 << 16;                                            // 0x0055fc04: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055fc08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055fc0c: sq $s0, 0($sp)
    v1 = g_00638bf4;  // Global at 0x00638bf4                   // 0x0055fc10: lbu $v1, -0x740c($at)
    if (v1 == 0) goto label_0x55fde0;                           // 0x0055fc14: beqz $v1, 0x55fde0
    at = 0x64 << 16;                                            // 0x0055fc18: lui $at, 0x64
    v1 = 0x10;                                                  // 0x0055fc1c: addiu $v1, $zero, 0x10
    a0 = g_00638ca6;  // Global at 0x00638ca6                   // 0x0055fc20: lhu $a0, -0x735a($at)
    if (a0 == v1) goto label_0x55fde0;                          // 0x0055fc24: beq $a0, $v1, 0x55fde0
    /* nop */                                                   // 0x0055fc28: nop 
    v0 = 2;                                                     // 0x0055fc2c: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x55fda0;                          // 0x0055fc30: bne $a0, $v0, 0x55fda0
    at = 0x64 << 16;                                            // 0x0055fc34: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055fc38: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55fd88;                           // 0x0055fc3c: bnez $v0, 0x55fd88
    v0 = -1;                                                    // 0x0055fc40: addiu $v0, $zero, -1
    a1 = 0x67 << 16;                                            // 0x0055fc44: lui $a1, 0x67
    s0 = 0x67 << 16;                                            // 0x0055fc48: lui $s0, 0x67
    a0 = sp + 0x2f;                                             // 0x0055fc4c: addiu $a0, $sp, 0x2f
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055fc50: addiu $a1, $a1, 0x1c50
    func_005582e0();  // 5582e0                                 // 0x0055fc54: jal 0x5582e0
    s0 = 0x0066a804;  // s0 + -0x57fc                           // 0x0055fc58: addiu $s0, $s0, -0x57fc
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fc5c: lbu $v1, 0x2f($sp)
    a1 = v0;                                                    // 0x0055fc60: move $a1, $v0
    v1 = v1 + -1;                                               // 0x0055fc64: addiu $v1, $v1, -1
    v0 = v1 << 2;                                               // 0x0055fc68: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055fc6c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fc70: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055fc74: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fc78: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055fc7c: addu $v0, $s0, $v0
    func_005582e0();  // 5582e0                                 // 0x0055fc80: jal 0x5582e0
    a0 = v0 + 0x25a;                                            // 0x0055fc84: addiu $a0, $v0, 0x25a
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fc88: lbu $v1, 0x2f($sp)
    a1 = v0;                                                    // 0x0055fc8c: move $a1, $v0
    v1 = v1 + -1;                                               // 0x0055fc90: addiu $v1, $v1, -1
    v0 = v1 << 2;                                               // 0x0055fc94: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055fc98: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fc9c: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055fca0: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fca4: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055fca8: addu $v0, $s0, $v0
    func_00558340();  // 558340                                 // 0x0055fcac: jal 0x558340
    a0 = v0 + 0x114;                                            // 0x0055fcb0: addiu $a0, $v0, 0x114
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fcb4: lbu $v1, 0x2f($sp)
    a1 = v0;                                                    // 0x0055fcb8: move $a1, $v0
    v1 = v1 + -1;                                               // 0x0055fcbc: addiu $v1, $v1, -1
    v0 = v1 << 2;                                               // 0x0055fcc0: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055fcc4: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fcc8: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055fccc: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fcd0: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055fcd4: addu $v0, $s0, $v0
    func_00558340();  // 558340                                 // 0x0055fcd8: jal 0x558340
    a0 = v0 + 0x11c;                                            // 0x0055fcdc: addiu $a0, $v0, 0x11c
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fce0: lbu $v1, 0x2f($sp)
    a1 = v0;                                                    // 0x0055fce4: move $a1, $v0
    v1 = v1 + -1;                                               // 0x0055fce8: addiu $v1, $v1, -1
    v0 = v1 << 2;                                               // 0x0055fcec: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055fcf0: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fcf4: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055fcf8: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fcfc: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055fd00: addu $v0, $s0, $v0
    func_00558340();  // 558340                                 // 0x0055fd04: jal 0x558340
    a0 = v0 + 0x130;                                            // 0x0055fd08: addiu $a0, $v0, 0x130
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fd0c: lbu $v1, 0x2f($sp)
    a1 = v0;                                                    // 0x0055fd10: move $a1, $v0
    v1 = v1 + -1;                                               // 0x0055fd14: addiu $v1, $v1, -1
    v0 = v1 << 2;                                               // 0x0055fd18: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055fd1c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fd20: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055fd24: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fd28: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055fd2c: addu $v0, $s0, $v0
    func_00558340();  // 558340                                 // 0x0055fd30: jal 0x558340
    a0 = v0 + 0x220;                                            // 0x0055fd34: addiu $a0, $v0, 0x220
    a1 = v0;                                                    // 0x0055fd38: move $a1, $v0
    v0 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fd3c: lbu $v0, 0x2f($sp)
    v1 = v0 + -1;                                               // 0x0055fd40: addiu $v1, $v0, -1
    v0 = v1 << 2;                                               // 0x0055fd44: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055fd48: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fd4c: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055fd50: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fd54: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x0055fd58: addu $v0, $s0, $v0
    func_005582e0();  // 5582e0                                 // 0x0055fd5c: jal 0x5582e0
    a0 = v0 + 0x259;                                            // 0x0055fd60: addiu $a0, $v0, 0x259
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0055fd64: lbu $v1, 0x2f($sp)
    v0 = v1 << 2;                                               // 0x0055fd68: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0055fd6c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fd70: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0055fd74: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0055fd78: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x0055fd7c: addu $v0, $v0, $s0
    goto label_0x55fda0;                                        // 0x0055fd80: b 0x55fda0
    *(uint8_t*)((v0) + 0x110) = v1;                             // 0x0055fd84: sb $v1, 0x110($v0)
label_0x55fd88:
    func_00558460();  // 558460                                 // 0x0055fd88: jal 0x558460
    *(uint8_t*)((sp) + 0x28) = v0;                              // 0x0055fd8c: sb $v0, 0x28($sp)
    func_005601a0();  // 5601a0                                 // 0x0055fd90: jal 0x5601a0
    a0 = *(int64_t*)((sp) + 0x28);                              // 0x0055fd94: ld $a0, 0x28($sp)
    goto label_0x55fde4;                                        // 0x0055fd98: b 0x55fde4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055fd9c: ld $ra, 0x10($sp)
label_0x55fda0:
    v1 = g_0024b31c;  // Global at 0x0024b31c (gp-0x5dd4)       // 0x0055fda0: lbu $v1, -0x5dd4($gp)
    at = 0x67 << 16;                                            // 0x0055fda4: lui $at, 0x67
    v0 = g_0066a804;  // Global at 0x0066a804                   // 0x0055fda8: lbu $v0, -0x57fc($at)
    v1 = v1 + 1;                                                // 0x0055fdac: addiu $v1, $v1, 1
    g_0024b31c = v1;  // Global at 0x0024b31c (gp-0x5dd4)       // 0x0055fdb0: sb $v1, -0x5dd4($gp)
    a0 = g_0024b31c;  // Global at 0x0024b31c (gp-0x5dd4)       // 0x0055fdb4: lbu $a0, -0x5dd4($gp)
    at = (v0 < a0) ? 1 : 0;                                     // 0x0055fdb8: slt $at, $v0, $a0
    if (at != 0) goto label_0x55fdd4;                           // 0x0055fdbc: bnez $at, 0x55fdd4
    /* nop */                                                   // 0x0055fdc0: nop 
    func_005602b0();  // 5602b0                                 // 0x0055fdc4: jal 0x5602b0
    /* nop */                                                   // 0x0055fdc8: nop 
    goto label_0x55fde0;                                        // 0x0055fdcc: b 0x55fde0
    /* nop */                                                   // 0x0055fdd0: nop 
label_0x55fdd4:
    a0 = 1;                                                     // 0x0055fdd4: addiu $a0, $zero, 1
    func_00560310();  // 560310                                 // 0x0055fdd8: jal 0x560310
    g_0024b31c = a0;  // Global at 0x0024b31c (gp-0x5dd4)       // 0x0055fddc: sb $a0, -0x5dd4($gp)
label_0x55fde0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055fde0: ld $ra, 0x10($sp)
label_0x55fde4:
    s0 = *(vec128_t*)(sp);                                      // 0x0055fde4: lq $s0, 0($sp)
    return;                                                     // 0x0055fde8: jr $ra
    sp = sp + 0x30;                                             // 0x0055fdec: addiu $sp, $sp, 0x30
}
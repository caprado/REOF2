void func_0059fef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059fef0: addiu $sp, $sp, -0x50
    a0 = 1;                                                     // 0x0059fef4: addiu $a0, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059fef8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059fefc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059ff00: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059ff04: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059ff08: sq $s0, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059ff0c: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x2a) = a0;                              // 0x0059ff10: sb $a0, 0x2a($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059ff14: lw $v1, -0x5ddc($gp)
    v1 = *(int8_t*)((v1) + 0x34);                               // 0x0059ff18: lb $v1, 0x34($v1)
    if (v1 == 0) goto label_0x59ff34;                           // 0x0059ff1c: beqz $v1, 0x59ff34
    s3 = 0;                                                     // 0x0059ff20: move $s3, $zero
    func_00555040();  // 555040                                 // 0x0059ff24: jal 0x555040
    /* nop */                                                   // 0x0059ff28: nop 
    func_005a0b00();  // 5a0b00                                 // 0x0059ff2c: jal 0x5a0b00
    /* nop */                                                   // 0x0059ff30: nop 
label_0x59ff34:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059ff34: lw $v1, -0x5ddc($gp)
    a0 = *(uint8_t*)((v1) + 0x668);                             // 0x0059ff38: lbu $a0, 0x668($v1)
    a1 = (a0 < 4) ? 1 : 0;                                      // 0x0059ff3c: slti $a1, $a0, 4
    if (a1 != 0) goto label_0x5a0488;                           // 0x0059ff40: bnez $a1, 0x5a0488
    /* nop */                                                   // 0x0059ff44: nop 
    a1 = (a0 < 0x41) ? 1 : 0;                                   // 0x0059ff48: slti $a1, $a0, 0x41
    if (a1 != 0) goto label_0x59ff64;                           // 0x0059ff4c: bnez $a1, 0x59ff64
    a1 = (a0 < 0x53) ? 1 : 0;                                   // 0x0059ff50: slti $a1, $a0, 0x53
    at = (a0 < 0x49) ? 1 : 0;                                   // 0x0059ff54: slti $at, $a0, 0x49
    if (at != 0) goto label_0x5a0488;                           // 0x0059ff58: bnez $at, 0x5a0488
    /* nop */                                                   // 0x0059ff5c: nop 
    a1 = (a0 < 0x53) ? 1 : 0;                                   // 0x0059ff60: slti $a1, $a0, 0x53
label_0x59ff64:
    if (a1 != 0) goto label_0x59ff7c;                           // 0x0059ff64: bnez $a1, 0x59ff7c
    a1 = (a0 < 0x8c) ? 1 : 0;                                   // 0x0059ff68: slti $a1, $a0, 0x8c
    at = (a0 < 0x87) ? 1 : 0;                                   // 0x0059ff6c: slti $at, $a0, 0x87
    if (at != 0) goto label_0x5a0488;                           // 0x0059ff70: bnez $at, 0x5a0488
    /* nop */                                                   // 0x0059ff74: nop 
    a1 = (a0 < 0x8c) ? 1 : 0;                                   // 0x0059ff78: slti $a1, $a0, 0x8c
label_0x59ff7c:
    if (a1 != 0) goto label_0x59ff90;                           // 0x0059ff7c: bnez $a1, 0x59ff90
    a1 = 0x8b;                                                  // 0x0059ff80: addiu $a1, $zero, 0x8b
    goto label_0x5a048c;                                        // 0x0059ff84: b 0x5a048c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059ff88: ld $ra, 0x40($sp)
    a1 = 0x8b;                                                  // 0x0059ff8c: addiu $a1, $zero, 0x8b
label_0x59ff90:
    if (a0 == a1) goto label_0x5a046c;                          // 0x0059ff90: beq $a0, $a1, 0x5a046c
    /* nop */                                                   // 0x0059ff94: nop 
    a1 = 0x8a;                                                  // 0x0059ff98: addiu $a1, $zero, 0x8a
    if (a0 == a1) goto label_0x5a045c;                          // 0x0059ff9c: beq $a0, $a1, 0x5a045c
    /* nop */                                                   // 0x0059ffa0: nop 
    a1 = 0x88;                                                  // 0x0059ffa4: addiu $a1, $zero, 0x88
    if (a0 == a1) goto label_0x5a044c;                          // 0x0059ffa8: beq $a0, $a1, 0x5a044c
    /* nop */                                                   // 0x0059ffac: nop 
    a1 = 0x52;                                                  // 0x0059ffb0: addiu $a1, $zero, 0x52
    if (a0 == a1) goto label_0x5a043c;                          // 0x0059ffb4: beq $a0, $a1, 0x5a043c
    /* nop */                                                   // 0x0059ffb8: nop 
    a1 = 0x51;                                                  // 0x0059ffbc: addiu $a1, $zero, 0x51
    if (a0 == a1) goto label_0x5a042c;                          // 0x0059ffc0: beq $a0, $a1, 0x5a042c
    /* nop */                                                   // 0x0059ffc4: nop 
    a1 = 0x50;                                                  // 0x0059ffc8: addiu $a1, $zero, 0x50
    if (a0 == a1) goto label_0x5a041c;                          // 0x0059ffcc: beq $a0, $a1, 0x5a041c
    /* nop */                                                   // 0x0059ffd0: nop 
    a1 = 0x4f;                                                  // 0x0059ffd4: addiu $a1, $zero, 0x4f
    if (a0 == a1) goto label_0x5a040c;                          // 0x0059ffd8: beq $a0, $a1, 0x5a040c
    /* nop */                                                   // 0x0059ffdc: nop 
    a1 = 0x4d;                                                  // 0x0059ffe0: addiu $a1, $zero, 0x4d
    if (a0 == a1) goto label_0x5a03fc;                          // 0x0059ffe4: beq $a0, $a1, 0x5a03fc
    /* nop */                                                   // 0x0059ffe8: nop 
    a1 = 0x4c;                                                  // 0x0059ffec: addiu $a1, $zero, 0x4c
    if (a0 == a1) goto label_0x5a03ec;                          // 0x0059fff0: beq $a0, $a1, 0x5a03ec
    /* nop */                                                   // 0x0059fff4: nop 
    a1 = 0x4a;                                                  // 0x0059fff8: addiu $a1, $zero, 0x4a
    if (a0 == a1) goto label_0x5a03dc;                          // 0x0059fffc: beq $a0, $a1, 0x5a03dc
    /* nop */                                                   // 0x005a0000: nop 
    a1 = 0x40;                                                  // 0x005a0004: addiu $a1, $zero, 0x40
    if (a0 == a1) goto label_0x5a03cc;                          // 0x005a0008: beq $a0, $a1, 0x5a03cc
    /* nop */                                                   // 0x005a000c: nop 
    a1 = 0x3f;                                                  // 0x005a0010: addiu $a1, $zero, 0x3f
    if (a0 == a1) goto label_0x5a03bc;                          // 0x005a0014: beq $a0, $a1, 0x5a03bc
    /* nop */                                                   // 0x005a0018: nop 
    a1 = 0x3d;                                                  // 0x005a001c: addiu $a1, $zero, 0x3d
    if (a0 == a1) goto label_0x5a03ac;                          // 0x005a0020: beq $a0, $a1, 0x5a03ac
    /* nop */                                                   // 0x005a0024: nop 
    a1 = 0x3c;                                                  // 0x005a0028: addiu $a1, $zero, 0x3c
    if (a0 == a1) goto label_0x5a039c;                          // 0x005a002c: beq $a0, $a1, 0x5a039c
    /* nop */                                                   // 0x005a0030: nop 
    a1 = 0x3b;                                                  // 0x005a0034: addiu $a1, $zero, 0x3b
    if (a0 == a1) goto label_0x5a038c;                          // 0x005a0038: beq $a0, $a1, 0x5a038c
    /* nop */                                                   // 0x005a003c: nop 
    a1 = 0x3a;                                                  // 0x005a0040: addiu $a1, $zero, 0x3a
    if (a0 == a1) goto label_0x5a037c;                          // 0x005a0044: beq $a0, $a1, 0x5a037c
    /* nop */                                                   // 0x005a0048: nop 
    a1 = 0x39;                                                  // 0x005a004c: addiu $a1, $zero, 0x39
    if (a0 == a1) goto label_0x5a036c;                          // 0x005a0050: beq $a0, $a1, 0x5a036c
    /* nop */                                                   // 0x005a0054: nop 
    a1 = 0x35;                                                  // 0x005a0058: addiu $a1, $zero, 0x35
    if (a0 == a1) goto label_0x5a035c;                          // 0x005a005c: beq $a0, $a1, 0x5a035c
    /* nop */                                                   // 0x005a0060: nop 
    a1 = 0x30;                                                  // 0x005a0064: addiu $a1, $zero, 0x30
    if (a0 == a1) goto label_0x5a034c;                          // 0x005a0068: beq $a0, $a1, 0x5a034c
    /* nop */                                                   // 0x005a006c: nop 
    a1 = 0x2f;                                                  // 0x005a0070: addiu $a1, $zero, 0x2f
    if (a0 == a1) goto label_0x5a033c;                          // 0x005a0074: beq $a0, $a1, 0x5a033c
    /* nop */                                                   // 0x005a0078: nop 
    a1 = 0x2c;                                                  // 0x005a007c: addiu $a1, $zero, 0x2c
    if (a0 == a1) goto label_0x5a032c;                          // 0x005a0080: beq $a0, $a1, 0x5a032c
    /* nop */                                                   // 0x005a0084: nop 
    a1 = 0x2a;                                                  // 0x005a0088: addiu $a1, $zero, 0x2a
    if (a0 == a1) goto label_0x5a031c;                          // 0x005a008c: beq $a0, $a1, 0x5a031c
    /* nop */                                                   // 0x005a0090: nop 
    a1 = 0x29;                                                  // 0x005a0094: addiu $a1, $zero, 0x29
    if (a0 == a1) goto label_0x5a030c;                          // 0x005a0098: beq $a0, $a1, 0x5a030c
    /* nop */                                                   // 0x005a009c: nop 
    a1 = 0x28;                                                  // 0x005a00a0: addiu $a1, $zero, 0x28
    if (a0 == a1) goto label_0x5a00e4;                          // 0x005a00a4: beq $a0, $a1, 0x5a00e4
    /* nop */                                                   // 0x005a00a8: nop 
    a1 = 0x4e;                                                  // 0x005a00ac: addiu $a1, $zero, 0x4e
    if (a0 == a1) goto label_0x5a0488;                          // 0x005a00b0: beq $a0, $a1, 0x5a0488
    /* nop */                                                   // 0x005a00b4: nop 
    a1 = 0x4b;                                                  // 0x005a00b8: addiu $a1, $zero, 0x4b
    if (a0 == a1) goto label_0x5a0488;                          // 0x005a00bc: beq $a0, $a1, 0x5a0488
    /* nop */                                                   // 0x005a00c0: nop 
    a1 = 0x49;                                                  // 0x005a00c4: addiu $a1, $zero, 0x49
    if (a0 == a1) goto label_0x5a0488;                          // 0x005a00c8: beq $a0, $a1, 0x5a0488
    /* nop */                                                   // 0x005a00cc: nop 
    a1 = 0x3e;                                                  // 0x005a00d0: addiu $a1, $zero, 0x3e
    if (a0 == a1) goto label_0x5a0488;                          // 0x005a00d4: beq $a0, $a1, 0x5a0488
    /* nop */                                                   // 0x005a00d8: nop 
    goto label_0x5a0480;                                        // 0x005a00dc: b 0x5a0480
    a0 = *(int32_t*)((v1) + 8);                                 // 0x005a00e0: lw $a0, 8($v1)
label_0x5a00e4:
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005a00e4: lb $v0, 0x3a($v1)
    if (v0 == 0) goto label_0x5a0100;                           // 0x005a00e8: beqz $v0, 0x5a0100
    /* nop */                                                   // 0x005a00ec: nop 
    func_005a2630();  // 5a2630                                 // 0x005a00f0: jal 0x5a2630
    /* nop */                                                   // 0x005a00f4: nop 
    goto label_0x5a02d0;                                        // 0x005a00f8: b 0x5a02d0
    s3 = 1;                                                     // 0x005a00fc: addiu $s3, $zero, 1
label_0x5a0100:
    func_005a1710();  // 5a1710                                 // 0x005a0100: jal 0x5a1710
    /* nop */                                                   // 0x005a0104: nop 
    v1 = 1;                                                     // 0x005a0108: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a0170;                          // 0x005a010c: bne $v0, $v1, 0x5a0170
    /* nop */                                                   // 0x005a0110: nop 
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0114: lw $a1, -0x5ddc($gp)
    a0 = *(int32_t*)((a1) + 8);                                 // 0x005a0118: lw $a0, 8($a1)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005a011c: lbu $v0, 2($a0)
    if (v0 != v1) goto label_0x5a0138;                          // 0x005a0120: bne $v0, $v1, 0x5a0138
    /* nop */                                                   // 0x005a0124: nop 
    func_00554d80();  // 554d80                                 // 0x005a0128: jal 0x554d80
    /* nop */                                                   // 0x005a012c: nop 
    goto label_0x5a02d0;                                        // 0x005a0130: b 0x5a02d0
    s3 = 1;                                                     // 0x005a0134: addiu $s3, $zero, 1
label_0x5a0138:
    v1 = *(uint8_t*)((a1) + 0x23);                              // 0x005a0138: lbu $v1, 0x23($a1)
    v0 = 4;                                                     // 0x005a013c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5a0160;                          // 0x005a0140: bne $v1, $v0, 0x5a0160
    /* nop */                                                   // 0x005a0144: nop 
    a2 = *(uint8_t*)((a0) + 3);                                 // 0x005a0148: lbu $a2, 3($a0)
    a0 = a1 + 0x4c;                                             // 0x005a014c: addiu $a0, $a1, 0x4c
    func_00552a00();  // 552a00                                 // 0x005a0150: jal 0x552a00
    a1 = a1 + 0x2e;                                             // 0x005a0154: addiu $a1, $a1, 0x2e
    goto label_0x5a02d0;                                        // 0x005a0158: b 0x5a02d0
    /* nop */                                                   // 0x005a015c: nop 
label_0x5a0160:
    func_00553a70();  // 553a70                                 // 0x005a0160: jal 0x553a70
    /* nop */                                                   // 0x005a0164: nop 
    goto label_0x5a02d0;                                        // 0x005a0168: b 0x5a02d0
    /* nop */                                                   // 0x005a016c: nop 
label_0x5a0170:
    func_00553d40();  // 553d40                                 // 0x005a0170: jal 0x553d40
    s3 = v1;                                                    // 0x005a0174: move $s3, $v1
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0178: lw $a1, -0x5ddc($gp)
    v1 = 8;                                                     // 0x005a017c: addiu $v1, $zero, 8
    a0 = *(uint8_t*)((a1) + 0x21);                              // 0x005a0180: lbu $a0, 0x21($a1)
    if (a0 != v1) goto label_0x5a02d0;                          // 0x005a0184: bne $a0, $v1, 0x5a02d0
    /* nop */                                                   // 0x005a0188: nop 
    s2 = a1 + 0x4c;                                             // 0x005a018c: addiu $s2, $a1, 0x4c
    goto label_0x5a02a4;                                        // 0x005a0190: b 0x5a02a4
    s0 = 0;                                                     // 0x005a0194: move $s0, $zero
label_0x5a0198:
    v1 = *(uint8_t*)(a3);                                       // 0x005a0198: lbu $v1, 0($a3)
    a2 = 0;                                                     // 0x005a019c: move $a2, $zero
    a1 = 1;                                                     // 0x005a01a0: addiu $a1, $zero, 1
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x005a01a4: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x5a01c0;                           // 0x005a01a8: bnez $v0, 0x5a01c0
    a0 = 0;                                                     // 0x005a01ac: move $a0, $zero
    at = (v1 < 0xa0) ? 1 : 0;                                   // 0x005a01b0: slti $at, $v1, 0xa0
    if (at == 0) goto label_0x5a01c0;                           // 0x005a01b4: beqz $at, 0x5a01c0
    /* nop */                                                   // 0x005a01b8: nop 
    a0 = a1;                                                    // 0x005a01bc: move $a0, $a1
label_0x5a01c0:
    if (a0 != 0) goto label_0x5a01e8;                           // 0x005a01c0: bnez $a0, 0x5a01e8
    /* nop */                                                   // 0x005a01c4: nop 
    v0 = (v1 < 0xe0) ? 1 : 0;                                   // 0x005a01c8: slti $v0, $v1, 0xe0
    v0 = v0 ^ 1;                                                // 0x005a01cc: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x5a01dc;                           // 0x005a01d0: beqz $v0, 0x5a01dc
    /* nop */                                                   // 0x005a01d4: nop 
    v0 = (v1 < 0x100) ? 1 : 0;                                  // 0x005a01d8: slti $v0, $v1, 0x100
label_0x5a01dc:
    if (v0 != 0) goto label_0x5a01e8;                           // 0x005a01dc: bnez $v0, 0x5a01e8
    /* nop */                                                   // 0x005a01e0: nop 
    a1 = 0;                                                     // 0x005a01e4: move $a1, $zero
label_0x5a01e8:
    if (a1 == 0) goto label_0x5a02a0;                           // 0x005a01e8: beqz $a1, 0x5a02a0
    /* nop */                                                   // 0x005a01ec: nop 
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x005a01f0: lbu $v1, 1($a3)
    v0 = (v1 < 0x60) ? 1 : 0;                                   // 0x005a01f4: slti $v0, $v1, 0x60
    if (v0 != 0) goto label_0x5a0218;                           // 0x005a01f8: bnez $v0, 0x5a0218
    v0 = (v1 < 0x81) ? 1 : 0;                                   // 0x005a01fc: slti $v0, $v1, 0x81
    at = (v1 < 0x7a) ? 1 : 0;                                   // 0x005a0200: slti $at, $v1, 0x7a
    if (at == 0) goto label_0x5a0214;                           // 0x005a0204: beqz $at, 0x5a0214
    /* nop */                                                   // 0x005a0208: nop 
    goto label_0x5a0230;                                        // 0x005a020c: b 0x5a0230
    a2 = 1;                                                     // 0x005a0210: addiu $a2, $zero, 1
label_0x5a0214:
    v0 = (v1 < 0x81) ? 1 : 0;                                   // 0x005a0214: slti $v0, $v1, 0x81
label_0x5a0218:
    if (v0 != 0) goto label_0x5a0230;                           // 0x005a0218: bnez $v0, 0x5a0230
    /* nop */                                                   // 0x005a021c: nop 
    at = (v1 < 0x9b) ? 1 : 0;                                   // 0x005a0220: slti $at, $v1, 0x9b
    if (at == 0) goto label_0x5a0230;                           // 0x005a0224: beqz $at, 0x5a0230
    /* nop */                                                   // 0x005a0228: nop 
    a2 = 1;                                                     // 0x005a022c: addiu $a2, $zero, 1
label_0x5a0230:
    if (a2 == 0) goto label_0x5a0298;                           // 0x005a0230: beqz $a2, 0x5a0298
    /* nop */                                                   // 0x005a0234: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0238: lw $v0, -0x5ddc($gp)
    a1 = s0;                                                    // 0x005a023c: move $a1, $s0
    func_005b7b20();  // 5b7b20                                 // 0x005a0240: jal 0x5b7b20
    a0 = v0 + 0x4c;                                             // 0x005a0244: addiu $a0, $v0, 0x4c
    s1 = v0;                                                    // 0x005a0248: move $s1, $v0
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a024c: lw $v0, -0x5ddc($gp)
    func_0010ae00();  // 10ae00                                 // 0x005a0250: jal 0x10ae00
    a0 = v0 + 0x4c;                                             // 0x005a0254: addiu $a0, $v0, 0x4c
    at = (s0 < v0) ? 1 : 0;                                     // 0x005a0258: slt $at, $s0, $v0
    if (at == 0) goto label_0x5a02b4;                           // 0x005a025c: beqz $at, 0x5a02b4
    /* nop */                                                   // 0x005a0260: nop 
    if (s1 == 0) goto label_0x5a02b4;                           // 0x005a0264: beqz $s1, 0x5a02b4
    /* nop */                                                   // 0x005a0268: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a026c: lw $v0, -0x5ddc($gp)
    v0 = v0 + s0;                                               // 0x005a0270: addu $v0, $v0, $s0
    *(uint8_t*)((v0) + 0x4c) = 0;                               // 0x005a0274: sb $zero, 0x4c($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0278: lw $v0, -0x5ddc($gp)
    v1 = v0 + s0;                                               // 0x005a027c: addu $v1, $v0, $s0
    v0 = v1 + s1;                                               // 0x005a0280: addu $v0, $v1, $s1
    a0 = v1 + 0x4c;                                             // 0x005a0284: addiu $a0, $v1, 0x4c
    func_0010a860();  // 10a860                                 // 0x005a0288: jal 0x10a860
    a1 = v0 + 0x4c;                                             // 0x005a028c: addiu $a1, $v0, 0x4c
    goto label_0x5a02a8;                                        // 0x005a0290: b 0x5a02a8
    a3 = s2 + s0;                                               // 0x005a0294: addu $a3, $s2, $s0
label_0x5a0298:
    goto label_0x5a02a4;                                        // 0x005a0298: b 0x5a02a4
    s0 = s0 + 2;                                                // 0x005a029c: addiu $s0, $s0, 2
label_0x5a02a0:
    s0 = s0 + 1;                                                // 0x005a02a0: addiu $s0, $s0, 1
label_0x5a02a4:
    a3 = s2 + s0;                                               // 0x005a02a4: addu $a3, $s2, $s0
label_0x5a02a8:
    v0 = *(int8_t*)(a3);                                        // 0x005a02a8: lb $v0, 0($a3)
    if (v0 != 0) goto label_0x5a0198;                           // 0x005a02ac: bnez $v0, 0x5a0198
    /* nop */                                                   // 0x005a02b0: nop 
label_0x5a02b4:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a02b4: lw $v0, -0x5ddc($gp)
    func_0010ae00();  // 10ae00                                 // 0x005a02b8: jal 0x10ae00
    a0 = v0 + 0x4c;                                             // 0x005a02bc: addiu $a0, $v0, 0x4c
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a02c0: lw $v1, -0x5ddc($gp)
    *(uint16_t*)((v1) + 0x2e) = v0;                             // 0x005a02c4: sh $v0, 0x2e($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a02c8: lw $v1, -0x5ddc($gp)
    *(uint16_t*)((v1) + 0x30) = 0;                              // 0x005a02cc: sh $zero, 0x30($v1)
label_0x5a02d0:
    if (s3 != 0) goto label_0x5a0488;                           // 0x005a02d0: bnez $s3, 0x5a0488
    /* nop */                                                   // 0x005a02d4: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a02d8: lw $v0, -0x5ddc($gp)
    v0 = *(int8_t*)((v0) + 0x36);                               // 0x005a02dc: lb $v0, 0x36($v0)
    if (v0 == 0) goto label_0x5a02fc;                           // 0x005a02e0: beqz $v0, 0x5a02fc
    a0 = 1;                                                     // 0x005a02e4: addiu $a0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005a02e8: jal 0x1b8010
    a0 = 6;                                                     // 0x005a02ec: addiu $a0, $zero, 6
    goto label_0x5a0488;                                        // 0x005a02f0: b 0x5a0488
    /* nop */                                                   // 0x005a02f4: nop 
    a0 = 1;                                                     // 0x005a02f8: addiu $a0, $zero, 1
label_0x5a02fc:
    func_001b8010();  // 1b8010                                 // 0x005a02fc: jal 0x1b8010
    /* nop */                                                   // 0x005a0300: nop 
    goto label_0x5a0488;                                        // 0x005a0304: b 0x5a0488
    /* nop */                                                   // 0x005a0308: nop 
label_0x5a030c:
    func_005a0b10();  // 5a0b10                                 // 0x005a030c: jal 0x5a0b10
    /* nop */                                                   // 0x005a0310: nop 
    goto label_0x5a0488;                                        // 0x005a0314: b 0x5a0488
    /* nop */                                                   // 0x005a0318: nop 
label_0x5a031c:
    func_005a0c60();  // 5a0c60                                 // 0x005a031c: jal 0x5a0c60
    /* nop */                                                   // 0x005a0320: nop 
    goto label_0x5a0488;                                        // 0x005a0324: b 0x5a0488
    /* nop */                                                   // 0x005a0328: nop 
label_0x5a032c:
    func_005a0bb0();  // 5a0bb0                                 // 0x005a032c: jal 0x5a0bb0
    a0 = 0;                                                     // 0x005a0330: move $a0, $zero
    goto label_0x5a0488;                                        // 0x005a0334: b 0x5a0488
    /* nop */                                                   // 0x005a0338: nop 
label_0x5a033c:
    func_005a0d00();  // 5a0d00                                 // 0x005a033c: jal 0x5a0d00
    /* nop */                                                   // 0x005a0340: nop 
    goto label_0x5a0488;                                        // 0x005a0344: b 0x5a0488
    /* nop */                                                   // 0x005a0348: nop 
label_0x5a034c:
    func_005a0d50();  // 5a0d50                                 // 0x005a034c: jal 0x5a0d50
    /* nop */                                                   // 0x005a0350: nop 
    goto label_0x5a0488;                                        // 0x005a0354: b 0x5a0488
    /* nop */                                                   // 0x005a0358: nop 
label_0x5a035c:
    func_005a1e70();  // 5a1e70                                 // 0x005a035c: jal 0x5a1e70
    /* nop */                                                   // 0x005a0360: nop 
    goto label_0x5a0488;                                        // 0x005a0364: b 0x5a0488
    /* nop */                                                   // 0x005a0368: nop 
label_0x5a036c:
    func_005a0da0();  // 5a0da0                                 // 0x005a036c: jal 0x5a0da0
    /* nop */                                                   // 0x005a0370: nop 
    goto label_0x5a0488;                                        // 0x005a0374: b 0x5a0488
    /* nop */                                                   // 0x005a0378: nop 
label_0x5a037c:
    func_005a0f80();  // 5a0f80                                 // 0x005a037c: jal 0x5a0f80
    /* nop */                                                   // 0x005a0380: nop 
    goto label_0x5a0488;                                        // 0x005a0384: b 0x5a0488
    /* nop */                                                   // 0x005a0388: nop 
label_0x5a038c:
    func_005a0fc0();  // 5a0fc0                                 // 0x005a038c: jal 0x5a0fc0
    /* nop */                                                   // 0x005a0390: nop 
    goto label_0x5a0488;                                        // 0x005a0394: b 0x5a0488
    /* nop */                                                   // 0x005a0398: nop 
label_0x5a039c:
    func_005a1000();  // 5a1000                                 // 0x005a039c: jal 0x5a1000
    /* nop */                                                   // 0x005a03a0: nop 
    goto label_0x5a0488;                                        // 0x005a03a4: b 0x5a0488
    /* nop */                                                   // 0x005a03a8: nop 
label_0x5a03ac:
    func_005a10a0();  // 5a10a0                                 // 0x005a03ac: jal 0x5a10a0
    /* nop */                                                   // 0x005a03b0: nop 
    goto label_0x5a0488;                                        // 0x005a03b4: b 0x5a0488
    /* nop */                                                   // 0x005a03b8: nop 
label_0x5a03bc:
    func_005a1140();  // 5a1140                                 // 0x005a03bc: jal 0x5a1140
    /* nop */                                                   // 0x005a03c0: nop 
    goto label_0x5a0488;                                        // 0x005a03c4: b 0x5a0488
    /* nop */                                                   // 0x005a03c8: nop 
label_0x5a03cc:
    func_005a1300();  // 5a1300                                 // 0x005a03cc: jal 0x5a1300
    /* nop */                                                   // 0x005a03d0: nop 
    goto label_0x5a0488;                                        // 0x005a03d4: b 0x5a0488
    /* nop */                                                   // 0x005a03d8: nop 
label_0x5a03dc:
    func_005a1410();  // 5a1410                                 // 0x005a03dc: jal 0x5a1410
    /* nop */                                                   // 0x005a03e0: nop 
    goto label_0x5a0488;                                        // 0x005a03e4: b 0x5a0488
    /* nop */                                                   // 0x005a03e8: nop 
label_0x5a03ec:
    func_005a1460();  // 5a1460                                 // 0x005a03ec: jal 0x5a1460
    /* nop */                                                   // 0x005a03f0: nop 
    goto label_0x5a0488;                                        // 0x005a03f4: b 0x5a0488
    /* nop */                                                   // 0x005a03f8: nop 
label_0x5a03fc:
    func_005a1540();  // 5a1540                                 // 0x005a03fc: jal 0x5a1540
    /* nop */                                                   // 0x005a0400: nop 
    goto label_0x5a0488;                                        // 0x005a0404: b 0x5a0488
    /* nop */                                                   // 0x005a0408: nop 
label_0x5a040c:
    func_005a1780();  // 5a1780                                 // 0x005a040c: jal 0x5a1780
    /* nop */                                                   // 0x005a0410: nop 
    goto label_0x5a0488;                                        // 0x005a0414: b 0x5a0488
    /* nop */                                                   // 0x005a0418: nop 
label_0x5a041c:
    func_005a1930();  // 5a1930                                 // 0x005a041c: jal 0x5a1930
    /* nop */                                                   // 0x005a0420: nop 
    goto label_0x5a0488;                                        // 0x005a0424: b 0x5a0488
    /* nop */                                                   // 0x005a0428: nop 
label_0x5a042c:
    func_005a1b10();  // 5a1b10                                 // 0x005a042c: jal 0x5a1b10
    /* nop */                                                   // 0x005a0430: nop 
    goto label_0x5a0488;                                        // 0x005a0434: b 0x5a0488
    /* nop */                                                   // 0x005a0438: nop 
label_0x5a043c:
    func_005a1ab0();  // 5a1ab0                                 // 0x005a043c: jal 0x5a1ab0
    /* nop */                                                   // 0x005a0440: nop 
    goto label_0x5a0488;                                        // 0x005a0444: b 0x5a0488
    /* nop */                                                   // 0x005a0448: nop 
label_0x5a044c:
    func_005a1b70();  // 5a1b70                                 // 0x005a044c: jal 0x5a1b70
    /* nop */                                                   // 0x005a0450: nop 
    goto label_0x5a0488;                                        // 0x005a0454: b 0x5a0488
    /* nop */                                                   // 0x005a0458: nop 
label_0x5a045c:
    func_005a1c80();  // 5a1c80                                 // 0x005a045c: jal 0x5a1c80
    /* nop */                                                   // 0x005a0460: nop 
    goto label_0x5a0488;                                        // 0x005a0464: b 0x5a0488
    /* nop */                                                   // 0x005a0468: nop 
label_0x5a046c:
    func_005a1d60();  // 5a1d60                                 // 0x005a046c: jal 0x5a1d60
    /* nop */                                                   // 0x005a0470: nop 
    goto label_0x5a0488;                                        // 0x005a0474: b 0x5a0488
    /* nop */                                                   // 0x005a0478: nop 
    a0 = *(int32_t*)((v1) + 8);                                 // 0x005a047c: lw $a0, 8($v1)
label_0x5a0480:
    func_00553690();  // 553690                                 // 0x005a0480: jal 0x553690
    /* nop */                                                   // 0x005a0484: nop 
label_0x5a0488:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a0488: ld $ra, 0x40($sp)
label_0x5a048c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a048c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a0490: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a0494: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a0498: lq $s0, 0($sp)
    return;                                                     // 0x005a049c: jr $ra
    sp = sp + 0x50;                                             // 0x005a04a0: addiu $sp, $sp, 0x50
}
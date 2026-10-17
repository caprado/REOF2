void func_0058fa30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x0058fa30: addiu $sp, $sp, -0x160
    a1 = 6;                                                     // 0x0058fa34: addiu $a1, $zero, 6
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0058fa38: sd $ra, 0x30($sp)
    a2 = 1;                                                     // 0x0058fa3c: addiu $a2, $zero, 1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058fa40: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058fa44: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0058fa48: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0058fa4c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x64);                              // 0x0058fa50: lw $s0, 0x64($a0)
    func_0058eab0();  // 58eab0                                 // 0x0058fa54: jal 0x58eab0
    s1 = s2 + 0x60;                                             // 0x0058fa58: addiu $s1, $s2, 0x60
    v1 = *(int8_t*)((s2) + 4);                                  // 0x0058fa5c: lb $v1, 4($s2)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x0058fa60: sltiu $at, $v1, 7
    if (at == 0) goto label_0x58fcf0;                           // 0x0058fa64: beqz $at, 0x58fcf0
    a0 = 0x75 << 16;                                            // 0x0058fa68: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0058fa6c: sll $v1, $v1, 2
    a0 = 0x007518c0;  // a0 + 0x18c0                            // 0x0058fa70: addiu $a0, $a0, 0x18c0
    v1 = v1 + a0;                                               // 0x0058fa74: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0058fa78: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058fa7c: jr $v1
    /* nop */                                                   // 0x0058fa80: nop 
label_0x58fa84:
    a0 = *(uint8_t*)(s1);                                       // 0x0058fa84: lbu $a0, 0($s1)
    func_005952d0();  // 5952d0                                 // 0x0058fa88: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x0058fa8c: ori $a1, $zero, 0xffff
    at = 0x49 << 16;                                            // 0x0058fa90: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0058fa94: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0058fa98: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0058fa9c: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x0058faa0: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x0058faa4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0058faa8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0058faac: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0058fab0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0058fab4: addu $a0, $v0, $v1
    v0 = 6;                                                     // 0x0058fab8: addiu $v0, $zero, 6
    a0 = 0;                                                     // 0x0058fabc: move $a0, $zero
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x0058fac0: sb $v0, 3($s2)
    at = 0x49 << 16;                                            // 0x0058fac4: lui $at, 0x49
    func_001b4500();  // 1b4500                                 // 0x0058fac8: jal 0x1b4500
    g_004912da = 0;  // Global at 0x004912da                    // 0x0058facc: sb $zero, 0x12da($at)
    a0 = s2;                                                    // 0x0058fad0: move $a0, $s2
    func_005792d0();  // 5792d0                                 // 0x0058fad4: jal 0x5792d0
    a1 = 1;                                                     // 0x0058fad8: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0058fadc: lbu $a2, 0xbb0($s0)
    a0 = 0x76 << 16;                                            // 0x0058fae0: lui $a0, 0x76
    a0 = 0x0076065a;  // a0 + 0x65a                             // 0x0058fae4: addiu $a0, $a0, 0x65a
    v1 = 0xff;                                                  // 0x0058fae8: addiu $v1, $zero, 0xff
    a1 = a2 << 1;                                               // 0x0058faec: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0058faf0: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0058faf4: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0058faf8: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0058fafc: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x58fb10;                          // 0x0058fb00: bne $a0, $v1, 0x58fb10
    v1 = 1;                                                     // 0x0058fb04: addiu $v1, $zero, 1
    goto label_0x58fcf0;                                        // 0x0058fb08: b 0x58fcf0
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058fb0c: sb $v1, 4($s2)
label_0x58fb10:
    if (a0 != 0) goto label_0x58fb2c;                           // 0x0058fb10: bnez $a0, 0x58fb2c
    v1 = 2;                                                     // 0x0058fb14: addiu $v1, $zero, 2
    a0 = 3;                                                     // 0x0058fb18: addiu $a0, $zero, 3
    v1 = 0x5a;                                                  // 0x0058fb1c: addiu $v1, $zero, 0x5a
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x0058fb20: sb $a0, 4($s2)
    goto label_0x58fcf0;                                        // 0x0058fb24: b 0x58fcf0
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0058fb28: sh $v1, 0xc($s2)
label_0x58fb2c:
    goto label_0x58fcf0;                                        // 0x0058fb2c: b 0x58fcf0
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058fb30: sb $v1, 4($s2)
label_0x58fb34:
    a0 = s2;                                                    // 0x0058fb34: move $a0, $s2
    a1 = 4;                                                     // 0x0058fb38: addiu $a1, $zero, 4
    func_00579330();  // 579330                                 // 0x0058fb3c: jal 0x579330
    a2 = 6;                                                     // 0x0058fb40: addiu $a2, $zero, 6
    func_00579270();  // 579270                                 // 0x0058fb44: jal 0x579270
    a0 = 1;                                                     // 0x0058fb48: addiu $a0, $zero, 1
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0058fb4c: lbu $a2, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0058fb50: lui $v0, 0x76
    a1 = 0x75 << 16;                                            // 0x0058fb54: lui $a1, 0x75
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x0058fb58: addiu $v0, $v0, 0x65a
    a0 = sp + 0x50;                                             // 0x0058fb5c: addiu $a0, $sp, 0x50
    v1 = a2 << 1;                                               // 0x0058fb60: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0058fb64: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0058fb68: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0058fb6c: addu $v0, $v0, $v1
    a2 = *(uint8_t*)(v0);                                       // 0x0058fb70: lbu $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x0058fb74: jal 0x10a4d8
    a1 = 0x00751898;  // a1 + 0x1898                            // 0x0058fb78: addiu $a1, $a1, 0x1898
    a0 = sp + 0x50;                                             // 0x0058fb7c: addiu $a0, $sp, 0x50
    func_001c2590();  // 1c2590                                 // 0x0058fb80: jal 0x1c2590
    a1 = sp + 0x40;                                             // 0x0058fb84: addiu $a1, $sp, 0x40
    func_001c1610();  // 1c1610                                 // 0x0058fb88: jal 0x1c1610
    a0 = 0x25;                                                  // 0x0058fb8c: addiu $a0, $zero, 0x25
    s0 = v0;                                                    // 0x0058fb90: move $s0, $v0
    func_001c1610();  // 1c1610                                 // 0x0058fb94: jal 0x1c1610
    a0 = 0x26;                                                  // 0x0058fb98: addiu $a0, $zero, 0x26
    a1 = 0x75 << 16;                                            // 0x0058fb9c: lui $a1, 0x75
    a2 = s0;                                                    // 0x0058fba0: move $a2, $s0
    t0 = v0;                                                    // 0x0058fba4: move $t0, $v0
    a0 = sp + 0x60;                                             // 0x0058fba8: addiu $a0, $sp, 0x60
    a1 = 0x007518a0;  // a1 + 0x18a0                            // 0x0058fbac: addiu $a1, $a1, 0x18a0
    func_0010a4d8();  // 10a4d8                                 // 0x0058fbb0: jal 0x10a4d8
    a3 = sp + 0x40;                                             // 0x0058fbb4: addiu $a3, $sp, 0x40
    a0 = 0;                                                     // 0x0058fbb8: move $a0, $zero
    a1 = 0x50;                                                  // 0x0058fbbc: addiu $a1, $zero, 0x50
    a2 = 0x17c;                                                 // 0x0058fbc0: addiu $a2, $zero, 0x17c
    a3 = 1;                                                     // 0x0058fbc4: addiu $a3, $zero, 1
    t0 = 0x18;                                                  // 0x0058fbc8: addiu $t0, $zero, 0x18
    func_001b42c0();  // 1b42c0                                 // 0x0058fbcc: jal 0x1b42c0
    t1 = sp + 0x60;                                             // 0x0058fbd0: addiu $t1, $sp, 0x60
    func_001c1610();  // 1c1610                                 // 0x0058fbd4: jal 0x1c1610
    a0 = 0x24;                                                  // 0x0058fbd8: addiu $a0, $zero, 0x24
    a0 = 0;                                                     // 0x0058fbdc: move $a0, $zero
    a1 = 0x50;                                                  // 0x0058fbe0: addiu $a1, $zero, 0x50
    a2 = 0x198;                                                 // 0x0058fbe4: addiu $a2, $zero, 0x198
    a3 = 1;                                                     // 0x0058fbe8: addiu $a3, $zero, 1
    t0 = 0x18;                                                  // 0x0058fbec: addiu $t0, $zero, 0x18
    func_001b42c0();  // 1b42c0                                 // 0x0058fbf0: jal 0x1b42c0
    t1 = v0;                                                    // 0x0058fbf4: move $t1, $v0
    goto label_0x58fcf4;                                        // 0x0058fbf8: b 0x58fcf4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058fbfc: ld $ra, 0x30($sp)
label_0x58fc00:
    a0 = s2;                                                    // 0x0058fc00: move $a0, $s2
    a1 = 4;                                                     // 0x0058fc04: addiu $a1, $zero, 4
    func_00579330();  // 579330                                 // 0x0058fc08: jal 0x579330
    a2 = 6;                                                     // 0x0058fc0c: addiu $a2, $zero, 6
    func_00579270();  // 579270                                 // 0x0058fc10: jal 0x579270
    a0 = 1;                                                     // 0x0058fc14: addiu $a0, $zero, 1
    func_001c1610();  // 1c1610                                 // 0x0058fc18: jal 0x1c1610
    a0 = 0x24;                                                  // 0x0058fc1c: addiu $a0, $zero, 0x24
    a0 = 0;                                                     // 0x0058fc20: move $a0, $zero
    a1 = 0x50;                                                  // 0x0058fc24: addiu $a1, $zero, 0x50
    a2 = 0x198;                                                 // 0x0058fc28: addiu $a2, $zero, 0x198
    a3 = 1;                                                     // 0x0058fc2c: addiu $a3, $zero, 1
    t0 = 0x18;                                                  // 0x0058fc30: addiu $t0, $zero, 0x18
    func_001b42c0();  // 1b42c0                                 // 0x0058fc34: jal 0x1b42c0
    t1 = v0;                                                    // 0x0058fc38: move $t1, $v0
    goto label_0x58fcf0;                                        // 0x0058fc3c: b 0x58fcf0
    /* nop */                                                   // 0x0058fc40: nop 
label_0x58fc44:
    func_001c1610();  // 1c1610                                 // 0x0058fc44: jal 0x1c1610
    a0 = 0x27;                                                  // 0x0058fc48: addiu $a0, $zero, 0x27
    a0 = 0;                                                     // 0x0058fc4c: move $a0, $zero
    a1 = 0x50;                                                  // 0x0058fc50: addiu $a1, $zero, 0x50
    a2 = 0x17c;                                                 // 0x0058fc54: addiu $a2, $zero, 0x17c
    a3 = 1;                                                     // 0x0058fc58: addiu $a3, $zero, 1
    t0 = 0x18;                                                  // 0x0058fc5c: addiu $t0, $zero, 0x18
    func_001b42c0();  // 1b42c0                                 // 0x0058fc60: jal 0x1b42c0
    t1 = v0;                                                    // 0x0058fc64: move $t1, $v0
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x0058fc68: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x0058fc6c: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0058fc70: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058fc74: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058fc78: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x58fcf0;                           // 0x0058fc7c: bnez $v1, 0x58fcf0
    v1 = 6;                                                     // 0x0058fc80: addiu $v1, $zero, 6
    goto label_0x58fcf0;                                        // 0x0058fc84: b 0x58fcf0
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058fc88: sb $v1, 4($s2)
label_0x58fc8c:
    v0 = 1;                                                     // 0x0058fc8c: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x0058fc90: lui $at, 0x49
    a0 = 0;                                                     // 0x0058fc94: move $a0, $zero
    func_0058fd10();  // 58fd10                                 // 0x0058fc98: jal 0x58fd10
    g_00491367 = v0;  // Global at 0x00491367                   // 0x0058fc9c: sb $v0, 0x1367($at)
    v1 = 5;                                                     // 0x0058fca0: addiu $v1, $zero, 5
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058fca4: sb $v1, 4($s2)
label_0x58fca8:
    at = 0x49 << 16;                                            // 0x0058fca8: lui $at, 0x49
    v1 = g_00491367;  // Global at 0x00491367                   // 0x0058fcac: lbu $v1, 0x1367($at)
    if (v1 != 0) goto label_0x58fcf0;                           // 0x0058fcb0: bnez $v1, 0x58fcf0
    /* nop */                                                   // 0x0058fcb4: nop 
label_0x58fcb8:
    at = 0x49 << 16;                                            // 0x0058fcb8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0058fcbc: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0058fcc0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0058fcc4: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0058fcc8: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0058fccc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0058fcd0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0058fcd4: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0058fcd8: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0058fcdc: addu $a0, $v0, $v1
    func_00595320();  // 595320                                 // 0x0058fce0: jal 0x595320
    /* nop */                                                   // 0x0058fce4: nop 
    func_0058e1a0();  // 58e1a0                                 // 0x0058fce8: jal 0x58e1a0
    a0 = s2;                                                    // 0x0058fcec: move $a0, $s2
label_0x58fcf0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058fcf0: ld $ra, 0x30($sp)
label_0x58fcf4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058fcf4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058fcf8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058fcfc: lq $s0, 0($sp)
    return;                                                     // 0x0058fd00: jr $ra
    sp = sp + 0x160;                                            // 0x0058fd04: addiu $sp, $sp, 0x160
}
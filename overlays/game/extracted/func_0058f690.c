void func_0058f690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058f690: addiu $sp, $sp, -0x30
    a1 = 4;                                                     // 0x0058f694: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058f698: sd $ra, 0x20($sp)
    a2 = 1;                                                     // 0x0058f69c: addiu $a2, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058f6a0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058f6a4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0058f6a8: move $s1, $a0
    func_0058eab0();  // 58eab0                                 // 0x0058f6ac: jal 0x58eab0
    s0 = s1 + 0x60;                                             // 0x0058f6b0: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x0058f6b4: lui $at, 0x49
    v1 = g_0049135d;  // Global at 0x0049135d                   // 0x0058f6b8: lbu $v1, 0x135d($at)
    if (v1 == 0) goto label_0x58f6cc;                           // 0x0058f6bc: beqz $v1, 0x58f6cc
    t0 = 4;                                                     // 0x0058f6c0: addiu $t0, $zero, 4
    v1 = 4;                                                     // 0x0058f6c4: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0058f6c8: sb $v1, 4($s1)
label_0x58f6cc:
    v1 = 0x48 << 16;                                            // 0x0058f6cc: lui $v1, 0x48
    *(uint8_t*)((s1) + 3) = t0;                                 // 0x0058f6d0: sb $t0, 3($s1)
    at = 0x49 << 16;                                            // 0x0058f6d4: lui $at, 0x49
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0058f6d8: lbu $a1, 0x12bd($at)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0058f6dc: addiu $v1, $v1, -0x42d0
    a3 = *(int8_t*)((s1) + 4);                                  // 0x0058f6e0: lb $a3, 4($s1)
    a0 = a1 << 4;                                               // 0x0058f6e4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0058f6e8: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0058f6ec: sll $a0, $a0, 8
    if (a3 == t0) goto label_0x58f800;                          // 0x0058f6f0: beq $a3, $t0, 0x58f800
    a0 = v1 + a0;                                               // 0x0058f6f4: addu $a0, $v1, $a0
    a2 = 3;                                                     // 0x0058f6f8: addiu $a2, $zero, 3
    if (a3 == a2) goto label_0x58f7e4;                          // 0x0058f6fc: beq $a3, $a2, 0x58f7e4
    v1 = 2;                                                     // 0x0058f700: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x58f7c8;                          // 0x0058f704: beq $a3, $v1, 0x58f7c8
    a1 = 1;                                                     // 0x0058f708: addiu $a1, $zero, 1
    if (a3 == a1) goto label_0x58f738;                          // 0x0058f70c: beq $a3, $a1, 0x58f738
    a0 = s1;                                                    // 0x0058f710: move $a0, $s1
    if (a3 == 0) goto label_0x58f724;                           // 0x0058f714: beqz $a3, 0x58f724
    /* nop */                                                   // 0x0058f718: nop 
    goto label_0x58f814;                                        // 0x0058f71c: b 0x58f814
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058f720: ld $ra, 0x20($sp)
label_0x58f724:
    *(uint8_t*)((s1) + 4) = a1;                                 // 0x0058f724: sb $a1, 4($s1)
    func_005792d0();  // 5792d0                                 // 0x0058f728: jal 0x5792d0
    a0 = s1;                                                    // 0x0058f72c: move $a0, $s1
    goto label_0x58f810;                                        // 0x0058f730: b 0x58f810
    /* nop */                                                   // 0x0058f734: nop 
label_0x58f738:
    func_00579330();  // 579330                                 // 0x0058f738: jal 0x579330
    a1 = v1;                                                    // 0x0058f73c: move $a1, $v1
    func_00579270();  // 579270                                 // 0x0058f740: jal 0x579270
    a0 = 1;                                                     // 0x0058f744: addiu $a0, $zero, 1
    func_001c1640();  // 1c1640                                 // 0x0058f748: jal 0x1c1640
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0058f74c: lw $a0, 4($s0)
    func_001c1610();  // 1c1610                                 // 0x0058f750: jal 0x1c1610
    a0 = 0x1a;                                                  // 0x0058f754: addiu $a0, $zero, 0x1a
    t1 = v0;                                                    // 0x0058f758: move $t1, $v0
    a0 = 0;                                                     // 0x0058f75c: move $a0, $zero
    a1 = 0x50;                                                  // 0x0058f760: addiu $a1, $zero, 0x50
    a2 = 0x198;                                                 // 0x0058f764: addiu $a2, $zero, 0x198
    a3 = 1;                                                     // 0x0058f768: addiu $a3, $zero, 1
    func_001b42c0();  // 1b42c0                                 // 0x0058f76c: jal 0x1b42c0
    t0 = 0x18;                                                  // 0x0058f770: addiu $t0, $zero, 0x18
    at = 0x49 << 16;                                            // 0x0058f774: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0058f778: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0058f77c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0058f780: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x0058f784: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x0058f788: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0058f78c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0058f790: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0058f794: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0058f798: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x0058f79c: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x0058f7a0: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0058f7a4: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x0058f7a8: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x0058f7ac: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x0058f7b0: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0058f7b4: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0058f7b8: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0058f7bc: addu $v1, $v1, $a0
    goto label_0x58f810;                                        // 0x0058f7c0: b 0x58f810
    *(uint8_t*)(v1) = a2;                                       // 0x0058f7c4: sb $a2, 0($v1)
label_0x58f7c8:
    *(uint8_t*)((s1) + 4) = t0;                                 // 0x0058f7c8: sb $t0, 4($s1)
    func_006be330();  // 6be330                                 // 0x0058f7cc: jal 0x6be330
    a0 = *(int32_t*)(s0);                                       // 0x0058f7d0: lw $a0, 0($s0)
    func_005439a0();  // 5439a0                                 // 0x0058f7d4: jal 0x5439a0
    a0 = *(int32_t*)(s0);                                       // 0x0058f7d8: lw $a0, 0($s0)
    goto label_0x58f810;                                        // 0x0058f7dc: b 0x58f810
    /* nop */                                                   // 0x0058f7e0: nop 
label_0x58f7e4:
    *(uint8_t*)((s1) + 4) = t0;                                 // 0x0058f7e4: sb $t0, 4($s1)
    a0 = 0x18;                                                  // 0x0058f7e8: addiu $a0, $zero, 0x18
    a1 = 0x3c;                                                  // 0x0058f7ec: addiu $a1, $zero, 0x3c
    func_005430c0();  // 5430c0                                 // 0x0058f7f0: jal 0x5430c0
    a2 = 2;                                                     // 0x0058f7f4: addiu $a2, $zero, 2
    goto label_0x58f810;                                        // 0x0058f7f8: b 0x58f810
    /* nop */                                                   // 0x0058f7fc: nop 
label_0x58f800:
    func_00543dc0();  // 543dc0                                 // 0x0058f800: jal 0x543dc0
    a1 = 0;                                                     // 0x0058f804: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x0058f808: jal 0x58e1a0
    a0 = s1;                                                    // 0x0058f80c: move $a0, $s1
label_0x58f810:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058f810: ld $ra, 0x20($sp)
label_0x58f814:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058f814: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058f818: lq $s0, 0($sp)
    return;                                                     // 0x0058f81c: jr $ra
    sp = sp + 0x30;                                             // 0x0058f820: addiu $sp, $sp, 0x30
}
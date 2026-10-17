void func_0058f830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x0058f830: addiu $sp, $sp, -0x130
    a1 = 3;                                                     // 0x0058f834: addiu $a1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058f838: sd $ra, 0x20($sp)
    a2 = 1;                                                     // 0x0058f83c: addiu $a2, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058f840: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058f844: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0058f848: move $s1, $a0
    func_0058eab0();  // 58eab0                                 // 0x0058f84c: jal 0x58eab0
    s0 = s1 + 0x60;                                             // 0x0058f850: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x0058f854: lui $at, 0x49
    v1 = g_0049135d;  // Global at 0x0049135d                   // 0x0058f858: lbu $v1, 0x135d($at)
    if (v1 == 0) goto label_0x58f86c;                           // 0x0058f85c: beqz $v1, 0x58f86c
    a2 = 3;                                                     // 0x0058f860: addiu $a2, $zero, 3
    v1 = 3;                                                     // 0x0058f864: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0058f868: sb $v1, 4($s1)
label_0x58f86c:
    a0 = 0x48 << 16;                                            // 0x0058f86c: lui $a0, 0x48
    *(uint8_t*)((s1) + 3) = a2;                                 // 0x0058f870: sb $a2, 3($s1)
    at = 0x49 << 16;                                            // 0x0058f874: lui $at, 0x49
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x0058f878: lbu $a3, 0x12bd($at)
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x0058f87c: addiu $a0, $a0, -0x42d0
    v1 = *(int8_t*)((s1) + 4);                                  // 0x0058f880: lb $v1, 4($s1)
    a1 = a3 << 4;                                               // 0x0058f884: sll $a1, $a3, 4
    a1 = a1 + a3;                                               // 0x0058f888: addu $a1, $a1, $a3
    a1 = a1 << 8;                                               // 0x0058f88c: sll $a1, $a1, 8
    if (v1 == a2) goto label_0x58fa00;                          // 0x0058f890: beq $v1, $a2, 0x58fa00
    a0 = a0 + a1;                                               // 0x0058f894: addu $a0, $a0, $a1
    t0 = 2;                                                     // 0x0058f898: addiu $t0, $zero, 2
    if (v1 == t0) goto label_0x58f9ac;                          // 0x0058f89c: beq $v1, $t0, 0x58f9ac
    at = 0x49 << 16;                                            // 0x0058f8a0: lui $at, 0x49
    a1 = 1;                                                     // 0x0058f8a4: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x58f8d4;                          // 0x0058f8a8: beq $v1, $a1, 0x58f8d4
    a0 = s1;                                                    // 0x0058f8ac: move $a0, $s1
    if (v1 == 0) goto label_0x58f8c0;                           // 0x0058f8b0: beqz $v1, 0x58f8c0
    /* nop */                                                   // 0x0058f8b4: nop 
    goto label_0x58fa14;                                        // 0x0058f8b8: b 0x58fa14
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058f8bc: ld $ra, 0x20($sp)
label_0x58f8c0:
    *(uint8_t*)((s1) + 4) = a1;                                 // 0x0058f8c0: sb $a1, 4($s1)
    func_005792d0();  // 5792d0                                 // 0x0058f8c4: jal 0x5792d0
    a0 = s1;                                                    // 0x0058f8c8: move $a0, $s1
    goto label_0x58fa10;                                        // 0x0058f8cc: b 0x58fa10
    /* nop */                                                   // 0x0058f8d0: nop 
label_0x58f8d4:
    func_00579330();  // 579330                                 // 0x0058f8d4: jal 0x579330
    a1 = t0;                                                    // 0x0058f8d8: move $a1, $t0
    func_00579270();  // 579270                                 // 0x0058f8dc: jal 0x579270
    a0 = 1;                                                     // 0x0058f8e0: addiu $a0, $zero, 1
    func_001c1b20();  // 1c1b20                                 // 0x0058f8e4: jal 0x1c1b20
    a0 = *(int32_t*)(s0);                                       // 0x0058f8e8: lw $a0, 0($s0)
    s0 = v0;                                                    // 0x0058f8ec: move $s0, $v0
    if (s0 == 0) goto label_0x58f91c;                           // 0x0058f8f0: beqz $s0, 0x58f91c
    a0 = 0;                                                     // 0x0058f8f4: move $a0, $zero
    func_001c1610();  // 1c1610                                 // 0x0058f8f8: jal 0x1c1610
    a0 = 0x1d;                                                  // 0x0058f8fc: addiu $a0, $zero, 0x1d
    a1 = 0x75 << 16;                                            // 0x0058f900: lui $a1, 0x75
    a2 = s0;                                                    // 0x0058f904: move $a2, $s0
    a3 = v0;                                                    // 0x0058f908: move $a3, $v0
    a0 = sp + 0x30;                                             // 0x0058f90c: addiu $a0, $sp, 0x30
    func_0010a4d8();  // 10a4d8                                 // 0x0058f910: jal 0x10a4d8
    a1 = 0x00751880;  // a1 + 0x1880                            // 0x0058f914: addiu $a1, $a1, 0x1880
    a0 = 0;                                                     // 0x0058f918: move $a0, $zero
label_0x58f91c:
    a1 = 0x50;                                                  // 0x0058f91c: addiu $a1, $zero, 0x50
    a2 = 0x17c;                                                 // 0x0058f920: addiu $a2, $zero, 0x17c
    a3 = 1;                                                     // 0x0058f924: addiu $a3, $zero, 1
    t0 = 0x18;                                                  // 0x0058f928: addiu $t0, $zero, 0x18
    func_001b42c0();  // 1b42c0                                 // 0x0058f92c: jal 0x1b42c0
    t1 = sp + 0x30;                                             // 0x0058f930: addiu $t1, $sp, 0x30
    func_001c1610();  // 1c1610                                 // 0x0058f934: jal 0x1c1610
    a0 = 0x1e;                                                  // 0x0058f938: addiu $a0, $zero, 0x1e
    t1 = v0;                                                    // 0x0058f93c: move $t1, $v0
    a0 = 0;                                                     // 0x0058f940: move $a0, $zero
    a1 = 0x50;                                                  // 0x0058f944: addiu $a1, $zero, 0x50
    a2 = 0x198;                                                 // 0x0058f948: addiu $a2, $zero, 0x198
    a3 = 1;                                                     // 0x0058f94c: addiu $a3, $zero, 1
    func_001b42c0();  // 1b42c0                                 // 0x0058f950: jal 0x1b42c0
    t0 = 0x18;                                                  // 0x0058f954: addiu $t0, $zero, 0x18
    at = 0x49 << 16;                                            // 0x0058f958: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0058f95c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0058f960: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0058f964: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x0058f968: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x0058f96c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0058f970: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0058f974: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0058f978: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0058f97c: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x0058f980: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x0058f984: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0058f988: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x0058f98c: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x0058f990: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x0058f994: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0058f998: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0058f99c: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0058f9a0: addu $v1, $v1, $a0
    goto label_0x58fa10;                                        // 0x0058f9a4: b 0x58fa10
    *(uint8_t*)(v1) = a2;                                       // 0x0058f9a8: sb $a2, 0($v1)
label_0x58f9ac:
    v0 = 0x49 << 16;                                            // 0x0058f9ac: lui $v0, 0x49
    v1 = g_00490109;  // Global at 0x00490109                   // 0x0058f9b0: lbu $v1, 0x109($at)
    v0 = 0x00491166;  // v0 + 0x1166                            // 0x0058f9b4: addiu $v0, $v0, 0x1166
    a3 = *(int32_t*)(s0);                                       // 0x0058f9b8: lw $a3, 0($s0)
    a0 = 0x1f;                                                  // 0x0058f9bc: addiu $a0, $zero, 0x1f
    a1 = 0x3c;                                                  // 0x0058f9c0: addiu $a1, $zero, 0x3c
    v1 = v1 << 1;                                               // 0x0058f9c4: sll $v1, $v1, 1
    at = 0x49 << 16;                                            // 0x0058f9c8: lui $at, 0x49
    v0 = v0 + v1;                                               // 0x0058f9cc: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a3;                                      // 0x0058f9d0: sh $a3, 0($v0)
    v0 = g_00490109;  // Global at 0x00490109                   // 0x0058f9d4: lbu $v0, 0x109($at)
    v0 = v0 + 1;                                                // 0x0058f9d8: addiu $v0, $v0, 1
    at = 0x49 << 16;                                            // 0x0058f9dc: lui $at, 0x49
    g_00490109 = v0;  // Global at 0x00490109                   // 0x0058f9e0: sb $v0, 0x109($at)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0058f9e4: lw $v0, 4($s0)
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x0058f9e8: sb $zero, 0x3c($v0)
    *(uint8_t*)((s1) + 4) = a2;                                 // 0x0058f9ec: sb $a2, 4($s1)
    func_005430c0();  // 5430c0                                 // 0x0058f9f0: jal 0x5430c0
    a2 = t0;                                                    // 0x0058f9f4: move $a2, $t0
    goto label_0x58fa10;                                        // 0x0058f9f8: b 0x58fa10
    /* nop */                                                   // 0x0058f9fc: nop 
label_0x58fa00:
    func_00543dc0();  // 543dc0                                 // 0x0058fa00: jal 0x543dc0
    a1 = 0;                                                     // 0x0058fa04: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x0058fa08: jal 0x58e1a0
    a0 = s1;                                                    // 0x0058fa0c: move $a0, $s1
label_0x58fa10:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058fa10: ld $ra, 0x20($sp)
label_0x58fa14:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058fa14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058fa18: lq $s0, 0($sp)
    return;                                                     // 0x0058fa1c: jr $ra
    sp = sp + 0x130;                                            // 0x0058fa20: addiu $sp, $sp, 0x130
}
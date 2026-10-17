void func_006fc910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fc910: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fc914: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fc918: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x006fc91c: jal 0x58eb60
    s0 = a0;                                                    // 0x006fc920: move $s0, $a0
    if (v0 == 0) goto label_0x6fc938;                           // 0x006fc924: beqz $v0, 0x6fc938
    v1 = 3;                                                     // 0x006fc928: addiu $v1, $zero, 3
    v1 = 3;                                                     // 0x006fc92c: addiu $v1, $zero, 3
    goto label_0x6fc940;                                        // 0x006fc930: b 0x6fc940
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fc934: sb $v1, 4($s0)
label_0x6fc938:
    at = 0x49 << 16;                                            // 0x006fc938: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006fc93c: sb $v1, 0x1359($at)
label_0x6fc940:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fc940: lw $a0, 0x64($s0)
    a1 = 0x49 << 16;                                            // 0x006fc944: lui $a1, 0x49
    v1 = 1;                                                     // 0x006fc948: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006fc94c: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006fc950: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006fc954: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006fc958: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006fc95c: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006fc960: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006fc964: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006fc968: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6fc978;                           // 0x006fc96c: beqz $v1, 0x6fc978
    v1 = 3;                                                     // 0x006fc970: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fc974: sb $v1, 4($s0)
label_0x6fc978:
    a0 = *(int8_t*)((s0) + 4);                                  // 0x006fc978: lb $a0, 4($s0)
    a2 = 3;                                                     // 0x006fc97c: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x6fcaa0;                          // 0x006fc980: beq $a0, $a2, 0x6fcaa0
    a1 = 2;                                                     // 0x006fc984: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6fca98;                          // 0x006fc988: beq $a0, $a1, 0x6fca98
    v1 = 1;                                                     // 0x006fc98c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6fca34;                          // 0x006fc990: beq $a0, $v1, 0x6fca34
    /* nop */                                                   // 0x006fc994: nop 
    if (a0 == 0) goto label_0x6fc9a8;                           // 0x006fc998: beqz $a0, 0x6fc9a8
    v1 = a0 + 1;                                                // 0x006fc99c: addiu $v1, $a0, 1
    goto label_0x6fcb24;                                        // 0x006fc9a0: b 0x6fcb24
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc9a4: ld $ra, 0x10($sp)
label_0x6fc9a8:
    v0 = 0x48 << 16;                                            // 0x006fc9a8: lui $v0, 0x48
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fc9ac: sb $v1, 4($s0)
    at = 0x49 << 16;                                            // 0x006fc9b0: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fc9b4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fc9b8: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006fc9bc: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006fc9c0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fc9c4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fc9c8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fc9cc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fc9d0: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006fc9d4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fc9d8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fc9dc: lbu $a0, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x006fc9e0: addiu $v0, $v0, -0x37fc
    a2 = 2;                                                     // 0x006fc9e4: addiu $a2, $zero, 2
    a1 = 0 | 0xffff;                                            // 0x006fc9e8: ori $a1, $zero, 0xffff
    v1 = a0 << 4;                                               // 0x006fc9ec: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fc9f0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fc9f4: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006fc9f8: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a2;                                       // 0x006fc9fc: sb $a2, 0($v0)
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006fca00: lw $v0, 0x6c($s0)
    if (v0 == a1) goto label_0x6fca18;                          // 0x006fca04: beq $v0, $a1, 0x6fca18
    a0 = s0;                                                    // 0x006fca08: move $a0, $s0
    func_005952d0();  // 5952d0                                 // 0x006fca0c: jal 0x5952d0
    a0 = v0 & 0xff;                                             // 0x006fca10: andi $a0, $v0, 0xff
    a0 = s0;                                                    // 0x006fca14: move $a0, $s0
label_0x6fca18:
    func_005792d0();  // 5792d0                                 // 0x006fca18: jal 0x5792d0
    a1 = 1;                                                     // 0x006fca1c: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006fca20: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x006fca24: jal 0x579010
    a1 = 1;                                                     // 0x006fca28: addiu $a1, $zero, 1
    goto label_0x6fcb20;                                        // 0x006fca2c: b 0x6fcb20
    /* nop */                                                   // 0x006fca30: nop 
label_0x6fca34:
    func_00579330();  // 579330                                 // 0x006fca34: jal 0x579330
    a0 = s0;                                                    // 0x006fca38: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006fca3c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006fca40: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006fca44: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6fca84;                          // 0x006fca48: bne $v1, $v0, 0x6fca84
    /* nop */                                                   // 0x006fca4c: nop 
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fca50: lw $a0, 0x64($s0)
    func_005433f0();  // 5433f0                                 // 0x006fca54: jal 0x5433f0
    a1 = 1;                                                     // 0x006fca58: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fca5c: lbu $a2, 0x100($s0)
    a0 = 0x81;                                                  // 0x006fca60: addiu $a0, $zero, 0x81
    func_00543620();  // 543620                                 // 0x006fca64: jal 0x543620
    a1 = 1;                                                     // 0x006fca68: addiu $a1, $zero, 1
    v1 = *(int32_t*)((s0) + 0x68);                              // 0x006fca6c: lw $v1, 0x68($s0)
    v0 = 0 | 0xffff;                                            // 0x006fca70: ori $v0, $zero, 0xffff
    if (v1 == v0) goto label_0x6fca84;                          // 0x006fca74: beq $v1, $v0, 0x6fca84
    a0 = 0;                                                     // 0x006fca78: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006fca7c: jal 0x1b8170
    a1 = 0x7d;                                                  // 0x006fca80: addiu $a1, $zero, 0x7d
label_0x6fca84:
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006fca84: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x006fca88: jal 0x579010
    a1 = 1;                                                     // 0x006fca8c: addiu $a1, $zero, 1
    goto label_0x6fcb20;                                        // 0x006fca90: b 0x6fcb20
    /* nop */                                                   // 0x006fca94: nop 
label_0x6fca98:
    v0 = a0 + 1;                                                // 0x006fca98: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006fca9c: sb $v0, 4($s0)
label_0x6fcaa0:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006fcaa0: lw $a0, 0x60($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fcaa4: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fcaa8: jal 0x543620
    a1 = 0;                                                     // 0x006fcaac: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006fcab0: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006fcab4: lw $v0, 0x6c($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006fcab8: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6fcaf0;                          // 0x006fcabc: bne $v1, $v0, 0x6fcaf0
    /* nop */                                                   // 0x006fcac0: nop 
    v0 = v1 << 4;                                               // 0x006fcac4: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006fcac8: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006fcacc: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006fcad0: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006fcad4: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006fcad8: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006fcadc: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006fcae0: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006fcae4: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006fcae8: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006fcaec: sb $zero, 0($v0)
label_0x6fcaf0:
    at = 0x49 << 16;                                            // 0x006fcaf0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fcaf4: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fcaf8: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fcafc: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fcb00: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fcb04: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fcb08: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fcb0c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fcb10: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fcb14: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fcb18: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fcb1c: move $a0, $s0
label_0x6fcb20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fcb20: ld $ra, 0x10($sp)
label_0x6fcb24:
    s0 = *(vec128_t*)(sp);                                      // 0x006fcb24: lq $s0, 0($sp)
    return;                                                     // 0x006fcb28: jr $ra
    sp = sp + 0x20;                                             // 0x006fcb2c: addiu $sp, $sp, 0x20
}
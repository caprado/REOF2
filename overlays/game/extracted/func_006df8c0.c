void func_006df8c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df8c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df8c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006df8c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006df8cc: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x006df8d0: jal 0x58eb60
    s0 = a0;                                                    // 0x006df8d4: move $s0, $a0
    if (v0 == 0) goto label_0x6df8ec;                           // 0x006df8d8: beqz $v0, 0x6df8ec
    v1 = 3;                                                     // 0x006df8dc: addiu $v1, $zero, 3
    v1 = 4;                                                     // 0x006df8e0: addiu $v1, $zero, 4
    goto label_0x6df8f4;                                        // 0x006df8e4: b 0x6df8f4
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006df8e8: sb $v1, 4($s0)
label_0x6df8ec:
    at = 0x49 << 16;                                            // 0x006df8ec: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006df8f0: sb $v1, 0x1359($at)
label_0x6df8f4:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006df8f4: lw $a0, 0x64($s0)
    a1 = 0x49 << 16;                                            // 0x006df8f8: lui $a1, 0x49
    v1 = 1;                                                     // 0x006df8fc: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006df900: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006df904: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006df908: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006df90c: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006df910: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006df914: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006df918: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006df91c: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6df92c;                           // 0x006df920: beqz $v1, 0x6df92c
    v1 = 4;                                                     // 0x006df924: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006df928: sb $v1, 4($s0)
label_0x6df92c:
    a1 = *(int8_t*)((s0) + 4);                                  // 0x006df92c: lb $a1, 4($s0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x006df930: sltiu $at, $a1, 6
    if (at == 0) goto label_0x6dfcc0;                           // 0x006df934: beqz $at, 0x6dfcc0
    a0 = 0x75 << 16;                                            // 0x006df938: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x006df93c: sll $v1, $a1, 2
    a0 = 0x007553d0;  // a0 + 0x53d0                            // 0x006df940: addiu $a0, $a0, 0x53d0
    v1 = v1 + a0;                                               // 0x006df944: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006df948: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006df94c: jr $v1
    /* nop */                                                   // 0x006df950: nop 
label_0x6df954:
    v1 = a1 + 1;                                                // 0x006df954: addiu $v1, $a1, 1
    v0 = 4;                                                     // 0x006df958: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006df95c: sb $v1, 4($s0)
    a0 = 0x6a;                                                  // 0x006df960: addiu $a0, $zero, 0x6a
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x006df964: sb $v0, 3($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006df968: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006df96c: jal 0x543620
    a1 = 1;                                                     // 0x006df970: addiu $a1, $zero, 1
    at = 0x49 << 16;                                            // 0x006df974: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006df978: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006df97c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006df980: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006df984: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006df988: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006df98c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006df990: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006df994: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006df998: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006df99c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006df9a0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006df9a4: lbu $a0, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x006df9a8: addiu $v0, $v0, -0x37fc
    a2 = 2;                                                     // 0x006df9ac: addiu $a2, $zero, 2
    v1 = a0 << 4;                                               // 0x006df9b0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006df9b4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006df9b8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006df9bc: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a2;                                       // 0x006df9c0: sb $a2, 0($v0)
    a0 = *(uint8_t*)((s0) + 0x6c);                              // 0x006df9c4: lbu $a0, 0x6c($s0)
    func_005952d0();  // 5952d0                                 // 0x006df9c8: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006df9cc: ori $a1, $zero, 0xffff
    at = 0x49 << 16;                                            // 0x006df9d0: lui $at, 0x49
    v0 = 0x400 << 16;                                           // 0x006df9d4: lui $v0, 0x400
    v1 = g_0048fe78;  // Global at 0x0048fe78                   // 0x006df9d8: lw $v1, -0x188($at)
    v0 = v1 & v0;                                               // 0x006df9dc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6dfa24;                           // 0x006df9e0: beqz $v0, 0x6dfa24
    v0 = 5;                                                     // 0x006df9e4: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x006df9e8: move $a0, $s0
    func_005792d0();  // 5792d0                                 // 0x006df9ec: jal 0x5792d0
    a1 = 1;                                                     // 0x006df9f0: addiu $a1, $zero, 1
    *(uint16_t*)((s0) + 0x1a) = 0;                              // 0x006df9f4: sh $zero, 0x1a($s0)
    a0 = s0;                                                    // 0x006df9f8: move $a0, $s0
    *(uint16_t*)((s0) + 0x18) = 0;                              // 0x006df9fc: sh $zero, 0x18($s0)
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x006dfa00: sh $zero, 0x16($s0)
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x006dfa04: sh $zero, 0x14($s0)
    func_006dff00();  // 6dff00                                 // 0x006dfa08: jal 0x6dff00
    *(uint16_t*)((s0) + 0x12) = 0;                              // 0x006dfa0c: sh $zero, 0x12($s0)
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006dfa10: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x006dfa14: jal 0x579010
    a1 = 1;                                                     // 0x006dfa18: addiu $a1, $zero, 1
    goto label_0x6dfcc4;                                        // 0x006dfa1c: b 0x6dfcc4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006dfa20: ld $ra, 0x20($sp)
label_0x6dfa24:
    a1 = 0x3c;                                                  // 0x006dfa24: addiu $a1, $zero, 0x3c
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006dfa28: sb $v0, 4($s0)
    a0 = 0x2c;                                                  // 0x006dfa2c: addiu $a0, $zero, 0x2c
    func_00579000();  // 579000                                 // 0x006dfa30: jal 0x579000
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006dfa34: sb $a1, 0xa($s0)
    goto label_0x6dfcc0;                                        // 0x006dfa38: b 0x6dfcc0
    /* nop */                                                   // 0x006dfa3c: nop 
label_0x6dfa40:
    a0 = s0;                                                    // 0x006dfa40: move $a0, $s0
    a1 = 2;                                                     // 0x006dfa44: addiu $a1, $zero, 2
    func_00579330();  // 579330                                 // 0x006dfa48: jal 0x579330
    a2 = 4;                                                     // 0x006dfa4c: addiu $a2, $zero, 4
    v1 = (int64_t)v0 << 0x38;                                   // 0x006dfa50: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006dfa54: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006dfa58: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6dfa98;                          // 0x006dfa5c: bne $v1, $v0, 0x6dfa98
    /* nop */                                                   // 0x006dfa60: nop 
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006dfa64: lw $v0, 0x70($s0)
    a1 = 1;                                                     // 0x006dfa68: addiu $a1, $zero, 1
    func_00579000();  // 579000                                 // 0x006dfa6c: jal 0x579000
    a0 = v0 + 1;                                                // 0x006dfa70: addiu $a0, $v0, 1
    a0 = 0x75 << 16;                                            // 0x006dfa74: lui $a0, 0x75
    a1 = 1;                                                     // 0x006dfa78: addiu $a1, $zero, 1
    a0 = 0x00755924;  // a0 + 0x5924                            // 0x006dfa7c: addiu $a0, $a0, 0x5924
    a2 = a1;                                                    // 0x006dfa80: move $a2, $a1
    a3 = 0x50;                                                  // 0x006dfa84: addiu $a3, $zero, 0x50
    func_00579130();  // 579130                                 // 0x006dfa88: jal 0x579130
    t0 = 0x198;                                                 // 0x006dfa8c: addiu $t0, $zero, 0x198
    goto label_0x6dfcc0;                                        // 0x006dfa90: b 0x6dfcc0
    /* nop */                                                   // 0x006dfa94: nop 
label_0x6dfa98:
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006dfa98: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x006dfa9c: jal 0x579010
    a1 = 1;                                                     // 0x006dfaa0: addiu $a1, $zero, 1
    goto label_0x6dfcc0;                                        // 0x006dfaa4: b 0x6dfcc0
    /* nop */                                                   // 0x006dfaa8: nop 
label_0x6dfaac:
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006dfaac: lw $v0, 0x70($s0)
    a0 = s0;                                                    // 0x006dfab0: move $a0, $s0
    a1 = 0x23;                                                  // 0x006dfab4: addiu $a1, $zero, 0x23
    a2 = 4;                                                     // 0x006dfab8: addiu $a2, $zero, 4
    func_006dfd40();  // 6dfd40                                 // 0x006dfabc: jal 0x6dfd40
    a3 = v0 + 1;                                                // 0x006dfac0: addiu $a3, $v0, 1
    goto label_0x6dfcc0;                                        // 0x006dfac4: b 0x6dfcc0
    /* nop */                                                   // 0x006dfac8: nop 
label_0x6dfacc:
    func_001ae5c0();  // 1ae5c0                                 // 0x006dfacc: jal 0x1ae5c0
    a0 = 0;                                                     // 0x006dfad0: move $a0, $zero
    v0 = v0 & 0xffff;                                           // 0x006dfad4: andi $v0, $v0, 0xffff
    if (v0 >= 0) goto label_0x6dfaec;                           // 0x006dfad8: bgez $v0, 0x6dfaec
    v1 = v0 & 0xf;                                              // 0x006dfadc: andi $v1, $v0, 0xf
    if (v1 == 0) goto label_0x6dfaec;                           // 0x006dfae0: beqz $v1, 0x6dfaec
    /* nop */                                                   // 0x006dfae4: nop 
    v1 = v1 + -0x10;                                            // 0x006dfae8: addiu $v1, $v1, -0x10
label_0x6dfaec:
    v0 = 0x75 << 16;                                            // 0x006dfaec: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006dfaf0: sll $v1, $v1, 2
    v0 = 0x0074df00;  // v0 + -0x2100                           // 0x006dfaf4: addiu $v0, $v0, -0x2100
    a0 = s0;                                                    // 0x006dfaf8: move $a0, $s0
    a1 = v0 + v1;                                               // 0x006dfafc: addu $a1, $v0, $v1
    func_006dfce0();  // 6dfce0                                 // 0x006dfb00: jal 0x6dfce0
    s1 = -1;                                                    // 0x006dfb04: addiu $s1, $zero, -1
    v1 = 1;                                                     // 0x006dfb08: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6dfb18;                          // 0x006dfb0c: bne $v0, $v1, 0x6dfb18
    /* nop */                                                   // 0x006dfb10: nop 
    s1 = 0;                                                     // 0x006dfb14: move $s1, $zero
label_0x6dfb18:
    v0 = -1;                                                    // 0x006dfb18: addiu $v0, $zero, -1
    if (s1 == v0) goto label_0x6dfb7c;                          // 0x006dfb1c: beq $s1, $v0, 0x6dfb7c
    /* nop */                                                   // 0x006dfb20: nop 
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006dfb24: lw $a0, 0x60($s0)
    a2 = 0x49 << 16;                                            // 0x006dfb28: lui $a2, 0x49
    a1 = 1;                                                     // 0x006dfb2c: addiu $a1, $zero, 1
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x006dfb30: addiu $a2, $a2, -0x10
    v1 = (unsigned)a0 >> 5;                                     // 0x006dfb34: srl $v1, $a0, 5
    v0 = a0 & 0x1f;                                             // 0x006dfb38: andi $v0, $a0, 0x1f
    a3 = v1 << 2;                                               // 0x006dfb3c: sll $a3, $v1, 2
    v1 = a1 << v0;                                              // 0x006dfb40: sllv $v1, $a1, $v0
    v0 = a2 + a3;                                               // 0x006dfb44: addu $v0, $a2, $a3
    v0 = *(int32_t*)(v0);                                       // 0x006dfb48: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x006dfb4c: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6dfb7c;                           // 0x006dfb50: bnez $v0, 0x6dfb7c
    /* nop */                                                   // 0x006dfb54: nop 
    func_005433f0();  // 5433f0                                 // 0x006dfb58: jal 0x5433f0
    /* nop */                                                   // 0x006dfb5c: nop 
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006dfb60: lbu $a2, 0x100($s0)
    a0 = 0xb;                                                   // 0x006dfb64: addiu $a0, $zero, 0xb
    func_00543620();  // 543620                                 // 0x006dfb68: jal 0x543620
    a1 = 1;                                                     // 0x006dfb6c: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006dfb70: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006dfb74: jal 0x1b8170
    a1 = 0x11e;                                                 // 0x006dfb78: addiu $a1, $zero, 0x11e
label_0x6dfb7c:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006dfb7c: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006dfb80: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006dfb84: jal 0x543620
    a1 = 0;                                                     // 0x006dfb88: move $a1, $zero
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006dfb8c: lbu $a2, 0x100($s0)
    a0 = 0x6a;                                                  // 0x006dfb90: addiu $a0, $zero, 0x6a
    func_00543620();  // 543620                                 // 0x006dfb94: jal 0x543620
    a1 = 0;                                                     // 0x006dfb98: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006dfb9c: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006dfba0: lw $v0, 0x6c($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006dfba4: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6dfbdc;                          // 0x006dfba8: bne $v1, $v0, 0x6dfbdc
    /* nop */                                                   // 0x006dfbac: nop 
    v0 = v1 << 4;                                               // 0x006dfbb0: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006dfbb4: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006dfbb8: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006dfbbc: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006dfbc0: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006dfbc4: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006dfbc8: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006dfbcc: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006dfbd0: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006dfbd4: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006dfbd8: sb $zero, 0($v0)
label_0x6dfbdc:
    at = 0x49 << 16;                                            // 0x006dfbdc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006dfbe0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006dfbe4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006dfbe8: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006dfbec: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006dfbf0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006dfbf4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006dfbf8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006dfbfc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006dfc00: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006dfc04: jal 0x58e1a0
    a0 = s0;                                                    // 0x006dfc08: move $a0, $s0
    goto label_0x6dfcc0;                                        // 0x006dfc0c: b 0x6dfcc0
    /* nop */                                                   // 0x006dfc10: nop 
label_0x6dfc14:
    v1 = *(int8_t*)((s0) + 0xa);                                // 0x006dfc14: lb $v1, 0xa($s0)
    v1 = v1 + -1;                                               // 0x006dfc18: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dfc1c: sb $v1, 0xa($s0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x006dfc20: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006dfc24: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x6dfcc0;                           // 0x006dfc28: bnez $v1, 0x6dfcc0
    /* nop */                                                   // 0x006dfc2c: nop 
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006dfc30: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006dfc34: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006dfc38: jal 0x543620
    a1 = 0;                                                     // 0x006dfc3c: move $a1, $zero
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006dfc40: lbu $a2, 0x100($s0)
    a0 = 0x6a;                                                  // 0x006dfc44: addiu $a0, $zero, 0x6a
    func_00543620();  // 543620                                 // 0x006dfc48: jal 0x543620
    a1 = 0;                                                     // 0x006dfc4c: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006dfc50: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006dfc54: lw $v0, 0x6c($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006dfc58: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6dfc90;                          // 0x006dfc5c: bne $v1, $v0, 0x6dfc90
    /* nop */                                                   // 0x006dfc60: nop 
    v0 = v1 << 4;                                               // 0x006dfc64: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006dfc68: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006dfc6c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006dfc70: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006dfc74: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006dfc78: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006dfc7c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006dfc80: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006dfc84: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006dfc88: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006dfc8c: sb $zero, 0($v0)
label_0x6dfc90:
    at = 0x49 << 16;                                            // 0x006dfc90: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006dfc94: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006dfc98: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006dfc9c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006dfca0: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006dfca4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006dfca8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006dfcac: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006dfcb0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006dfcb4: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006dfcb8: jal 0x58e1a0
    a0 = s0;                                                    // 0x006dfcbc: move $a0, $s0
label_0x6dfcc0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006dfcc0: ld $ra, 0x20($sp)
label_0x6dfcc4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006dfcc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006dfcc8: lq $s0, 0($sp)
    return;                                                     // 0x006dfccc: jr $ra
    sp = sp + 0x30;                                             // 0x006dfcd0: addiu $sp, $sp, 0x30
}
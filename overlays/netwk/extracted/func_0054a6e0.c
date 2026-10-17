void func_0054a6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x0054a6e0: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0054a6e4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054a6e8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054a6ec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054a6f0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054a6f4: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 0xf);                                // 0x0054a6f8: lb $a2, 0xf($a0)
    at = ((unsigned)a2 < (unsigned)9) ? 1 : 0;                  // 0x0054a6fc: sltiu $at, $a2, 9
    if (at == 0) goto label_0x54aa3c;                           // 0x0054a700: beqz $at, 0x54aa3c
    s2 = a0;                                                    // 0x0054a704: move $s2, $a0
    a1 = 0x5f << 16;                                            // 0x0054a708: lui $a1, 0x5f
    v1 = a2 << 2;                                               // 0x0054a70c: sll $v1, $a2, 2
    a1 = 0x005f1160;  // a1 + 0x1160                            // 0x0054a710: addiu $a1, $a1, 0x1160
    v1 = v1 + a1;                                               // 0x0054a714: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0054a718: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054a71c: jr $v1
    /* nop */                                                   // 0x0054a720: nop 
    a0 = 0x63 << 16;                                            // 0x0054a724: lui $a0, 0x63
    s0 = 0x63 << 16;                                            // 0x0054a728: lui $s0, 0x63
    a0 = 0x0062d8b4;  // a0 + -0x274c                           // 0x0054a72c: addiu $a0, $a0, -0x274c
    a1 = 0;                                                     // 0x0054a730: move $a1, $zero
    a2 = 0x20;                                                  // 0x0054a734: addiu $a2, $zero, 0x20
    func_00107c70();  // 107c70                                 // 0x0054a738: jal 0x107c70
    s0 = 0x0062d8b0;  // s0 + -0x2750                           // 0x0054a73c: addiu $s0, $s0, -0x2750
    a0 = 0x63 << 16;                                            // 0x0054a740: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054a744: move $a1, $zero
    a0 = 0x0062d8d4;  // a0 + -0x272c                           // 0x0054a748: addiu $a0, $a0, -0x272c
    func_00107c70();  // 107c70                                 // 0x0054a74c: jal 0x107c70
    a2 = 0x50;                                                  // 0x0054a750: addiu $a2, $zero, 0x50
    a0 = 0x63 << 16;                                            // 0x0054a754: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054a758: move $a1, $zero
    a0 = 0x0062dce4;  // a0 + -0x231c                           // 0x0054a75c: addiu $a0, $a0, -0x231c
    func_00107c70();  // 107c70                                 // 0x0054a760: jal 0x107c70
    a2 = 0x14;                                                  // 0x0054a764: addiu $a2, $zero, 0x14
    func_00555c10();  // 555c10                                 // 0x0054a768: jal 0x555c10
    /* nop */                                                   // 0x0054a76c: nop 
    at = 0x63 << 16;                                            // 0x0054a770: lui $at, 0x63
    s1 = 0;                                                     // 0x0054a774: move $s1, $zero
    goto label_0x54a7d0;                                        // 0x0054a778: b 0x54a7d0
    g_0062d8b0 = v0;  // Global at 0x0062d8b0                   // 0x0054a77c: sb $v0, -0x2750($at)
label_0x54a780:
    v0 = s1 << 3;                                               // 0x0054a780: sll $v0, $s1, 3
    a0 = s1 & 0xff;                                             // 0x0054a784: andi $a0, $s1, 0xff
    v0 = s0 + v0;                                               // 0x0054a788: addu $v0, $s0, $v0
    func_00555c20();  // 555c20                                 // 0x0054a78c: jal 0x555c20
    a1 = v0 + 4;                                                // 0x0054a790: addiu $a1, $v0, 4
    v0 = s1 << 2;                                               // 0x0054a794: sll $v0, $s1, 2
    a0 = s1 & 0xff;                                             // 0x0054a798: andi $a0, $s1, 0xff
    v0 = v0 + s1;                                               // 0x0054a79c: addu $v0, $v0, $s1
    v0 = v0 << 2;                                               // 0x0054a7a0: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x0054a7a4: addu $v0, $s0, $v0
    func_00555c70();  // 555c70                                 // 0x0054a7a8: jal 0x555c70
    a1 = v0 + 0x24;                                             // 0x0054a7ac: addiu $a1, $v0, 0x24
    v0 = s1 << 4;                                               // 0x0054a7b0: sll $v0, $s1, 4
    a0 = s1 & 0xff;                                             // 0x0054a7b4: andi $a0, $s1, 0xff
    v0 = v0 - s1;                                               // 0x0054a7b8: subu $v0, $v0, $s1
    v0 = v0 << 4;                                               // 0x0054a7bc: sll $v0, $v0, 4
    v0 = s0 + v0;                                               // 0x0054a7c0: addu $v0, $s0, $v0
    func_00555cc0();  // 555cc0                                 // 0x0054a7c4: jal 0x555cc0
    a1 = v0 + 0x74;                                             // 0x0054a7c8: addiu $a1, $v0, 0x74
    s1 = s1 + 1;                                                // 0x0054a7cc: addiu $s1, $s1, 1
label_0x54a7d0:
    v1 = *(uint8_t*)(s0);                                       // 0x0054a7d0: lbu $v1, 0($s0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x0054a7d4: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x54a780;                           // 0x0054a7d8: bnez $v1, 0x54a780
    /* nop */                                                   // 0x0054a7dc: nop 
    v1 = *(int8_t*)((s2) + 0xf);                                // 0x0054a7e0: lb $v1, 0xf($s2)
    v1 = v1 + 1;                                                // 0x0054a7e4: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xf) = v1;                               // 0x0054a7e8: sb $v1, 0xf($s2)
    v1 = *(uint8_t*)(s0);                                       // 0x0054a7ec: lbu $v1, 0($s0)
    if (v1 != 0) goto label_0x54aa3c;                           // 0x0054a7f0: bnez $v1, 0x54aa3c
    v1 = 9;                                                     // 0x0054a7f4: addiu $v1, $zero, 9
    *(uint8_t*)((s2) + 0xe) = v1;                               // 0x0054a7f8: sb $v1, 0xe($s2)
    *(uint8_t*)((s2) + 0xf) = 0;                                // 0x0054a7fc: sb $zero, 0xf($s2)
    goto label_0x54aa3c;                                        // 0x0054a800: b 0x54aa3c
    *(uint8_t*)((s2) + 0x10) = 0;                               // 0x0054a804: sb $zero, 0x10($s2)
    v0 = a2 + 1;                                                // 0x0054a808: addiu $v0, $a2, 1
    a0 = s2 + 0x8f8;                                            // 0x0054a80c: addiu $a0, $s2, 0x8f8
    *(uint8_t*)((s2) + 0xf) = v0;                               // 0x0054a810: sb $v0, 0xf($s2)
    a1 = 0;                                                     // 0x0054a814: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054a818: jal 0x107c70
    a2 = 0x20;                                                  // 0x0054a81c: addiu $a2, $zero, 0x20
    func_00549240();  // 549240                                 // 0x0054a820: jal 0x549240
    /* nop */                                                   // 0x0054a824: nop 
    func_00551b40();  // 551b40                                 // 0x0054a828: jal 0x551b40
    /* nop */                                                   // 0x0054a82c: nop 
    a0 = 0;                                                     // 0x0054a830: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x0054a834: jal 0x5460b0
    a1 = 0xa;                                                   // 0x0054a838: addiu $a1, $zero, 0xa
    goto label_0x54aa40;                                        // 0x0054a83c: b 0x54aa40
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0054a840: ld $ra, 0x40($sp)
    func_005460d0();  // 5460d0                                 // 0x0054a844: jal 0x5460d0
    /* nop */                                                   // 0x0054a848: nop 
    if (v0 == 0) goto label_0x54aa3c;                           // 0x0054a84c: beqz $v0, 0x54aa3c
    /* nop */                                                   // 0x0054a850: nop 
    v1 = *(int8_t*)((s2) + 0xf);                                // 0x0054a854: lb $v1, 0xf($s2)
    v1 = v1 + 1;                                                // 0x0054a858: addiu $v1, $v1, 1
    goto label_0x54aa3c;                                        // 0x0054a85c: b 0x54aa3c
    *(uint8_t*)((s2) + 0xf) = v1;                               // 0x0054a860: sb $v1, 0xf($s2)
    func_0054b200();  // 54b200                                 // 0x0054a864: jal 0x54b200
    /* nop */                                                   // 0x0054a868: nop 
    v1 = 2;                                                     // 0x0054a86c: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x54aa3c;                          // 0x0054a870: beq $v0, $v1, 0x54aa3c
    v1 = 1;                                                     // 0x0054a874: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x54a890;                          // 0x0054a878: beq $v0, $v1, 0x54a890
    /* nop */                                                   // 0x0054a87c: nop 
    if (v0 == 0) goto label_0x54aa3c;                           // 0x0054a880: beqz $v0, 0x54aa3c
    /* nop */                                                   // 0x0054a884: nop 
    goto label_0x54aa3c;                                        // 0x0054a888: b 0x54aa3c
    /* nop */                                                   // 0x0054a88c: nop 
label_0x54a890:
    v1 = *(int8_t*)((s2) + 0xf);                                // 0x0054a890: lb $v1, 0xf($s2)
    v1 = v1 + 1;                                                // 0x0054a894: addiu $v1, $v1, 1
    goto label_0x54aa3c;                                        // 0x0054a898: b 0x54aa3c
    *(uint8_t*)((s2) + 0xf) = v1;                               // 0x0054a89c: sb $v1, 0xf($s2)
    a0 = 0;                                                     // 0x0054a8a0: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x0054a8a4: jal 0x5460c0
    a1 = 0xa;                                                   // 0x0054a8a8: addiu $a1, $zero, 0xa
    v0 = *(int8_t*)((s2) + 0xf);                                // 0x0054a8ac: lb $v0, 0xf($s2)
    v0 = v0 + 1;                                                // 0x0054a8b0: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x0054a8b4: jal 0x549240
    *(uint8_t*)((s2) + 0xf) = v0;                               // 0x0054a8b8: sb $v0, 0xf($s2)
    func_00551b40();  // 551b40                                 // 0x0054a8bc: jal 0x551b40
    /* nop */                                                   // 0x0054a8c0: nop 
    goto label_0x54aa3c;                                        // 0x0054a8c4: b 0x54aa3c
    /* nop */                                                   // 0x0054a8c8: nop 
    func_005460d0();  // 5460d0                                 // 0x0054a8cc: jal 0x5460d0
    /* nop */                                                   // 0x0054a8d0: nop 
    if (v0 == 0) goto label_0x54aa3c;                           // 0x0054a8d4: beqz $v0, 0x54aa3c
    /* nop */                                                   // 0x0054a8d8: nop 
    v0 = *(int8_t*)((s2) + 0xf);                                // 0x0054a8dc: lb $v0, 0xf($s2)
    s0 = 0x63 << 16;                                            // 0x0054a8e0: lui $s0, 0x63
    s0 = 0x0062d8b0;  // s0 + -0x2750                           // 0x0054a8e4: addiu $s0, $s0, -0x2750
    a1 = 0;                                                     // 0x0054a8e8: move $a1, $zero
    a2 = 0xd0;                                                  // 0x0054a8ec: addiu $a2, $zero, 0xd0
    v0 = v0 + 1;                                                // 0x0054a8f0: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xf) = v0;                               // 0x0054a8f4: sb $v0, 0xf($s2)
    s2 = *(int8_t*)((s2) + 0x8ff);                              // 0x0054a8f8: lb $s2, 0x8ff($s2)
    v0 = s2 << 4;                                               // 0x0054a8fc: sll $v0, $s2, 4
    v0 = v0 - s2;                                               // 0x0054a900: subu $v0, $v0, $s2
    s1 = v0 << 4;                                               // 0x0054a904: sll $s1, $v0, 4
    v0 = s0 + s1;                                               // 0x0054a908: addu $v0, $s0, $s1
    s3 = v0 + 0x74;                                             // 0x0054a90c: addiu $s3, $v0, 0x74
    func_00107c70();  // 107c70                                 // 0x0054a910: jal 0x107c70
    a0 = s3;                                                    // 0x0054a914: move $a0, $s3
    func_007d4b30();  // 7d4b30                                 // 0x0054a918: jal 0x7d4b30
    a0 = s3;                                                    // 0x0054a91c: move $a0, $s3
    v0 = 0x63 << 16;                                            // 0x0054a920: lui $v0, 0x63
    v1 = s2 << 3;                                               // 0x0054a924: sll $v1, $s2, 3
    v0 = 0x0062d8b4;  // v0 + -0x274c                           // 0x0054a928: addiu $v0, $v0, -0x274c
    v0 = v0 + v1;                                               // 0x0054a92c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0054a930: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x54a968;                           // 0x0054a934: bnez $v0, 0x54a968
    v0 = s0 + s1;                                               // 0x0054a938: addu $v0, $s0, $s1
    v0 = s0 + s1;                                               // 0x0054a93c: addu $v0, $s0, $s1
    v1 = s2 << 2;                                               // 0x0054a940: sll $v1, $s2, 2
    v1 = v1 + s2;                                               // 0x0054a944: addu $v1, $v1, $s2
    a2 = v0 + 0x74;                                             // 0x0054a948: addiu $a2, $v0, 0x74
    v0 = v1 << 2;                                               // 0x0054a94c: sll $v0, $v1, 2
    a0 = 0;                                                     // 0x0054a950: move $a0, $zero
    v0 = s0 + v0;                                               // 0x0054a954: addu $v0, $s0, $v0
    func_00555af0();  // 555af0                                 // 0x0054a958: jal 0x555af0
    a1 = v0 + 0x24;                                             // 0x0054a95c: addiu $a1, $v0, 0x24
    goto label_0x54a98c;                                        // 0x0054a960: b 0x54a98c
    /* nop */                                                   // 0x0054a964: nop 
label_0x54a968:
    v1 = s0 + v1;                                               // 0x0054a968: addu $v1, $s0, $v1
    a2 = v0 + 0x74;                                             // 0x0054a96c: addiu $a2, $v0, 0x74
    a0 = v1 + 4;                                                // 0x0054a970: addiu $a0, $v1, 4
    v0 = s2 << 2;                                               // 0x0054a974: sll $v0, $s2, 2
    v0 = v0 + s2;                                               // 0x0054a978: addu $v0, $v0, $s2
    v0 = v0 << 2;                                               // 0x0054a97c: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x0054a980: addu $v0, $s0, $v0
    func_00555af0();  // 555af0                                 // 0x0054a984: jal 0x555af0
    a1 = v0 + 0x24;                                             // 0x0054a988: addiu $a1, $v0, 0x24
label_0x54a98c:
    func_0054de20();  // 54de20                                 // 0x0054a98c: jal 0x54de20
    /* nop */                                                   // 0x0054a990: nop 
    goto label_0x54aa3c;                                        // 0x0054a994: b 0x54aa3c
    /* nop */                                                   // 0x0054a998: nop 
    func_0054de40();  // 54de40                                 // 0x0054a99c: jal 0x54de40
    /* nop */                                                   // 0x0054a9a0: nop 
    goto label_0x54aa3c;                                        // 0x0054a9a4: b 0x54aa3c
    /* nop */                                                   // 0x0054a9a8: nop 
    v0 = a2 + 1;                                                // 0x0054a9ac: addiu $v0, $a2, 1
    func_0054de20();  // 54de20                                 // 0x0054a9b0: jal 0x54de20
    *(uint8_t*)((s2) + 0xf) = v0;                               // 0x0054a9b4: sb $v0, 0xf($s2)
    a0 = sp + 0x50;                                             // 0x0054a9b8: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x0054a9bc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054a9c0: jal 0x107c70
    a2 = 0xd0;                                                  // 0x0054a9c4: addiu $a2, $zero, 0xd0
    func_007d4b30();  // 7d4b30                                 // 0x0054a9c8: jal 0x7d4b30
    a0 = sp + 0x50;                                             // 0x0054a9cc: addiu $a0, $sp, 0x50
    at = 0x87 << 16;                                            // 0x0054a9d0: lui $at, 0x87
    a0 = 0x87 << 16;                                            // 0x0054a9d4: lui $a0, 0x87
    v0 = g_0086bd58;  // Global at 0x0086bd58                   // 0x0054a9d8: lh $v0, -0x42a8($at)
    t0 = sp + 0x118;                                            // 0x0054a9dc: addiu $t0, $sp, 0x118
    a1 = 0x87 << 16;                                            // 0x0054a9e0: lui $a1, 0x87
    a3 = sp + 0x11a;                                            // 0x0054a9e4: addiu $a3, $sp, 0x11a
    v1 = sp + 0x11c;                                            // 0x0054a9e8: addiu $v1, $sp, 0x11c
    a0 = 0x0086bdd0;  // a0 + -0x4230                           // 0x0054a9ec: addiu $a0, $a0, -0x4230
    a1 = 0x0086bdd8;  // a1 + -0x4228                           // 0x0054a9f0: addiu $a1, $a1, -0x4228
    a2 = sp + 0x50;                                             // 0x0054a9f4: addiu $a2, $sp, 0x50
    *(uint16_t*)(t0) = v0;                                      // 0x0054a9f8: sh $v0, 0($t0)
    at = 0x87 << 16;                                            // 0x0054a9fc: lui $at, 0x87
    v0 = g_0086bd5a;  // Global at 0x0086bd5a                   // 0x0054aa00: lb $v0, -0x42a6($at)
    *(uint16_t*)(a3) = v0;                                      // 0x0054aa04: sh $v0, 0($a3)
    at = 0x87 << 16;                                            // 0x0054aa08: lui $at, 0x87
    v0 = g_0086bd57;  // Global at 0x0086bd57                   // 0x0054aa0c: lbu $v0, -0x42a9($at)
    *(uint16_t*)(v1) = v0;                                      // 0x0054aa10: sh $v0, 0($v1)
    at = 0x31 << 16;                                            // 0x0054aa14: lui $at, 0x31
    v0 = g_00313865;  // Global at 0x00313865                   // 0x0054aa18: lbu $v0, 0x3865($at)
    *(uint16_t*)((sp) + 0x11e) = v0;                            // 0x0054aa1c: sh $v0, 0x11e($sp)
    v0 = *(int16_t*)(t0);                                       // 0x0054aa20: lh $v0, 0($t0)
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x0054aa24: sh $v0, 0xc($s2)
    v0 = *(int16_t*)(a3);                                       // 0x0054aa28: lh $v0, 0($a3)
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0054aa2c: sb $v0, 9($s2)
    v0 = *(int16_t*)(v1);                                       // 0x0054aa30: lh $v0, 0($v1)
    func_00555af0();  // 555af0                                 // 0x0054aa34: jal 0x555af0
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0054aa38: sb $v0, 8($s2)
label_0x54aa3c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0054aa3c: ld $ra, 0x40($sp)
label_0x54aa40:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054aa40: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054aa44: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054aa48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054aa4c: lq $s0, 0($sp)
    return;                                                     // 0x0054aa50: jr $ra
    sp = sp + 0x120;                                            // 0x0054aa54: addiu $sp, $sp, 0x120
}
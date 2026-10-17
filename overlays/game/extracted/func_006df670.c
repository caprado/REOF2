void func_006df670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006df670: addiu $sp, $sp, -0x20
    a1 = 0x48 << 16;                                            // 0x006df674: lui $a1, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006df678: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x006df67c: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x006df680: sq $s0, 0($sp)
    a1 = 0x0047c8e8;  // a1 + -0x3718                           // 0x006df684: addiu $a1, $a1, -0x3718
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x006df688: lbu $a3, 0x12bd($at)
    s0 = a0;                                                    // 0x006df68c: move $s0, $a0
    a0 = 0x400 << 16;                                           // 0x006df690: lui $a0, 0x400
    a2 = a3 << 4;                                               // 0x006df694: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x006df698: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x006df69c: sll $a2, $a2, 8
    a1 = a1 + a2;                                               // 0x006df6a0: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x006df6a4: lw $a1, 0($a1)
    a0 = a1 & a0;                                               // 0x006df6a8: and $a0, $a1, $a0
    if (a0 != 0) goto label_0x6df6d4;                           // 0x006df6ac: bnez $a0, 0x6df6d4
    v1 = s0 + 0x60;                                             // 0x006df6b0: addiu $v1, $s0, 0x60
    at = 0x49 << 16;                                            // 0x006df6b4: lui $at, 0x49
    a0 = g_004912be;  // Global at 0x004912be                   // 0x006df6b8: lbu $a0, 0x12be($at)
    if (a0 != 0) goto label_0x6df6d8;                           // 0x006df6bc: bnez $a0, 0x6df6d8
    a0 = 4;                                                     // 0x006df6c0: addiu $a0, $zero, 4
    a0 = 0x800 << 16;                                           // 0x006df6c4: lui $a0, 0x800
    a0 = a1 & a0;                                               // 0x006df6c8: and $a0, $a1, $a0
    if (a0 == 0) goto label_0x6df6dc;                           // 0x006df6cc: beqz $a0, 0x6df6dc
    /* nop */                                                   // 0x006df6d0: nop 
label_0x6df6d4:
    a0 = 4;                                                     // 0x006df6d4: addiu $a0, $zero, 4
label_0x6df6d8:
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x006df6d8: sb $a0, 4($s0)
label_0x6df6dc:
    a1 = *(int8_t*)((s0) + 4);                                  // 0x006df6dc: lb $a1, 4($s0)
    a0 = 4;                                                     // 0x006df6e0: addiu $a0, $zero, 4
    if (a1 == a0) goto label_0x6df834;                          // 0x006df6e4: beq $a1, $a0, 0x6df834
    at = 0x3b << 16;                                            // 0x006df6e8: lui $at, 0x3b
    a0 = 3;                                                     // 0x006df6ec: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x6df7fc;                          // 0x006df6f0: beq $a1, $a0, 0x6df7fc
    a0 = 2;                                                     // 0x006df6f4: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x6df7bc;                          // 0x006df6f8: beq $a1, $a0, 0x6df7bc
    /* nop */                                                   // 0x006df6fc: nop 
    a0 = 1;                                                     // 0x006df700: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6df79c;                          // 0x006df704: beq $a1, $a0, 0x6df79c
    a0 = a1 + 1;                                                // 0x006df708: addiu $a0, $a1, 1
    if (a1 == 0) goto label_0x6df71c;                           // 0x006df70c: beqz $a1, 0x6df71c
    v1 = a1 + 1;                                                // 0x006df710: addiu $v1, $a1, 1
    goto label_0x6df8a8;                                        // 0x006df714: b 0x6df8a8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df718: ld $ra, 0x10($sp)
label_0x6df71c:
    v0 = 0xff;                                                  // 0x006df71c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006df720: sb $v1, 4($s0)
    v1 = *(int32_t*)((s0) + 0x68);                              // 0x006df724: lw $v1, 0x68($s0)
    if (v1 == v0) goto label_0x6df738;                          // 0x006df728: beq $v1, $v0, 0x6df738
    a0 = v1 & 0xff;                                             // 0x006df72c: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006df730: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006df734: ori $a1, $zero, 0xffff
label_0x6df738:
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006df738: lbu $a2, 0x100($s0)
    a0 = 9;                                                     // 0x006df73c: addiu $a0, $zero, 9
    func_00543620();  // 543620                                 // 0x006df740: jal 0x543620
    a1 = 0;                                                     // 0x006df744: move $a1, $zero
    at = 0x49 << 16;                                            // 0x006df748: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006df74c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006df750: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006df754: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006df758: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006df75c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006df760: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006df764: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006df768: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006df76c: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006df770: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006df774: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006df778: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x006df77c: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x006df780: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x006df784: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006df788: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006df78c: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006df790: addu $v1, $v1, $a0
    goto label_0x6df8a4;                                        // 0x006df794: b 0x6df8a4
    *(uint8_t*)(v1) = a2;                                       // 0x006df798: sb $a2, 0($v1)
label_0x6df79c:
    v0 = 0x14;                                                  // 0x006df79c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x006df7a0: sb $a0, 4($s0)
    a1 = 9;                                                     // 0x006df7a4: addiu $a1, $zero, 9
    a0 = 0;                                                     // 0x006df7a8: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006df7ac: jal 0x1b8170
    *(uint16_t*)((v1) + 0x18) = v0;                             // 0x006df7b0: sh $v0, 0x18($v1)
    goto label_0x6df8a4;                                        // 0x006df7b4: b 0x6df8a4
    /* nop */                                                   // 0x006df7b8: nop 
label_0x6df7bc:
    a0 = *(uint16_t*)((v1) + 0x18);                             // 0x006df7bc: lhu $a0, 0x18($v1)
    a0 = a0 + -1;                                               // 0x006df7c0: addiu $a0, $a0, -1
    *(uint16_t*)((v1) + 0x18) = a0;                             // 0x006df7c4: sh $a0, 0x18($v1)
    a0 = a0 & 0xffff;                                           // 0x006df7c8: andi $a0, $a0, 0xffff
    if (a0 > 0) goto label_0x6df8a4;                            // 0x006df7cc: bgtz $a0, 0x6df8a4
    /* nop */                                                   // 0x006df7d0: nop 
    a2 = *(int8_t*)((s0) + 4);                                  // 0x006df7d4: lb $a2, 4($s0)
    v0 = 0xb4;                                                  // 0x006df7d8: addiu $v0, $zero, 0xb4
    a0 = 0;                                                     // 0x006df7dc: move $a0, $zero
    a1 = 0xa;                                                   // 0x006df7e0: addiu $a1, $zero, 0xa
    a2 = a2 + 1;                                                // 0x006df7e4: addiu $a2, $a2, 1
    *(uint8_t*)((s0) + 4) = a2;                                 // 0x006df7e8: sb $a2, 4($s0)
    func_001b8170();  // 1b8170                                 // 0x006df7ec: jal 0x1b8170
    *(uint16_t*)((v1) + 0x18) = v0;                             // 0x006df7f0: sh $v0, 0x18($v1)
    goto label_0x6df8a4;                                        // 0x006df7f4: b 0x6df8a4
    /* nop */                                                   // 0x006df7f8: nop 
label_0x6df7fc:
    a0 = *(uint16_t*)((v1) + 0x18);                             // 0x006df7fc: lhu $a0, 0x18($v1)
    a0 = a0 + -1;                                               // 0x006df800: addiu $a0, $a0, -1
    *(uint16_t*)((v1) + 0x18) = a0;                             // 0x006df804: sh $a0, 0x18($v1)
    v1 = a0 & 0xffff;                                           // 0x006df808: andi $v1, $a0, 0xffff
    if (v1 > 0) goto label_0x6df8a4;                            // 0x006df80c: bgtz $v1, 0x6df8a4
    /* nop */                                                   // 0x006df810: nop 
    v0 = *(int8_t*)((s0) + 4);                                  // 0x006df814: lb $v0, 4($s0)
    a0 = 8;                                                     // 0x006df818: addiu $a0, $zero, 8
    a1 = 0x3c;                                                  // 0x006df81c: addiu $a1, $zero, 0x3c
    v0 = v0 + 1;                                                // 0x006df820: addiu $v0, $v0, 1
    func_00579000();  // 579000                                 // 0x006df824: jal 0x579000
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006df828: sb $v0, 4($s0)
    goto label_0x6df8a4;                                        // 0x006df82c: b 0x6df8a4
    /* nop */                                                   // 0x006df830: nop 
label_0x6df834:
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x006df834: lw $v0, 0x68($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006df838: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6df874;                          // 0x006df83c: bne $v1, $v0, 0x6df874
    a0 = s0;                                                    // 0x006df840: move $a0, $s0
    v0 = v1 << 4;                                               // 0x006df844: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006df848: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006df84c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006df850: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006df854: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006df858: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006df85c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006df860: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006df864: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006df868: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006df86c: sb $zero, 0($v0)
    a0 = s0;                                                    // 0x006df870: move $a0, $s0
label_0x6df874:
    func_0058e1a0();  // 58e1a0                                 // 0x006df874: jal 0x58e1a0
    /* nop */                                                   // 0x006df878: nop 
    at = 0x49 << 16;                                            // 0x006df87c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006df880: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006df884: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006df888: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006df88c: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006df890: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006df894: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006df898: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006df89c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006df8a0: addu $a0, $v0, $v1
label_0x6df8a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df8a4: ld $ra, 0x10($sp)
label_0x6df8a8:
    s0 = *(vec128_t*)(sp);                                      // 0x006df8a8: lq $s0, 0($sp)
    return;                                                     // 0x006df8ac: jr $ra
    sp = sp + 0x20;                                             // 0x006df8b0: addiu $sp, $sp, 0x20
}
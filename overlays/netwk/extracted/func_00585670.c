void func_00585670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00585670: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00585674: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00585678: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058567c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00585680: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00585684: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00585688: move $s1, $a2
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058568c: lw $a3, -0x5d74($gp)
    v1 = *(int8_t*)((a3) + 0x186);                              // 0x00585690: lb $v1, 0x186($a3)
    if (v1 != 0) goto label_0x585880;                           // 0x00585694: bnez $v1, 0x585880
    s0 = a1;                                                    // 0x00585698: move $s0, $a1
    at = 1 << 16;                                               // 0x0058569c: lui $at, 1
    at = a3 + at;                                               // 0x005856a0: addu $at, $a3, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x005856a4: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x585880;                           // 0x005856a8: bnez $v1, 0x585880
    /* nop */                                                   // 0x005856ac: nop 
    a1 = *(uint8_t*)((a3) + 0x17f);                             // 0x005856b0: lbu $a1, 0x17f($a3)
    v1 = 2;                                                     // 0x005856b4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x585830;                          // 0x005856b8: beq $a1, $v1, 0x585830
    v1 = 1;                                                     // 0x005856bc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5857d8;                          // 0x005856c0: beq $a1, $v1, 0x5857d8
    /* nop */                                                   // 0x005856c4: nop 
    if (a1 == 0) goto label_0x5856d8;                           // 0x005856c8: beqz $a1, 0x5856d8
    /* nop */                                                   // 0x005856cc: nop 
    goto label_0x585884;                                        // 0x005856d0: b 0x585884
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005856d4: ld $ra, 0x30($sp)
label_0x5856d8:
    a2 = *(uint16_t*)((s1) + 2);                                // 0x005856d8: lhu $a2, 2($s1)
    s0 = s0 & 0xffff;                                           // 0x005856dc: andi $s0, $s0, 0xffff
    a1 = *(uint16_t*)((a3) + 0xdf8);                            // 0x005856e0: lhu $a1, 0xdf8($a3)
    v0 = s2 & 0xffff;                                           // 0x005856e4: andi $v0, $s2, 0xffff
    v1 = *(uint16_t*)((a3) + 0xdf6);                            // 0x005856e8: lhu $v1, 0xdf6($a3)
    t0 = a3 + 0xaf6;                                            // 0x005856ec: addiu $t0, $a3, 0xaf6
    t1 = a3 + 0xbf6;                                            // 0x005856f0: addiu $t1, $a3, 0xbf6
    a2 = s0 + a2;                                               // 0x005856f4: addu $a2, $s0, $a2
    a1 = a2 - a1;                                               // 0x005856f8: subu $a1, $a2, $a1
    a3 = a2 & 0xffff;                                           // 0x005856fc: andi $a3, $a2, 0xffff
    v0 = v0 + v1;                                               // 0x00585700: addu $v0, $v0, $v1
    a1 = a1 & 0xffff;                                           // 0x00585704: andi $a1, $a1, 0xffff
    func_00571200();  // 571200                                 // 0x00585708: jal 0x571200
    a2 = v0 & 0xffff;                                           // 0x0058570c: andi $a2, $v0, 0xffff
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585710: lw $a0, -0x5d74($gp)
    v1 = *(uint8_t*)((a0) + 0xcf6);                             // 0x00585714: lbu $v1, 0xcf6($a0)
    if (v1 == 0) goto label_0x585880;                           // 0x00585718: beqz $v1, 0x585880
    a1 = a0 + 0xcf6;                                            // 0x0058571c: addiu $a1, $a0, 0xcf6
    at = 1 << 16;                                               // 0x00585720: lui $at, 1
    a2 = 0x100;                                                 // 0x00585724: addiu $a2, $zero, 0x100
    at = a0 + at;                                               // 0x00585728: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x540);                            // 0x0058572c: lbu $v1, -0x540($at)
    v0 = v1 << 6;                                               // 0x00585730: sll $v0, $v1, 6
    at = 0 | 0xea80;                                            // 0x00585734: ori $at, $zero, 0xea80
    v0 = v0 + v1;                                               // 0x00585738: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0058573c: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x00585740: addu $v0, $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x00585744: jal 0x107ab8
    a0 = v0 + at;                                               // 0x00585748: addu $a0, $v0, $at
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058574c: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585750: lui $at, 1
    at = a1 + at;                                               // 0x00585754: addu $at, $a1, $at
    a0 = *(uint8_t*)((at) + -0x540);                            // 0x00585758: lbu $a0, -0x540($at)
    v1 = a0 << 6;                                               // 0x0058575c: sll $v1, $a0, 6
    at = 1 << 16;                                               // 0x00585760: lui $at, 1
    v1 = v1 + a0;                                               // 0x00585764: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00585768: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x0058576c: addu $v1, $v1, $a1
    at = v1 + at;                                               // 0x00585770: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x1480) = s2;                          // 0x00585774: sh $s2, -0x1480($at)
    v1 = *(uint16_t*)((s1) + 2);                                // 0x00585778: lhu $v1, 2($s1)
    at = 1 << 16;                                               // 0x0058577c: lui $at, 1
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585780: lw $a2, -0x5d74($gp)
    a1 = s0 + v1;                                               // 0x00585784: addu $a1, $s0, $v1
    v1 = *(uint16_t*)((a2) + 0xdf8);                            // 0x00585788: lhu $v1, 0xdf8($a2)
    at = a2 + at;                                               // 0x0058578c: addu $at, $a2, $at
    a0 = *(uint8_t*)((at) + -0x540);                            // 0x00585790: lbu $a0, -0x540($at)
    a1 = a1 - v1;                                               // 0x00585794: subu $a1, $a1, $v1
    v1 = a0 << 6;                                               // 0x00585798: sll $v1, $a0, 6
    at = 1 << 16;                                               // 0x0058579c: lui $at, 1
    v1 = v1 + a0;                                               // 0x005857a0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005857a4: sll $v1, $v1, 2
    v1 = v1 + a2;                                               // 0x005857a8: addu $v1, $v1, $a2
    at = v1 + at;                                               // 0x005857ac: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x147e) = a1;                          // 0x005857b0: sh $a1, -0x147e($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005857b4: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005857b8: lui $at, 1
    at = a0 + at;                                               // 0x005857bc: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x540);                            // 0x005857c0: lbu $v1, -0x540($at)
    at = 1 << 16;                                               // 0x005857c4: lui $at, 1
    v1 = v1 + 1;                                                // 0x005857c8: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x005857cc: addu $at, $a0, $at
    goto label_0x585880;                                        // 0x005857d0: b 0x585880
    *(uint8_t*)((at) + -0x540) = v1;                            // 0x005857d4: sb $v1, -0x540($at)
label_0x5857d8:
    func_00584be0();  // 584be0                                 // 0x005857d8: jal 0x584be0
    a0 = a3 + 0x18f;                                            // 0x005857dc: addiu $a0, $a3, 0x18f
    a1 = *(uint16_t*)((s1) + 2);                                // 0x005857e0: lhu $a1, 2($s1)
    v1 = s0 & 0xffff;                                           // 0x005857e4: andi $v1, $s0, 0xffff
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005857e8: lw $a2, -0x5d74($gp)
    t3 = v0 & 0xff;                                             // 0x005857ec: andi $t3, $v0, 0xff
    v0 = s2 & 0xffff;                                           // 0x005857f0: andi $v0, $s2, 0xffff
    a0 = s2;                                                    // 0x005857f4: move $a0, $s2
    t4 = v1 + a1;                                               // 0x005857f8: addu $t4, $v1, $a1
    a1 = *(uint16_t*)((a2) + 0xdf8);                            // 0x005857fc: lhu $a1, 0xdf8($a2)
    t0 = a2 + 0xaf6;                                            // 0x00585800: addiu $t0, $a2, 0xaf6
    v1 = *(uint16_t*)((a2) + 0xdf6);                            // 0x00585804: lhu $v1, 0xdf6($a2)
    t1 = a2 + 0x8f6;                                            // 0x00585808: addiu $t1, $a2, 0x8f6
    t2 = a2 + 0xbf6;                                            // 0x0058580c: addiu $t2, $a2, 0xbf6
    a3 = t4 & 0xffff;                                           // 0x00585810: andi $a3, $t4, 0xffff
    a1 = t4 - a1;                                               // 0x00585814: subu $a1, $t4, $a1
    v0 = v0 + v1;                                               // 0x00585818: addu $v0, $v0, $v1
    a1 = a1 & 0xffff;                                           // 0x0058581c: andi $a1, $a1, 0xffff
    func_005712f0();  // 5712f0                                 // 0x00585820: jal 0x5712f0
    a2 = v0 & 0xffff;                                           // 0x00585824: andi $a2, $v0, 0xffff
    goto label_0x585880;                                        // 0x00585828: b 0x585880
    /* nop */                                                   // 0x0058582c: nop 
label_0x585830:
    func_00584be0();  // 584be0                                 // 0x00585830: jal 0x584be0
    a0 = a3 + 0x18f;                                            // 0x00585834: addiu $a0, $a3, 0x18f
    a1 = *(uint16_t*)((s1) + 2);                                // 0x00585838: lhu $a1, 2($s1)
    v1 = s0 & 0xffff;                                           // 0x0058583c: andi $v1, $s0, 0xffff
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585840: lw $a2, -0x5d74($gp)
    t3 = v0 & 0xff;                                             // 0x00585844: andi $t3, $v0, 0xff
    v0 = s2 & 0xffff;                                           // 0x00585848: andi $v0, $s2, 0xffff
    a0 = s2;                                                    // 0x0058584c: move $a0, $s2
    t4 = v1 + a1;                                               // 0x00585850: addu $t4, $v1, $a1
    a1 = *(uint16_t*)((a2) + 0xdf8);                            // 0x00585854: lhu $a1, 0xdf8($a2)
    t0 = a2 + 0xaf6;                                            // 0x00585858: addiu $t0, $a2, 0xaf6
    v1 = *(uint16_t*)((a2) + 0xdf6);                            // 0x0058585c: lhu $v1, 0xdf6($a2)
    t1 = a2 + 0x9f6;                                            // 0x00585860: addiu $t1, $a2, 0x9f6
    t2 = a2 + 0xbf6;                                            // 0x00585864: addiu $t2, $a2, 0xbf6
    a3 = t4 & 0xffff;                                           // 0x00585868: andi $a3, $t4, 0xffff
    a1 = t4 - a1;                                               // 0x0058586c: subu $a1, $t4, $a1
    v0 = v0 + v1;                                               // 0x00585870: addu $v0, $v0, $v1
    a1 = a1 & 0xffff;                                           // 0x00585874: andi $a1, $a1, 0xffff
    func_005712f0();  // 5712f0                                 // 0x00585878: jal 0x5712f0
    a2 = v0 & 0xffff;                                           // 0x0058587c: andi $a2, $v0, 0xffff
label_0x585880:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00585880: ld $ra, 0x30($sp)
label_0x585884:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00585884: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00585888: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058588c: lq $s0, 0($sp)
    return;                                                     // 0x00585890: jr $ra
    sp = sp + 0x40;                                             // 0x00585894: addiu $sp, $sp, 0x40
}
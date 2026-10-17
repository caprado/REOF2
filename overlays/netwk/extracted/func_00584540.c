void func_00584540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00584540: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00584544: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00584548: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058454c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00584550: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00584554: sq $s0, 0($sp)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584558: lw $a2, -0x5d74($gp)
    v1 = *(int8_t*)((a2) + 0x186);                              // 0x0058455c: lb $v1, 0x186($a2)
    if (v1 != 0) goto label_0x5846b4;                           // 0x00584560: bnez $v1, 0x5846b4
    s3 = a0;                                                    // 0x00584564: move $s3, $a0
    v1 = *(uint16_t*)((a2) + 0x188);                            // 0x00584568: lhu $v1, 0x188($a2)
    at = 1 << 16;                                               // 0x0058456c: lui $at, 1
    at = a2 + at;                                               // 0x00584570: addu $at, $a2, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00584574: lbu $v0, -0x276e($at)
    v1 = v1 << 2;                                               // 0x00584578: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x0058457c: addu $v1, $a2, $v1
    if (v0 != 0) goto label_0x5845e8;                           // 0x00584580: bnez $v0, 0x5845e8
    s1 = v1 + 0x1540;                                           // 0x00584584: addiu $s1, $v1, 0x1540
    at = 1 << 16;                                               // 0x00584588: lui $at, 1
    a1 = *(uint16_t*)((a2) + 0x12);                             // 0x0058458c: lhu $a1, 0x12($a2)
    at = a2 + at;                                               // 0x00584590: addu $at, $a2, $at
    a0 = s1;                                                    // 0x00584594: move $a0, $s1
    v1 = *(uint16_t*)((at) + -0x273c);                          // 0x00584598: lhu $v1, -0x273c($at)
    at = 1 << 16;                                               // 0x0058459c: lui $at, 1
    v1 = a1 + v1;                                               // 0x005845a0: addu $v1, $a1, $v1
    at = a2 + at;                                               // 0x005845a4: addu $at, $a2, $at
    v0 = *(uint16_t*)((at) + -0x2744);                          // 0x005845a8: lhu $v0, -0x2744($at)
    v0 = v0 + v1;                                               // 0x005845ac: addu $v0, $v0, $v1
    func_005844f0();  // 5844f0                                 // 0x005845b0: jal 0x5844f0
    s0 = v0 & 0xffff;                                           // 0x005845b4: andi $s0, $v0, 0xffff
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005845b8: lw $a2, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005845bc: lui $at, 1
    v1 = s0 + v0;                                               // 0x005845c0: addu $v1, $s0, $v0
    s0 = v1 & 0xffff;                                           // 0x005845c4: andi $s0, $v1, 0xffff
    at = a2 + at;                                               // 0x005845c8: addu $at, $a2, $at
    a0 = *(uint16_t*)((at) + -0x273a);                          // 0x005845cc: lhu $a0, -0x273a($at)
    at = 1 << 16;                                               // 0x005845d0: lui $at, 1
    at = a2 + at;                                               // 0x005845d4: addu $at, $a2, $at
    v1 = *(uint16_t*)((at) + -0x2742);                          // 0x005845d8: lhu $v1, -0x2742($at)
    v1 = a0 + v1;                                               // 0x005845dc: addu $v1, $a0, $v1
    goto label_0x58467c;                                        // 0x005845e0: b 0x58467c
    a0 = v1 & 0xffff;                                           // 0x005845e4: andi $a0, $v1, 0xffff
label_0x5845e8:
    at = 1 << 16;                                               // 0x005845e8: lui $at, 1
    at = a2 + at;                                               // 0x005845ec: addu $at, $a2, $at
    a1 = *(uint16_t*)((at) + -0x276c);                          // 0x005845f0: lhu $a1, -0x276c($at)
    at = 1 << 16;                                               // 0x005845f4: lui $at, 1
    a0 = a1 << 1;                                               // 0x005845f8: sll $a0, $a1, 1
    at = a2 + at;                                               // 0x005845fc: addu $at, $a2, $at
    a0 = a0 + a1;                                               // 0x00584600: addu $a0, $a0, $a1
    v1 = *(uint16_t*)((at) + -0x272a);                          // 0x00584604: lhu $v1, -0x272a($at)
    a0 = a0 << 3;                                               // 0x00584608: sll $a0, $a0, 3
    a0 = a0 - a1;                                               // 0x0058460c: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00584610: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x00584614: addu $a0, $a2, $a0
    a1 = *(uint16_t*)((a0) + 0x251e);                           // 0x00584618: lhu $a1, 0x251e($a0)
    s2 = a0 + 0x24e0;                                           // 0x0058461c: addiu $s2, $a0, 0x24e0
    at = 1 << 16;                                               // 0x00584620: lui $at, 1
    at = a2 + at;                                               // 0x00584624: addu $at, $a2, $at
    v0 = *(uint16_t*)((at) + -0x2732);                          // 0x00584628: lhu $v0, -0x2732($at)
    v1 = a1 + v1;                                               // 0x0058462c: addu $v1, $a1, $v1
    a0 = s2;                                                    // 0x00584630: move $a0, $s2
    v0 = v0 + v1;                                               // 0x00584634: addu $v0, $v0, $v1
    func_005869e0();  // 5869e0                                 // 0x00584638: jal 0x5869e0
    s0 = v0 & 0xffff;                                           // 0x0058463c: andi $s0, $v0, 0xffff
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584640: lw $a2, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584644: lui $at, 1
    v1 = *(uint16_t*)((s2) + 0x3a);                             // 0x00584648: lhu $v1, 0x3a($s2)
    a1 = *(uint16_t*)((s2) + 0x3c);                             // 0x0058464c: lhu $a1, 0x3c($s2)
    at = a2 + at;                                               // 0x00584650: addu $at, $a2, $at
    a0 = *(uint16_t*)((at) + -0x2728);                          // 0x00584654: lhu $a0, -0x2728($at)
    v1 = s0 + v1;                                               // 0x00584658: addu $v1, $s0, $v1
    s0 = v1 & 0xffff;                                           // 0x0058465c: andi $s0, $v1, 0xffff
    at = 1 << 16;                                               // 0x00584660: lui $at, 1
    at = a2 + at;                                               // 0x00584664: addu $at, $a2, $at
    v1 = *(uint16_t*)((at) + -0x2730);                          // 0x00584668: lhu $v1, -0x2730($at)
    v1 = a0 + v1;                                               // 0x0058466c: addu $v1, $a0, $v1
    v1 = v1 & 0xffff;                                           // 0x00584670: andi $v1, $v1, 0xffff
    v1 = a1 + v1;                                               // 0x00584674: addu $v1, $a1, $v1
    a0 = v1 & 0xffff;                                           // 0x00584678: andi $a0, $v1, 0xffff
label_0x58467c:
    at = 1 << 16;                                               // 0x0058467c: lui $at, 1
    at = a2 + at;                                               // 0x00584680: addu $at, $a2, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00584684: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x5846b4;                           // 0x00584688: bnez $v1, 0x5846b4
    /* nop */                                                   // 0x0058468c: nop 
    a1 = *(uint16_t*)((s1) + 2);                                // 0x00584690: lhu $a1, 2($s1)
    v1 = a0 & 0xffff;                                           // 0x00584694: andi $v1, $a0, 0xffff
    v0 = *(uint8_t*)((a2) + 0x180);                             // 0x00584698: lbu $v0, 0x180($a2)
    a0 = s0;                                                    // 0x0058469c: move $a0, $s0
    v1 = v1 + a1;                                               // 0x005846a0: addu $v1, $v1, $a1
    v0 = v1 - v0;                                               // 0x005846a4: subu $v0, $v1, $v0
    a2 = s3;                                                    // 0x005846a8: move $a2, $s3
    func_005713f0();  // 5713f0                                 // 0x005846ac: jal 0x5713f0
    a1 = v0 & 0xffff;                                           // 0x005846b0: andi $a1, $v0, 0xffff
label_0x5846b4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005846b4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005846b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005846bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005846c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005846c4: lq $s0, 0($sp)
    return;                                                     // 0x005846c8: jr $ra
    sp = sp + 0x50;                                             // 0x005846cc: addiu $sp, $sp, 0x50
}
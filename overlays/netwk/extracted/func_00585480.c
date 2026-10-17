void func_00585480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00585480: addiu $sp, $sp, -0x40
    at = 1 << 16;                                               // 0x00585484: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00585488: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058548c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00585490: sq $s0, 0($sp)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585494: lw $a2, -0x5d74($gp)
    at = a2 + at;                                               // 0x00585498: addu $at, $a2, $at
    v1 = *(uint8_t*)((at) + -0x276e);                           // 0x0058549c: lbu $v1, -0x276e($at)
    if (v1 == 0) goto label_0x5854b8;                           // 0x005854a0: beqz $v1, 0x5854b8
    /* nop */                                                   // 0x005854a4: nop 
    func_00589bc0();  // 589bc0                                 // 0x005854a8: jal 0x589bc0
    /* nop */                                                   // 0x005854ac: nop 
    goto label_0x58565c;                                        // 0x005854b0: b 0x58565c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005854b4: ld $ra, 0x20($sp)
label_0x5854b8:
    v1 = *(uint16_t*)((a2) + 0x188);                            // 0x005854b8: lhu $v1, 0x188($a2)
    at = 1 << 16;                                               // 0x005854bc: lui $at, 1
    at = a2 + at;                                               // 0x005854c0: addu $at, $a2, $at
    v1 = v1 << 2;                                               // 0x005854c4: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x005854c8: addu $v1, $a2, $v1
    v1 = v1 + 0x1540;                                           // 0x005854cc: addiu $v1, $v1, 0x1540
    *(uint32_t*)((sp) + 0x3c) = v1;                             // 0x005854d0: sw $v1, 0x3c($sp)
    a0 = *(uint16_t*)((at) + -0x2744);                          // 0x005854d4: lhu $a0, -0x2744($at)
    v1 = *(uint16_t*)((a2) + 0x12);                             // 0x005854d8: lhu $v1, 0x12($a2)
    v1 = v1 + a0;                                               // 0x005854dc: addu $v1, $v1, $a0
    if (a0 == 0) goto label_0x585520;                           // 0x005854e0: beqz $a0, 0x585520
    s0 = v1 & 0xffff;                                           // 0x005854e4: andi $s0, $v1, 0xffff
    a0 = *(uint16_t*)((a2) + 0x18);                             // 0x005854e8: lhu $a0, 0x18($a2)
    v1 = s0 & 0xffff;                                           // 0x005854ec: andi $v1, $s0, 0xffff
    a1 = *(uint16_t*)((a2) + 0x10);                             // 0x005854f0: lhu $a1, 0x10($a2)
    a0 = a0 << 3;                                               // 0x005854f4: sll $a0, $a0, 3
    a0 = a0 + 0x18;                                             // 0x005854f8: addiu $a0, $a0, 0x18
    v1 = v1 + a0;                                               // 0x005854fc: addu $v1, $v1, $a0
    at = (a1 < v1) ? 1 : 0;                                     // 0x00585500: slt $at, $a1, $v1
    if (at == 0) goto label_0x585524;                           // 0x00585504: beqz $at, 0x585524
    at = 1 << 16;                                               // 0x00585508: lui $at, 1
    a1 = s0;                                                    // 0x0058550c: move $a1, $s0
    func_00584a30();  // 584a30                                 // 0x00585510: jal 0x584a30
    a0 = sp + 0x3c;                                             // 0x00585514: addiu $a0, $sp, 0x3c
    goto label_0x585534;                                        // 0x00585518: b 0x585534
    s0 = v0 & 0xffff;                                           // 0x0058551c: andi $s0, $v0, 0xffff
label_0x585520:
    at = 1 << 16;                                               // 0x00585520: lui $at, 1
label_0x585524:
    at = a2 + at;                                               // 0x00585524: addu $at, $a2, $at
    v1 = *(uint16_t*)((at) + -0x273c);                          // 0x00585528: lhu $v1, -0x273c($at)
    v1 = s0 + v1;                                               // 0x0058552c: addu $v1, $s0, $v1
    s0 = v1 & 0xffff;                                           // 0x00585530: andi $s0, $v1, 0xffff
label_0x585534:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585534: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585538: lui $at, 1
    a0 = *(uint16_t*)((a1) + 0x18);                             // 0x0058553c: lhu $a0, 0x18($a1)
    at = a1 + at;                                               // 0x00585540: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x2740);                          // 0x00585544: lhu $v1, -0x2740($at)
    a0 = a0 << 3;                                               // 0x00585548: sll $a0, $a0, 3
    a0 = a0 + 0x18;                                             // 0x0058554c: addiu $a0, $a0, 0x18
    at = 1 << 16;                                               // 0x00585550: lui $at, 1
    a0 = a0 & 0xffff;                                           // 0x00585554: andi $a0, $a0, 0xffff
    at = a1 + at;                                               // 0x00585558: addu $at, $a1, $at
    v1 = v1 + a0;                                               // 0x0058555c: addu $v1, $v1, $a0
    *(uint16_t*)((at) + -0x2740) = v1;                          // 0x00585560: sh $v1, -0x2740($at)
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585564: lw $a3, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585568: lui $at, 1
    at = a3 + at;                                               // 0x0058556c: addu $at, $a3, $at
    a2 = *(uint16_t*)((a3) + 0x12);                             // 0x00585570: lhu $a2, 0x12($a3)
    a1 = *(uint16_t*)((at) + -0x273c);                          // 0x00585574: lhu $a1, -0x273c($at)
    v1 = *(int8_t*)((a3) + 0x186);                              // 0x00585578: lb $v1, 0x186($a3)
    at = 1 << 16;                                               // 0x0058557c: lui $at, 1
    a1 = a2 + a1;                                               // 0x00585580: addu $a1, $a2, $a1
    at = a3 + at;                                               // 0x00585584: addu $at, $a3, $at
    a0 = *(uint16_t*)((at) + -0x2740);                          // 0x00585588: lhu $a0, -0x2740($at)
    a0 = a0 + a1;                                               // 0x0058558c: addu $a0, $a0, $a1
    if (v1 != 0) goto label_0x5855fc;                           // 0x00585590: bnez $v1, 0x5855fc
    s1 = a0 & 0xffff;                                           // 0x00585594: andi $s1, $a0, 0xffff
    at = 1 << 16;                                               // 0x00585598: lui $at, 1
    at = a3 + at;                                               // 0x0058559c: addu $at, $a3, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x005855a0: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x5855fc;                           // 0x005855a4: bnez $v1, 0x5855fc
    /* nop */                                                   // 0x005855a8: nop 
    func_005844f0();  // 5844f0                                 // 0x005855ac: jal 0x5844f0
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x005855b0: lw $a0, 0x3c($sp)
    a0 = s0 & 0xffff;                                           // 0x005855b4: andi $a0, $s0, 0xffff
    v0 = v0 & 0xffff;                                           // 0x005855b8: andi $v0, $v0, 0xffff
    a0 = a0 + v0;                                               // 0x005855bc: addu $a0, $a0, $v0
    v1 = s1 & 0xffff;                                           // 0x005855c0: andi $v1, $s1, 0xffff
    v0 = v1 + v0;                                               // 0x005855c4: addu $v0, $v1, $v0
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005855c8: lw $a1, -0x5d74($gp)
    a2 = v0 & 0xffff;                                           // 0x005855cc: andi $a2, $v0, 0xffff
    at = 1 << 16;                                               // 0x005855d0: lui $at, 1
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x005855d4: lw $v0, 0x3c($sp)
    a0 = a0 & 0xffff;                                           // 0x005855d8: andi $a0, $a0, 0xffff
    at = a1 + at;                                               // 0x005855dc: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x2742);                          // 0x005855e0: lhu $v1, -0x2742($at)
    v0 = *(uint16_t*)((v0) + 2);                                // 0x005855e4: lhu $v0, 2($v0)
    v1 = v1 + v0;                                               // 0x005855e8: addu $v1, $v1, $v0
    v0 = v1 + -0x14;                                            // 0x005855ec: addiu $v0, $v1, -0x14
    a3 = v1 & 0xffff;                                           // 0x005855f0: andi $a3, $v1, 0xffff
    func_00570eb0();  // 570eb0                                 // 0x005855f4: jal 0x570eb0
    a1 = v0 & 0xffff;                                           // 0x005855f8: andi $a1, $v0, 0xffff
label_0x5855fc:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005855fc: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585600: lui $at, 1
    a0 = 1;                                                     // 0x00585604: addiu $a0, $zero, 1
    at = a1 + at;                                               // 0x00585608: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x2740);                          // 0x0058560c: lhu $v1, -0x2740($at)
    at = 1 << 16;                                               // 0x00585610: lui $at, 1
    at = a1 + at;                                               // 0x00585614: addu $at, $a1, $at
    *(uint16_t*)((at) + -0x2744) = v1;                          // 0x00585618: sh $v1, -0x2744($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058561c: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585620: lui $at, 1
    at = v1 + at;                                               // 0x00585624: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x2734) = a0;                           // 0x00585628: sb $a0, -0x2734($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058562c: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x00585630: lb $v1, 0x186($v1)
    if (v1 != a0) goto label_0x585658;                          // 0x00585634: bne $v1, $a0, 0x585658
    /* nop */                                                   // 0x00585638: nop 
    v1 = *(int32_t*)((sp) + 0x3c);                              // 0x0058563c: lw $v1, 0x3c($sp)
    a0 = v1 + 2;                                                // 0x00585640: addiu $a0, $v1, 2
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00585644: lhu $v1, 2($v1)
    at = (v1 < 0x14) ? 1 : 0;                                   // 0x00585648: slti $at, $v1, 0x14
    if (at == 0) goto label_0x585658;                           // 0x0058564c: beqz $at, 0x585658
    v1 = 0x14;                                                  // 0x00585650: addiu $v1, $zero, 0x14
    *(uint16_t*)(a0) = v1;                                      // 0x00585654: sh $v1, 0($a0)
label_0x585658:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00585658: ld $ra, 0x20($sp)
label_0x58565c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058565c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00585660: lq $s0, 0($sp)
    return;                                                     // 0x00585664: jr $ra
    sp = sp + 0x40;                                             // 0x00585668: addiu $sp, $sp, 0x40
}
void func_005897e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005897e0: addiu $sp, $sp, -0x50
    at = 1 << 16;                                               // 0x005897e4: lui $at, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005897e8: sd $ra, 0x40($sp)
    t3 = a2 & 0xffff;                                           // 0x005897ec: andi $t3, $a2, 0xffff
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005897f0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005897f4: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005897f8: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005897fc: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00589800: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00589804: sq $s0, 0($sp)
    t2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589808: lw $t2, -0x5d74($gp)
    s0 = 0;                                                     // 0x0058980c: move $s0, $zero
    a2 = *(uint16_t*)(a0);                                      // 0x00589810: lhu $a2, 0($a0)
    at = t2 + at;                                               // 0x00589814: addu $at, $t2, $at
    a1 = *(int8_t*)((t2) + 0x186);                              // 0x00589818: lb $a1, 0x186($t2)
    t1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058981c: lhu $t1, -0x276c($at)
    v1 = a2 + t3;                                               // 0x00589820: addu $v1, $a2, $t3
    a0 = -0xa;                                                  // 0x00589824: addiu $a0, $zero, -0xa
    v1 = v1 & 0xffff;                                           // 0x00589828: andi $v1, $v1, 0xffff
    t0 = t1 << 1;                                               // 0x0058982c: sll $t0, $t1, 1
    t0 = t0 + t1;                                               // 0x00589830: addu $t0, $t0, $t1
    t0 = t0 << 3;                                               // 0x00589834: sll $t0, $t0, 3
    t0 = t0 - t1;                                               // 0x00589838: subu $t0, $t0, $t1
    t0 = t0 << 2;                                               // 0x0058983c: sll $t0, $t0, 2
    t0 = t2 + t0;                                               // 0x00589840: addu $t0, $t2, $t0
    if (a1 == a0) goto label_0x5899b0;                          // 0x00589844: beq $a1, $a0, 0x5899b0
    s1 = t0 + 0x24e0;                                           // 0x00589848: addiu $s1, $t0, 0x24e0
    if (a1 != 0) goto label_0x58986c;                           // 0x0058984c: bnez $a1, 0x58986c
    /* nop */                                                   // 0x00589850: nop 
    v1 = *(uint16_t*)((s1) + 0x3a);                             // 0x00589854: lhu $v1, 0x3a($s1)
    v1 = a2 + v1;                                               // 0x00589858: addu $v1, $a2, $v1
    *(uint16_t*)(s3) = v1;                                      // 0x0058985c: sh $v1, 0($s3)
    a2 = *(uint16_t*)(s3);                                      // 0x00589860: lhu $a2, 0($s3)
    v1 = a2 + t3;                                               // 0x00589864: addu $v1, $a2, $t3
    v1 = v1 & 0xffff;                                           // 0x00589868: andi $v1, $v1, 0xffff
label_0x58986c:
    a0 = *(uint8_t*)((s1) + 0x50);                              // 0x0058986c: lbu $a0, 0x50($s1)
    a0 = a0 & 2;                                                // 0x00589870: andi $a0, $a0, 2
    if (a0 != 0) goto label_0x589948;                           // 0x00589874: bnez $a0, 0x589948
    /* nop */                                                   // 0x00589878: nop 
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058987c: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00589880: lui $at, 1
    at = a1 + at;                                               // 0x00589884: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x272e);                          // 0x00589888: lhu $a0, -0x272e($at)
    if (a0 == 0) goto label_0x589908;                           // 0x0058988c: beqz $a0, 0x589908
    at = 1 << 16;                                               // 0x00589890: lui $at, 1
    at = 1 << 16;                                               // 0x00589894: lui $at, 1
    v1 = v1 & 0xffff;                                           // 0x00589898: andi $v1, $v1, 0xffff
    at = a1 + at;                                               // 0x0058989c: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x2724);                          // 0x005898a0: lhu $a0, -0x2724($at)
    at = (a0 < v1) ? 1 : 0;                                     // 0x005898a4: slt $at, $a0, $v1
    if (at == 0) goto label_0x589904;                           // 0x005898a8: beqz $at, 0x589904
    /* nop */                                                   // 0x005898ac: nop 
    a1 = a3;                                                    // 0x005898b0: move $a1, $a3
    func_0058a290();  // 58a290                                 // 0x005898b4: jal 0x58a290
    a0 = s1;                                                    // 0x005898b8: move $a0, $s1
    *(uint16_t*)(s3) = v0;                                      // 0x005898bc: sh $v0, 0($s3)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005898c0: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x005898c4: lb $v1, 0x186($v1)
    if (v1 != 0) goto label_0x5898d4;                           // 0x005898c8: bnez $v1, 0x5898d4
    /* nop */                                                   // 0x005898cc: nop 
    s0 = *(uint16_t*)((s1) + 0x3c);                             // 0x005898d0: lhu $s0, 0x3c($s1)
label_0x5898d4:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005898d4: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005898d8: lui $at, 1
    a0 = s0 & 0xffff;                                           // 0x005898dc: andi $a0, $s0, 0xffff
    at = v1 + at;                                               // 0x005898e0: addu $at, $v1, $at
    a1 = *(uint16_t*)((at) + -0x2728);                          // 0x005898e4: lhu $a1, -0x2728($at)
    at = 1 << 16;                                               // 0x005898e8: lui $at, 1
    a0 = a0 + a1;                                               // 0x005898ec: addu $a0, $a0, $a1
    at = v1 + at;                                               // 0x005898f0: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x2730);                          // 0x005898f4: lhu $v1, -0x2730($at)
    v1 = v1 + a0;                                               // 0x005898f8: addu $v1, $v1, $a0
    goto label_0x58998c;                                        // 0x005898fc: b 0x58998c
    *(uint16_t*)(s2) = v1;                                      // 0x00589900: sh $v1, 0($s2)
label_0x589904:
    at = 1 << 16;                                               // 0x00589904: lui $at, 1
label_0x589908:
    a0 = *(uint16_t*)(s3);                                      // 0x00589908: lhu $a0, 0($s3)
    at = a1 + at;                                               // 0x0058990c: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x272a);                          // 0x00589910: lhu $v1, -0x272a($at)
    v1 = a0 + v1;                                               // 0x00589914: addu $v1, $a0, $v1
    at = 1 << 16;                                               // 0x00589918: lui $at, 1
    *(uint16_t*)(s3) = v1;                                      // 0x0058991c: sh $v1, 0($s3)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589920: lw $a1, -0x5d74($gp)
    a0 = *(uint16_t*)((s1) + 0x3c);                             // 0x00589924: lhu $a0, 0x3c($s1)
    v1 = *(uint16_t*)(s2);                                      // 0x00589928: lhu $v1, 0($s2)
    at = a1 + at;                                               // 0x0058992c: addu $at, $a1, $at
    a1 = *(uint16_t*)((at) + -0x2728);                          // 0x00589930: lhu $a1, -0x2728($at)
    a0 = a1 + a0;                                               // 0x00589934: addu $a0, $a1, $a0
    a0 = a0 & 0xffff;                                           // 0x00589938: andi $a0, $a0, 0xffff
    v1 = v1 + a0;                                               // 0x0058993c: addu $v1, $v1, $a0
    goto label_0x58998c;                                        // 0x00589940: b 0x58998c
    *(uint16_t*)(s2) = v1;                                      // 0x00589944: sh $v1, 0($s2)
label_0x589948:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589948: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058994c: lui $at, 1
    a0 = *(uint16_t*)(s3);                                      // 0x00589950: lhu $a0, 0($s3)
    at = v1 + at;                                               // 0x00589954: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x272a);                          // 0x00589958: lhu $v1, -0x272a($at)
    v1 = a0 + v1;                                               // 0x0058995c: addu $v1, $a0, $v1
    at = 1 << 16;                                               // 0x00589960: lui $at, 1
    *(uint16_t*)(s3) = v1;                                      // 0x00589964: sh $v1, 0($s3)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589968: lw $a1, -0x5d74($gp)
    a0 = *(uint16_t*)((s1) + 0x3c);                             // 0x0058996c: lhu $a0, 0x3c($s1)
    v1 = *(uint16_t*)(s2);                                      // 0x00589970: lhu $v1, 0($s2)
    at = a1 + at;                                               // 0x00589974: addu $at, $a1, $at
    a1 = *(uint16_t*)((at) + -0x2728);                          // 0x00589978: lhu $a1, -0x2728($at)
    a0 = a1 + a0;                                               // 0x0058997c: addu $a0, $a1, $a0
    a0 = a0 & 0xffff;                                           // 0x00589980: andi $a0, $a0, 0xffff
    v1 = v1 + a0;                                               // 0x00589984: addu $v1, $v1, $a0
    *(uint16_t*)(s2) = v1;                                      // 0x00589988: sh $v1, 0($s2)
label_0x58998c:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058998c: lw $a1, -0x5d74($gp)
    v1 = 1;                                                     // 0x00589990: addiu $v1, $zero, 1
    a0 = *(int8_t*)((a1) + 0x186);                              // 0x00589994: lb $a0, 0x186($a1)
    if (a0 != v1) goto label_0x5899d8;                          // 0x00589998: bne $a0, $v1, 0x5899d8
    at = 1 << 16;                                               // 0x0058999c: lui $at, 1
    at = a1 + at;                                               // 0x005899a0: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x272c);                          // 0x005899a4: lhu $v1, -0x272c($at)
    goto label_0x5899d8;                                        // 0x005899a8: b 0x5899d8
    *(uint16_t*)((s1) + 0x38) = v1;                             // 0x005899ac: sh $v1, 0x38($s1)
label_0x5899b0:
    a0 = *(uint8_t*)((s1) + 0x50);                              // 0x005899b0: lbu $a0, 0x50($s1)
    a0 = a0 & 2;                                                // 0x005899b4: andi $a0, $a0, 2
    if (a0 != 0) goto label_0x5899d8;                           // 0x005899b8: bnez $a0, 0x5899d8
    /* nop */                                                   // 0x005899bc: nop 
    a1 = *(uint16_t*)((s1) + 0x20);                             // 0x005899c0: lhu $a1, 0x20($s1)
    a0 = v1 & 0xffff;                                           // 0x005899c4: andi $a0, $v1, 0xffff
    at = (a1 < a0) ? 1 : 0;                                     // 0x005899c8: slt $at, $a1, $a0
    if (at == 0) goto label_0x5899d8;                           // 0x005899cc: beqz $at, 0x5899d8
    /* nop */                                                   // 0x005899d0: nop 
    *(uint16_t*)((s1) + 0x20) = v1;                             // 0x005899d4: sh $v1, 0x20($s1)
label_0x5899d8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005899d8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005899dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005899e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005899e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005899e8: lq $s0, 0($sp)
    return;                                                     // 0x005899ec: jr $ra
    sp = sp + 0x50;                                             // 0x005899f0: addiu $sp, $sp, 0x50
}
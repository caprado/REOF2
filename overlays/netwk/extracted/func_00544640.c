void func_00544640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00544640: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00544644: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00544648: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0xf);                                // 0x0054464c: lb $v1, 0xf($a0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00544650: sltiu $at, $v1, 8
    if (at == 0) goto label_0x54483c;                           // 0x00544654: beqz $at, 0x54483c
    s0 = a0;                                                    // 0x00544658: move $s0, $a0
    a0 = 0x5f << 16;                                            // 0x0054465c: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x00544660: sll $v1, $v1, 2
    a0 = 0x005ec0a0;  // a0 + -0x3f60                           // 0x00544664: addiu $a0, $a0, -0x3f60
    v1 = v1 + a0;                                               // 0x00544668: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054466c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00544670: jr $v1
    /* nop */                                                   // 0x00544674: nop 
label_0x544678:
    at = 0x63 << 16;                                            // 0x00544678: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x0054467c: lui $a0, 0x63
    g_0062d87c = 0;  // Global at 0x0062d87c                    // 0x00544680: sb $zero, -0x2784($at)
    a0 = 0x0062cae0;  // a0 + -0x3520                           // 0x00544684: addiu $a0, $a0, -0x3520
    at = 0x63 << 16;                                            // 0x00544688: lui $at, 0x63
    a1 = 0;                                                     // 0x0054468c: move $a1, $zero
    a2 = 0xd98;                                                 // 0x00544690: addiu $a2, $zero, 0xd98
    func_00107c70();  // 107c70                                 // 0x00544694: jal 0x107c70
    g_0062d880 = 0;  // Global at 0x0062d880                    // 0x00544698: sb $zero, -0x2780($at)
    a0 = 0x63 << 16;                                            // 0x0054469c: lui $a0, 0x63
    a1 = 0;                                                     // 0x005446a0: move $a1, $zero
    a0 = 0x0062b670;  // a0 + -0x4990                           // 0x005446a4: addiu $a0, $a0, -0x4990
    func_00107c70();  // 107c70                                 // 0x005446a8: jal 0x107c70
    a2 = 0x1464;                                                // 0x005446ac: addiu $a2, $zero, 0x1464
    a1 = 9;                                                     // 0x005446b0: addiu $a1, $zero, 9
    v1 = 0x63 << 16;                                            // 0x005446b4: lui $v1, 0x63
    a0 = 0x15c;                                                 // 0x005446b8: addiu $a0, $zero, 0x15c
    v1 = 0x0062cae0;  // v1 + -0x3520                           // 0x005446bc: addiu $v1, $v1, -0x3520
label_0x5446c0:
    v0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x005446c0: mult $v0, $a1, $a0
    v0 = v1 + v0;                                               // 0x005446c4: addu $v0, $v1, $v0
    a1 = a1 + -1;                                               // 0x005446c8: addiu $a1, $a1, -1
    *(uint8_t*)((v0) + 0xe) = 0;                                // 0x005446cc: sb $zero, 0xe($v0)
    /* nop */                                                   // 0x005446d0: nop 
    if (a1 >= 0) goto label_0x5446c0;                           // 0x005446d4: bgez $a1, 0x5446c0
    /* nop */                                                   // 0x005446d8: nop 
    func_0054de20();  // 54de20                                 // 0x005446dc: jal 0x54de20
    /* nop */                                                   // 0x005446e0: nop 
    v0 = 3;                                                     // 0x005446e4: addiu $v0, $zero, 3
    a2 = 0x54 << 16;                                            // 0x005446e8: lui $a2, 0x54
    a0 = 0;                                                     // 0x005446ec: move $a0, $zero
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005446f0: sb $v0, 0x42b($s0)
    a1 = 0xf;                                                   // 0x005446f4: addiu $a1, $zero, 0xf
    func_00559210();  // 559210                                 // 0x005446f8: jal 0x559210
    a2 = 0x00544850;  // a2 + 0x4850                            // 0x005446fc: addiu $a2, $a2, 0x4850
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x00544700: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x00544704: addiu $v1, $v1, 1
    goto label_0x54483c;                                        // 0x00544708: b 0x54483c
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054470c: sb $v1, 0xf($s0)
label_0x544710:
    func_0054de40();  // 54de40                                 // 0x00544710: jal 0x54de40
    /* nop */                                                   // 0x00544714: nop 
    goto label_0x544840;                                        // 0x00544718: b 0x544840
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054471c: ld $ra, 0x10($sp)
label_0x544720:
    a0 = 0;                                                     // 0x00544720: move $a0, $zero
    func_00544be0();  // 544be0                                 // 0x00544724: jal 0x544be0
    *(uint8_t*)((s0) + 0x98a) = 0;                              // 0x00544728: sb $zero, 0x98a($s0)
    a1 = v0 + -1;                                               // 0x0054472c: addiu $a1, $v0, -1
    func_00543ee0();  // 543ee0                                 // 0x00544730: jal 0x543ee0
    a0 = s0;                                                    // 0x00544734: move $a0, $s0
    v1 = -1;                                                    // 0x00544738: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x544774;                          // 0x0054473c: beq $v0, $v1, 0x544774
    v1 = 1;                                                     // 0x00544740: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x54475c;                          // 0x00544744: beq $v0, $v1, 0x54475c
    /* nop */                                                   // 0x00544748: nop 
    if (v0 == 0) goto label_0x54483c;                           // 0x0054474c: beqz $v0, 0x54483c
    /* nop */                                                   // 0x00544750: nop 
    goto label_0x54483c;                                        // 0x00544754: b 0x54483c
    /* nop */                                                   // 0x00544758: nop 
label_0x54475c:
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x0054475c: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x00544760: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x00544764: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x00544768: sb $zero, 0x10($s0)
    goto label_0x54483c;                                        // 0x0054476c: b 0x54483c
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x00544770: sb $zero, 0x11($s0)
label_0x544774:
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x00544774: sb $zero, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x00544778: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x0054477c: sb $zero, 0x10($s0)
    goto label_0x54483c;                                        // 0x00544780: b 0x54483c
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x00544784: sb $zero, 0x11($s0)
label_0x544788:
    func_0054de20();  // 54de20                                 // 0x00544788: jal 0x54de20
    /* nop */                                                   // 0x0054478c: nop 
    v0 = 1;                                                     // 0x00544790: addiu $v0, $zero, 1
    a0 = 0;                                                     // 0x00544794: move $a0, $zero
    func_00544be0();  // 544be0                                 // 0x00544798: jal 0x544be0
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x0054479c: sb $v0, 0x42b($s0)
    a1 = 0x54 << 16;                                            // 0x005447a0: lui $a1, 0x54
    a0 = v0 & 0xffff;                                           // 0x005447a4: andi $a0, $v0, 0xffff
    func_005598f0();  // 5598f0                                 // 0x005447a8: jal 0x5598f0
    a1 = 0x00544990;  // a1 + 0x4990                            // 0x005447ac: addiu $a1, $a1, 0x4990
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x005447b0: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x005447b4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005447b8: sb $v1, 0xf($s0)
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x005447bc: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x005447c0: addiu $v1, $v1, 1
    goto label_0x54483c;                                        // 0x005447c4: b 0x54483c
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005447c8: sb $v1, 0xf($s0)
label_0x5447cc:
    func_0054de40();  // 54de40                                 // 0x005447cc: jal 0x54de40
    /* nop */                                                   // 0x005447d0: nop 
    goto label_0x54483c;                                        // 0x005447d4: b 0x54483c
    /* nop */                                                   // 0x005447d8: nop 
label_0x5447dc:
    a0 = 0x14;                                                  // 0x005447dc: addiu $a0, $zero, 0x14
    func_005504f0();  // 5504f0                                 // 0x005447e0: jal 0x5504f0
    a1 = s0 + 0x5e4;                                            // 0x005447e4: addiu $a1, $s0, 0x5e4
    a0 = *(int8_t*)((s0) + 0xf);                                // 0x005447e8: lb $a0, 0xf($s0)
    v1 = 0x10;                                                  // 0x005447ec: addiu $v1, $zero, 0x10
    a0 = a0 + 1;                                                // 0x005447f0: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = a0;                               // 0x005447f4: sb $a0, 0xf($s0)
    goto label_0x54483c;                                        // 0x005447f8: b 0x54483c
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005447fc: sh $v1, 0x16($s0)
label_0x544800:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x00544800: lh $v1, 0x16($s0)
    if (v1 == 0) goto label_0x544818;                           // 0x00544804: beqz $v1, 0x544818
    a0 = 0x30;                                                  // 0x00544808: addiu $a0, $zero, 0x30
    v1 = v1 + -1;                                               // 0x0054480c: addiu $v1, $v1, -1
    goto label_0x54483c;                                        // 0x00544810: b 0x54483c
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x00544814: sh $v1, 0x16($s0)
label_0x544818:
    func_00548290();  // 548290                                 // 0x00544818: jal 0x548290
    /* nop */                                                   // 0x0054481c: nop 
    if (v0 == 0) goto label_0x54483c;                           // 0x00544820: beqz $v0, 0x54483c
    a0 = 1;                                                     // 0x00544824: addiu $a0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x00544828: jal 0x1b8010
    /* nop */                                                   // 0x0054482c: nop 
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x00544830: sb $zero, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x00544834: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x00544838: sb $zero, 0x10($s0)
label_0x54483c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054483c: ld $ra, 0x10($sp)
label_0x544840:
    s0 = *(vec128_t*)(sp);                                      // 0x00544840: lq $s0, 0($sp)
    return;                                                     // 0x00544844: jr $ra
    sp = sp + 0x20;                                             // 0x00544848: addiu $sp, $sp, 0x20
}
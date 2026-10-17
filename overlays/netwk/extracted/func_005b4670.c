void func_005b4670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b4670: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005b4674: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b4678: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b467c: sq $s0, 0($sp)
    v1 = g_0062ddfe;  // Global at 0x0062ddfe                   // 0x005b4680: lb $v1, -0x2202($at)
    s0 = 0x63 << 16;                                            // 0x005b4684: lui $s0, 0x63
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005b4688: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5b47e0;                           // 0x005b468c: beqz $at, 0x5b47e0
    s0 = 0x0062ddf0;  // s0 + -0x2210                           // 0x005b4690: addiu $s0, $s0, -0x2210
    a0 = 0x60 << 16;                                            // 0x005b4694: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005b4698: sll $v1, $v1, 2
    a0 = 0x005f9200;  // a0 + -0x6e00                           // 0x005b469c: addiu $a0, $a0, -0x6e00
    v1 = v1 + a0;                                               // 0x005b46a0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005b46a4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005b46a8: jr $v1
    /* nop */                                                   // 0x005b46ac: nop 
label_0x5b46b0:
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x005b46b0: lb $v0, 0xe($s0)
    v0 = v0 + 1;                                                // 0x005b46b4: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x005b46b8: jal 0x549240
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005b46bc: sb $v0, 0xe($s0)
    func_00550180();  // 550180                                 // 0x005b46c0: jal 0x550180
    a0 = -0x63;                                                 // 0x005b46c4: addiu $a0, $zero, -0x63
    goto label_0x5b47e4;                                        // 0x005b46c8: b 0x5b47e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b46cc: ld $ra, 0x10($sp)
label_0x5b46d0:
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x005b46d0: lb $v0, 0xe($s0)
    v0 = v0 + 1;                                                // 0x005b46d4: addiu $v0, $v0, 1
    func_00549310();  // 549310                                 // 0x005b46d8: jal 0x549310
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005b46dc: sb $v0, 0xe($s0)
    goto label_0x5b47e0;                                        // 0x005b46e0: b 0x5b47e0
    /* nop */                                                   // 0x005b46e4: nop 
label_0x5b46e8:
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x005b46e8: lb $v0, 0xe($s0)
    v0 = v0 + 1;                                                // 0x005b46ec: addiu $v0, $v0, 1
    func_00549310();  // 549310                                 // 0x005b46f0: jal 0x549310
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005b46f4: sb $v0, 0xe($s0)
    goto label_0x5b47e0;                                        // 0x005b46f8: b 0x5b47e0
    /* nop */                                                   // 0x005b46fc: nop 
label_0x5b4700:
    v0 = g_0024aef8;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005b4700: lbu $v0, -0x61f8($gp)
    if (v0 == 0) goto label_0x5b4730;                           // 0x005b4704: beqz $v0, 0x5b4730
    at = 0x33 << 16;                                            // 0x005b4708: lui $at, 0x33
    func_001c92e0();  // 1c92e0                                 // 0x005b470c: jal 0x1c92e0
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b4710: lw $a0, -0x41ac($at)
    a0 = 0x33 << 16;                                            // 0x005b4714: lui $a0, 0x33
    func_001c9310();  // 1c9310                                 // 0x005b4718: jal 0x1c9310
    a0 = 0x0032be54;  // a0 + -0x41ac                           // 0x005b471c: addiu $a0, $a0, -0x41ac
    func_005b47f0();  // 5b47f0                                 // 0x005b4720: jal 0x5b47f0
    /* nop */                                                   // 0x005b4724: nop 
    goto label_0x5b4788;                                        // 0x005b4728: b 0x5b4788
    /* nop */                                                   // 0x005b472c: nop 
label_0x5b4730:
    v1 = g_0024b4a0;  // Global at 0x0024b4a0 (gp-0x5c50)       // 0x005b4730: lb $v1, -0x5c50($gp)
    v0 = -0x14d;                                                // 0x005b4734: addiu $v0, $zero, -0x14d
    if (v1 != v0) goto label_0x5b4750;                          // 0x005b4738: bne $v1, $v0, 0x5b4750
    /* nop */                                                   // 0x005b473c: nop 
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x005b4740: lb $v0, 0xe($s0)
    v0 = v0 + 1;                                                // 0x005b4744: addiu $v0, $v0, 1
    goto label_0x5b4788;                                        // 0x005b4748: b 0x5b4788
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005b474c: sb $v0, 0xe($s0)
label_0x5b4750:
    func_005b4600();  // 5b4600                                 // 0x005b4750: jal 0x5b4600
    /* nop */                                                   // 0x005b4754: nop 
    if (v0 == 0) goto label_0x5b4788;                           // 0x005b4758: beqz $v0, 0x5b4788
    /* nop */                                                   // 0x005b475c: nop 
    v1 = g_0024b4a0;  // Global at 0x0024b4a0 (gp-0x5c50)       // 0x005b4760: lb $v1, -0x5c50($gp)
    v0 = -0x11;                                                 // 0x005b4764: addiu $v0, $zero, -0x11
    if (v1 != v0) goto label_0x5b4780;                          // 0x005b4768: bne $v1, $v0, 0x5b4780
    /* nop */                                                   // 0x005b476c: nop 
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x005b4770: lb $v0, 0xe($s0)
    v0 = v0 + 1;                                                // 0x005b4774: addiu $v0, $v0, 1
    goto label_0x5b4788;                                        // 0x005b4778: b 0x5b4788
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005b477c: sb $v0, 0xe($s0)
label_0x5b4780:
    func_005b47f0();  // 5b47f0                                 // 0x005b4780: jal 0x5b47f0
    /* nop */                                                   // 0x005b4784: nop 
label_0x5b4788:
    func_00549310();  // 549310                                 // 0x005b4788: jal 0x549310
    /* nop */                                                   // 0x005b478c: nop 
    goto label_0x5b47e0;                                        // 0x005b4790: b 0x5b47e0
    /* nop */                                                   // 0x005b4794: nop 
label_0x5b4798:
    func_00549240();  // 549240                                 // 0x005b4798: jal 0x549240
    /* nop */                                                   // 0x005b479c: nop 
    func_00546120();  // 546120                                 // 0x005b47a0: jal 0x546120
    /* nop */                                                   // 0x005b47a4: nop 
    func_00550180();  // 550180                                 // 0x005b47a8: jal 0x550180
    a0 = 0x50;                                                  // 0x005b47ac: addiu $a0, $zero, 0x50
    v1 = *(int8_t*)((s0) + 0xe);                                // 0x005b47b0: lb $v1, 0xe($s0)
    v1 = v1 + 1;                                                // 0x005b47b4: addiu $v1, $v1, 1
    goto label_0x5b47e0;                                        // 0x005b47b8: b 0x5b47e0
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x005b47bc: sb $v1, 0xe($s0)
label_0x5b47c0:
    func_00548290();  // 548290                                 // 0x005b47c0: jal 0x548290
    a0 = 0x20;                                                  // 0x005b47c4: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5b47d8;                           // 0x005b47c8: beqz $v0, 0x5b47d8
    /* nop */                                                   // 0x005b47cc: nop 
    func_005b47f0();  // 5b47f0                                 // 0x005b47d0: jal 0x5b47f0
    /* nop */                                                   // 0x005b47d4: nop 
label_0x5b47d8:
    func_00549310();  // 549310                                 // 0x005b47d8: jal 0x549310
    /* nop */                                                   // 0x005b47dc: nop 
label_0x5b47e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b47e0: ld $ra, 0x10($sp)
label_0x5b47e4:
    s0 = *(vec128_t*)(sp);                                      // 0x005b47e4: lq $s0, 0($sp)
    return;                                                     // 0x005b47e8: jr $ra
    sp = sp + 0x20;                                             // 0x005b47ec: addiu $sp, $sp, 0x20
}
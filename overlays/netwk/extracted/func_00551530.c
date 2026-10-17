void func_00551530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00551530: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00551534: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00551538: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055153c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x10);                              // 0x00551540: lw $s0, 0x10($a0)
    func_00550580();  // 550580                                 // 0x00551544: jal 0x550580
    s1 = a0;                                                    // 0x00551548: move $s1, $a0
    if (v0 == 0) goto label_0x551564;                           // 0x0055154c: beqz $v0, 0x551564
    a0 = s1;                                                    // 0x00551550: move $a0, $s1
    func_00549300();  // 549300                                 // 0x00551554: jal 0x549300
    /* nop */                                                   // 0x00551558: nop 
    goto label_0x55166c;                                        // 0x0055155c: b 0x55166c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00551560: ld $ra, 0x20($sp)
label_0x551564:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x00551564: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x00551568: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5515cc;                          // 0x0055156c: beq $a0, $v1, 0x5515cc
    a1 = 1;                                                     // 0x00551570: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5515b8;                          // 0x00551574: beq $a0, $a1, 0x5515b8
    /* nop */                                                   // 0x00551578: nop 
    if (a0 == 0) goto label_0x55158c;                           // 0x0055157c: beqz $a0, 0x55158c
    v1 = a0 + 1;                                                // 0x00551580: addiu $v1, $a0, 1
    goto label_0x551668;                                        // 0x00551584: b 0x551668
    /* nop */                                                   // 0x00551588: nop 
label_0x55158c:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055158c: sb $v1, 4($s1)
    v1 = *(uint8_t*)((s1) + 0x38);                              // 0x00551590: lbu $v1, 0x38($s1)
    if (v1 == 0) goto label_0x5515b8;                           // 0x00551594: beqz $v1, 0x5515b8
    /* nop */                                                   // 0x00551598: nop 
    a0 = *(uint16_t*)((s1) + 0x24);                             // 0x0055159c: lhu $a0, 0x24($s1)
    v1 = 0xff00 << 16;                                          // 0x005515a0: lui $v1, 0xff00
    v1 = 0xff00ff00;  // v1 | 0xff00                            // 0x005515a4: ori $v1, $v1, 0xff00
    a0 = a0 | 0x400;                                            // 0x005515a8: ori $a0, $a0, 0x400
    *(uint16_t*)((s1) + 0x24) = a0;                             // 0x005515ac: sh $a0, 0x24($s1)
    *(uint32_t*)((s1) + 0x2c) = v1;                             // 0x005515b0: sw $v1, 0x2c($s1)
    *(uint16_t*)((s1) + 0x3a) = a1;                             // 0x005515b4: sh $a1, 0x3a($s1)
label_0x5515b8:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x005515b8: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x005515bc: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x005515c0: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 4) = a0;                                 // 0x005515c4: sb $a0, 4($s1)
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x005515c8: sb $v1, 1($s1)
label_0x5515cc:
    a2 = *(int8_t*)((s1) + 3);                                  // 0x005515cc: lb $a2, 3($s1)
    a1 = 0x5e << 16;                                            // 0x005515d0: lui $a1, 0x5e
    v1 = *(int8_t*)(s0);                                        // 0x005515d4: lb $v1, 0($s0)
    a0 = 0x5e << 16;                                            // 0x005515d8: lui $a0, 0x5e
    a1 = 0x005de070;  // a1 + -0x1f90                           // 0x005515dc: addiu $a1, $a1, -0x1f90
    a0 = 0x005de090;  // a0 + -0x1f70                           // 0x005515e0: addiu $a0, $a0, -0x1f70
    a2 = a2 << 3;                                               // 0x005515e4: sll $a2, $a2, 3
    a1 = a1 + a2;                                               // 0x005515e8: addu $a1, $a1, $a2
    v1 = v1 << 2;                                               // 0x005515ec: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x005515f0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005515f4: lw $v1, 0($v1)
    *(uint16_t*)((s1) + 0x26) = v1;                             // 0x005515f8: sh $v1, 0x26($s1)
    a1 = *(int8_t*)((s1) + 3);                                  // 0x005515fc: lb $a1, 3($s1)
    v1 = *(int8_t*)(s0);                                        // 0x00551600: lb $v1, 0($s0)
    a1 = a1 << 3;                                               // 0x00551604: sll $a1, $a1, 3
    v1 = v1 << 2;                                               // 0x00551608: sll $v1, $v1, 2
    a0 = a0 + a1;                                               // 0x0055160c: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x00551610: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00551614: lw $v1, 0($v1)
    *(uint16_t*)((s1) + 0x28) = v1;                             // 0x00551618: sh $v1, 0x28($s1)
    v1 = *(uint8_t*)((s1) + 0x38);                              // 0x0055161c: lbu $v1, 0x38($s1)
    if (v1 == 0) goto label_0x551654;                           // 0x00551620: beqz $v1, 0x551654
    at = 0x63 << 16;                                            // 0x00551624: lui $at, 0x63
    *(uint16_t*)((s1) + 0x42) = 0;                              // 0x00551628: sh $zero, 0x42($s1)
    v1 = 0x40;                                                  // 0x0055162c: addiu $v1, $zero, 0x40
    *(uint16_t*)((s1) + 0x44) = v1;                             // 0x00551630: sh $v1, 0x44($s1)
    *(uint16_t*)((s1) + 0x46) = v1;                             // 0x00551634: sh $v1, 0x46($s1)
    a0 = *(int16_t*)((s1) + 0x40);                              // 0x00551638: lh $a0, 0x40($s1)
    v1 = *(int16_t*)((s1) + 0x3a);                              // 0x0055163c: lh $v1, 0x3a($s1)
    v1 = a0 - v1;                                               // 0x00551640: subu $v1, $a0, $v1
    *(uint16_t*)((s1) + 0x40) = v1;                             // 0x00551644: sh $v1, 0x40($s1)
    v1 = *(int16_t*)((s1) + 0x40);                              // 0x00551648: lh $v1, 0x40($s1)
    v1 = v1 & 0x3f;                                             // 0x0055164c: andi $v1, $v1, 0x3f
    *(uint16_t*)((s1) + 0x40) = v1;                             // 0x00551650: sh $v1, 0x40($s1)
label_0x551654:
    v1 = g_0062e230;  // Global at 0x0062e230                   // 0x00551654: lb $v1, -0x1dd0($at)
    if (v1 == 0) goto label_0x551668;                           // 0x00551658: beqz $v1, 0x551668
    a0 = s1;                                                    // 0x0055165c: move $a0, $s1
    func_00549300();  // 549300                                 // 0x00551660: jal 0x549300
    /* nop */                                                   // 0x00551664: nop 
label_0x551668:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00551668: ld $ra, 0x20($sp)
label_0x55166c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055166c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551670: lq $s0, 0($sp)
    return;                                                     // 0x00551674: jr $ra
    sp = sp + 0x30;                                             // 0x00551678: addiu $sp, $sp, 0x30
}
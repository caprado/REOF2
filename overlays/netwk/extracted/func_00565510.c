void func_00565510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00565510: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00565514: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00565518: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056551c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00565520: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00565524: sq $s0, 0($sp)
    goto label_0x5655f0;                                        // 0x00565528: b 0x5655f0
    s1 = 0;                                                     // 0x0056552c: move $s1, $zero
label_0x565530:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565530: lw $v1, -0x5d98($gp)
    a0 = s2 & 0xffff;                                           // 0x00565534: andi $a0, $s2, 0xffff
    s0 = a0 << 2;                                               // 0x00565538: sll $s0, $a0, 2
    at = 6 << 16;                                               // 0x0056553c: lui $at, 6
    v1 = v1 + s0;                                               // 0x00565540: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00565544: addu $at, $v1, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x00565548: lw $a2, -0x40($at)
    if (a2 == 0) goto label_0x565604;                           // 0x0056554c: beqz $a2, 0x565604
    v1 = s1 & 0xff;                                             // 0x00565550: andi $v1, $s1, 0xff
    v1 = *(uint8_t*)(a2);                                       // 0x00565554: lbu $v1, 0($a2)
    if (v1 == 0) goto label_0x565600;                           // 0x00565558: beqz $v1, 0x565600
    /* nop */                                                   // 0x0056555c: nop 
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x00565560: lbu $a0, 2($a2)
    v1 = 0xd;                                                   // 0x00565564: addiu $v1, $zero, 0xd
    if (a0 != v1) goto label_0x5655ec;                          // 0x00565568: bne $a0, $v1, 0x5655ec
    v1 = s2 + 1;                                                // 0x0056556c: addiu $v1, $s2, 1
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565570: lw $a0, -0x5d94($gp)
    v1 = 0x14;                                                  // 0x00565574: addiu $v1, $zero, 0x14
    a0 = *(uint8_t*)((a0) + 0x2d);                              // 0x00565578: lbu $a0, 0x2d($a0)
    if (a0 != v1) goto label_0x56558c;                          // 0x0056557c: bne $a0, $v1, 0x56558c
    v1 = 3;                                                     // 0x00565580: addiu $v1, $zero, 3
    goto label_0x5655e8;                                        // 0x00565584: b 0x5655e8
    *(uint8_t*)((a2) + 5) = v1;                                 // 0x00565588: sb $v1, 5($a2)
label_0x56558c:
    a1 = *(int32_t*)((a2) + 0x64);                              // 0x0056558c: lw $a1, 0x64($a2)
    v1 = *(uint8_t*)(a1);                                       // 0x00565590: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x5655a4;                           // 0x00565594: bnez $v1, 0x5655a4
    v1 = 2;                                                     // 0x00565598: addiu $v1, $zero, 2
    goto label_0x5655e8;                                        // 0x0056559c: b 0x5655e8
    *(uint8_t*)((a2) + 5) = v1;                                 // 0x005655a0: sb $v1, 5($a2)
label_0x5655a4:
    v0 = s1 + 1;                                                // 0x005655a4: addiu $v0, $s1, 1
    a0 = sp + 0x4c;                                             // 0x005655a8: addiu $a0, $sp, 0x4c
    func_005763e0();  // 5763e0                                 // 0x005655ac: jal 0x5763e0
    s1 = v0 & 0xff;                                             // 0x005655b0: andi $s1, $v0, 0xff
    func_0056f340();  // 56f340                                 // 0x005655b4: jal 0x56f340
    a0 = sp + 0x4c;                                             // 0x005655b8: addiu $a0, $sp, 0x4c
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005655bc: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005655c0: lui $at, 6
    a0 = 1;                                                     // 0x005655c4: addiu $a0, $zero, 1
    v1 = v1 + s0;                                               // 0x005655c8: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x005655cc: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x005655d0: lw $v1, -0x40($at)
    *(uint8_t*)((v1) + 5) = a0;                                 // 0x005655d4: sb $a0, 5($v1)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005655d8: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 0x2d);                              // 0x005655dc: lbu $v1, 0x2d($a0)
    v1 = v1 + 1;                                                // 0x005655e0: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0x2d) = v1;                              // 0x005655e4: sb $v1, 0x2d($a0)
label_0x5655e8:
    v1 = s2 + 1;                                                // 0x005655e8: addiu $v1, $s2, 1
label_0x5655ec:
    s2 = v1 & 0xffff;                                           // 0x005655ec: andi $s2, $v1, 0xffff
label_0x5655f0:
    v1 = s2 & 0xffff;                                           // 0x005655f0: andi $v1, $s2, 0xffff
    v1 = (v1 < 0x1f4) ? 1 : 0;                                  // 0x005655f4: slti $v1, $v1, 0x1f4
    if (v1 != 0) goto label_0x565530;                           // 0x005655f8: bnez $v1, 0x565530
    /* nop */                                                   // 0x005655fc: nop 
label_0x565600:
    v1 = s1 & 0xff;                                             // 0x00565600: andi $v1, $s1, 0xff
label_0x565604:
    if (v1 <= 0) goto label_0x56561c;                           // 0x00565604: blez $v1, 0x56561c
    /* nop */                                                   // 0x00565608: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056560c: lw $v1, -0x5d94($gp)
    a0 = 8;                                                     // 0x00565610: addiu $a0, $zero, 8
    goto label_0x565628;                                        // 0x00565614: b 0x565628
    *(uint8_t*)((v1) + 0x2e) = a0;                              // 0x00565618: sb $a0, 0x2e($v1)
label_0x56561c:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056561c: lw $v1, -0x5d94($gp)
    a0 = 0xa;                                                   // 0x00565620: addiu $a0, $zero, 0xa
    *(uint8_t*)((v1) + 0x2e) = a0;                              // 0x00565624: sb $a0, 0x2e($v1)
label_0x565628:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00565628: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056562c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00565630: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00565634: lq $s0, 0($sp)
    return;                                                     // 0x00565638: jr $ra
    sp = sp + 0x50;                                             // 0x0056563c: addiu $sp, $sp, 0x50
}
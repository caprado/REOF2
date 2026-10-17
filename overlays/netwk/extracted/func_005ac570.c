void func_005ac570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ac570: addiu $sp, $sp, -0x30
    a1 = 0;                                                     // 0x005ac574: move $a1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ac578: sd $ra, 0x20($sp)
    a2 = 0x400;                                                 // 0x005ac57c: addiu $a2, $zero, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ac580: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005ac584: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005ac588: sq $s0, 0($sp)
    func_00107c70();  // 107c70                                 // 0x005ac58c: jal 0x107c70
    a0 = s1 + 0x1a;                                             // 0x005ac590: addiu $a0, $s1, 0x1a
    at = 0x63 << 16;                                            // 0x005ac594: lui $at, 0x63
    s0 = 0;                                                     // 0x005ac598: move $s0, $zero
    v0 = g_0062d878;  // Global at 0x0062d878                   // 0x005ac59c: lbu $v0, -0x2788($at)
    v0 = v0 + -1;                                               // 0x005ac5a0: addiu $v0, $v0, -1
    func_00552270();  // 552270                                 // 0x005ac5a4: jal 0x552270
    a0 = v0 & 0xffff;                                           // 0x005ac5a8: andi $a0, $v0, 0xffff
    a3 = v0 & 0xff;                                             // 0x005ac5ac: andi $a3, $v0, 0xff
    t1 = 0;                                                     // 0x005ac5b0: move $t1, $zero
    a0 = 0x31 << 16;                                            // 0x005ac5b4: lui $a0, 0x31
    a1 = 1;                                                     // 0x005ac5b8: addiu $a1, $zero, 1
    a0 = 0x00311d30;  // a0 + 0x1d30                            // 0x005ac5bc: addiu $a0, $a0, 0x1d30
    v0 = a1 << t1;                                              // 0x005ac5c0: sllv $v0, $a1, $t1
label_0x5ac5c4:
    v0 = a3 & v0;                                               // 0x005ac5c4: and $v0, $a3, $v0
    if (v0 == 0) goto label_0x5ac628;                           // 0x005ac5c8: beqz $v0, 0x5ac628
    v1 = s0 << 2;                                               // 0x005ac5cc: sll $v1, $s0, 2
    v0 = a0 + t1;                                               // 0x005ac5d0: addu $v0, $a0, $t1
    v1 = s1 + v1;                                               // 0x005ac5d4: addu $v1, $s1, $v1
    s0 = s0 + 1;                                                // 0x005ac5d8: addiu $s0, $s0, 1
    *(uint8_t*)((v1) + 0x1a) = 0;                               // 0x005ac5dc: sb $zero, 0x1a($v1)
    t0 = 0;                                                     // 0x005ac5e0: move $t0, $zero
    *(uint8_t*)((v1) + 0x1b) = 0;                               // 0x005ac5e4: sb $zero, 0x1b($v1)
    *(uint8_t*)((v1) + 0x1c) = t1;                              // 0x005ac5e8: sb $t1, 0x1c($v1)
    a2 = *(uint8_t*)((v0) + 8);                                 // 0x005ac5ec: lbu $a2, 8($v0)
    v0 = a1 << t0;                                              // 0x005ac5f0: sllv $v0, $a1, $t0
label_0x5ac5f4:
    v0 = a2 & v0;                                               // 0x005ac5f4: and $v0, $a2, $v0
    if (v0 == 0) goto label_0x5ac618;                           // 0x005ac5f8: beqz $v0, 0x5ac618
    v1 = s0 << 2;                                               // 0x005ac5fc: sll $v1, $s0, 2
    v0 = t0 + 1;                                                // 0x005ac600: addiu $v0, $t0, 1
    v1 = s1 + v1;                                               // 0x005ac604: addu $v1, $s1, $v1
    s0 = s0 + 1;                                                // 0x005ac608: addiu $s0, $s0, 1
    *(uint8_t*)((v1) + 0x1a) = 0;                               // 0x005ac60c: sb $zero, 0x1a($v1)
    *(uint8_t*)((v1) + 0x1c) = t1;                              // 0x005ac610: sb $t1, 0x1c($v1)
    *(uint8_t*)((v1) + 0x1b) = v0;                              // 0x005ac614: sb $v0, 0x1b($v1)
label_0x5ac618:
    t0 = t0 + 1;                                                // 0x005ac618: addiu $t0, $t0, 1
    v0 = (t0 < 4) ? 1 : 0;                                      // 0x005ac61c: slti $v0, $t0, 4
    if (v0 != 0) goto label_0x5ac5f4;                           // 0x005ac620: bnez $v0, 0x5ac5f4
    v0 = a1 << t0;                                              // 0x005ac624: sllv $v0, $a1, $t0
label_0x5ac628:
    t1 = t1 + 1;                                                // 0x005ac628: addiu $t1, $t1, 1
    v0 = (t1 < 8) ? 1 : 0;                                      // 0x005ac62c: slti $v0, $t1, 8
    if (v0 != 0) goto label_0x5ac5c4;                           // 0x005ac630: bnez $v0, 0x5ac5c4
    v0 = a1 << t1;                                              // 0x005ac634: sllv $v0, $a1, $t1
    at = 0x63 << 16;                                            // 0x005ac638: lui $at, 0x63
    v0 = g_0062d878;  // Global at 0x0062d878                   // 0x005ac63c: lbu $v0, -0x2788($at)
    v0 = v0 + -1;                                               // 0x005ac640: addiu $v0, $v0, -1
    func_005522b0();  // 5522b0                                 // 0x005ac644: jal 0x5522b0
    a0 = v0 & 0xffff;                                           // 0x005ac648: andi $a0, $v0, 0xffff
    a0 = 0;                                                     // 0x005ac64c: move $a0, $zero
    a2 = 0x36 << 16;                                            // 0x005ac650: lui $a2, 0x36
    v1 = 0x31 << 16;                                            // 0x005ac654: lui $v1, 0x31
    a2 = 0x0035a080;  // a2 + -0x5f80                           // 0x005ac658: addiu $a2, $a2, -0x5f80
    t0 = 1;                                                     // 0x005ac65c: addiu $t0, $zero, 1
    v1 = 0x00311d30;  // v1 + 0x1d30                            // 0x005ac660: addiu $v1, $v1, 0x1d30
    a3 = a0 >> 5;                                               // 0x005ac664: sra $a3, $a0, 5
label_0x5ac668:
    a1 = a0 & 0x1f;                                             // 0x005ac668: andi $a1, $a0, 0x1f
    a3 = a3 << 2;                                               // 0x005ac66c: sll $a3, $a3, 2
    if (a0 >= 0) goto label_0x5ac684;                           // 0x005ac670: bgez $a0, 0x5ac684
    t1 = v1 + a3;                                               // 0x005ac674: addu $t1, $v1, $a3
    if (a1 == 0) goto label_0x5ac688;                           // 0x005ac678: beqz $a1, 0x5ac688
    a3 = t0 << a1;                                              // 0x005ac67c: sllv $a3, $t0, $a1
    a1 = a1 + -0x20;                                            // 0x005ac680: addiu $a1, $a1, -0x20
label_0x5ac684:
    a3 = t0 << a1;                                              // 0x005ac684: sllv $a3, $t0, $a1
label_0x5ac688:
    a1 = *(int32_t*)((t1) + 0x10);                              // 0x005ac688: lw $a1, 0x10($t1)
    a1 = a1 & a3;                                               // 0x005ac68c: and $a1, $a1, $a3
    if (a1 == 0) goto label_0x5ac6f4;                           // 0x005ac690: beqz $a1, 0x5ac6f4
    /* nop */                                                   // 0x005ac694: nop 
    if (a0 >= 0) goto label_0x5ac6ac;                           // 0x005ac698: bgez $a0, 0x5ac6ac
    a1 = a0 & 7;                                                // 0x005ac69c: andi $a1, $a0, 7
    if (a1 == 0) goto label_0x5ac6b0;                           // 0x005ac6a0: beqz $a1, 0x5ac6b0
    a3 = t0 << a1;                                              // 0x005ac6a4: sllv $a3, $t0, $a1
    a1 = a1 + -8;                                               // 0x005ac6a8: addiu $a1, $a1, -8
label_0x5ac6ac:
    a3 = t0 << a1;                                              // 0x005ac6ac: sllv $a3, $t0, $a1
label_0x5ac6b0:
    a1 = a0 >> 3;                                               // 0x005ac6b0: sra $a1, $a0, 3
    a1 = v0 + a1;                                               // 0x005ac6b4: addu $a1, $v0, $a1
    a1 = *(uint8_t*)(a1);                                       // 0x005ac6b8: lbu $a1, 0($a1)
    a1 = a3 & a1;                                               // 0x005ac6bc: and $a1, $a3, $a1
    if (a1 == 0) goto label_0x5ac6f4;                           // 0x005ac6c0: beqz $a1, 0x5ac6f4
    a3 = s0 << 2;                                               // 0x005ac6c4: sll $a3, $s0, 2
    a1 = a0 << 1;                                               // 0x005ac6c8: sll $a1, $a0, 1
    a3 = s1 + a3;                                               // 0x005ac6cc: addu $a3, $s1, $a3
    a1 = a1 + a0;                                               // 0x005ac6d0: addu $a1, $a1, $a0
    a1 = a1 << 2;                                               // 0x005ac6d4: sll $a1, $a1, 2
    *(uint8_t*)((a3) + 0x1a) = t0;                              // 0x005ac6d8: sb $t0, 0x1a($a3)
    a1 = a2 + a1;                                               // 0x005ac6dc: addu $a1, $a2, $a1
    *(uint8_t*)((a3) + 0x1b) = 0;                               // 0x005ac6e0: sb $zero, 0x1b($a3)
    a1 = *(uint16_t*)(a1);                                      // 0x005ac6e4: lhu $a1, 0($a1)
    s0 = s0 + 1;                                                // 0x005ac6e8: addiu $s0, $s0, 1
    a1 = a1 + 1;                                                // 0x005ac6ec: addiu $a1, $a1, 1
    *(uint8_t*)((a3) + 0x1c) = a1;                              // 0x005ac6f0: sb $a1, 0x1c($a3)
label_0x5ac6f4:
    a0 = a0 + 1;                                                // 0x005ac6f4: addiu $a0, $a0, 1
    a1 = (a0 < 0x80) ? 1 : 0;                                   // 0x005ac6f8: slti $a1, $a0, 0x80
    if (a1 != 0) goto label_0x5ac668;                           // 0x005ac6fc: bnez $a1, 0x5ac668
    a3 = a0 >> 5;                                               // 0x005ac700: sra $a3, $a0, 5
    *(uint16_t*)((s1) + 0xa) = s0;                              // 0x005ac704: sh $s0, 0xa($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ac708: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ac70c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ac710: lq $s0, 0($sp)
    return;                                                     // 0x005ac714: jr $ra
    sp = sp + 0x30;                                             // 0x005ac718: addiu $sp, $sp, 0x30
}
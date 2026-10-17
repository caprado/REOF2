void func_006c9570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c9570: addiu $sp, $sp, -0x40
    v1 = 5;                                                     // 0x006c9574: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c9578: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c957c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c9580: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c9584: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006c9588: sq $s0, 0($sp)
    a0 = *(uint8_t*)(a0);                                       // 0x006c958c: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x6c95a0;                          // 0x006c9590: bne $a0, $v1, 0x6c95a0
    /* nop */                                                   // 0x006c9594: nop 
    v1 = 4;                                                     // 0x006c9598: addiu $v1, $zero, 4
    *(uint8_t*)(s2) = v1;                                       // 0x006c959c: sb $v1, 0($s2)
label_0x6c95a0:
    s1 = 0x77 << 16;                                            // 0x006c95a0: lui $s1, 0x77
    s0 = 0;                                                     // 0x006c95a4: move $s0, $zero
    goto label_0x6c95f8;                                        // 0x006c95a8: b 0x6c95f8
    s1 = 0x0076a720;  // s1 + -0x58e0                           // 0x006c95ac: addiu $s1, $s1, -0x58e0
label_0x6c95b0:
    a1 = *(uint8_t*)(s1);                                       // 0x006c95b0: lbu $a1, 0($s1)
    v1 = a1 & 0x80;                                             // 0x006c95b4: andi $v1, $a1, 0x80
    if (v1 == 0) goto label_0x6c9608;                           // 0x006c95b8: beqz $v1, 0x6c9608
    v1 = (s0 < 0x40) ? 1 : 0;                                   // 0x006c95bc: slti $v1, $s0, 0x40
    a0 = *(uint8_t*)((s1) + 1);                                 // 0x006c95c0: lbu $a0, 1($s1)
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x006c95c4: lbu $v1, 1($s2)
    if (a0 != v1) goto label_0x6c95f0;                          // 0x006c95c8: bne $a0, $v1, 0x6c95f0
    /* nop */                                                   // 0x006c95cc: nop 
    a1 = a1 & 0x7f;                                             // 0x006c95d0: andi $a1, $a1, 0x7f
    v1 = 4;                                                     // 0x006c95d4: addiu $v1, $zero, 4
    if (a1 != v1) goto label_0x6c9688;                          // 0x006c95d8: bne $a1, $v1, 0x6c9688
    /* nop */                                                   // 0x006c95dc: nop 
    func_006c9820();  // 6c9820                                 // 0x006c95e0: jal 0x6c9820
    /* nop */                                                   // 0x006c95e4: nop 
    goto label_0x6c9604;                                        // 0x006c95e8: b 0x6c9604
    /* nop */                                                   // 0x006c95ec: nop 
label_0x6c95f0:
    s0 = s0 + 1;                                                // 0x006c95f0: addiu $s0, $s0, 1
    s1 = s1 + 8;                                                // 0x006c95f4: addiu $s1, $s1, 8
label_0x6c95f8:
    v1 = (s0 < 0x40) ? 1 : 0;                                   // 0x006c95f8: slti $v1, $s0, 0x40
    if (v1 != 0) goto label_0x6c95b0;                           // 0x006c95fc: bnez $v1, 0x6c95b0
    /* nop */                                                   // 0x006c9600: nop 
label_0x6c9604:
    v1 = (s0 < 0x40) ? 1 : 0;                                   // 0x006c9604: slti $v1, $s0, 0x40
label_0x6c9608:
    if (v1 != 0) goto label_0x6c9658;                           // 0x006c9608: bnez $v1, 0x6c9658
    /* nop */                                                   // 0x006c960c: nop 
    s1 = 0x77 << 16;                                            // 0x006c9610: lui $s1, 0x77
    t1 = 0x77 << 16;                                            // 0x006c9614: lui $t1, 0x77
    s1 = 0x0076a720;  // s1 + -0x58e0                           // 0x006c9618: addiu $s1, $s1, -0x58e0
    t1 = 0x0076a728;  // t1 + -0x58d8                           // 0x006c961c: addiu $t1, $t1, -0x58d8
    t0 = 0;                                                     // 0x006c9620: move $t0, $zero
label_0x6c9624:
    a3 = *(int16_t*)(t1);                                       // 0x006c9624: lh $a3, 0($t1)
    t0 = t0 + 1;                                                // 0x006c9628: addiu $t0, $t0, 1
    a2 = *(int16_t*)((t1) + 2);                                 // 0x006c962c: lh $a2, 2($t1)
    v1 = (t0 < 0x3f) ? 1 : 0;                                   // 0x006c9630: slti $v1, $t0, 0x3f
    a1 = *(int16_t*)((t1) + 4);                                 // 0x006c9634: lh $a1, 4($t1)
    a0 = *(int16_t*)((t1) + 6);                                 // 0x006c9638: lh $a0, 6($t1)
    *(uint16_t*)(s1) = a3;                                      // 0x006c963c: sh $a3, 0($s1)
    t1 = t1 + 8;                                                // 0x006c9640: addiu $t1, $t1, 8
    *(uint16_t*)((s1) + 2) = a2;                                // 0x006c9644: sh $a2, 2($s1)
    *(uint16_t*)((s1) + 4) = a1;                                // 0x006c9648: sh $a1, 4($s1)
    *(uint16_t*)((s1) + 6) = a0;                                // 0x006c964c: sh $a0, 6($s1)
    if (v1 != 0) goto label_0x6c9624;                           // 0x006c9650: bnez $v1, 0x6c9624
    s1 = s1 + 8;                                                // 0x006c9654: addiu $s1, $s1, 8
label_0x6c9658:
    a2 = *(int16_t*)(s2);                                       // 0x006c9658: lh $a2, 0($s2)
    a1 = *(int16_t*)((s2) + 2);                                 // 0x006c965c: lh $a1, 2($s2)
    a0 = *(int16_t*)((s2) + 4);                                 // 0x006c9660: lh $a0, 4($s2)
    v1 = *(int16_t*)((s2) + 6);                                 // 0x006c9664: lh $v1, 6($s2)
    *(uint16_t*)(s1) = a2;                                      // 0x006c9668: sh $a2, 0($s1)
    *(uint16_t*)((s1) + 2) = a1;                                // 0x006c966c: sh $a1, 2($s1)
    *(uint16_t*)((s1) + 4) = a0;                                // 0x006c9670: sh $a0, 4($s1)
    *(uint16_t*)((s1) + 6) = v1;                                // 0x006c9674: sh $v1, 6($s1)
    v1 = *(uint8_t*)(s1);                                       // 0x006c9678: lbu $v1, 0($s1)
    v1 = v1 & 0x7f;                                             // 0x006c967c: andi $v1, $v1, 0x7f
    v1 = v1 | 0x80;                                             // 0x006c9680: ori $v1, $v1, 0x80
    *(uint8_t*)(s1) = v1;                                       // 0x006c9684: sb $v1, 0($s1)
label_0x6c9688:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c9688: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c968c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c9690: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c9694: lq $s0, 0($sp)
    return;                                                     // 0x006c9698: jr $ra
    sp = sp + 0x40;                                             // 0x006c969c: addiu $sp, $sp, 0x40
}
void func_006f9548() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006f9548: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006f954c: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006f9550: sd $ra, 0x70($sp)
    s4 = a1;                                                    // 0x006f9554: move $s4, $a1
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006f9558: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006f955c: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006f9560: sd $s1, 0x30($sp)
    if (a2 == 0) goto label_0x6f9584;                           // 0x006f9564: beqz $a2, 0x6f9584
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006f9568: sd $s0, 0x20($sp)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006f956c: lw $v0, 0x54($a0)
    s0 = *(int32_t*)((a0) + 0x78);                              // 0x006f9570: lw $s0, 0x78($a0)
    s3 = v0 + 0x28;                                             // 0x006f9574: addiu $s3, $v0, 0x28
    s1 = v0 + 0xcc;                                             // 0x006f9578: addiu $s1, $v0, 0xcc
    goto label_0x6f9598;                                        // 0x006f957c: b 0x6f9598
    s2 = v0 + 0x30;                                             // 0x006f9580: addiu $s2, $v0, 0x30
label_0x6f9584:
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006f9584: lw $v0, 0x54($a0)
    s0 = *(int32_t*)((a0) + 0x6c);                              // 0x006f9588: lw $s0, 0x6c($a0)
    s3 = v0 + 0xc;                                              // 0x006f958c: addiu $s3, $v0, 0xc
    s1 = v0 + 0xb4;                                             // 0x006f9590: addiu $s1, $v0, 0xb4
    s2 = v0 + 0x14;                                             // 0x006f9594: addiu $s2, $v0, 0x14
label_0x6f9598:
    func_006d5628();  // 6d5628                                 // 0x006f9598: jal 0x6d5628
    a0 = s0;                                                    // 0x006f959c: move $a0, $s0
    func_006d44e8();  // 6d44e8                                 // 0x006f95a0: jal 0x6d44e8
    a0 = v0;                                                    // 0x006f95a4: move $a0, $v0
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006f95a8: sw $v0, 0x10($sp)
    a0 = 3;                                                     // 0x006f95ac: addiu $a0, $zero, 3
    t0 = 1;                                                     // 0x006f95b0: addiu $t0, $zero, 1
    a2 = v0;                                                    // 0x006f95b4: move $a2, $v0
    v1 = *(uint8_t*)(s1);                                       // 0x006f95b8: lbu $v1, 0($s1)
    a1 = s2;                                                    // 0x006f95bc: move $a1, $s2
    *(uint8_t*)((sp) + 1) = a0;                                 // 0x006f95c0: sb $a0, 1($sp)
    a3 = 0;                                                     // 0x006f95c4: move $a3, $zero
    *(uint8_t*)(sp) = v1;                                       // 0x006f95c8: sb $v1, 0($sp)
    a0 = s0;                                                    // 0x006f95cc: move $a0, $s0
    *(uint8_t*)((sp) + 2) = t0;                                 // 0x006f95d0: sb $t0, 2($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006f95d4: lw $v0, 4($s1)
    v0 = (unsigned)v0 >> 8;                                     // 0x006f95d8: srl $v0, $v0, 8
    *(uint8_t*)((sp) + 3) = v0;                                 // 0x006f95dc: sb $v0, 3($sp)
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x006f95e0: lbu $v1, 4($s1)
    func_006d5738();  // 6d5738                                 // 0x006f95e4: jal 0x6d5738
    *(uint8_t*)((sp) + 4) = v1;                                 // 0x006f95e8: sb $v1, 4($sp)
    if (v0 == 0) goto label_0x6f9638;                           // 0x006f95ec: beqz $v0, 0x6f9638
    a0 = s0;                                                    // 0x006f95f0: move $a0, $s0
    a1 = s3;                                                    // 0x006f95f4: move $a1, $s3
    func_006d58e0();  // 6d58e0                                 // 0x006f95f8: jal 0x6d58e0
    a2 = 8;                                                     // 0x006f95fc: addiu $a2, $zero, 8
    a0 = s0;                                                    // 0x006f9600: move $a0, $s0
    a1 = sp;                                                    // 0x006f9604: move $a1, $sp
    func_006d58e0();  // 6d58e0                                 // 0x006f9608: jal 0x6d58e0
    a2 = 5;                                                     // 0x006f960c: addiu $a2, $zero, 5
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006f9610: lw $a2, 4($s1)
    a0 = s0;                                                    // 0x006f9614: move $a0, $s0
    func_006d58e0();  // 6d58e0                                 // 0x006f9618: jal 0x6d58e0
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006f961c: lw $a1, 0x10($s1)
    a0 = s0;                                                    // 0x006f9620: move $a0, $s0
    a1 = s4;                                                    // 0x006f9624: move $a1, $s4
    func_006d58e8();  // 6d58e8                                 // 0x006f9628: jal 0x6d58e8
    a2 = sp + 0x10;                                             // 0x006f962c: addiu $a2, $sp, 0x10
    if (v0 != 0) { v0 = *(uint8_t*)((s3) + 7); goto label_0x6f9640; }  // 0x006f9630: bnezl $v0, 0x6f9640
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9634: lbu $v0, 7($s3)
label_0x6f9638:
    goto label_0x6f967c;                                        // 0x006f9638: b 0x6f967c
    v0 = 0;                                                     // 0x006f963c: move $v0, $zero
label_0x6f9640:
    a0 = 7;                                                     // 0x006f9640: addiu $a0, $zero, 7
    v0 = v0 + 1;                                                // 0x006f9644: addiu $v0, $v0, 1
    v1 = v0 & 0xff;                                             // 0x006f9648: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x6f9678;                           // 0x006f964c: bnez $v1, 0x6f9678
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x006f9650: sb $v0, 7($s3)
    a1 = s3 + 7;                                                // 0x006f9654: addiu $a1, $s3, 7
label_0x6f9658:
    a0 = a0 + -1;                                               // 0x006f9658: addiu $a0, $a0, -1
    if (a0 < 0) goto label_0x6f9678;                            // 0x006f965c: bltz $a0, 0x6f9678
    a1 = a1 + -1;                                               // 0x006f9660: addiu $a1, $a1, -1
    v0 = *(uint8_t*)(a1);                                       // 0x006f9664: lbu $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x006f9668: addiu $v0, $v0, 1
    v1 = v0 & 0xff;                                             // 0x006f966c: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6f9658;                           // 0x006f9670: beqz $v1, 0x6f9658
    *(uint8_t*)(a1) = v0;                                       // 0x006f9674: sb $v0, 0($a1)
label_0x6f9678:
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006f9678: lw $v0, 0x10($sp)
label_0x6f967c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006f967c: ld $ra, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006f9680: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006f9684: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006f9688: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006f968c: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006f9690: ld $s0, 0x20($sp)
    return;                                                     // 0x006f9694: jr $ra
    sp = sp + 0x80;                                             // 0x006f9698: addiu $sp, $sp, 0x80
}
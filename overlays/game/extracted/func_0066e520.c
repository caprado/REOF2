void func_0066e520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066e520: addiu $sp, $sp, -0x20
    v0 = 0x48 << 16;                                            // 0x0066e524: lui $v0, 0x48
    *(uint64_t*)(sp) = ra;                                      // 0x0066e528: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066e52c: lui $at, 0x49
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0066e530: lbu $a1, 0x12bd($at)
    v0 = 0x0047c8e8;  // v0 + -0x3718                           // 0x0066e534: addiu $v0, $v0, -0x3718
    v1 = a1 << 4;                                               // 0x0066e538: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0066e53c: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x0066e540: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0066e544: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0066e548: lw $v0, 0($v0)
    v0 = v0 & 0x30;                                             // 0x0066e54c: andi $v0, $v0, 0x30
    if (v0 == 0) goto label_0x66e588;                           // 0x0066e550: beqz $v0, 0x66e588
    /* nop */                                                   // 0x0066e554: nop 
    at = 0x49 << 16;                                            // 0x0066e558: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x0066e55c: lb $v0, 0x12c8($at)
    if (v0 != 0) goto label_0x66e580;                           // 0x0066e560: bnez $v0, 0x66e580
    v0 = 0;                                                     // 0x0066e564: move $v0, $zero
    a0 = 0x72 << 16;                                            // 0x0066e568: lui $a0, 0x72
    v0 = 1;                                                     // 0x0066e56c: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x0066e570: lui $at, 0x49
    a0 = 0x007251e0;  // a0 + 0x51e0                            // 0x0066e574: addiu $a0, $a0, 0x51e0
    goto label_0x66e588;                                        // 0x0066e578: b 0x66e588
    g_00491347 = v0;  // Global at 0x00491347                   // 0x0066e57c: sb $v0, 0x1347($at)
label_0x66e580:
    goto label_0x66e67c;                                        // 0x0066e580: b 0x66e67c
    ra = *(int64_t*)(sp);                                       // 0x0066e584: ld $ra, 0($sp)
label_0x66e588:
    at = 0x49 << 16;                                            // 0x0066e588: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0066e58c: lui $v0, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0066e590: lbu $a1, 0x12bd($at)
    a2 = 1;                                                     // 0x0066e594: addiu $a2, $zero, 1
    v0 = 0x0047c8e8;  // v0 + -0x3718                           // 0x0066e598: addiu $v0, $v0, -0x3718
    v1 = a1 << 4;                                               // 0x0066e59c: sll $v1, $a1, 4
    at = 0x49 << 16;                                            // 0x0066e5a0: lui $at, 0x49
    v1 = v1 + a1;                                               // 0x0066e5a4: addu $v1, $v1, $a1
    g_004912c8 = a2;  // Global at 0x004912c8                   // 0x0066e5a8: sb $a2, 0x12c8($at)
    v1 = v1 << 8;                                               // 0x0066e5ac: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0066e5b0: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x0066e5b4: lw $v1, 0($v0)
    v0 = v1 & 0x140;                                            // 0x0066e5b8: andi $v0, $v1, 0x140
    if (v0 == 0) goto label_0x66e618;                           // 0x0066e5bc: beqz $v0, 0x66e618
    v0 = v1 & 0x30;                                             // 0x0066e5c0: andi $v0, $v1, 0x30
    if (v0 == 0) goto label_0x66e610;                           // 0x0066e5c4: beqz $v0, 0x66e610
    at = 0x49 << 16;                                            // 0x0066e5c8: lui $at, 0x49
    v0 = *(int32_t*)(a0);                                       // 0x0066e5cc: lw $v0, 0($a0)
    *(uint16_t*)((sp) + 0x10) = v0;                             // 0x0066e5d0: sh $v0, 0x10($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0066e5d4: lw $v0, 4($a0)
    *(uint16_t*)((sp) + 0x12) = v0;                             // 0x0066e5d8: sh $v0, 0x12($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x0066e5dc: lw $v0, 8($a0)
    *(uint16_t*)((sp) + 0x14) = v0;                             // 0x0066e5e0: sh $v0, 0x14($sp)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x0066e5e4: lw $v0, 0xc($a0)
    *(uint16_t*)((sp) + 0x16) = v0;                             // 0x0066e5e8: sh $v0, 0x16($sp)
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x0066e5ec: lw $v0, 0x10($a0)
    *(uint16_t*)((sp) + 0x18) = v0;                             // 0x0066e5f0: sh $v0, 0x18($sp)
    a0 = sp + 0x10;                                             // 0x0066e5f4: addiu $a0, $sp, 0x10
    *(uint16_t*)((sp) + 0x1e) = 0;                              // 0x0066e5f8: sh $zero, 0x1e($sp)
    *(uint16_t*)((sp) + 0x1c) = 0;                              // 0x0066e5fc: sh $zero, 0x1c($sp)
    func_005c3cf0();  // 5c3cf0                                 // 0x0066e600: jal 0x5c3cf0
    *(uint16_t*)((sp) + 0x1a) = 0;                              // 0x0066e604: sh $zero, 0x1a($sp)
    goto label_0x66e654;                                        // 0x0066e608: b 0x66e654
    /* nop */                                                   // 0x0066e60c: nop 
label_0x66e610:
    goto label_0x66e654;                                        // 0x0066e610: b 0x66e654
    g_00491347 = a2;  // Global at 0x00491347                   // 0x0066e614: sb $a2, 0x1347($at)
label_0x66e618:
    v0 = *(int32_t*)(a0);                                       // 0x0066e618: lw $v0, 0($a0)
    *(uint16_t*)((sp) + 0x10) = v0;                             // 0x0066e61c: sh $v0, 0x10($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0066e620: lw $v0, 4($a0)
    *(uint16_t*)((sp) + 0x12) = v0;                             // 0x0066e624: sh $v0, 0x12($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x0066e628: lw $v0, 8($a0)
    *(uint16_t*)((sp) + 0x14) = v0;                             // 0x0066e62c: sh $v0, 0x14($sp)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x0066e630: lw $v0, 0xc($a0)
    *(uint16_t*)((sp) + 0x16) = v0;                             // 0x0066e634: sh $v0, 0x16($sp)
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x0066e638: lw $v0, 0x10($a0)
    *(uint16_t*)((sp) + 0x18) = v0;                             // 0x0066e63c: sh $v0, 0x18($sp)
    a0 = sp + 0x10;                                             // 0x0066e640: addiu $a0, $sp, 0x10
    *(uint16_t*)((sp) + 0x1e) = 0;                              // 0x0066e644: sh $zero, 0x1e($sp)
    *(uint16_t*)((sp) + 0x1c) = 0;                              // 0x0066e648: sh $zero, 0x1c($sp)
    func_005c3cf0();  // 5c3cf0                                 // 0x0066e64c: jal 0x5c3cf0
    *(uint16_t*)((sp) + 0x1a) = 0;                              // 0x0066e650: sh $zero, 0x1a($sp)
label_0x66e654:
    at = 0x49 << 16;                                            // 0x0066e654: lui $at, 0x49
    v0 = g_00491347;  // Global at 0x00491347                   // 0x0066e658: lb $v0, 0x1347($at)
    if (v0 == 0) goto label_0x66e66c;                           // 0x0066e65c: beqz $v0, 0x66e66c
    /* nop */                                                   // 0x0066e660: nop 
    func_0063afa0();  // 63afa0                                 // 0x0066e664: jal 0x63afa0
    a0 = 0;                                                     // 0x0066e668: move $a0, $zero
label_0x66e66c:
    at = 0x49 << 16;                                            // 0x0066e66c: lui $at, 0x49
    v0 = 0;                                                     // 0x0066e670: move $v0, $zero
    g_00491290 = 0;  // Global at 0x00491290                    // 0x0066e674: sb $zero, 0x1290($at)
    ra = *(int64_t*)(sp);                                       // 0x0066e678: ld $ra, 0($sp)
label_0x66e67c:
    return;                                                     // 0x0066e67c: jr $ra
    sp = sp + 0x20;                                             // 0x0066e680: addiu $sp, $sp, 0x20
}
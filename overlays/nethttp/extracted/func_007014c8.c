void func_007014c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007014c8: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x007014cc: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x007014d0: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x007014d4: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x007014d8: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007014dc: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x007014e0: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x007014e4: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x007014e8: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x007014ec: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x007014f0: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x007014f4: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x70150c;                           // 0x007014f8: beqz $s1, 0x70150c
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x007014fc: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x00701500: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x70152c;                           // 0x00701504: bnez $v0, 0x70152c
    s0 = v0;                                                    // 0x00701508: move $s0, $v0
label_0x70150c:
    func_007016e8();  // 7016e8                                 // 0x0070150c: jal 0x7016e8
    /* nop */                                                   // 0x00701510: nop 
    s0 = v0;                                                    // 0x00701514: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x70152c; } // 0x00701518: bnezl $s0, 0x70152c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070151c: lw $v1, 0($s2)
    v0 = 0x3d;                                                  // 0x00701520: addiu $v0, $zero, 0x3d
    goto label_0x701680;                                        // 0x00701524: b 0x701680
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701528: sw $v0, 0x2c($sp)
label_0x70152c:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x0070152c: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x701548;                           // 0x00701530: beqz $v0, 0x701548
    *(uint32_t*)(sp) = v1;                                      // 0x00701534: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x00701538: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0070153c: dsra32 $v0, $v0, 0
    goto label_0x70154c;                                        // 0x00701540: b 0x70154c
    v0 = v1 + v0;                                               // 0x00701544: addu $v0, $v1, $v0
label_0x701548:
    v0 = 0;                                                     // 0x00701548: move $v0, $zero
label_0x70154c:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x0070154c: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x00701550: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x00701554: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x00701558: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x701570;                           // 0x0070155c: bnez $v0, 0x701570
    v0 = *(int32_t*)(sp);                                       // 0x00701560: lw $v0, 0($sp)
    v0 = 0x40;                                                  // 0x00701564: addiu $v0, $zero, 0x40
    goto label_0x701680;                                        // 0x00701568: b 0x701680
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0070156c: sw $v0, 0x2c($sp)
label_0x701570:
    a0 = s0 + 4;                                                // 0x00701570: addiu $a0, $s0, 4
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x00701574: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x00701578: move $a1, $sp
    func_006fea90();  // 6fea90                                 // 0x0070157c: jal 0x6fea90
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00701580: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x701598;                           // 0x00701584: bnez $v0, 0x701598
    a2 = *(int32_t*)(sp);                                       // 0x00701588: lw $a2, 0($sp)
    v0 = 0x41;                                                  // 0x0070158c: addiu $v0, $zero, 0x41
    goto label_0x701680;                                        // 0x00701590: b 0x701680
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701594: sw $v0, 0x2c($sp)
label_0x701598:
    a0 = s0 + 8;                                                // 0x00701598: addiu $a0, $s0, 8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x0070159c: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x007015a0: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x007015a4: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x007015a8: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x007015ac: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x007015b0: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x007015b4: move $a2, $v0
    func_006fe540();  // 6fe540                                 // 0x007015b8: jal 0x6fe540
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x007015bc: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x7015d4;                           // 0x007015c0: bnez $v0, 0x7015d4
    a2 = *(int32_t*)(sp);                                       // 0x007015c4: lw $a2, 0($sp)
    v0 = 0x42;                                                  // 0x007015c8: addiu $v0, $zero, 0x42
    goto label_0x701680;                                        // 0x007015cc: b 0x701680
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007015d0: sw $v0, 0x2c($sp)
label_0x7015d4:
    a0 = s0 + 0xc;                                              // 0x007015d4: addiu $a0, $s0, 0xc
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x007015d8: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x007015dc: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x007015e0: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x007015e4: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x007015e8: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x007015ec: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x007015f0: move $a2, $v0
    func_006bcae8();  // 6bcae8                                 // 0x007015f4: jal 0x6bcae8
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x007015f8: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x701610;                           // 0x007015fc: bnez $v0, 0x701610
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x00701600: lw $a0, 0x24($sp)
    v0 = 0x43;                                                  // 0x00701604: addiu $v0, $zero, 0x43
    goto label_0x701680;                                        // 0x00701608: b 0x701680
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0070160c: sw $v0, 0x2c($sp)
label_0x701610:
    v0 = *(int32_t*)(sp);                                       // 0x00701610: lw $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x00701614: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x00701618: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x0070161c: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x00701620: sd $v1, 0x18($sp)
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x00701624: lw $a0, 0x18($s0)
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x70163c; }  // 0x00701628: beqzl $a0, 0x70163c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070162c: lw $v0, 4($s0)
    func_006defa8();  // 6defa8                                 // 0x00701630: jal 0x6defa8
    /* nop */                                                   // 0x00701634: nop 
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00701638: lw $v0, 4($s0)
label_0x70163c:
    a1 = 0;                                                     // 0x0070163c: move $a1, $zero
    a2 = 0;                                                     // 0x00701640: move $a2, $zero
    func_006fc8b8();  // 6fc8b8                                 // 0x00701644: jal 0x6fc8b8
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x00701648: lw $a0, 0x14($v0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x0070164c: sw $v0, 0x18($s0)
    func_006bf280();  // 6bf280                                 // 0x00701650: jal 0x6bf280
    a0 = sp;                                                    // 0x00701654: move $a0, $sp
    if (v0 != 0) goto label_0x70166c;                           // 0x00701658: bnez $v0, 0x70166c
    v0 = *(int32_t*)(sp);                                       // 0x0070165c: lw $v0, 0($sp)
    v0 = 0x48;                                                  // 0x00701660: addiu $v0, $zero, 0x48
    goto label_0x701680;                                        // 0x00701664: b 0x701680
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701668: sw $v0, 0x2c($sp)
label_0x70166c:
    if (s1 == 0) goto label_0x701678;                           // 0x0070166c: beqz $s1, 0x701678
    *(uint32_t*)(s2) = v0;                                      // 0x00701670: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x00701674: sw $s0, 0($s1)
label_0x701678:
    goto label_0x7016d0;                                        // 0x00701678: b 0x7016d0
    v0 = s0;                                                    // 0x0070167c: move $v0, $s0
label_0x701680:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x00701680: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x00701684: addiu $a0, $zero, 0xd
    a1 = 0x9f;                                                  // 0x00701688: addiu $a1, $zero, 0x9f
    a3 = 0;                                                     // 0x0070168c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x00701690: jal 0x6d3230
    t0 = 0;                                                     // 0x00701694: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x00701698: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x0070169c: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x007016a0: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x007016a4: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x7016d0;                           // 0x007016a8: beqz $s0, 0x7016d0
    v0 = 0;                                                     // 0x007016ac: move $v0, $zero
    if (s1 == 0) goto label_0x7016c4;                           // 0x007016b0: beqz $s1, 0x7016c4
    /* nop */                                                   // 0x007016b4: nop 
    v0 = *(int32_t*)(s1);                                       // 0x007016b8: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x7016d0;                          // 0x007016bc: beq $v0, $s0, 0x7016d0
    v0 = 0;                                                     // 0x007016c0: move $v0, $zero
label_0x7016c4:
    func_007017a0();  // 7017a0                                 // 0x007016c4: jal 0x7017a0
    a0 = s0;                                                    // 0x007016c8: move $a0, $s0
    v0 = 0;                                                     // 0x007016cc: move $v0, $zero
label_0x7016d0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007016d0: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x007016d4: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x007016d8: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x007016dc: ld $s0, 0x40($sp)
    return;                                                     // 0x007016e0: jr $ra
    sp = sp + 0x80;                                             // 0x007016e4: addiu $sp, $sp, 0x80
}
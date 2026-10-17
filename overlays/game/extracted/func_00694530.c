void func_00694530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00694530: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00694534: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00694538: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0069453c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00694540: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00694544: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00694548: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069454c: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0xdad);                              // 0x00694550: lb $v1, 0xdad($a0)
    v0 = v1 & 0x80;                                             // 0x00694554: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x6945cc;                           // 0x00694558: beqz $v0, 0x6945cc
    s0 = 0;                                                     // 0x0069455c: move $s0, $zero
    v1 = v1 & 0x7f;                                             // 0x00694560: andi $v1, $v1, 0x7f
    v0 = 0xff;                                                  // 0x00694564: addiu $v0, $zero, 0xff
    v1 = v1 << 1;                                               // 0x00694568: sll $v1, $v1, 1
    v1 = v1 + s3;                                               // 0x0069456c: addu $v1, $v1, $s3
    v1 = *(int16_t*)((v1) + 0xdb0);                             // 0x00694570: lh $v1, 0xdb0($v1)
    if (v1 == v0) goto label_0x6945d0;                          // 0x00694574: beq $v1, $v0, 0x6945d0
    s1 = 0;                                                     // 0x00694578: move $s1, $zero
    at = 0x76 << 16;                                            // 0x0069457c: lui $at, 0x76
    v0 = 1;                                                     // 0x00694580: addiu $v0, $zero, 1
    g_0075fb9c = 0;  // Global at 0x0075fb9c                    // 0x00694584: sw $zero, -0x464($at)
    *(uint8_t*)((s3) + 0xdd0) = v0;                             // 0x00694588: sb $v0, 0xdd0($s3)
    *(uint16_t*)((s3) + 0xdce) = 0;                             // 0x0069458c: sh $zero, 0xdce($s3)
    *(uint8_t*)((s3) + 0xdac) = v0;                             // 0x00694590: sb $v0, 0xdac($s3)
    *(uint32_t*)((s3) + 0xde4) = v0;                            // 0x00694594: sw $v0, 0xde4($s3)
    v1 = *(int8_t*)((s3) + 0xdad);                              // 0x00694598: lb $v1, 0xdad($s3)
    v1 = v1 & 0x7f;                                             // 0x0069459c: andi $v1, $v1, 0x7f
    v1 = v1 << 1;                                               // 0x006945a0: sll $v1, $v1, 1
    v1 = v1 + s3;                                               // 0x006945a4: addu $v1, $v1, $s3
    v1 = *(int16_t*)((v1) + 0xdb0);                             // 0x006945a8: lh $v1, 0xdb0($v1)
    *(uint32_t*)((s3) + 0xdc4) = v1;                            // 0x006945ac: sw $v1, 0xdc4($s3)
    v1 = *(int8_t*)((s3) + 0xdad);                              // 0x006945b0: lb $v1, 0xdad($s3)
    v1 = v1 & 0x7f;                                             // 0x006945b4: andi $v1, $v1, 0x7f
    v1 = v1 << 1;                                               // 0x006945b8: sll $v1, $v1, 1
    v1 = v1 + s3;                                               // 0x006945bc: addu $v1, $v1, $s3
    v1 = *(int16_t*)((v1) + 0xdb8);                             // 0x006945c0: lh $v1, 0xdb8($v1)
    goto label_0x6946c8;                                        // 0x006945c4: b 0x6946c8
    *(uint8_t*)((s3) + 0xdd1) = v1;                             // 0x006945c8: sb $v1, 0xdd1($s3)
label_0x6945cc:
    s1 = 0;                                                     // 0x006945cc: move $s1, $zero
label_0x6945d0:
    goto label_0x6946ac;                                        // 0x006945d0: b 0x6946ac
    v0 = (s1 < 0xbb8) ? 1 : 0;                                  // 0x006945d4: slti $v0, $s1, 0xbb8
label_0x6945d8:
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x006945d8: lbu $v0, 2($s3)
    if (v0 != 0) goto label_0x6946a4;                           // 0x006945dc: bnez $v0, 0x6946a4
    /* nop */                                                   // 0x006945e0: nop 
    a0 = *(uint8_t*)((s3) + 3);                                 // 0x006945e4: lbu $a0, 3($s3)
    a1 = s1;                                                    // 0x006945e8: move $a1, $s1
    func_00692990();  // 692990                                 // 0x006945ec: jal 0x692990
    a2 = 0;                                                     // 0x006945f0: move $a2, $zero
    s2 = v0;                                                    // 0x006945f4: move $s2, $v0
    if (s2 == 0) goto label_0x6946a4;                           // 0x006945f8: beqz $s2, 0x6946a4
    /* nop */                                                   // 0x006945fc: nop 
    a1 = *(int16_t*)(s2);                                       // 0x00694600: lh $a1, 0($s2)
    if (a1 < 0) goto label_0x6946a4;                            // 0x00694604: bltz $a1, 0x6946a4
    /* nop */                                                   // 0x00694608: nop 
    v1 = *(int8_t*)((s2) + 2);                                  // 0x0069460c: lb $v1, 2($s2)
    v0 = 6;                                                     // 0x00694610: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6946a4;                          // 0x00694614: bne $v1, $v0, 0x6946a4
    /* nop */                                                   // 0x00694618: nop 
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x0069461c: lbu $v0, 2($s3)
    if (v0 != 0) goto label_0x69463c;                           // 0x00694620: bnez $v0, 0x69463c
    a0 = 8;                                                     // 0x00694624: addiu $a0, $zero, 8
    a0 = *(uint8_t*)((s3) + 3);                                 // 0x00694628: lbu $a0, 3($s3)
    func_00692990();  // 692990                                 // 0x0069462c: jal 0x692990
    a2 = 1;                                                     // 0x00694630: addiu $a2, $zero, 1
    goto label_0x694648;                                        // 0x00694634: b 0x694648
    s4 = v0;                                                    // 0x00694638: move $s4, $v0
label_0x69463c:
    func_00692990();  // 692990                                 // 0x0069463c: jal 0x692990
    a2 = 1;                                                     // 0x00694640: addiu $a2, $zero, 1
    s4 = v0;                                                    // 0x00694644: move $s4, $v0
label_0x694648:
    if (s4 == 0) goto label_0x69466c;                           // 0x00694648: beqz $s4, 0x69466c
    a1 = s2;                                                    // 0x0069464c: move $a1, $s2
    func_00694b00();  // 694b00                                 // 0x00694650: jal 0x694b00
    a0 = s3;                                                    // 0x00694654: move $a0, $s3
    v1 = *(int16_t*)((s4) + 0xa);                               // 0x00694658: lh $v1, 0xa($s4)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0069465c: slt $at, $v1, $v0
    if (at == 0) goto label_0x6946a4;                           // 0x00694660: beqz $at, 0x6946a4
    /* nop */                                                   // 0x00694664: nop 
    a1 = s2;                                                    // 0x00694668: move $a1, $s2
label_0x69466c:
    func_00694970();  // 694970                                 // 0x0069466c: jal 0x694970
    a0 = s3;                                                    // 0x00694670: move $a0, $s3
    at = 0x76 << 16;                                            // 0x00694674: lui $at, 0x76
    v0 = g_0075fb9c;  // Global at 0x0075fb9c                   // 0x00694678: lw $v0, -0x464($at)
    if (v0 == 0) goto label_0x6946a4;                           // 0x0069467c: beqz $v0, 0x6946a4
    /* nop */                                                   // 0x00694680: nop 
    *(uint32_t*)((s3) + 0xdc4) = v0;                            // 0x00694684: sw $v0, 0xdc4($s3)
    at = 0x76 << 16;                                            // 0x00694688: lui $at, 0x76
    v0 = 1;                                                     // 0x0069468c: addiu $v0, $zero, 1
    g_0075fb9c = 0;  // Global at 0x0075fb9c                    // 0x00694690: sw $zero, -0x464($at)
    *(uint8_t*)((s3) + 0xdd0) = v0;                             // 0x00694694: sb $v0, 0xdd0($s3)
    *(uint16_t*)((s3) + 0xdce) = 0;                             // 0x00694698: sh $zero, 0xdce($s3)
    goto label_0x6946b4;                                        // 0x0069469c: b 0x6946b4
    *(uint8_t*)((s3) + 0xdac) = v0;                             // 0x006946a0: sb $v0, 0xdac($s3)
label_0x6946a4:
    s1 = s1 + 1;                                                // 0x006946a4: addiu $s1, $s1, 1
    v0 = (s1 < 0xbb8) ? 1 : 0;                                  // 0x006946a8: slti $v0, $s1, 0xbb8
label_0x6946ac:
    if (v0 != 0) goto label_0x6945d8;                           // 0x006946ac: bnez $v0, 0x6945d8
    /* nop */                                                   // 0x006946b0: nop 
label_0x6946b4:
    v0 = *(int8_t*)((s3) + 0xdad);                              // 0x006946b4: lb $v0, 0xdad($s3)
    if (v0 == 0) goto label_0x6946c8;                           // 0x006946b8: beqz $v0, 0x6946c8
    v0 = s0;                                                    // 0x006946bc: move $v0, $s0
    s0 = 1;                                                     // 0x006946c0: addiu $s0, $zero, 1
    v0 = s0;                                                    // 0x006946c4: move $v0, $s0
label_0x6946c8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006946c8: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006946cc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006946d0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006946d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006946d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006946dc: lq $s0, 0($sp)
    return;                                                     // 0x006946e0: jr $ra
    sp = sp + 0x60;                                             // 0x006946e4: addiu $sp, $sp, 0x60
}
void func_006c25a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006c25a8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c25ac: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c25b0: sd $s5, 0x50($sp)
    s6 = 0xa;                                                   // 0x006c25b4: addiu $s6, $zero, 0xa
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c25b8: sd $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006c25bc: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c25c0: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c25c4: sd $s2, 0x20($sp)
    s3 = a2 + -1;                                               // 0x006c25c8: addiu $s3, $a2, -1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006c25cc: sd $ra, 0x70($sp)
    s2 = a1;                                                    // 0x006c25d0: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c25d4: sd $s0, 0($sp)
    s4 = 0;                                                     // 0x006c25d8: move $s4, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c25dc: sd $s1, 0x10($sp)
    func_006c27c0();  // 6c27c0                                 // 0x006c25e0: jal 0x6c27c0
    s1 = *(int32_t*)((s5) + 0x20);                              // 0x006c25e4: lw $s1, 0x20($s5)
label_0x6c25e8:
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006c25e8: lw $a0, 0xc($s1)
label_0x6c25ec:
    if (a0 <= 0) goto label_0x6c26a0;                           // 0x006c25ec: blez $a0, 0x6c26a0
    a2 = 0;                                                     // 0x006c25f0: move $a2, $zero
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006c25f4: lw $v0, 8($s1)
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006c25f8: lw $v1, 0x10($s1)
    s0 = 0;                                                     // 0x006c25fc: move $s0, $zero
    if (a0 <= 0) goto label_0x6c2670;                           // 0x006c2600: blez $a0, 0x6c2670
    a1 = v0 + v1;                                               // 0x006c2604: addu $a1, $v0, $v1
    if (s3 <= 0) goto label_0x6c2674;                           // 0x006c2608: blez $s3, 0x6c2674
    v0 = a0 - s0;                                               // 0x006c260c: subu $v0, $a0, $s0
    v0 = *(uint8_t*)(a1);                                       // 0x006c2610: lbu $v0, 0($a1)
    *(uint8_t*)(s2) = v0;                                       // 0x006c2614: sb $v0, 0($s2)
    v0 = *(int8_t*)(a1);                                        // 0x006c2618: lb $v0, 0($a1)
    if (v0 != s6) goto label_0x6c2630;                          // 0x006c261c: bne $v0, $s6, 0x6c2630
    s2 = s2 + 1;                                                // 0x006c2620: addiu $s2, $s2, 1
    a2 = 1;                                                     // 0x006c2624: addiu $a2, $zero, 1
    goto label_0x6c2668;                                        // 0x006c2628: b 0x6c2668
    s0 = 1;                                                     // 0x006c262c: addiu $s0, $zero, 1
label_0x6c2630:
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006c2630: lw $a0, 0xc($s1)
    s0 = s0 + 1;                                                // 0x006c2634: addiu $s0, $s0, 1
    v0 = (s0 < a0) ? 1 : 0;                                     // 0x006c2638: slt $v0, $s0, $a0
    if (v0 == 0) goto label_0x6c266c;                           // 0x006c263c: beqz $v0, 0x6c266c
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006c2640: slt $v0, $s0, $s3
    if (v0 == 0) goto label_0x6c266c;                           // 0x006c2644: beqz $v0, 0x6c266c
    v0 = a1 + s0;                                               // 0x006c2648: addu $v0, $a1, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006c264c: lbu $v1, 0($v0)
    *(uint8_t*)(s2) = v1;                                       // 0x006c2650: sb $v1, 0($s2)
    v1 = *(int8_t*)(v0);                                        // 0x006c2654: lb $v1, 0($v0)
    if (v1 != s6) goto label_0x6c2630;                          // 0x006c2658: bne $v1, $s6, 0x6c2630
    s2 = s2 + 1;                                                // 0x006c265c: addiu $s2, $s2, 1
    a2 = 1;                                                     // 0x006c2660: addiu $a2, $zero, 1
    s0 = s0 + 1;                                                // 0x006c2664: addiu $s0, $s0, 1
label_0x6c2668:
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006c2668: lw $a0, 0xc($s1)
label_0x6c266c:
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006c266c: lw $v1, 0x10($s1)
label_0x6c2670:
    v0 = a0 - s0;                                               // 0x006c2670: subu $v0, $a0, $s0
label_0x6c2674:
    v1 = v1 + s0;                                               // 0x006c2674: addu $v1, $v1, $s0
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006c2678: sw $v0, 0xc($s1)
    s4 = s4 + s0;                                               // 0x006c267c: addu $s4, $s4, $s0
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x006c2680: sw $v1, 0x10($s1)
    if (a2 != 0) goto label_0x6c2694;                           // 0x006c2684: bnez $a2, 0x6c2694
    s3 = s3 - s0;                                               // 0x006c2688: subu $s3, $s3, $s0
    if (s0 != s3) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6c25ec; }  // 0x006c268c: bnel $s0, $s3, 0x6c25ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2690: lw $a0, 0xc($s1)
label_0x6c2694:
    *(uint8_t*)(s2) = 0;                                        // 0x006c2694: sb $zero, 0($s2)
    goto label_0x6c26f0;                                        // 0x006c2698: b 0x6c26f0
    v0 = s4;                                                    // 0x006c269c: move $v0, $s4
label_0x6c26a0:
    a0 = *(int32_t*)((s5) + 0x24);                              // 0x006c26a0: lw $a0, 0x24($s5)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006c26a4: lw $a1, 8($s1)
    func_006c2ab0();  // 6c2ab0                                 // 0x006c26a8: jal 0x6c2ab0
    a2 = *(int32_t*)(s1);                                       // 0x006c26ac: lw $a2, 0($s1)
    s0 = v0;                                                    // 0x006c26b0: move $s0, $v0
    if (s0 > 0) { *(uint32_t*)((s1) + 0xc) = s0; goto label_0x6c26e8; }  // 0x006c26b4: bgtzl $s0, 0x6c26e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c26b8: sw $s0, 0xc($s1)
    func_006c30b8();  // 6c30b8                                 // 0x006c26bc: jal 0x6c30b8
    a0 = s5;                                                    // 0x006c26c0: move $a0, $s5
    if (s0 >= 0) goto label_0x6c26d8;                           // 0x006c26c4: bgez $s0, 0x6c26d8
    v1 = (0 < s4) ? 1 : 0;                                      // 0x006c26c8: slt $v1, $zero, $s4
    v0 = s0;                                                    // 0x006c26cc: move $v0, $s0
    goto label_0x6c26f0;                                        // 0x006c26d0: b 0x6c26f0
    if (v1 != 0) v0 = s4;                                       // 0x006c26d4: movn $v0, $s4, $v1
label_0x6c26d8:
    if (s0 != 0) { *(uint32_t*)((s1) + 0xc) = s0; goto label_0x6c26e8; }  // 0x006c26d8: bnezl $s0, 0x6c26e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c26dc: sw $s0, 0xc($s1)
    goto label_0x6c26f0;                                        // 0x006c26e0: b 0x6c26f0
    v0 = s4;                                                    // 0x006c26e4: move $v0, $s4
label_0x6c26e8:
    goto label_0x6c25e8;                                        // 0x006c26e8: b 0x6c25e8
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006c26ec: sw $zero, 0x10($s1)
label_0x6c26f0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006c26f0: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c26f4: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c26f8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c26fc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2700: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2704: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2708: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c270c: ld $s0, 0($sp)
    return;                                                     // 0x006c2710: jr $ra
    sp = sp + 0x80;                                             // 0x006c2714: addiu $sp, $sp, 0x80
}
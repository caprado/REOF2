void func_006fe610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006fe610: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x006fe614: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006fe618: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006fe61c: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x006fe620: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006fe624: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006fe628: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006fe62c: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006fe630: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006fe634: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006fe638: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x006fe63c: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x6fe654;                           // 0x006fe640: beqz $s1, 0x6fe654
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006fe644: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006fe648: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6fe674;                           // 0x006fe64c: bnez $v0, 0x6fe674
    s0 = v0;                                                    // 0x006fe650: move $s0, $v0
label_0x6fe654:
    func_006fe808();  // 6fe808                                 // 0x006fe654: jal 0x6fe808
    /* nop */                                                   // 0x006fe658: nop 
    s0 = v0;                                                    // 0x006fe65c: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6fe674; } // 0x006fe660: bnezl $s0, 0x6fe674
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe664: lw $v1, 0($s2)
    v0 = 0x2c;                                                  // 0x006fe668: addiu $v0, $zero, 0x2c
    goto label_0x6fe7a0;                                        // 0x006fe66c: b 0x6fe7a0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe670: sw $v0, 0x2c($sp)
label_0x6fe674:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006fe674: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6fe690;                           // 0x006fe678: beqz $v0, 0x6fe690
    *(uint32_t*)(sp) = v1;                                      // 0x006fe67c: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006fe680: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006fe684: dsra32 $v0, $v0, 0
    goto label_0x6fe694;                                        // 0x006fe688: b 0x6fe694
    v0 = v1 + v0;                                               // 0x006fe68c: addu $v0, $v1, $v0
label_0x6fe690:
    v0 = 0;                                                     // 0x006fe690: move $v0, $zero
label_0x6fe694:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006fe694: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006fe698: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x006fe69c: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x006fe6a0: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6fe6b8;                           // 0x006fe6a4: bnez $v0, 0x6fe6b8
    v0 = *(int32_t*)(sp);                                       // 0x006fe6a8: lw $v0, 0($sp)
    v0 = 0x2f;                                                  // 0x006fe6ac: addiu $v0, $zero, 0x2f
    goto label_0x6fe7a0;                                        // 0x006fe6b0: b 0x6fe7a0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe6b4: sw $v0, 0x2c($sp)
label_0x6fe6b8:
    a0 = s0;                                                    // 0x006fe6b8: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fe6bc: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006fe6c0: move $a1, $sp
    func_006be7f0();  // 6be7f0                                 // 0x006fe6c4: jal 0x6be7f0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006fe6c8: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6fe6e0;                           // 0x006fe6cc: bnez $v0, 0x6fe6e0
    a3 = *(int32_t*)(sp);                                       // 0x006fe6d0: lw $a3, 0($sp)
    v0 = 0x30;                                                  // 0x006fe6d4: addiu $v0, $zero, 0x30
    goto label_0x6fe7a0;                                        // 0x006fe6d8: b 0x6fe7a0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe6dc: sw $v0, 0x2c($sp)
label_0x6fe6e0:
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006fe6e0: lw $v0, 0x24($sp)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x006fe6e4: ld $a0, 0x18($sp)
    v0 = a3 - v0;                                               // 0x006fe6e8: subu $v0, $a3, $v0
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006fe6ec: lw $v1, 0xc($sp)
    a1 = a0 - v0;  // 64-bit                                    // 0x006fe6f0: dsubu $a1, $a0, $v0
    v1 = v1 & 1;                                                // 0x006fe6f4: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x6fe710;                           // 0x006fe6f8: bnez $v1, 0x6fe710
    *(uint64_t*)((sp) + 0x18) = a1;                             // 0x006fe6fc: sd $a1, 0x18($sp)
    if (a1 > 0) goto label_0x6fe728;                            // 0x006fe700: bgtz $a1, 0x6fe728
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fe704: ld $a2, 0x18($sp)
    goto label_0x6fe764;                                        // 0x006fe708: b 0x6fe764
    /* nop */                                                   // 0x006fe70c: nop 
label_0x6fe710:
    func_006bf038();  // 6bf038                                 // 0x006fe710: jal 0x6bf038
    a0 = sp;                                                    // 0x006fe714: move $a0, $sp
    if (v0 != 0) goto label_0x6fe764;                           // 0x006fe718: bnez $v0, 0x6fe764
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006fe71c: sw $v0, 4($sp)
    a3 = *(int32_t*)(sp);                                       // 0x006fe720: lw $a3, 0($sp)
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fe724: ld $a2, 0x18($sp)
label_0x6fe728:
    a0 = s0 + 4;                                                // 0x006fe728: addiu $a0, $s0, 4
    *(uint32_t*)((sp) + 0x24) = a3;                             // 0x006fe72c: sw $a3, 0x24($sp)
    func_006c0800();  // 6c0800                                 // 0x006fe730: jal 0x6c0800
    a1 = sp;                                                    // 0x006fe734: move $a1, $sp
    if (v0 != 0) goto label_0x6fe74c;                           // 0x006fe738: bnez $v0, 0x6fe74c
    v0 = *(int32_t*)(sp);                                       // 0x006fe73c: lw $v0, 0($sp)
    v0 = 0x32;                                                  // 0x006fe740: addiu $v0, $zero, 0x32
    goto label_0x6fe7a0;                                        // 0x006fe744: b 0x6fe7a0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe748: sw $v0, 0x2c($sp)
label_0x6fe74c:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fe74c: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fe750: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fe754: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006fe758: dsubu $v1, $v1, $v0
    goto label_0x6fe770;                                        // 0x006fe75c: b 0x6fe770
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006fe760: sd $v1, 0x18($sp)
label_0x6fe764:
    func_006c0b80();  // 6c0b80                                 // 0x006fe764: jal 0x6c0b80
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006fe768: lw $a0, 4($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006fe76c: sw $zero, 4($s0)
label_0x6fe770:
    func_006bf4a0();  // 6bf4a0                                 // 0x006fe770: jal 0x6bf4a0
    a0 = sp;                                                    // 0x006fe774: move $a0, $sp
    if (v0 != 0) goto label_0x6fe78c;                           // 0x006fe778: bnez $v0, 0x6fe78c
    v0 = *(int32_t*)(sp);                                       // 0x006fe77c: lw $v0, 0($sp)
    v0 = 0x38;                                                  // 0x006fe780: addiu $v0, $zero, 0x38
    goto label_0x6fe7a0;                                        // 0x006fe784: b 0x6fe7a0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe788: sw $v0, 0x2c($sp)
label_0x6fe78c:
    if (s1 == 0) goto label_0x6fe798;                           // 0x006fe78c: beqz $s1, 0x6fe798
    *(uint32_t*)(s2) = v0;                                      // 0x006fe790: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x006fe794: sw $s0, 0($s1)
label_0x6fe798:
    goto label_0x6fe7f0;                                        // 0x006fe798: b 0x6fe7f0
    v0 = s0;                                                    // 0x006fe79c: move $v0, $s0
label_0x6fe7a0:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006fe7a0: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006fe7a4: addiu $a0, $zero, 0xd
    a1 = 0xa0;                                                  // 0x006fe7a8: addiu $a1, $zero, 0xa0
    a3 = 0;                                                     // 0x006fe7ac: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fe7b0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fe7b4: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x006fe7b8: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006fe7bc: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x006fe7c0: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x006fe7c4: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x6fe7f0;                           // 0x006fe7c8: beqz $s0, 0x6fe7f0
    v0 = 0;                                                     // 0x006fe7cc: move $v0, $zero
    if (s1 == 0) goto label_0x6fe7e4;                           // 0x006fe7d0: beqz $s1, 0x6fe7e4
    /* nop */                                                   // 0x006fe7d4: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006fe7d8: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6fe7f0;                          // 0x006fe7dc: beq $v0, $s0, 0x6fe7f0
    v0 = 0;                                                     // 0x006fe7e0: move $v0, $zero
label_0x6fe7e4:
    func_006fe870();  // 6fe870                                 // 0x006fe7e4: jal 0x6fe870
    a0 = s0;                                                    // 0x006fe7e8: move $a0, $s0
    v0 = 0;                                                     // 0x006fe7ec: move $v0, $zero
label_0x6fe7f0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fe7f0: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006fe7f4: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006fe7f8: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006fe7fc: ld $s0, 0x40($sp)
    return;                                                     // 0x006fe800: jr $ra
    sp = sp + 0x80;                                             // 0x006fe804: addiu $sp, $sp, 0x80
}
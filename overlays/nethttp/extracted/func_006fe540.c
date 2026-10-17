void func_006fe540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006fe540: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x006fe544: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006fe548: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006fe54c: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x006fe550: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006fe554: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006fe558: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006fe55c: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006fe560: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006fe564: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006fe568: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x006fe56c: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x6fe584;                           // 0x006fe570: beqz $s1, 0x6fe584
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006fe574: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006fe578: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6fe5a4;                           // 0x006fe57c: bnez $v0, 0x6fe5a4
    s0 = v0;                                                    // 0x006fe580: move $s0, $v0
label_0x6fe584:
    func_006fe738();  // 6fe738                                 // 0x006fe584: jal 0x6fe738
    /* nop */                                                   // 0x006fe588: nop 
    s0 = v0;                                                    // 0x006fe58c: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6fe5a4; } // 0x006fe590: bnezl $s0, 0x6fe5a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe594: lw $v1, 0($s2)
    v0 = 0x2c;                                                  // 0x006fe598: addiu $v0, $zero, 0x2c
    goto label_0x6fe6d0;                                        // 0x006fe59c: b 0x6fe6d0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe5a0: sw $v0, 0x2c($sp)
label_0x6fe5a4:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006fe5a4: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6fe5c0;                           // 0x006fe5a8: beqz $v0, 0x6fe5c0
    *(uint32_t*)(sp) = v1;                                      // 0x006fe5ac: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006fe5b0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006fe5b4: dsra32 $v0, $v0, 0
    goto label_0x6fe5c4;                                        // 0x006fe5b8: b 0x6fe5c4
    v0 = v1 + v0;                                               // 0x006fe5bc: addu $v0, $v1, $v0
label_0x6fe5c0:
    v0 = 0;                                                     // 0x006fe5c0: move $v0, $zero
label_0x6fe5c4:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006fe5c4: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006fe5c8: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x006fe5cc: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x006fe5d0: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6fe5e8;                           // 0x006fe5d4: bnez $v0, 0x6fe5e8
    v0 = *(int32_t*)(sp);                                       // 0x006fe5d8: lw $v0, 0($sp)
    v0 = 0x2f;                                                  // 0x006fe5dc: addiu $v0, $zero, 0x2f
    goto label_0x6fe6d0;                                        // 0x006fe5e0: b 0x6fe6d0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe5e4: sw $v0, 0x2c($sp)
label_0x6fe5e8:
    a0 = s0;                                                    // 0x006fe5e8: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fe5ec: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006fe5f0: move $a1, $sp
    func_006be5d0();  // 6be5d0                                 // 0x006fe5f4: jal 0x6be5d0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006fe5f8: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6fe610;                           // 0x006fe5fc: bnez $v0, 0x6fe610
    a3 = *(int32_t*)(sp);                                       // 0x006fe600: lw $a3, 0($sp)
    v0 = 0x30;                                                  // 0x006fe604: addiu $v0, $zero, 0x30
    goto label_0x6fe6d0;                                        // 0x006fe608: b 0x6fe6d0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe60c: sw $v0, 0x2c($sp)
label_0x6fe610:
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006fe610: lw $v0, 0x24($sp)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x006fe614: ld $a0, 0x18($sp)
    v0 = a3 - v0;                                               // 0x006fe618: subu $v0, $a3, $v0
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006fe61c: lw $v1, 0xc($sp)
    a1 = a0 - v0;  // 64-bit                                    // 0x006fe620: dsubu $a1, $a0, $v0
    v1 = v1 & 1;                                                // 0x006fe624: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x6fe640;                           // 0x006fe628: bnez $v1, 0x6fe640
    *(uint64_t*)((sp) + 0x18) = a1;                             // 0x006fe62c: sd $a1, 0x18($sp)
    if (a1 > 0) goto label_0x6fe658;                            // 0x006fe630: bgtz $a1, 0x6fe658
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fe634: ld $a2, 0x18($sp)
    goto label_0x6fe694;                                        // 0x006fe638: b 0x6fe694
    /* nop */                                                   // 0x006fe63c: nop 
label_0x6fe640:
    func_006bee18();  // 6bee18                                 // 0x006fe640: jal 0x6bee18
    a0 = sp;                                                    // 0x006fe644: move $a0, $sp
    if (v0 != 0) goto label_0x6fe694;                           // 0x006fe648: bnez $v0, 0x6fe694
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006fe64c: sw $v0, 4($sp)
    a3 = *(int32_t*)(sp);                                       // 0x006fe650: lw $a3, 0($sp)
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fe654: ld $a2, 0x18($sp)
label_0x6fe658:
    a0 = s0 + 4;                                                // 0x006fe658: addiu $a0, $s0, 4
    *(uint32_t*)((sp) + 0x24) = a3;                             // 0x006fe65c: sw $a3, 0x24($sp)
    func_006c05e0();  // 6c05e0                                 // 0x006fe660: jal 0x6c05e0
    a1 = sp;                                                    // 0x006fe664: move $a1, $sp
    if (v0 != 0) goto label_0x6fe67c;                           // 0x006fe668: bnez $v0, 0x6fe67c
    v0 = *(int32_t*)(sp);                                       // 0x006fe66c: lw $v0, 0($sp)
    v0 = 0x32;                                                  // 0x006fe670: addiu $v0, $zero, 0x32
    goto label_0x6fe6d0;                                        // 0x006fe674: b 0x6fe6d0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe678: sw $v0, 0x2c($sp)
label_0x6fe67c:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fe67c: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fe680: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fe684: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006fe688: dsubu $v1, $v1, $v0
    goto label_0x6fe6a0;                                        // 0x006fe68c: b 0x6fe6a0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006fe690: sd $v1, 0x18($sp)
label_0x6fe694:
    func_006c0960();  // 6c0960                                 // 0x006fe694: jal 0x6c0960
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006fe698: lw $a0, 4($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006fe69c: sw $zero, 4($s0)
label_0x6fe6a0:
    func_006bf280();  // 6bf280                                 // 0x006fe6a0: jal 0x6bf280
    a0 = sp;                                                    // 0x006fe6a4: move $a0, $sp
    if (v0 != 0) goto label_0x6fe6bc;                           // 0x006fe6a8: bnez $v0, 0x6fe6bc
    v0 = *(int32_t*)(sp);                                       // 0x006fe6ac: lw $v0, 0($sp)
    v0 = 0x38;                                                  // 0x006fe6b0: addiu $v0, $zero, 0x38
    goto label_0x6fe6d0;                                        // 0x006fe6b4: b 0x6fe6d0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe6b8: sw $v0, 0x2c($sp)
label_0x6fe6bc:
    if (s1 == 0) goto label_0x6fe6c8;                           // 0x006fe6bc: beqz $s1, 0x6fe6c8
    *(uint32_t*)(s2) = v0;                                      // 0x006fe6c0: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x006fe6c4: sw $s0, 0($s1)
label_0x6fe6c8:
    goto label_0x6fe720;                                        // 0x006fe6c8: b 0x6fe720
    v0 = s0;                                                    // 0x006fe6cc: move $v0, $s0
label_0x6fe6d0:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006fe6d0: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006fe6d4: addiu $a0, $zero, 0xd
    a1 = 0xa0;                                                  // 0x006fe6d8: addiu $a1, $zero, 0xa0
    a3 = 0;                                                     // 0x006fe6dc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fe6e0: jal 0x6d3230
    t0 = 0;                                                     // 0x006fe6e4: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x006fe6e8: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006fe6ec: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x006fe6f0: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x006fe6f4: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x6fe720;                           // 0x006fe6f8: beqz $s0, 0x6fe720
    v0 = 0;                                                     // 0x006fe6fc: move $v0, $zero
    if (s1 == 0) goto label_0x6fe714;                           // 0x006fe700: beqz $s1, 0x6fe714
    /* nop */                                                   // 0x006fe704: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006fe708: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6fe720;                          // 0x006fe70c: beq $v0, $s0, 0x6fe720
    v0 = 0;                                                     // 0x006fe710: move $v0, $zero
label_0x6fe714:
    func_006fe7a0();  // 6fe7a0                                 // 0x006fe714: jal 0x6fe7a0
    a0 = s0;                                                    // 0x006fe718: move $a0, $s0
    v0 = 0;                                                     // 0x006fe71c: move $v0, $zero
label_0x6fe720:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fe720: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006fe724: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006fe728: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006fe72c: ld $s0, 0x40($sp)
    return;                                                     // 0x006fe730: jr $ra
    sp = sp + 0x80;                                             // 0x006fe734: addiu $sp, $sp, 0x80
}
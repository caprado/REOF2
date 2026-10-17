void func_006c05b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c05b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c05b4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c05b8: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006c05bc: move $s1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c05c0: sd $ra, 0x20($sp)
    if (a0 != 0) goto label_0x6c05d4;                           // 0x006c05c4: bnez $a0, 0x6c05d4
    s0 = a1;                                                    // 0x006c05c8: move $s0, $a1
    goto label_0x6c07e8;                                        // 0x006c05cc: b 0x6c07e8
    v0 = 0;                                                     // 0x006c05d0: move $v0, $zero
label_0x6c05d4:
    v1 = *(int32_t*)(a0);                                       // 0x006c05d4: lw $v1, 0($a0)
    v0 = 0x13;                                                  // 0x006c05d8: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x6c0740;                          // 0x006c05dc: beq $v1, $v0, 0x6c0740
    v0 = (v1 < 0x14) ? 1 : 0;                                   // 0x006c05e0: slti $v0, $v1, 0x14
    if (v0 == 0) goto label_0x6c064c;                           // 0x006c05e4: beqz $v0, 0x6c064c
    v0 = 5;                                                     // 0x006c05e8: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x6c06cc;                          // 0x006c05ec: beq $v1, $v0, 0x6c06cc
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x006c05f0: slti $v0, $v1, 6
    if (v0 == 0) goto label_0x6c061c;                           // 0x006c05f4: beqz $v0, 0x6c061c
    v0 = 3;                                                     // 0x006c05f8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6c0704;                          // 0x006c05fc: beq $v1, $v0, 0x6c0704
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006c0600: slti $v0, $v1, 4
    if (v0 == 0) goto label_0x6c0718;                           // 0x006c0604: beqz $v0, 0x6c0718
    v0 = 2;                                                     // 0x006c0608: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6c06f0;                          // 0x006c060c: beq $v1, $v0, 0x6c06f0
    v0 = s1;                                                    // 0x006c0610: move $v0, $s1
    goto label_0x6c07ec;                                        // 0x006c0614: b 0x6c07ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c0618: ld $ra, 0x20($sp)
label_0x6c061c:
    v0 = 6;                                                     // 0x006c061c: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6c072c;                          // 0x006c0620: beq $v1, $v0, 0x6c072c
    v0 = (v1 < 0x12) ? 1 : 0;                                   // 0x006c0624: slti $v0, $v1, 0x12
    if (v0 == 0) goto label_0x6c07e4;                           // 0x006c0628: beqz $v0, 0x6c07e4
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x006c062c: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x6c07e8;                           // 0x006c0630: bnez $v0, 0x6c07e8
    v0 = s1;                                                    // 0x006c0634: move $v0, $s1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0638: lw $a0, 4($a0)
    if (a0 != 0) goto label_0x6c07c0;                           // 0x006c063c: bnez $a0, 0x6c07c0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c0640: ld $ra, 0x20($sp)
    goto label_0x6c07ec;                                        // 0x006c0644: b 0x6c07ec
    /* nop */                                                   // 0x006c0648: nop 
label_0x6c064c:
    v0 = 0x1b;                                                  // 0x006c064c: addiu $v0, $zero, 0x1b
    if (v1 == v0) goto label_0x6c0770;                          // 0x006c0650: beq $v1, $v0, 0x6c0770
    v0 = (v1 < 0x1c) ? 1 : 0;                                   // 0x006c0654: slti $v0, $v1, 0x1c
    if (v0 == 0) goto label_0x6c0694;                           // 0x006c0658: beqz $v0, 0x6c0694
    v0 = 0x16;                                                  // 0x006c065c: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x6c0760;                          // 0x006c0660: beq $v1, $v0, 0x6c0760
    v0 = (v1 < 0x17) ? 1 : 0;                                   // 0x006c0664: slti $v0, $v1, 0x17
    if (v0 == 0) goto label_0x6c0680;                           // 0x006c0668: beqz $v0, 0x6c0680
    v0 = 0x14;                                                  // 0x006c066c: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x6c0750;                          // 0x006c0670: beq $v1, $v0, 0x6c0750
    v0 = s1;                                                    // 0x006c0674: move $v0, $s1
    goto label_0x6c07ec;                                        // 0x006c0678: b 0x6c07ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c067c: ld $ra, 0x20($sp)
label_0x6c0680:
    v0 = 0x17;                                                  // 0x006c0680: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x6c07ac;                          // 0x006c0684: beq $v1, $v0, 0x6c07ac
    v0 = s1;                                                    // 0x006c0688: move $v0, $s1
    goto label_0x6c07ec;                                        // 0x006c068c: b 0x6c07ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c0690: ld $ra, 0x20($sp)
label_0x6c0694:
    v0 = 0x1e;                                                  // 0x006c0694: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x6c0790;                          // 0x006c0698: beq $v1, $v0, 0x6c0790
    v0 = (v1 < 0x1f) ? 1 : 0;                                   // 0x006c069c: slti $v0, $v1, 0x1f
    if (v0 == 0) goto label_0x6c06b8;                           // 0x006c06a0: beqz $v0, 0x6c06b8
    v0 = 0x1c;                                                  // 0x006c06a4: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x6c0780;                          // 0x006c06a8: beq $v1, $v0, 0x6c0780
    v0 = s1;                                                    // 0x006c06ac: move $v0, $s1
    goto label_0x6c07ec;                                        // 0x006c06b0: b 0x6c07ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c06b4: ld $ra, 0x20($sp)
label_0x6c06b8:
    v0 = 0x102;                                                 // 0x006c06b8: addiu $v0, $zero, 0x102
    if (v1 == v0) goto label_0x6c06f0;                          // 0x006c06bc: beq $v1, $v0, 0x6c06f0
    v0 = s1;                                                    // 0x006c06c0: move $v0, $s1
    goto label_0x6c07ec;                                        // 0x006c06c4: b 0x6c07ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c06c8: ld $ra, 0x20($sp)
label_0x6c06cc:
    if (s0 == 0) goto label_0x6c06e8;                           // 0x006c06cc: beqz $s0, 0x6c06e8
    a0 = s0;                                                    // 0x006c06d0: move $a0, $s0
    a1 = 0;                                                     // 0x006c06d4: move $a1, $zero
    a2 = 0;                                                     // 0x006c06d8: move $a2, $zero
    a3 = 5;                                                     // 0x006c06dc: addiu $a3, $zero, 5
    func_006bf270();  // 6bf270                                 // 0x006c06e0: jal 0x6bf270
    t0 = 0;                                                     // 0x006c06e4: move $t0, $zero
label_0x6c06e8:
    goto label_0x6c07e4;                                        // 0x006c06e8: b 0x6c07e4
    s1 = 2;                                                     // 0x006c06ec: addiu $s1, $zero, 2
label_0x6c06f0:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c06f0: lw $a0, 4($a0)
    func_006bde30();  // 6bde30                                 // 0x006c06f4: jal 0x6bde30
    a1 = s0;                                                    // 0x006c06f8: move $a1, $s0
    goto label_0x6c07e4;                                        // 0x006c06fc: b 0x6c07e4
    s1 = v0;                                                    // 0x006c0700: move $s1, $v0
label_0x6c0704:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0704: lw $a0, 4($a0)
    func_006bcdd0();  // 6bcdd0                                 // 0x006c0708: jal 0x6bcdd0
    a1 = s0;                                                    // 0x006c070c: move $a1, $s0
    goto label_0x6c07e4;                                        // 0x006c0710: b 0x6c07e4
    s1 = v0;                                                    // 0x006c0714: move $s1, $v0
label_0x6c0718:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0718: lw $a0, 4($a0)
    func_006c01a8();  // 6c01a8                                 // 0x006c071c: jal 0x6c01a8
    a1 = s0;                                                    // 0x006c0720: move $a1, $s0
    goto label_0x6c07e4;                                        // 0x006c0724: b 0x6c07e4
    s1 = v0;                                                    // 0x006c0728: move $s1, $v0
label_0x6c072c:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c072c: lw $a0, 4($a0)
    func_006be2b0();  // 6be2b0                                 // 0x006c0730: jal 0x6be2b0
    a1 = s0;                                                    // 0x006c0734: move $a1, $s0
    goto label_0x6c07e4;                                        // 0x006c0738: b 0x6c07e4
    s1 = v0;                                                    // 0x006c073c: move $s1, $v0
label_0x6c0740:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0740: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0744: move $a1, $s0
    goto label_0x6c079c;                                        // 0x006c0748: b 0x6c079c
    a2 = 0x13;                                                  // 0x006c074c: addiu $a2, $zero, 0x13
label_0x6c0750:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0750: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0754: move $a1, $s0
    goto label_0x6c079c;                                        // 0x006c0758: b 0x6c079c
    a2 = 0x14;                                                  // 0x006c075c: addiu $a2, $zero, 0x14
label_0x6c0760:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0760: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0764: move $a1, $s0
    goto label_0x6c079c;                                        // 0x006c0768: b 0x6c079c
    a2 = 0x16;                                                  // 0x006c076c: addiu $a2, $zero, 0x16
label_0x6c0770:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0770: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0774: move $a1, $s0
    goto label_0x6c079c;                                        // 0x006c0778: b 0x6c079c
    a2 = 0x1b;                                                  // 0x006c077c: addiu $a2, $zero, 0x1b
label_0x6c0780:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0780: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0784: move $a1, $s0
    goto label_0x6c079c;                                        // 0x006c0788: b 0x6c079c
    a2 = 0x1c;                                                  // 0x006c078c: addiu $a2, $zero, 0x1c
label_0x6c0790:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0790: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0794: move $a1, $s0
    a2 = 0x1e;                                                  // 0x006c0798: addiu $a2, $zero, 0x1e
label_0x6c079c:
    func_006bd408();  // 6bd408                                 // 0x006c079c: jal 0x6bd408
    a3 = 0;                                                     // 0x006c07a0: move $a3, $zero
    goto label_0x6c07e4;                                        // 0x006c07a4: b 0x6c07e4
    s1 = v0;                                                    // 0x006c07a8: move $s1, $v0
label_0x6c07ac:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c07ac: lw $a0, 4($a0)
    func_006bec98();  // 6bec98                                 // 0x006c07b0: jal 0x6bec98
    a1 = s0;                                                    // 0x006c07b4: move $a1, $s0
    goto label_0x6c07e4;                                        // 0x006c07b8: b 0x6c07e4
    s1 = v0;                                                    // 0x006c07bc: move $s1, $v0
label_0x6c07c0:
    if (s0 == 0) goto label_0x6c07e4;                           // 0x006c07c0: beqz $s0, 0x6c07e4
    s1 = *(int32_t*)(a0);                                       // 0x006c07c4: lw $s1, 0($a0)
    a1 = *(int32_t*)((a0) + 8);                                 // 0x006c07c8: lw $a1, 8($a0)
    a2 = s1;                                                    // 0x006c07cc: move $a2, $s1
    func_00107ab8();  // 107ab8                                 // 0x006c07d0: jal 0x107ab8
    a0 = *(int32_t*)(s0);                                       // 0x006c07d4: lw $a0, 0($s0)
    v1 = *(int32_t*)(s0);                                       // 0x006c07d8: lw $v1, 0($s0)
    v1 = v1 + s1;                                               // 0x006c07dc: addu $v1, $v1, $s1
    *(uint32_t*)(s0) = v1;                                      // 0x006c07e0: sw $v1, 0($s0)
label_0x6c07e4:
    v0 = s1;                                                    // 0x006c07e4: move $v0, $s1
label_0x6c07e8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c07e8: ld $ra, 0x20($sp)
label_0x6c07ec:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c07ec: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c07f0: ld $s0, 0($sp)
    return;                                                     // 0x006c07f4: jr $ra
    sp = sp + 0x30;                                             // 0x006c07f8: addiu $sp, $sp, 0x30
}
void func_006c05e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c05e0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006c05e4: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c05e8: sd $s2, 0x40($sp)
    s3 = a1;                                                    // 0x006c05ec: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c05f0: sd $s0, 0x20($sp)
    s2 = a0;                                                    // 0x006c05f4: move $s2, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c05f8: sd $ra, 0x60($sp)
    s0 = a2;                                                    // 0x006c05fc: move $s0, $a2
    if (s2 == 0) goto label_0x6c0614;                           // 0x006c0600: beqz $s2, 0x6c0614
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006c0604: sd $s1, 0x30($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c0608: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6c0630;                           // 0x006c060c: bnez $v0, 0x6c0630
    s1 = v0;                                                    // 0x006c0610: move $s1, $v0
label_0x6c0614:
    func_006c0908();  // 6c0908                                 // 0x006c0614: jal 0x6c0908
    /* nop */                                                   // 0x006c0618: nop 
    s1 = v0;                                                    // 0x006c061c: move $s1, $v0
    if (s1 == 0) goto label_0x6c08ec;                           // 0x006c0620: beqz $s1, 0x6c08ec
    v0 = 0;                                                     // 0x006c0624: move $v0, $zero
    goto label_0x6c0634;                                        // 0x006c0628: b 0x6c0634
    v0 = *(int32_t*)(s3);                                       // 0x006c062c: lw $v0, 0($s3)
label_0x6c0630:
    v0 = *(int32_t*)(s3);                                       // 0x006c0630: lw $v0, 0($s3)
label_0x6c0634:
    v1 = (int64_t)s0 << 0x20;                                   // 0x006c0634: dsll32 $v1, $s0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006c0638: dsra32 $v1, $v1, 0
    t0 = s0;                                                    // 0x006c063c: move $t0, $s0
    a0 = sp;                                                    // 0x006c0640: move $a0, $sp
    s0 = v0 + v1;                                               // 0x006c0644: addu $s0, $v0, $v1
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006c0648: sw $v0, 0x18($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x006c064c: sw $v0, 0($sp)
    a1 = sp | 8;                                                // 0x006c0650: ori $a1, $sp, 8
    a2 = sp + 0x10;                                             // 0x006c0654: addiu $a2, $sp, 0x10
    func_006bee60();  // 6bee60                                 // 0x006c0658: jal 0x6bee60
    a3 = sp + 0x14;                                             // 0x006c065c: addiu $a3, $sp, 0x14
    v0 = v0 & 0x80;                                             // 0x006c0660: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6c08c4;                           // 0x006c0664: bnez $v0, 0x6c08c4
    /* nop */                                                   // 0x006c0668: nop 
    func_006c0a10();  // 6c0a10                                 // 0x006c066c: jal 0x6c0a10
    a0 = s1;                                                    // 0x006c0670: move $a0, $s1
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c0674: lw $v0, 0x10($sp)
    a0 = v0 + -2;                                               // 0x006c0678: addiu $a0, $v0, -2
    v1 = ((unsigned)a0 < (unsigned)0x1d) ? 1 : 0;               // 0x006c067c: sltiu $v1, $a0, 0x1d
    if (v1 == 0) goto label_0x6c0884;                           // 0x006c0680: beqz $v1, 0x6c0884
    v0 = 0x71 << 16;                                            // 0x006c0684: lui $v0, 0x71
    v1 = a0 << 2;                                               // 0x006c0688: sll $v1, $a0, 2
    v0 = 0x0070a330;  // v0 + -0x5cd0                           // 0x006c068c: addiu $v0, $v0, -0x5cd0
    v1 = v1 + v0;                                               // 0x006c0690: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006c0694: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006c0698: jr $a0
    /* nop */                                                   // 0x006c069c: nop 
label_0x6c06a0:
    v0 = *(int32_t*)(sp);                                       // 0x006c06a0: lw $v0, 0($sp)
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006c06a4: sw $v0, 0x18($sp)
    goto label_0x6c08a4;                                        // 0x006c06a8: b 0x6c08a4
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x006c06ac: sw $zero, 4($s1)
label_0x6c06b0:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c06b0: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c06b4: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c06b8: addiu $a1, $sp, 0x18
    func_006bdbe8();  // 6bdbe8                                 // 0x006c06bc: jal 0x6bdbe8
    a2 = s0 - a2;                                               // 0x006c06c0: subu $a2, $s0, $a2
    goto label_0x6c07f4;                                        // 0x006c06c4: b 0x6c07f4
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c06c8: sw $v0, 4($s1)
label_0x6c06cc:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c06cc: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c06d0: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c06d4: addiu $a1, $sp, 0x18
    func_006bcae8();  // 6bcae8                                 // 0x006c06d8: jal 0x6bcae8
    a2 = s0 - a2;                                               // 0x006c06dc: subu $a2, $s0, $a2
    goto label_0x6c07f4;                                        // 0x006c06e0: b 0x6c07f4
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c06e4: sw $v0, 4($s1)
label_0x6c06e8:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c06e8: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c06ec: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c06f0: addiu $a1, $sp, 0x18
    func_006bffa8();  // 6bffa8                                 // 0x006c06f4: jal 0x6bffa8
    a2 = s0 - a2;                                               // 0x006c06f8: subu $a2, $s0, $a2
    goto label_0x6c07f4;                                        // 0x006c06fc: b 0x6c07f4
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0700: sw $v0, 4($s1)
label_0x6c0704:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c0704: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c0708: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c070c: addiu $a1, $sp, 0x18
    func_006be5d0();  // 6be5d0                                 // 0x006c0710: jal 0x6be5d0
    a2 = s0 - a2;                                               // 0x006c0714: subu $a2, $s0, $a2
    goto label_0x6c07f4;                                        // 0x006c0718: b 0x6c07f4
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c071c: sw $v0, 4($s1)
label_0x6c0720:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c0720: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c0724: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c0728: addiu $a1, $sp, 0x18
    func_006be8d0();  // 6be8d0                                 // 0x006c072c: jal 0x6be8d0
    a2 = s0 - a2;                                               // 0x006c0730: subu $a2, $s0, $a2
    goto label_0x6c07f4;                                        // 0x006c0734: b 0x6c07f4
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0738: sw $v0, 4($s1)
label_0x6c073c:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c073c: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c0740: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c0744: addiu $a1, $sp, 0x18
    a3 = 4;                                                     // 0x006c0748: addiu $a3, $zero, 4
    func_006bce18();  // 6bce18                                 // 0x006c074c: jal 0x6bce18
    a2 = s0 - a2;                                               // 0x006c0750: subu $a2, $s0, $a2
    goto label_0x6c07f4;                                        // 0x006c0754: b 0x6c07f4
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0758: sw $v0, 4($s1)
label_0x6c075c:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c075c: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c0760: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c0764: addiu $a1, $sp, 0x18
    a3 = 0x10;                                                  // 0x006c0768: addiu $a3, $zero, 0x10
    func_006bce18();  // 6bce18                                 // 0x006c076c: jal 0x6bce18
    a2 = s0 - a2;                                               // 0x006c0770: subu $a2, $s0, $a2
    goto label_0x6c07f4;                                        // 0x006c0774: b 0x6c07f4
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0778: sw $v0, 4($s1)
label_0x6c077c:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c077c: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c0780: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c0784: addiu $a1, $sp, 0x18
    a3 = 0x80;                                                  // 0x006c0788: addiu $a3, $zero, 0x80
    func_006bce18();  // 6bce18                                 // 0x006c078c: jal 0x6bce18
    a2 = s0 - a2;                                               // 0x006c0790: subu $a2, $s0, $a2
    goto label_0x6c07f4;                                        // 0x006c0794: b 0x6c07f4
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0798: sw $v0, 4($s1)
label_0x6c079c:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c079c: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c07a0: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c07a4: addiu $a1, $sp, 0x18
    a3 = 0x100;                                                 // 0x006c07a8: addiu $a3, $zero, 0x100
    func_006bce18();  // 6bce18                                 // 0x006c07ac: jal 0x6bce18
    a2 = s0 - a2;                                               // 0x006c07b0: subu $a2, $s0, $a2
    goto label_0x6c07f4;                                        // 0x006c07b4: b 0x6c07f4
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c07b8: sw $v0, 4($s1)
label_0x6c07bc:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c07bc: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c07c0: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c07c4: addiu $a1, $sp, 0x18
    a3 = 0x800;                                                 // 0x006c07c8: addiu $a3, $zero, 0x800
    func_006bce18();  // 6bce18                                 // 0x006c07cc: jal 0x6bce18
    a2 = s0 - a2;                                               // 0x006c07d0: subu $a2, $s0, $a2
    goto label_0x6c07f4;                                        // 0x006c07d4: b 0x6c07f4
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c07d8: sw $v0, 4($s1)
label_0x6c07dc:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c07dc: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c07e0: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c07e4: addiu $a1, $sp, 0x18
    func_006bea98();  // 6bea98                                 // 0x006c07e8: jal 0x6bea98
    a2 = s0 - a2;                                               // 0x006c07ec: subu $a2, $s0, $a2
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c07f0: sw $v0, 4($s1)
label_0x6c07f4:
    if (v0 == 0) goto label_0x6c08c4;                           // 0x006c07f4: beqz $v0, 0x6c08c4
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c07f8: lw $v0, 0x10($sp)
    goto label_0x6c08a8;                                        // 0x006c07fc: b 0x6c08a8
    /* nop */                                                   // 0x006c0800: nop 
label_0x6c0804:
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006c0804: lw $v0, 0x18($sp)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006c0808: ld $v1, 8($sp)
    v0 = s0 - v0;                                               // 0x006c080c: subu $v0, $s0, $v0
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006c0810: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x6c0828;                           // 0x006c0814: beqz $v0, 0x6c0828
    a0 = 0xd;                                                   // 0x006c0818: addiu $a0, $zero, 0xd
    a1 = 0x85;                                                  // 0x006c081c: addiu $a1, $zero, 0x85
    goto label_0x6c0890;                                        // 0x006c0820: b 0x6c0890
    a2 = 0x89;                                                  // 0x006c0824: addiu $a2, $zero, 0x89
label_0x6c0828:
    func_006bf4b8();  // 6bf4b8                                 // 0x006c0828: jal 0x6bf4b8
    /* nop */                                                   // 0x006c082c: nop 
    v1 = v0;                                                    // 0x006c0830: move $v1, $v0
    if (v1 == 0) goto label_0x6c08c4;                           // 0x006c0834: beqz $v1, 0x6c08c4
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006c0838: sw $v1, 4($s1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c083c: lw $v0, 0x10($sp)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006c0840: sw $v0, 4($v1)
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x006c0844: lw $a0, 0x18($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006c0848: lw $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006c084c: ld $v1, 8($sp)
    a1 = a0;                                                    // 0x006c0850: move $a1, $a0
    v0 = v0 - a0;                                               // 0x006c0854: subu $v0, $v0, $a0
    v1 = v1 + v0;  // 64-bit                                    // 0x006c0858: daddu $v1, $v1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x006c085c: sd $v1, 8($sp)
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006c0860: lw $a2, 8($sp)
    func_006bf3d8();  // 6bf3d8                                 // 0x006c0864: jal 0x6bf3d8
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c0868: lw $a0, 4($s1)
    if (v0 == 0) goto label_0x6c08c4;                           // 0x006c086c: beqz $v0, 0x6c08c4
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006c0870: lw $v0, 0x18($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c0874: lw $v1, 8($sp)
    v0 = v0 + v1;                                               // 0x006c0878: addu $v0, $v0, $v1
    goto label_0x6c08a4;                                        // 0x006c087c: b 0x6c08a4
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006c0880: sw $v0, 0x18($sp)
label_0x6c0884:
    a0 = 0xd;                                                   // 0x006c0884: addiu $a0, $zero, 0xd
    a1 = 0x85;                                                  // 0x006c0888: addiu $a1, $zero, 0x85
    a2 = 0x6a;                                                  // 0x006c088c: addiu $a2, $zero, 0x6a
label_0x6c0890:
    a3 = 0;                                                     // 0x006c0890: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c0894: jal 0x6d3230
    t0 = 0;                                                     // 0x006c0898: move $t0, $zero
    goto label_0x6c08c4;                                        // 0x006c089c: b 0x6c08c4
    /* nop */                                                   // 0x006c08a0: nop 
label_0x6c08a4:
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c08a4: lw $v0, 0x10($sp)
label_0x6c08a8:
    if (s2 == 0) goto label_0x6c08b4;                           // 0x006c08a8: beqz $s2, 0x6c08b4
    *(uint32_t*)(s1) = v0;                                      // 0x006c08ac: sw $v0, 0($s1)
    *(uint32_t*)(s2) = s1;                                      // 0x006c08b0: sw $s1, 0($s2)
label_0x6c08b4:
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x006c08b4: lw $v1, 0x18($sp)
    v0 = s1;                                                    // 0x006c08b8: move $v0, $s1
    goto label_0x6c08ec;                                        // 0x006c08bc: b 0x6c08ec
    *(uint32_t*)(s3) = v1;                                      // 0x006c08c0: sw $v1, 0($s3)
label_0x6c08c4:
    if (s1 == 0) goto label_0x6c08ec;                           // 0x006c08c4: beqz $s1, 0x6c08ec
    v0 = 0;                                                     // 0x006c08c8: move $v0, $zero
    if (s2 == 0) goto label_0x6c08e0;                           // 0x006c08cc: beqz $s2, 0x6c08e0
    /* nop */                                                   // 0x006c08d0: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006c08d4: lw $v0, 0($s2)
    if (v0 == s1) goto label_0x6c08ec;                          // 0x006c08d8: beq $v0, $s1, 0x6c08ec
    v0 = 0;                                                     // 0x006c08dc: move $v0, $zero
label_0x6c08e0:
    func_006c0960();  // 6c0960                                 // 0x006c08e0: jal 0x6c0960
    a0 = s1;                                                    // 0x006c08e4: move $a0, $s1
    v0 = 0;                                                     // 0x006c08e8: move $v0, $zero
label_0x6c08ec:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c08ec: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006c08f0: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c08f4: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006c08f8: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c08fc: ld $s0, 0x20($sp)
    return;                                                     // 0x006c0900: jr $ra
    sp = sp + 0x70;                                             // 0x006c0904: addiu $sp, $sp, 0x70
}
void func_006b0620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006b0620: addiu $sp, $sp, -0xd0
    v0 = 0x71 << 16;                                            // 0x006b0624: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006b0628: sd $s2, 0x50($sp)
    v0 = *(int8_t*)((v0) + -0x6fa8);                            // 0x006b062c: lb $v0, -0x6fa8($v0)
    s2 = a3;                                                    // 0x006b0630: move $s2, $a3
    *(uint64_t*)((sp) + 0xb0) = fp;                             // 0x006b0634: sd $fp, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006b0638: sd $s7, 0xa0($sp)
    fp = -0x3ea;                                                // 0x006b063c: addiu $fp, $zero, -0x3ea
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006b0640: sd $s5, 0x80($sp)
    s7 = a1;                                                    // 0x006b0644: move $s7, $a1
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006b0648: sd $s4, 0x70($sp)
    s5 = s2;                                                    // 0x006b064c: move $s5, $s2
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006b0650: sd $s1, 0x40($sp)
    s4 = t3;                                                    // 0x006b0654: move $s4, $t3
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006b0658: sd $s0, 0x30($sp)
    s1 = a0;                                                    // 0x006b065c: move $s1, $a0
    *(uint32_t*)((sp) + 8) = a2;                                // 0x006b0660: sw $a2, 8($sp)
    s0 = 0;                                                     // 0x006b0664: move $s0, $zero
    *(uint32_t*)((sp) + 0xc) = t0;                              // 0x006b0668: sw $t0, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = t1;                             // 0x006b066c: sw $t1, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = t2;                             // 0x006b0670: sw $t2, 0x14($sp)
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006b0674: sw $zero, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = 0;                              // 0x006b0678: sw $zero, 0x1c($sp)
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006b067c: sd $ra, 0xc0($sp)
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006b0680: sd $s6, 0x90($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006b0684: sd $s3, 0x60($sp)
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006b0688: sw $v0, 0x20($sp)
    goto label_0x6b0800;                                        // 0x006b068c: b 0x6b0800
    *(uint32_t*)(sp) = 0;                                       // 0x006b0690: sw $zero, 0($sp)
    /* nop */                                                   // 0x006b0694: nop 
label_0x6b0698:
    s3 = *(int32_t*)(v0);                                       // 0x006b0698: lw $s3, 0($v0)
    /* nop */                                                   // 0x006b069c: nop 
label_0x6b06a0:
    goto label_0x6b079c;                                        // 0x006b06a0: b 0x6b079c
    s6 = sp + 4;                                                // 0x006b06a4: addiu $s6, $sp, 4
label_0x6b06a8:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b06a8: lw $v0, 4($sp)
    if (s4 != 0) goto label_0x6b0748;                           // 0x006b06ac: bnez $s4, 0x6b0748
    s0 = s0 + v0;                                               // 0x006b06b0: addu $s0, $s0, $v0
    a0 = *(int32_t*)(sp);                                       // 0x006b06b4: lw $a0, 0($sp)
    a2 = 0;                                                     // 0x006b06b8: move $a2, $zero
    v0 = 0x20;                                                  // 0x006b06bc: addiu $v0, $zero, 0x20
    v1 = *(int8_t*)(a0);                                        // 0x006b06c0: lb $v1, 0($a0)
    if (v1 == v0) goto label_0x6b06d8;                          // 0x006b06c4: beq $v1, $v0, 0x6b06d8
    a1 = a0;                                                    // 0x006b06c8: move $a1, $a0
    v0 = 9;                                                     // 0x006b06cc: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x6b06dc;                          // 0x006b06d0: bne $v1, $v0, 0x6b06dc
    /* nop */                                                   // 0x006b06d4: nop 
label_0x6b06d8:
    a2 = 1;                                                     // 0x006b06d8: addiu $a2, $zero, 1
label_0x6b06dc:
    if (a2 == 0) { a1 = a0; goto label_0x6b0750; }              // 0x006b06dc: beqzl $a2, 0x6b0750
    /* (delay slot executed only when the branch above is taken) */  // 0x006b06e0: move $a1, $a0
    v1 = *(int32_t*)((s1) + 0xf4);                              // 0x006b06e4: lw $v1, 0xf4($s1)
    if (v1 != 0) { a2 = *(int32_t*)(v1); goto label_0x6b06f8; } // 0x006b06e8: bnezl $v1, 0x6b06f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b06ec: lw $a2, 0($v1)
    goto label_0x6b0720;                                        // 0x006b06f0: b 0x6b0720
    s0 = 0;                                                     // 0x006b06f4: move $s0, $zero
label_0x6b06f8:
    if (a2 == 0) goto label_0x6b0720;                           // 0x006b06f8: beqz $a2, 0x6b0720
    s0 = v1;                                                    // 0x006b06fc: move $s0, $v1
label_0x6b0700:
    v1 = a2;                                                    // 0x006b0700: move $v1, $a2
    v0 = *(int32_t*)(v1);                                       // 0x006b0704: lw $v0, 0($v1)
    a2 = v0;                                                    // 0x006b0708: move $a2, $v0
    /* nop */                                                   // 0x006b070c: nop 
    /* nop */                                                   // 0x006b0710: nop 
    if (v0 != 0) goto label_0x6b0700;                           // 0x006b0714: bnez $v0, 0x6b0700
    /* nop */                                                   // 0x006b0718: nop 
    s0 = v1;                                                    // 0x006b071c: move $s0, $v1
label_0x6b0720:
    if (s0 == 0) goto label_0x6b076c;                           // 0x006b0720: beqz $s0, 0x6b076c
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x006b0724: lw $v1, 0x1c($sp)
    func_006b39f8();  // 6b39f8                                 // 0x006b0728: jal 0x6b39f8
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b072c: lw $a0, 0xc($s0)
    if (v0 != 0) { *(uint32_t*)((s0) + 0xc) = v0; goto label_0x6b0740; }  // 0x006b0730: bnezl $v0, 0x6b0740
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0734: sw $v0, 0xc($s0)
    goto label_0x6b08d0;                                        // 0x006b0738: b 0x6b08d0
    *(uint32_t*)((s1) + 0x20) = fp;                             // 0x006b073c: sw $fp, 0x20($s1)
label_0x6b0740:
    goto label_0x6b0768;                                        // 0x006b0740: b 0x6b0768
    a0 = *(int32_t*)(sp);                                       // 0x006b0744: lw $a0, 0($sp)
label_0x6b0748:
    a0 = *(int32_t*)(sp);                                       // 0x006b0748: lw $a0, 0($sp)
    a1 = a0;                                                    // 0x006b074c: move $a1, $a0
label_0x6b0750:
    a2 = s0;                                                    // 0x006b0750: move $a2, $s0
    a3 = s4;                                                    // 0x006b0754: move $a3, $s4
    func_006b0340();  // 6b0340                                 // 0x006b0758: jal 0x6b0340
    a0 = s1;                                                    // 0x006b075c: move $a0, $s1
    a0 = *(int32_t*)(sp);                                       // 0x006b0760: lw $a0, 0($sp)
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x006b0764: sw $v0, 0x1c($sp)
label_0x6b0768:
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x006b0768: lw $v1, 0x1c($sp)
label_0x6b076c:
    if (v1 >= 0) goto label_0x6b0780;                           // 0x006b076c: bgez $v1, 0x6b0780
    v0 = -0x3ec;                                                // 0x006b0770: addiu $v0, $zero, -0x3ec
    goto label_0x6b08d4;                                        // 0x006b0774: b 0x6b08d4
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b0778: sw $v0, 0x20($s1)
    /* nop */                                                   // 0x006b077c: nop 
label_0x6b0780:
    func_006b97f8();  // 6b97f8                                 // 0x006b0780: jal 0x6b97f8
    s4 = 0;                                                     // 0x006b0784: move $s4, $zero
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b0788: lw $v0, 4($sp)
    s0 = 0;                                                     // 0x006b078c: move $s0, $zero
    *(uint32_t*)(sp) = 0;                                       // 0x006b0790: sw $zero, 0($sp)
    s2 = s2 - v0;                                               // 0x006b0794: subu $s2, $s2, $v0
    s3 = s3 + v0;                                               // 0x006b0798: addu $s3, $s3, $v0
label_0x6b079c:
    t1 = *(int32_t*)((sp) + 0x18);                              // 0x006b079c: lw $t1, 0x18($sp)
    a0 = sp;                                                    // 0x006b07a0: move $a0, $sp
    a1 = s0;                                                    // 0x006b07a4: move $a1, $s0
    a2 = s3;                                                    // 0x006b07a8: move $a2, $s3
    a3 = s2;                                                    // 0x006b07ac: move $a3, $s2
    func_006b0190();  // 6b0190                                 // 0x006b07b0: jal 0x6b0190
    t0 = s6;                                                    // 0x006b07b4: move $t0, $s6
    v1 = v0;                                                    // 0x006b07b8: move $v1, $v0
    v0 = 1;                                                     // 0x006b07bc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6b06a8;                          // 0x006b07c0: beq $v1, $v0, 0x6b06a8
    v0 = 2;                                                     // 0x006b07c4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6b0890;                          // 0x006b07c8: beq $v1, $v0, 0x6b0890
    v0 = 3;                                                     // 0x006b07cc: addiu $v0, $zero, 3
    if (v1 != v0) { *(uint32_t*)((s1) + 0x20) = fp; goto label_0x6b08d0; }  // 0x006b07d0: bnel $v1, $v0, 0x6b08d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b07d4: sw $fp, 0x20($s1)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b07d8: lw $a0, 4($sp)
    v0 = s5 + s7;                                               // 0x006b07dc: addu $v0, $s5, $s7
    v1 = *(int8_t*)((v0) + -1);                                 // 0x006b07e0: lb $v1, -1($v0)
    s2 = 0;                                                     // 0x006b07e4: move $s2, $zero
    s0 = s0 + a0;                                               // 0x006b07e8: addu $s0, $s0, $a0
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b07ec: lw $a0, 0x20($sp)
    v1 = v1 ^ a0;                                               // 0x006b07f0: xor $v1, $v1, $a0
    v1 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x006b07f4: sltiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0x18) = v1;                             // 0x006b07f8: sw $v1, 0x18($sp)
    /* nop */                                                   // 0x006b07fc: nop 
label_0x6b0800:
    if (s2 != 0) goto label_0x6b0698;                           // 0x006b0800: bnez $s2, 0x6b0698
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006b0804: lw $v0, 0xc($sp)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b0808: lw $v1, 0xc($s1)
    v0 = -1;                                                    // 0x006b080c: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x6b0840;                          // 0x006b0810: beq $v1, $v0, 0x6b0840
    s3 = s7;                                                    // 0x006b0814: move $s3, $s7
    func_006af338();  // 6af338                                 // 0x006b0818: jal 0x6af338
    a0 = s1;                                                    // 0x006b081c: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b0820: lw $v1, 0xc($s1)
    a3 = v1 - v0;                                               // 0x006b0824: subu $a3, $v1, $v0
    if (a3 > 0) goto label_0x6b0848;                            // 0x006b0828: bgtz $a3, 0x6b0848
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006b082c: lw $a2, 8($sp)
    v0 = -0x3ed;                                                // 0x006b0830: addiu $v0, $zero, -0x3ed
    goto label_0x6b08d0;                                        // 0x006b0834: b 0x6b08d0
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b0838: sw $v0, 0x20($s1)
    /* nop */                                                   // 0x006b083c: nop 
label_0x6b0840:
    a3 = -1;                                                    // 0x006b0840: addiu $a3, $zero, -1
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006b0844: lw $a2, 8($sp)
label_0x6b0848:
    a0 = s1;                                                    // 0x006b0848: move $a0, $s1
    a1 = s7;                                                    // 0x006b084c: move $a1, $s7
    func_006b5050();  // 6b5050                                 // 0x006b0850: jal 0x6b5050
    t0 = 1;                                                     // 0x006b0854: addiu $t0, $zero, 1
    s5 = v0;                                                    // 0x006b0858: move $s5, $v0
    if (s5 > 0) goto label_0x6b06a0;                            // 0x006b085c: bgtz $s5, 0x6b06a0
    s2 = s5;                                                    // 0x006b0860: move $s2, $s5
label_0x6b0864:
    v0 = *(int32_t*)((s1) + 0xe8);                              // 0x006b0864: lw $v0, 0xe8($s1)
    if (v0 == 0) goto label_0x6b08a8;                           // 0x006b0868: beqz $v0, 0x6b08a8
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006b086c: lw $a0, 0xc($sp)
    v0 = s5;                                                    // 0x006b0870: move $v0, $s5
    v1 = *(int32_t*)(sp);                                       // 0x006b0874: lw $v1, 0($sp)
    *(uint32_t*)(a0) = s3;                                      // 0x006b0878: sw $s3, 0($a0)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006b087c: lw $a0, 0x10($sp)
    *(uint32_t*)(a0) = v1;                                      // 0x006b0880: sw $v1, 0($a0)
    v1 = *(int32_t*)((sp) + 0x14);                              // 0x006b0884: lw $v1, 0x14($sp)
    goto label_0x6b0900;                                        // 0x006b0888: b 0x6b0900
    *(uint32_t*)(v1) = s0;                                      // 0x006b088c: sw $s0, 0($v1)
label_0x6b0890:
    func_006b97f8();  // 6b97f8                                 // 0x006b0890: jal 0x6b97f8
    a0 = *(int32_t*)(sp);                                       // 0x006b0894: lw $a0, 0($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b0898: lw $v0, 4($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006b089c: sw $zero, 0($sp)
    goto label_0x6b0864;                                        // 0x006b08a0: b 0x6b0864
    s3 = s3 + v0;                                               // 0x006b08a4: addu $s3, $s3, $v0
label_0x6b08a8:
    func_006af340();  // 6af340                                 // 0x006b08a8: jal 0x6af340
    a0 = s1;                                                    // 0x006b08ac: move $a0, $s1
    if (v0 != 0) goto label_0x6b08d4;                           // 0x006b08b0: bnez $v0, 0x6b08d4
    a0 = *(int32_t*)(sp);                                       // 0x006b08b4: lw $a0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006b08b8: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6b08d4;                           // 0x006b08bc: bnez $v0, 0x6b08d4
    v0 = -0x3ec;                                                // 0x006b08c0: addiu $v0, $zero, -0x3ec
    a0 = *(int32_t*)(sp);                                       // 0x006b08c4: lw $a0, 0($sp)
    goto label_0x6b08d4;                                        // 0x006b08c8: b 0x6b08d4
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b08cc: sw $v0, 0x20($s1)
label_0x6b08d0:
    a0 = *(int32_t*)(sp);                                       // 0x006b08d0: lw $a0, 0($sp)
label_0x6b08d4:
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 0xc); goto label_0x6b08e8; }  // 0x006b08d4: beqzl $a0, 0x6b08e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b08d8: lw $a0, 0xc($sp)
    func_006b97f8();  // 6b97f8                                 // 0x006b08dc: jal 0x6b97f8
    /* nop */                                                   // 0x006b08e0: nop 
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006b08e4: lw $a0, 0xc($sp)
label_0x6b08e8:
    v0 = -1;                                                    // 0x006b08e8: addiu $v0, $zero, -1
    *(uint32_t*)(a0) = s3;                                      // 0x006b08ec: sw $s3, 0($a0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006b08f0: lw $v1, 0x10($sp)
    *(uint32_t*)(v1) = 0;                                       // 0x006b08f4: sw $zero, 0($v1)
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x006b08f8: lw $a0, 0x14($sp)
    *(uint32_t*)(a0) = 0;                                       // 0x006b08fc: sw $zero, 0($a0)
label_0x6b0900:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006b0900: ld $ra, 0xc0($sp)
    fp = *(int64_t*)((sp) + 0xb0);                              // 0x006b0904: ld $fp, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006b0908: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006b090c: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006b0910: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006b0914: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006b0918: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006b091c: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006b0920: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006b0924: ld $s0, 0x30($sp)
    return;                                                     // 0x006b0928: jr $ra
    sp = sp + 0xd0;                                             // 0x006b092c: addiu $sp, $sp, 0xd0
}
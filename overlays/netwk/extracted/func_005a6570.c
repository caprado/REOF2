void func_005a6570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a6570: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a6574: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a6578: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a657c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a6580: move $s1, $a0
    goto label_0x5a65e8;                                        // 0x005a6584: b 0x5a65e8
    s0 = 0;                                                     // 0x005a6588: move $s0, $zero
label_0x5a658c:
    func_00549280();  // 549280                                 // 0x005a658c: jal 0x549280
    /* nop */                                                   // 0x005a6590: nop 
    if (v0 == 0) goto label_0x5a66d0;                           // 0x005a6594: beqz $v0, 0x5a66d0
    a0 = 1;                                                     // 0x005a6598: addiu $a0, $zero, 1
    v1 = s0 << 1;                                               // 0x005a659c: sll $v1, $s0, 1
    *(uint8_t*)(v0) = a0;                                       // 0x005a65a0: sb $a0, 0($v0)
    v1 = v1 + s0;                                               // 0x005a65a4: addu $v1, $v1, $s0
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005a65a8: sb $a0, 1($v0)
    a1 = v1 << 1;                                               // 0x005a65ac: sll $a1, $v1, 1
    a0 = 0x5f << 16;                                            // 0x005a65b0: lui $a0, 0x5f
    v1 = 0x5a << 16;                                            // 0x005a65b4: lui $v1, 0x5a
    a0 = 0x005e8150;  // a0 + -0x7eb0                           // 0x005a65b8: addiu $a0, $a0, -0x7eb0
    v1 = 0x005a66f0;  // v1 + 0x66f0                            // 0x005a65bc: addiu $v1, $v1, 0x66f0
    a1 = a0 + a1;                                               // 0x005a65c0: addu $a1, $a0, $a1
    a0 = *(int16_t*)(a1);                                       // 0x005a65c4: lh $a0, 0($a1)
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005a65c8: sh $a0, 0x22($v0)
    a0 = *(int16_t*)((a1) + 2);                                 // 0x005a65cc: lh $a0, 2($a1)
    *(uint32_t*)((v0) + 0x34) = a0;                             // 0x005a65d0: sw $a0, 0x34($v0)
    a0 = *(int16_t*)((a1) + 4);                                 // 0x005a65d4: lh $a0, 4($a1)
    *(uint32_t*)((v0) + 0x30) = a0;                             // 0x005a65d8: sw $a0, 0x30($v0)
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005a65dc: sb $s0, 2($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a65e0: sw $v1, 0xc($v0)
    s0 = s0 + 1;                                                // 0x005a65e4: addiu $s0, $s0, 1
label_0x5a65e8:
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x005a65e8: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x5a658c;                           // 0x005a65ec: bnez $v0, 0x5a658c
    a2 = s1 + 0x8ff;                                            // 0x005a65f0: addiu $a2, $s1, 0x8ff
    a0 = 0xe;                                                   // 0x005a65f4: addiu $a0, $zero, 0xe
    func_0054e230();  // 54e230                                 // 0x005a65f8: jal 0x54e230
    a1 = 0xf;                                                   // 0x005a65fc: addiu $a1, $zero, 0xf
    goto label_0x5a6630;                                        // 0x005a6600: b 0x5a6630
    s0 = 0;                                                     // 0x005a6604: move $s0, $zero
label_0x5a6608:
    func_00549280();  // 549280                                 // 0x005a6608: jal 0x549280
    /* nop */                                                   // 0x005a660c: nop 
    if (v0 == 0) goto label_0x5a66d0;                           // 0x005a6610: beqz $v0, 0x5a66d0
    a0 = 1;                                                     // 0x005a6614: addiu $a0, $zero, 1
    v1 = 0x5a << 16;                                            // 0x005a6618: lui $v1, 0x5a
    v1 = 0x005a6cd0;  // v1 + 0x6cd0                            // 0x005a661c: addiu $v1, $v1, 0x6cd0
    *(uint8_t*)(v0) = a0;                                       // 0x005a6620: sb $a0, 0($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a6624: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005a6628: sb $s0, 3($v0)
    s0 = s0 + 1;                                                // 0x005a662c: addiu $s0, $s0, 1
label_0x5a6630:
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x005a6630: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x5a6608;                           // 0x005a6634: bnez $v0, 0x5a6608
    /* nop */                                                   // 0x005a6638: nop 
    func_00549280();  // 549280                                 // 0x005a663c: jal 0x549280
    /* nop */                                                   // 0x005a6640: nop 
    if (v0 == 0) goto label_0x5a66d0;                           // 0x005a6644: beqz $v0, 0x5a66d0
    a0 = 1;                                                     // 0x005a6648: addiu $a0, $zero, 1
    v1 = 0x5a << 16;                                            // 0x005a664c: lui $v1, 0x5a
    *(uint8_t*)(v0) = a0;                                       // 0x005a6650: sb $a0, 0($v0)
    v1 = 0x005a6b90;  // v1 + 0x6b90                            // 0x005a6654: addiu $v1, $v1, 0x6b90
    *(uint8_t*)((v0) + 3) = a0;                                 // 0x005a6658: sb $a0, 3($v0)
    func_00549280();  // 549280                                 // 0x005a665c: jal 0x549280
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a6660: sw $v1, 0xc($v0)
    if (v0 == 0) goto label_0x5a66d0;                           // 0x005a6664: beqz $v0, 0x5a66d0
    a0 = 1;                                                     // 0x005a6668: addiu $a0, $zero, 1
    v1 = 0x5a << 16;                                            // 0x005a666c: lui $v1, 0x5a
    v1 = 0x005a6b90;  // v1 + 0x6b90                            // 0x005a6670: addiu $v1, $v1, 0x6b90
    *(uint8_t*)(v0) = a0;                                       // 0x005a6674: sb $a0, 0($v0)
    s0 = 0;                                                     // 0x005a6678: move $s0, $zero
    goto label_0x5a66ac;                                        // 0x005a667c: b 0x5a66ac
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a6680: sw $v1, 0xc($v0)
label_0x5a6684:
    func_00549280();  // 549280                                 // 0x005a6684: jal 0x549280
    /* nop */                                                   // 0x005a6688: nop 
    if (v0 == 0) goto label_0x5a66d0;                           // 0x005a668c: beqz $v0, 0x5a66d0
    a0 = 1;                                                     // 0x005a6690: addiu $a0, $zero, 1
    v1 = 0x5a << 16;                                            // 0x005a6694: lui $v1, 0x5a
    v1 = 0x005a6810;  // v1 + 0x6810                            // 0x005a6698: addiu $v1, $v1, 0x6810
    *(uint8_t*)(v0) = a0;                                       // 0x005a669c: sb $a0, 0($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a66a0: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005a66a4: sb $s0, 3($v0)
    s0 = s0 + 1;                                                // 0x005a66a8: addiu $s0, $s0, 1
label_0x5a66ac:
    v0 = (s0 < 0xc) ? 1 : 0;                                    // 0x005a66ac: slti $v0, $s0, 0xc
    if (v0 != 0) goto label_0x5a6684;                           // 0x005a66b0: bnez $v0, 0x5a6684
    a0 = 5;                                                     // 0x005a66b4: addiu $a0, $zero, 5
    func_005518e0();  // 5518e0                                 // 0x005a66b8: jal 0x5518e0
    /* nop */                                                   // 0x005a66bc: nop 
    func_00551b50();  // 551b50                                 // 0x005a66c0: jal 0x551b50
    /* nop */                                                   // 0x005a66c4: nop 
    func_00551b40();  // 551b40                                 // 0x005a66c8: jal 0x551b40
    /* nop */                                                   // 0x005a66cc: nop 
label_0x5a66d0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a66d0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a66d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a66d8: lq $s0, 0($sp)
    return;                                                     // 0x005a66dc: jr $ra
    sp = sp + 0x30;                                             // 0x005a66e0: addiu $sp, $sp, 0x30
}
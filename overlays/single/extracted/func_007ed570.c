void func_007ed570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007ed570: addiu $sp, $sp, -0x40
    v0 = 0x3b;                                                  // 0x007ed574: addiu $v0, $zero, 0x3b
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007ed578: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007ed57c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ed580: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007ed584: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x007ed588: lbu $v1, 0x54b($a0)
    s0 = 0x48 << 16;                                            // 0x007ed58c: lui $s0, 0x48
    if (v1 != v0) goto label_0x7ed5b4;                          // 0x007ed590: bne $v1, $v0, 0x7ed5b4
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007ed594: addiu $s0, $s0, -0x42d0
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed598: jal 0x7ea9e0
    a1 = 0xe;                                                   // 0x007ed59c: addiu $a1, $zero, 0xe
    a0 = s1;                                                    // 0x007ed5a0: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007ed5a4: jal 0x7da650
    a1 = 0;                                                     // 0x007ed5a8: move $a1, $zero
    goto label_0x7ed79c;                                        // 0x007ed5ac: b 0x7ed79c
    v0 = 0;                                                     // 0x007ed5b0: move $v0, $zero
label_0x7ed5b4:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x007ed5b4: lw $v0, 0xbb8($s1)
    v0 = v0 & 8;                                                // 0x007ed5b8: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7ed5e0;                           // 0x007ed5bc: bnez $v0, 0x7ed5e0
    a1 = 0;                                                     // 0x007ed5c0: move $a1, $zero
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed5c4: jal 0x7ea9e0
    /* nop */                                                   // 0x007ed5c8: nop 
    a0 = s1;                                                    // 0x007ed5cc: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007ed5d0: jal 0x7da650
    a1 = 0;                                                     // 0x007ed5d4: move $a1, $zero
    goto label_0x7ed79c;                                        // 0x007ed5d8: b 0x7ed79c
    v0 = 0;                                                     // 0x007ed5dc: move $v0, $zero
label_0x7ed5e0:
    v0 = *(uint16_t*)((s1) + 0x101c);                           // 0x007ed5e0: lhu $v0, 0x101c($s1)
    if (v0 == 0) goto label_0x7ed5f8;                           // 0x007ed5e4: beqz $v0, 0x7ed5f8
    /* nop */                                                   // 0x007ed5e8: nop 
    v0 = v0 + -1;                                               // 0x007ed5ec: addiu $v0, $v0, -1
    goto label_0x7ed624;                                        // 0x007ed5f0: b 0x7ed624
    *(uint16_t*)((s1) + 0x101c) = v0;                           // 0x007ed5f4: sh $v0, 0x101c($s1)
label_0x7ed5f8:
    v0 = 0x5a;                                                  // 0x007ed5f8: addiu $v0, $zero, 0x5a
    *(uint16_t*)((s1) + 0x101c) = v0;                           // 0x007ed5fc: sh $v0, 0x101c($s1)
    v0 = *(uint8_t*)((s1) + 0x1019);                            // 0x007ed600: lbu $v0, 0x1019($s1)
    if (v0 == 0) goto label_0x7ed61c;                           // 0x007ed604: beqz $v0, 0x7ed61c
    a1 = 4;                                                     // 0x007ed608: addiu $a1, $zero, 4
    func_007ea6f0();  // 7ea6f0                                 // 0x007ed60c: jal 0x7ea6f0
    /* nop */                                                   // 0x007ed610: nop 
    goto label_0x7ed628;                                        // 0x007ed614: b 0x7ed628
    a0 = *(uint8_t*)((s1) + 0x1018);                            // 0x007ed618: lbu $a0, 0x1018($s1)
label_0x7ed61c:
    v0 = v0 + 1;                                                // 0x007ed61c: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x1019) = v0;                            // 0x007ed620: sb $v0, 0x1019($s1)
label_0x7ed624:
    a0 = *(uint8_t*)((s1) + 0x1018);                            // 0x007ed624: lbu $a0, 0x1018($s1)
label_0x7ed628:
    v1 = 2;                                                     // 0x007ed628: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7ed760;                          // 0x007ed62c: beq $a0, $v1, 0x7ed760
    v0 = 1;                                                     // 0x007ed630: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x7ed66c;                          // 0x007ed634: beq $a0, $v0, 0x7ed66c
    /* nop */                                                   // 0x007ed638: nop 
    if (a0 == 0) goto label_0x7ed64c;                           // 0x007ed63c: beqz $a0, 0x7ed64c
    v0 = a0 + 1;                                                // 0x007ed640: addiu $v0, $a0, 1
    goto label_0x7ed79c;                                        // 0x007ed644: b 0x7ed79c
    v0 = 0;                                                     // 0x007ed648: move $v0, $zero
label_0x7ed64c:
    *(uint8_t*)((s1) + 0x1018) = v0;                            // 0x007ed64c: sb $v0, 0x1018($s1)
    a0 = s1;                                                    // 0x007ed650: move $a0, $s1
    func_007eb0c0();  // 7eb0c0                                 // 0x007ed654: jal 0x7eb0c0
    *(uint16_t*)((s1) + 0x10b0) = v1;                           // 0x007ed658: sh $v1, 0x10b0($s1)
    if (v0 == 0) goto label_0x7ed66c;                           // 0x007ed65c: beqz $v0, 0x7ed66c
    /* nop */                                                   // 0x007ed660: nop 
    goto label_0x7ed79c;                                        // 0x007ed664: b 0x7ed79c
    v0 = 1;                                                     // 0x007ed668: addiu $v0, $zero, 1
label_0x7ed66c:
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ed66c: lhu $v1, 0x1e2($s1)
    v0 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ed670: lhu $v0, 0x1e2($s0)
    if (v1 != v0) goto label_0x7ed798;                          // 0x007ed674: bne $v1, $v0, 0x7ed798
    /* nop */                                                   // 0x007ed678: nop 
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x007ed67c: lwc1 $f2, 0x38($s0)
    a1 = sp + 0x30;                                             // 0x007ed680: addiu $a1, $sp, 0x30
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x007ed684: lwc1 $f1, 0x3c($s0)
    a0 = s1;                                                    // 0x007ed688: move $a0, $s1
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x007ed68c: lwc1 $f0, 0x40($s0)
    a2 = 1;                                                     // 0x007ed690: addiu $a2, $zero, 1
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007ed694: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007ed698: swc1 $f1, 4($a1)
    func_007edc40();  // 7edc40                                 // 0x007ed69c: jal 0x7edc40
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007ed6a0: swc1 $f0, 8($a1)
    a1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ed6a4: lhu $a1, 0x1e2($s1)
    s0 = v0;                                                    // 0x007ed6a8: move $s0, $v0
    v0 = 0x49 << 16;                                            // 0x007ed6ac: lui $v0, 0x49
    a0 = s1;                                                    // 0x007ed6b0: move $a0, $s1
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007ed6b4: addiu $v0, $v0, 0x110
    v0 = v0 + a1;                                               // 0x007ed6b8: addu $v0, $v0, $a1
    a2 = *(uint8_t*)(v0);                                       // 0x007ed6bc: lbu $a2, 0($v0)
    func_007d66f0();  // 7d66f0                                 // 0x007ed6c0: jal 0x7d66f0
    a3 = s0;                                                    // 0x007ed6c4: move $a3, $s0
    if (v0 == 0) goto label_0x7ed6d8;                           // 0x007ed6c8: beqz $v0, 0x7ed6d8
    /* nop */                                                   // 0x007ed6cc: nop 
    goto label_0x7ed79c;                                        // 0x007ed6d0: b 0x7ed79c
    v0 = 0;                                                     // 0x007ed6d4: move $v0, $zero
label_0x7ed6d8:
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ed6d8: lhu $a0, 0x1e2($s1)
    v0 = 0x49 << 16;                                            // 0x007ed6dc: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007ed6e0: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x007ed6e4: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x007ed6e8: lbu $a1, 0($v0)
    func_007d9340();  // 7d9340                                 // 0x007ed6ec: jal 0x7d9340
    a2 = s0;                                                    // 0x007ed6f0: move $a2, $s0
    if (v0 == 0) goto label_0x7ed704;                           // 0x007ed6f4: beqz $v0, 0x7ed704
    /* nop */                                                   // 0x007ed6f8: nop 
    goto label_0x7ed79c;                                        // 0x007ed6fc: b 0x7ed79c
    v0 = 0;                                                     // 0x007ed700: move $v0, $zero
label_0x7ed704:
    v0 = *(int8_t*)((s1) + 0x1028);                             // 0x007ed704: lb $v0, 0x1028($s1)
    if (v0 != s0) goto label_0x7ed718;                          // 0x007ed708: bne $v0, $s0, 0x7ed718
    v0 = 0;                                                     // 0x007ed70c: move $v0, $zero
    goto label_0x7ed7a0;                                        // 0x007ed710: b 0x7ed7a0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007ed714: ld $ra, 0x20($sp)
label_0x7ed718:
    a1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ed718: lhu $a1, 0x1e2($s1)
    a2 = s0;                                                    // 0x007ed71c: move $a2, $s0
    func_007d7050();  // 7d7050                                 // 0x007ed720: jal 0x7d7050
    a0 = sp + 0x30;                                             // 0x007ed724: addiu $a0, $sp, 0x30
    a2 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ed728: lhu $a2, 0x1e2($s1)
    a0 = s1;                                                    // 0x007ed72c: move $a0, $s1
    func_007d6770();  // 7d6770                                 // 0x007ed730: jal 0x7d6770
    a1 = sp + 0x30;                                             // 0x007ed734: addiu $a1, $sp, 0x30
    v1 = -1;                                                    // 0x007ed738: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ed74c;                          // 0x007ed73c: bne $v0, $v1, 0x7ed74c
    a0 = s1;                                                    // 0x007ed740: move $a0, $s1
    goto label_0x7ed79c;                                        // 0x007ed744: b 0x7ed79c
    v0 = 0;                                                     // 0x007ed748: move $v0, $zero
label_0x7ed74c:
    func_007da650();  // 7da650                                 // 0x007ed74c: jal 0x7da650
    a1 = 2;                                                     // 0x007ed750: addiu $a1, $zero, 2
    v0 = *(uint8_t*)((s1) + 0x1018);                            // 0x007ed754: lbu $v0, 0x1018($s1)
    v0 = v0 + 1;                                                // 0x007ed758: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x1018) = v0;                            // 0x007ed75c: sb $v0, 0x1018($s1)
label_0x7ed760:
    func_007d6af0();  // 7d6af0                                 // 0x007ed760: jal 0x7d6af0
    a0 = s1;                                                    // 0x007ed764: move $a0, $s1
    *(uint8_t*)((s1) + 0x1076) = v0;                            // 0x007ed768: sb $v0, 0x1076($s1)
    v0 = *(int8_t*)((s1) + 0x1076);                             // 0x007ed76c: lb $v0, 0x1076($s1)
    if (v0 >= 0) goto label_0x7ed780;                           // 0x007ed770: bgez $v0, 0x7ed780
    v1 = 1;                                                     // 0x007ed774: addiu $v1, $zero, 1
    goto label_0x7ed79c;                                        // 0x007ed778: b 0x7ed79c
    v0 = 0;                                                     // 0x007ed77c: move $v0, $zero
label_0x7ed780:
    if (v0 != v1) goto label_0x7ed798;                          // 0x007ed780: bne $v0, $v1, 0x7ed798
    /* nop */                                                   // 0x007ed784: nop 
    v0 = *(uint16_t*)((s1) + 0x1014);                           // 0x007ed788: lhu $v0, 0x1014($s1)
    if (v0 != 0) goto label_0x7ed798;                           // 0x007ed78c: bnez $v0, 0x7ed798
    /* nop */                                                   // 0x007ed790: nop 
    *(uint8_t*)((s1) + 0x1018) = v1;                            // 0x007ed794: sb $v1, 0x1018($s1)
label_0x7ed798:
    v0 = 0;                                                     // 0x007ed798: move $v0, $zero
label_0x7ed79c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007ed79c: ld $ra, 0x20($sp)
label_0x7ed7a0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007ed7a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ed7a4: lq $s0, 0($sp)
    return;                                                     // 0x007ed7a8: jr $ra
    sp = sp + 0x40;                                             // 0x007ed7ac: addiu $sp, $sp, 0x40
}
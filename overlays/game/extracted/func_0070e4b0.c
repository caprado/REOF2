void func_0070e4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0070e4b0: addiu $sp, $sp, -0x80
    a3 = a2;                                                    // 0x0070e4b4: move $a3, $a2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0070e4b8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0070e4bc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0070e4c0: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0070e4c4: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0070e4c8: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x0070e4cc: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0070e4d0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070e4d4: sq $s2, 0x20($sp)
    s3 = a2 & 0xffff;                                           // 0x0070e4d8: andi $s3, $a2, 0xffff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070e4dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070e4e0: sq $s0, 0($sp)
    s0 = s3 << 5;                                               // 0x0070e4e4: sll $s0, $s3, 5
    v0 = s0 + a0;                                               // 0x0070e4e8: addu $v0, $s0, $a0
    v1 = *(uint16_t*)((v0) + 0x1f2);                            // 0x0070e4ec: lhu $v1, 0x1f2($v0)
    if (s3 != 0) goto label_0x70e510;                           // 0x0070e4f0: bnez $s3, 0x70e510
    s2 = v0 + 0x1f2;                                            // 0x0070e4f4: addiu $s2, $v0, 0x1f2
    v0 = 0x75 << 16;                                            // 0x0070e4f8: lui $v0, 0x75
    s1 = s5 << 3;                                               // 0x0070e4fc: sll $s1, $s5, 3
    v0 = 0x00750976;  // v0 + 0x976                             // 0x0070e500: addiu $v0, $v0, 0x976
    v0 = v0 + s1;                                               // 0x0070e504: addu $v0, $v0, $s1
    goto label_0x70e524;                                        // 0x0070e508: b 0x70e524
    s4 = *(int16_t*)(v0);                                       // 0x0070e50c: lh $s4, 0($v0)
label_0x70e510:
    v0 = 0x75 << 16;                                            // 0x0070e510: lui $v0, 0x75
    s1 = s5 << 3;                                               // 0x0070e514: sll $s1, $s5, 3
    v0 = 0x00750974;  // v0 + 0x974                             // 0x0070e518: addiu $v0, $v0, 0x974
    v0 = v0 + s1;                                               // 0x0070e51c: addu $v0, $v0, $s1
    s4 = *(int16_t*)(v0);                                       // 0x0070e520: lh $s4, 0($v0)
label_0x70e524:
    if (v1 != s4) goto label_0x70e544;                          // 0x0070e524: bne $v1, $s4, 0x70e544
    v0 = 0x4180 << 16;                                          // 0x0070e528: lui $v0, 0x4180
    v0 = 0x16;                                                  // 0x0070e52c: addiu $v0, $zero, 0x16
    if (s5 == v0) goto label_0x70e540;                          // 0x0070e530: beq $s5, $v0, 0x70e540
    v0 = 0x17;                                                  // 0x0070e534: addiu $v0, $zero, 0x17
    if (s5 != v0) goto label_0x70e664;                          // 0x0070e538: bne $s5, $v0, 0x70e664
    /* nop */                                                   // 0x0070e53c: nop 
label_0x70e540:
    v0 = 0x4180 << 16;                                          // 0x0070e540: lui $v0, 0x4180
label_0x70e544:
    at = (s3 < 2) ? 1 : 0;                                      // 0x0070e544: slti $at, $s3, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070e548: mtc1 $v0, $f13
    if (at == 0) goto label_0x70e5a4;                           // 0x0070e54c: beqz $at, 0x70e5a4
    /* nop */                                                   // 0x0070e550: nop 
    v1 = *(int16_t*)((s6) + 0x520);                             // 0x0070e554: lh $v1, 0x520($s6)
    v0 = 8;                                                     // 0x0070e558: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x70e56c;                          // 0x0070e55c: beq $v1, $v0, 0x70e56c
    v0 = 9;                                                     // 0x0070e560: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x70e578;                          // 0x0070e564: bne $v1, $v0, 0x70e578
    /* nop */                                                   // 0x0070e568: nop 
label_0x70e56c:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0070e56c: mtc1 $zero, $f13
    goto label_0x70e5a8;                                        // 0x0070e570: b 0x70e5a8
    v1 = *(int16_t*)((s6) + 0x520);                             // 0x0070e574: lh $v1, 0x520($s6)
label_0x70e578:
    v0 = v1 + -4;                                               // 0x0070e578: addiu $v0, $v1, -4
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0070e57c: sltiu $at, $v0, 2
    if (at != 0) goto label_0x70e5a0;                           // 0x0070e580: bnez $at, 0x70e5a0
    v0 = 0x4220 << 16;                                          // 0x0070e584: lui $v0, 0x4220
    v0 = 0x18;                                                  // 0x0070e588: addiu $v0, $zero, 0x18
    if (v1 == v0) goto label_0x70e59c;                          // 0x0070e58c: beq $v1, $v0, 0x70e59c
    v0 = 0x19;                                                  // 0x0070e590: addiu $v0, $zero, 0x19
    if (v1 != v0) goto label_0x70e5a4;                          // 0x0070e594: bne $v1, $v0, 0x70e5a4
    /* nop */                                                   // 0x0070e598: nop 
label_0x70e59c:
    v0 = 0x4220 << 16;                                          // 0x0070e59c: lui $v0, 0x4220
label_0x70e5a0:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070e5a0: mtc1 $v0, $f13
label_0x70e5a4:
    v1 = *(int16_t*)((s6) + 0x520);                             // 0x0070e5a4: lh $v1, 0x520($s6)
label_0x70e5a8:
    v0 = -1;                                                    // 0x0070e5a8: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x70e5b8;                          // 0x0070e5ac: bne $v1, $v0, 0x70e5b8
    /* nop */                                                   // 0x0070e5b0: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0070e5b4: mtc1 $zero, $f13
label_0x70e5b8:
    a1 = *(int32_t*)((s6) + 0x51c);                             // 0x0070e5b8: lw $a1, 0x51c($s6)
    a0 = s6;                                                    // 0x0070e5bc: move $a0, $s6
    func_0055e190();  // 55e190                                 // 0x0070e5c0: jal 0x55e190
    a2 = s4;                                                    // 0x0070e5c4: move $a2, $s4
    v1 = v0 & 0xff;                                             // 0x0070e5c8: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x70e5d8;                           // 0x0070e5cc: bnez $v1, 0x70e5d8
    at = (s3 < 2) ? 1 : 0;                                      // 0x0070e5d0: slti $at, $s3, 2
    *(uint16_t*)(s2) = s4;                                      // 0x0070e5d4: sh $s4, 0($s2)
label_0x70e5d8:
    if (at == 0) goto label_0x70e60c;                           // 0x0070e5d8: beqz $at, 0x70e60c
    v1 = 0x21;                                                  // 0x0070e5dc: addiu $v1, $zero, 0x21
    v1 = 0x75 << 16;                                            // 0x0070e5e0: lui $v1, 0x75
    v1 = 0x00750973;  // v1 + 0x973                             // 0x0070e5e4: addiu $v1, $v1, 0x973
    v1 = v1 + s1;                                               // 0x0070e5e8: addu $v1, $v1, $s1
    v1 = *(int8_t*)(v1);                                        // 0x0070e5ec: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x70e63c;                           // 0x0070e5f0: beqz $v1, 0x70e63c
    v1 = 4;                                                     // 0x0070e5f4: addiu $v1, $zero, 4
    v1 = s0 + s6;                                               // 0x0070e5f8: addu $v1, $s0, $s6
    a0 = 1;                                                     // 0x0070e5fc: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 0x1f0) = a0;                             // 0x0070e600: sb $a0, 0x1f0($v1)
    goto label_0x70e638;                                        // 0x0070e604: b 0x70e638
    *(uint8_t*)((v1) + 0x370) = a0;                             // 0x0070e608: sb $a0, 0x370($v1)
label_0x70e60c:
    if (s5 == v1) goto label_0x70e638;                          // 0x0070e60c: beq $s5, $v1, 0x70e638
    /* nop */                                                   // 0x0070e610: nop 
    v1 = 0x24;                                                  // 0x0070e614: addiu $v1, $zero, 0x24
    if (s5 == v1) goto label_0x70e638;                          // 0x0070e618: beq $s5, $v1, 0x70e638
    v1 = 0x28;                                                  // 0x0070e61c: addiu $v1, $zero, 0x28
    if (s5 == v1) goto label_0x70e638;                          // 0x0070e620: beq $s5, $v1, 0x70e638
    /* nop */                                                   // 0x0070e624: nop 
    v1 = s0 + s6;                                               // 0x0070e628: addu $v1, $s0, $s6
    a0 = 1;                                                     // 0x0070e62c: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 0x1f0) = a0;                             // 0x0070e630: sb $a0, 0x1f0($v1)
    *(uint8_t*)((v1) + 0x370) = a0;                             // 0x0070e634: sb $a0, 0x370($v1)
label_0x70e638:
    v1 = 4;                                                     // 0x0070e638: addiu $v1, $zero, 4
label_0x70e63c:
    if (s3 != v1) goto label_0x70e650;                          // 0x0070e63c: bne $s3, $v1, 0x70e650
    v1 = 5;                                                     // 0x0070e640: addiu $v1, $zero, 5
    v1 = 1;                                                     // 0x0070e644: addiu $v1, $zero, 1
    goto label_0x70e678;                                        // 0x0070e648: b 0x70e678
    *(uint8_t*)((s6) + 0xbc8) = v1;                             // 0x0070e64c: sb $v1, 0xbc8($s6)
label_0x70e650:
    if (s3 != v1) goto label_0x70e678;                          // 0x0070e650: bne $s3, $v1, 0x70e678
    /* nop */                                                   // 0x0070e654: nop 
    v1 = 1;                                                     // 0x0070e658: addiu $v1, $zero, 1
    goto label_0x70e678;                                        // 0x0070e65c: b 0x70e678
    *(uint8_t*)((s6) + 0xbc9) = v1;                             // 0x0070e660: sb $v1, 0xbc9($s6)
label_0x70e664:
    v0 = 0x3f80 << 16;                                          // 0x0070e664: lui $v0, 0x3f80
    a1 = a3;                                                    // 0x0070e668: move $a1, $a3
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070e66c: mtc1 $v0, $f12
    func_0055e930();  // 55e930                                 // 0x0070e670: jal 0x55e930
    a0 = s6;                                                    // 0x0070e674: move $a0, $s6
label_0x70e678:
    if (s3 != 0) goto label_0x70e688;                           // 0x0070e678: bnez $s3, 0x70e688
    v1 = 4;                                                     // 0x0070e67c: addiu $v1, $zero, 4
    goto label_0x70e6a8;                                        // 0x0070e680: b 0x70e6a8
    *(uint16_t*)((s6) + 0x520) = s5;                            // 0x0070e684: sh $s5, 0x520($s6)
label_0x70e688:
    if (s3 != v1) goto label_0x70e698;                          // 0x0070e688: bne $s3, $v1, 0x70e698
    /* nop */                                                   // 0x0070e68c: nop 
    goto label_0x70e6a8;                                        // 0x0070e690: b 0x70e6a8
    *(uint8_t*)((s6) + 0xbc6) = s5;                             // 0x0070e694: sb $s5, 0xbc6($s6)
label_0x70e698:
    v1 = 5;                                                     // 0x0070e698: addiu $v1, $zero, 5
    if (s3 != v1) goto label_0x70e6a8;                          // 0x0070e69c: bne $s3, $v1, 0x70e6a8
    /* nop */                                                   // 0x0070e6a0: nop 
    *(uint8_t*)((s6) + 0xbc7) = s5;                             // 0x0070e6a4: sb $s5, 0xbc7($s6)
label_0x70e6a8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0070e6a8: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0070e6ac: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0070e6b0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0070e6b4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0070e6b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0070e6bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070e6c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070e6c4: lq $s0, 0($sp)
    return;                                                     // 0x0070e6c8: jr $ra
    sp = sp + 0x80;                                             // 0x0070e6cc: addiu $sp, $sp, 0x80
}
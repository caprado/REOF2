void func_006ce5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ce5b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ce5b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ce5b8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0xbd2);                            // 0x006ce5bc: lhu $v0, 0xbd2($a0)
    if (v0 == 0) goto label_0x6ce5d8;                           // 0x006ce5c0: beqz $v0, 0x6ce5d8
    s0 = a0;                                                    // 0x006ce5c4: move $s0, $a0
    func_006d9e50();  // 6d9e50                                 // 0x006ce5c8: jal 0x6d9e50
    /* nop */                                                   // 0x006ce5cc: nop 
    goto label_0x6ce860;                                        // 0x006ce5d0: b 0x6ce860
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ce5d4: ld $ra, 0x10($sp)
label_0x6ce5d8:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006ce5d8: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006ce5dc: lui $v0, 0x76
    v0 = 0x00760652;  // v0 + 0x652                             // 0x006ce5e0: addiu $v0, $v0, 0x652
    a1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006ce5e4: lhu $a1, 0x1e2($s0)
    v1 = a0 << 1;                                               // 0x006ce5e8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006ce5ec: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006ce5f0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006ce5f4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006ce5f8: lbu $v0, 0($v0)
    if (a1 == v0) goto label_0x6ce608;                          // 0x006ce5fc: beq $a1, $v0, 0x6ce608
    v0 = 0xa;                                                   // 0x006ce600: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006ce604: sb $v0, 8($s0)
label_0x6ce608:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006ce608: lw $v0, 0x24($s0)
    a0 = s0;                                                    // 0x006ce60c: move $a0, $s0
    func_006ceb90();  // 6ceb90                                 // 0x006ce610: jal 0x6ceb90
    g_0024b264 = v0;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006ce614: sw $v0, -0x5e8c($gp)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006ce618: lwc1 $f2, 0x38($s0)
    v1 = 0x10;                                                  // 0x006ce61c: addiu $v1, $zero, 0x10
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ce620: lwc1 $f1, 0x3c($s0)
    v0 = -0x202;                                                // 0x006ce624: addiu $v0, $zero, -0x202
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006ce628: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x006ce62c: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x006ce630: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x006ce634: swc1 $f0, 0x4c($s0)
    a3 = *(int16_t*)((s0) + 0x90);                              // 0x006ce638: lh $a3, 0x90($s0)
    a2 = *(int16_t*)((s0) + 0x92);                              // 0x006ce63c: lh $a2, 0x92($s0)
    a1 = *(int16_t*)((s0) + 0x94);                              // 0x006ce640: lh $a1, 0x94($s0)
    a0 = *(int16_t*)((s0) + 0x96);                              // 0x006ce644: lh $a0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = a3;                             // 0x006ce648: sh $a3, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a2;                             // 0x006ce64c: sh $a2, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = a1;                             // 0x006ce650: sh $a1, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = a0;                             // 0x006ce654: sh $a0, 0xa6($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006ce658: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0xc54) = 0;                              // 0x006ce65c: sb $zero, 0xc54($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006ce660: lw $v1, 0xcb0($s0)
    v0 = v1 & v0;                                               // 0x006ce664: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006ce668: sw $v0, 0xcb0($s0)
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x006ce66c: sb $zero, 0x32($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006ce670: sb $zero, 0xbbd($s0)
    *(uint8_t*)((s0) + 0xc9e) = 0;                              // 0x006ce674: sb $zero, 0xc9e($s0)
    g_0024b250 = 0;  // Global at 0x0024b250 (gp-0x5ea0)        // 0x006ce678: sb $zero, -0x5ea0($gp)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006ce67c: sw $zero, 0x4ec($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006ce680: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006ce684: sw $zero, 0x4e4($s0)
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006ce688: lw $v0, 0x24($s0)
    if (v0 == 0) goto label_0x6ce6a8;                           // 0x006ce68c: beqz $v0, 0x6ce6a8
    g_0024b264 = v0;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006ce690: sw $v0, -0x5e8c($gp)
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006ce694: lw $v0, -0x5e8c($gp)
    a1 = *(int8_t*)((v0) + 3);                                  // 0x006ce698: lb $a1, 3($v0)
    func_0057de40();  // 57de40                                 // 0x006ce69c: jal 0x57de40
    a0 = s0;                                                    // 0x006ce6a0: move $a0, $s0
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x006ce6a4: swc1 $f0, 0xbec($s0)
label_0x6ce6a8:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006ce6a8: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x006ce6ac: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6ce6e4;                          // 0x006ce6b0: beq $v1, $v0, 0x6ce6e4
    v0 = 4;                                                     // 0x006ce6b4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6ce6e4;                          // 0x006ce6b8: beq $v1, $v0, 0x6ce6e4
    /* nop */                                                   // 0x006ce6bc: nop 
    v0 = 0xa;                                                   // 0x006ce6c0: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6ce6e4;                          // 0x006ce6c4: beq $v1, $v0, 0x6ce6e4
    /* nop */                                                   // 0x006ce6c8: nop 
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x006ce6cc: lwc1 $f12, 0xbe4($s0)
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x006ce6d0: lw $a1, 0xca8($s0)
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x006ce6d4: lwc1 $f13, 0xbe8($s0)
    a0 = s0;                                                    // 0x006ce6d8: move $a0, $s0
    func_006129c0();  // 6129c0                                 // 0x006ce6dc: jal 0x6129c0
    a2 = 0;                                                     // 0x006ce6e0: move $a2, $zero
label_0x6ce6e4:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006ce6e4: lbu $v1, 8($s0)
    if (v1 == 0) goto label_0x6ce70c;                           // 0x006ce6e8: beqz $v1, 0x6ce70c
    v0 = 4;                                                     // 0x006ce6ec: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6ce70c;                          // 0x006ce6f0: beq $v1, $v0, 0x6ce70c
    /* nop */                                                   // 0x006ce6f4: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x006ce6f8: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x6ce70c;                           // 0x006ce6fc: beqz $v0, 0x6ce70c
    a0 = s0;                                                    // 0x006ce700: move $a0, $s0
    func_006d5130();  // 6d5130                                 // 0x006ce704: jal 0x6d5130
    /* nop */                                                   // 0x006ce708: nop 
label_0x6ce70c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006ce70c: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x006ce710: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6ce724;                          // 0x006ce714: beq $v1, $v0, 0x6ce724
    a0 = s0;                                                    // 0x006ce718: move $a0, $s0
    func_00615980();  // 615980                                 // 0x006ce71c: jal 0x615980
    /* nop */                                                   // 0x006ce720: nop 
label_0x6ce724:
    a1 = *(uint8_t*)((s0) + 0xc43);                             // 0x006ce724: lbu $a1, 0xc43($s0)
    func_006d5370();  // 6d5370                                 // 0x006ce728: jal 0x6d5370
    a0 = s0;                                                    // 0x006ce72c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006ce730: lbu $v0, 8($s0)
    if (v0 == 0) goto label_0x6ce74c;                           // 0x006ce734: beqz $v0, 0x6ce74c
    a0 = s0;                                                    // 0x006ce738: move $a0, $s0
    a0 = s0;                                                    // 0x006ce73c: move $a0, $s0
    func_0057b7b0();  // 57b7b0                                 // 0x006ce740: jal 0x57b7b0
    a1 = 0;                                                     // 0x006ce744: move $a1, $zero
    a0 = s0;                                                    // 0x006ce748: move $a0, $s0
label_0x6ce74c:
    func_00615980();  // 615980                                 // 0x006ce74c: jal 0x615980
    /* nop */                                                   // 0x006ce750: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006ce754: lbu $v1, 8($s0)
    v0 = 0x75 << 16;                                            // 0x006ce758: lui $v0, 0x75
    v0 = 0x0074c830;  // v0 + -0x37d0                           // 0x006ce75c: addiu $v0, $v0, -0x37d0
    v1 = v1 << 2;                                               // 0x006ce760: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ce764: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006ce768: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006ce76c: jalr $v0
    a0 = s0;                                                    // 0x006ce770: move $a0, $s0
    func_006d5090();  // 6d5090                                 // 0x006ce774: jal 0x6d5090
    a0 = s0;                                                    // 0x006ce778: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006ce77c: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x6ce7b4;                           // 0x006ce780: bnez $v0, 0x6ce7b4
    a0 = s0 + 0xc0;                                             // 0x006ce784: addiu $a0, $s0, 0xc0
    v0 = g_0024b250;  // Global at 0x0024b250 (gp-0x5ea0)       // 0x006ce788: lbu $v0, -0x5ea0($gp)
    if (v0 == 0) goto label_0x6ce7a4;                           // 0x006ce78c: beqz $v0, 0x6ce7a4
    a0 = s0;                                                    // 0x006ce790: move $a0, $s0
    func_00614f60();  // 614f60                                 // 0x006ce794: jal 0x614f60
    a0 = s0;                                                    // 0x006ce798: move $a0, $s0
    goto label_0x6ce7c4;                                        // 0x006ce79c: b 0x6ce7c4
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006ce7a0: lbu $v1, 8($s0)
label_0x6ce7a4:
    func_006318e0();  // 6318e0                                 // 0x006ce7a4: jal 0x6318e0
    /* nop */                                                   // 0x006ce7a8: nop 
    goto label_0x6ce7c0;                                        // 0x006ce7ac: b 0x6ce7c0
    /* nop */                                                   // 0x006ce7b0: nop 
label_0x6ce7b4:
    a1 = 0;                                                     // 0x006ce7b4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ce7b8: jal 0x107c70
    a2 = 0xc;                                                   // 0x006ce7bc: addiu $a2, $zero, 0xc
label_0x6ce7c0:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006ce7c0: lbu $v1, 8($s0)
label_0x6ce7c4:
    v0 = 0xa;                                                   // 0x006ce7c4: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6ce804;                          // 0x006ce7c8: beq $v1, $v0, 0x6ce804
    a0 = s0;                                                    // 0x006ce7cc: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xd62);                             // 0x006ce7d0: lh $v0, 0xd62($s0)
    v0 = v0 + -1;                                               // 0x006ce7d4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd62) = v0;                            // 0x006ce7d8: sh $v0, 0xd62($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006ce7dc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ce7e0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6ce800;                            // 0x006ce7e4: bgtz $v0, 0x6ce800
    v0 = 0x1e;                                                  // 0x006ce7e8: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x006ce7ec: move $a0, $s0
    *(uint16_t*)((s0) + 0xd62) = v0;                            // 0x006ce7f0: sh $v0, 0xd62($s0)
    a1 = 6;                                                     // 0x006ce7f4: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x006ce7f8: jal 0x1b8a80
    a2 = 0;                                                     // 0x006ce7fc: move $a2, $zero
label_0x6ce800:
    a0 = s0;                                                    // 0x006ce800: move $a0, $s0
label_0x6ce804:
    func_006ce870();  // 6ce870                                 // 0x006ce804: jal 0x6ce870
    a1 = 0;                                                     // 0x006ce808: move $a1, $zero
    func_00611280();  // 611280                                 // 0x006ce80c: jal 0x611280
    a0 = s0;                                                    // 0x006ce810: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006ce814: lbu $v1, 8($s0)
    if (v1 == 0) goto label_0x6ce848;                           // 0x006ce818: beqz $v1, 0x6ce848
    v0 = 0xa;                                                   // 0x006ce81c: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6ce848;                          // 0x006ce820: beq $v1, $v0, 0x6ce848
    a0 = s0;                                                    // 0x006ce824: move $a0, $s0
    func_006151f0();  // 6151f0                                 // 0x006ce828: jal 0x6151f0
    /* nop */                                                   // 0x006ce82c: nop 
    if (v0 == 0) goto label_0x6ce848;                           // 0x006ce830: beqz $v0, 0x6ce848
    a0 = s0;                                                    // 0x006ce834: move $a0, $s0
    func_006cf0b0();  // 6cf0b0                                 // 0x006ce838: jal 0x6cf0b0
    /* nop */                                                   // 0x006ce83c: nop 
    goto label_0x6ce85c;                                        // 0x006ce840: b 0x6ce85c
    /* nop */                                                   // 0x006ce844: nop 
label_0x6ce848:
    v0 = *(uint8_t*)((s0) + 0xc54);                             // 0x006ce848: lbu $v0, 0xc54($s0)
    *(uint8_t*)((s0) + 0xbcc) = v0;                             // 0x006ce84c: sb $v0, 0xbcc($s0)
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006ce850: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x006ce854: jal 0x57b350
    a0 = s0;                                                    // 0x006ce858: move $a0, $s0
label_0x6ce85c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ce85c: ld $ra, 0x10($sp)
label_0x6ce860:
    s0 = *(vec128_t*)(sp);                                      // 0x006ce860: lq $s0, 0($sp)
    return;                                                     // 0x006ce864: jr $ra
    sp = sp + 0x20;                                             // 0x006ce868: addiu $sp, $sp, 0x20
}
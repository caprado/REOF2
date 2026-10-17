void func_007026e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007026e0: addiu $sp, $sp, -0x20
    a2 = 0xb;                                                   // 0x007026e4: addiu $a2, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007026e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007026ec: sq $s0, 0($sp)
    a3 = *(uint8_t*)((a0) + 0x41);                              // 0x007026f0: lbu $a3, 0x41($a0)
    if (a3 == a2) goto label_0x7028dc;                          // 0x007026f4: beq $a3, $a2, 0x7028dc
    s0 = a0;                                                    // 0x007026f8: move $s0, $a0
    v1 = 0xa;                                                   // 0x007026fc: addiu $v1, $zero, 0xa
    if (a3 == v1) goto label_0x702880;                          // 0x00702700: beq $a3, $v1, 0x702880
    /* nop */                                                   // 0x00702704: nop 
    v1 = 3;                                                     // 0x00702708: addiu $v1, $zero, 3
    if (a3 == v1) goto label_0x702864;                          // 0x0070270c: beq $a3, $v1, 0x702864
    /* nop */                                                   // 0x00702710: nop 
    a1 = 2;                                                     // 0x00702714: addiu $a1, $zero, 2
    if (a3 == a1) goto label_0x702858;                          // 0x00702718: beq $a3, $a1, 0x702858
    v1 = a3 + 1;                                                // 0x0070271c: addiu $v1, $a3, 1
    a0 = 1;                                                     // 0x00702720: addiu $a0, $zero, 1
    if (a3 == a0) goto label_0x70279c;                          // 0x00702724: beq $a3, $a0, 0x70279c
    /* nop */                                                   // 0x00702728: nop 
    if (a3 == 0) goto label_0x70273c;                           // 0x0070272c: beqz $a3, 0x70273c
    /* nop */                                                   // 0x00702730: nop 
    goto label_0x702938;                                        // 0x00702734: b 0x702938
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00702738: ld $ra, 0x10($sp)
label_0x70273c:
    v1 = *(int8_t*)((s0) + 0x35);                               // 0x0070273c: lb $v1, 0x35($s0)
    if (v1 == 0) goto label_0x702760;                           // 0x00702740: beqz $v1, 0x702760
    v1 = a3 + 1;                                                // 0x00702744: addiu $v1, $a3, 1
    v1 = 0x11;                                                  // 0x00702748: addiu $v1, $zero, 0x11
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x0070274c: sb $v1, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = a1;                              // 0x00702750: sb $a1, 0x3c($s0)
    goto label_0x702934;                                        // 0x00702754: b 0x702934
    *(uint8_t*)((s0) + 0x40) = a2;                              // 0x00702758: sb $a2, 0x40($s0)
    v1 = a3 + 1;                                                // 0x0070275c: addiu $v1, $a3, 1
label_0x702760:
    v0 = 0xe10;                                                 // 0x00702760: addiu $v0, $zero, 0xe10
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x00702764: sb $v1, 0x41($s0)
    *(uint16_t*)((s0) + 0x42) = v0;                             // 0x00702768: sh $v0, 0x42($s0)
    *(uint8_t*)((s0) + 0x69) = a0;                              // 0x0070276c: sb $a0, 0x69($s0)
    func_006b46c0();  // 6b46c0                                 // 0x00702770: jal 0x6b46c0
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x00702774: lw $a0, 0x6c($s0)
    if (v0 >= 0) goto label_0x702934;                           // 0x00702778: bgez $v0, 0x702934
    /* nop */                                                   // 0x0070277c: nop 
    v1 = 4;                                                     // 0x00702780: addiu $v1, $zero, 4
    a0 = 3;                                                     // 0x00702784: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702788: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x0070278c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702790: sb $a0, 0x3c($s0)
    goto label_0x702934;                                        // 0x00702794: b 0x702934
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702798: sb $v1, 0x40($s0)
label_0x70279c:
    v0 = *(int8_t*)((s0) + 0x35);                               // 0x0070279c: lb $v0, 0x35($s0)
    if (v0 == 0) goto label_0x7027c0;                           // 0x007027a0: beqz $v0, 0x7027c0
    /* nop */                                                   // 0x007027a4: nop 
    func_006b3d90();  // 6b3d90                                 // 0x007027a8: jal 0x6b3d90
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x007027ac: lw $a0, 0x6c($s0)
    v1 = 0xa;                                                   // 0x007027b0: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x007027b4: sb $v1, 0x41($s0)
    goto label_0x702934;                                        // 0x007027b8: b 0x702934
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x007027bc: sh $zero, 0x42($s0)
label_0x7027c0:
    v1 = *(int16_t*)((s0) + 0x42);                              // 0x007027c0: lh $v1, 0x42($s0)
    v0 = v1 + -1;                                               // 0x007027c4: addiu $v0, $v1, -1
    if (v1 >= 0) goto label_0x7027e8;                           // 0x007027c8: bgez $v1, 0x7027e8
    *(uint16_t*)((s0) + 0x42) = v0;                             // 0x007027cc: sh $v0, 0x42($s0)
    func_006b3d90();  // 6b3d90                                 // 0x007027d0: jal 0x6b3d90
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x007027d4: lw $a0, 0x6c($s0)
    v1 = 0xb;                                                   // 0x007027d8: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x007027dc: sb $v1, 0x41($s0)
    goto label_0x702934;                                        // 0x007027e0: b 0x702934
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x007027e4: sh $zero, 0x42($s0)
label_0x7027e8:
    func_001cb260();  // 1cb260                                 // 0x007027e8: jal 0x1cb260
    /* nop */                                                   // 0x007027ec: nop 
    a0 = *(int8_t*)((s0) + 0x69);                               // 0x007027f0: lb $a0, 0x69($s0)
    v1 = -1;                                                    // 0x007027f4: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x702830;                          // 0x007027f8: beq $a0, $v1, 0x702830
    /* nop */                                                   // 0x007027fc: nop 
    v1 = 1;                                                     // 0x00702800: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x702934;                          // 0x00702804: beq $a0, $v1, 0x702934
    /* nop */                                                   // 0x00702808: nop 
    if (a0 == 0) goto label_0x70281c;                           // 0x0070280c: beqz $a0, 0x70281c
    /* nop */                                                   // 0x00702810: nop 
    goto label_0x702934;                                        // 0x00702814: b 0x702934
    /* nop */                                                   // 0x00702818: nop 
label_0x70281c:
    v1 = *(uint8_t*)((s0) + 0x41);                              // 0x0070281c: lbu $v1, 0x41($s0)
    v1 = v1 + 1;                                                // 0x00702820: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x00702824: sb $v1, 0x41($s0)
    goto label_0x702934;                                        // 0x00702828: b 0x702934
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x0070282c: sh $zero, 0x42($s0)
label_0x702830:
    *(uint8_t*)((s0) + 0x41) = 0;                               // 0x00702830: sb $zero, 0x41($s0)
    v1 = 4;                                                     // 0x00702834: addiu $v1, $zero, 4
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x00702838: sh $zero, 0x42($s0)
    a0 = 3;                                                     // 0x0070283c: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702840: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00702844: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702848: sb $a0, 0x3c($s0)
    goto label_0x702934;                                        // 0x0070284c: b 0x702934
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702850: sb $v1, 0x40($s0)
    v1 = a3 + 1;                                                // 0x00702854: addiu $v1, $a3, 1
label_0x702858:
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x00702858: sb $v1, 0x41($s0)
    goto label_0x702934;                                        // 0x0070285c: b 0x702934
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x00702860: sh $zero, 0x42($s0)
label_0x702864:
    v1 = *(uint8_t*)((s0) + 0x40);                              // 0x00702864: lbu $v1, 0x40($s0)
    v1 = v1 + 1;                                                // 0x00702868: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x0070286c: sb $v1, 0x40($s0)
    *(uint8_t*)((s0) + 0x41) = 0;                               // 0x00702870: sb $zero, 0x41($s0)
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x00702874: sh $zero, 0x42($s0)
    goto label_0x702934;                                        // 0x00702878: b 0x702934
    *(uint16_t*)((s0) + 0x44) = 0;                              // 0x0070287c: sh $zero, 0x44($s0)
label_0x702880:
    a0 = *(int8_t*)((s0) + 0x69);                               // 0x00702880: lb $a0, 0x69($s0)
    v1 = -1;                                                    // 0x00702884: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x7028c4;                          // 0x00702888: beq $a0, $v1, 0x7028c4
    /* nop */                                                   // 0x0070288c: nop 
    if (a0 == 0) goto label_0x7028ac;                           // 0x00702890: beqz $a0, 0x7028ac
    /* nop */                                                   // 0x00702894: nop 
    v1 = 1;                                                     // 0x00702898: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x702934;                          // 0x0070289c: beq $a0, $v1, 0x702934
    /* nop */                                                   // 0x007028a0: nop 
    goto label_0x702934;                                        // 0x007028a4: b 0x702934
    /* nop */                                                   // 0x007028a8: nop 
label_0x7028ac:
    a0 = 0x11;                                                  // 0x007028ac: addiu $a0, $zero, 0x11
    v1 = 3;                                                     // 0x007028b0: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x007028b4: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x007028b8: sb $v1, 0x3c($s0)
    goto label_0x702934;                                        // 0x007028bc: b 0x702934
    *(uint8_t*)((s0) + 0x40) = a2;                              // 0x007028c0: sb $a2, 0x40($s0)
label_0x7028c4:
    a0 = 0x11;                                                  // 0x007028c4: addiu $a0, $zero, 0x11
    v1 = 3;                                                     // 0x007028c8: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x007028cc: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x007028d0: sb $v1, 0x3c($s0)
    goto label_0x702934;                                        // 0x007028d4: b 0x702934
    *(uint8_t*)((s0) + 0x40) = a2;                              // 0x007028d8: sb $a2, 0x40($s0)
label_0x7028dc:
    a0 = *(int8_t*)((s0) + 0x69);                               // 0x007028dc: lb $a0, 0x69($s0)
    v1 = -1;                                                    // 0x007028e0: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x702920;                          // 0x007028e4: beq $a0, $v1, 0x702920
    /* nop */                                                   // 0x007028e8: nop 
    if (a0 == 0) goto label_0x702908;                           // 0x007028ec: beqz $a0, 0x702908
    /* nop */                                                   // 0x007028f0: nop 
    v1 = 1;                                                     // 0x007028f4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x702934;                          // 0x007028f8: beq $a0, $v1, 0x702934
    /* nop */                                                   // 0x007028fc: nop 
    goto label_0x702934;                                        // 0x00702900: b 0x702934
    /* nop */                                                   // 0x00702904: nop 
label_0x702908:
    a0 = 6;                                                     // 0x00702908: addiu $a0, $zero, 6
    v1 = 3;                                                     // 0x0070290c: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00702910: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x00702914: sb $v1, 0x3c($s0)
    goto label_0x702934;                                        // 0x00702918: b 0x702934
    *(uint8_t*)((s0) + 0x40) = a2;                              // 0x0070291c: sb $a2, 0x40($s0)
label_0x702920:
    a0 = 6;                                                     // 0x00702920: addiu $a0, $zero, 6
    v1 = 3;                                                     // 0x00702924: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00702928: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x0070292c: sb $v1, 0x3c($s0)
    *(uint8_t*)((s0) + 0x40) = a2;                              // 0x00702930: sb $a2, 0x40($s0)
label_0x702934:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00702934: ld $ra, 0x10($sp)
label_0x702938:
    s0 = *(vec128_t*)(sp);                                      // 0x00702938: lq $s0, 0($sp)
    return;                                                     // 0x0070293c: jr $ra
    sp = sp + 0x20;                                             // 0x00702940: addiu $sp, $sp, 0x20
}
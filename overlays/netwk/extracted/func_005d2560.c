void func_005d2560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d2560: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x005d2564: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d2568: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d256c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005d2570: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x10);                               // 0x005d2574: lb $a0, 0x10($a0)
    if (a0 == v1) goto label_0x5d2650;                          // 0x005d2578: beq $a0, $v1, 0x5d2650
    v1 = 3;                                                     // 0x005d257c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5d2614;                          // 0x005d2580: beq $a0, $v1, 0x5d2614
    /* nop */                                                   // 0x005d2584: nop 
    v1 = 2;                                                     // 0x005d2588: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5d25e0;                          // 0x005d258c: beq $a0, $v1, 0x5d25e0
    v1 = 1;                                                     // 0x005d2590: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5d25cc;                          // 0x005d2594: beq $a0, $v1, 0x5d25cc
    /* nop */                                                   // 0x005d2598: nop 
    if (a0 == 0) goto label_0x5d25ac;                           // 0x005d259c: beqz $a0, 0x5d25ac
    /* nop */                                                   // 0x005d25a0: nop 
    goto label_0x5d2668;                                        // 0x005d25a4: b 0x5d2668
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d25a8: ld $ra, 0x10($sp)
label_0x5d25ac:
    func_00554fa0();  // 554fa0                                 // 0x005d25ac: jal 0x554fa0
    /* nop */                                                   // 0x005d25b0: nop 
    func_00550180();  // 550180                                 // 0x005d25b4: jal 0x550180
    a0 = -0x52;                                                 // 0x005d25b8: addiu $a0, $zero, -0x52
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005d25bc: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005d25c0: addiu $v1, $v1, 1
    goto label_0x5d2664;                                        // 0x005d25c4: b 0x5d2664
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d25c8: sb $v1, 0x10($s0)
label_0x5d25cc:
    a0 = a0 + 1;                                                // 0x005d25cc: addiu $a0, $a0, 1
    v1 = 8;                                                     // 0x005d25d0: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 0x10) = a0;                              // 0x005d25d4: sb $a0, 0x10($s0)
    goto label_0x5d2664;                                        // 0x005d25d8: b 0x5d2664
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005d25dc: sh $v1, 0x16($s0)
label_0x5d25e0:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005d25e0: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005d25e4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005d25e8: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d25ec: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d25f0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5d2664;                           // 0x005d25f4: bgez $v1, 0x5d2664
    /* nop */                                                   // 0x005d25f8: nop 
    a0 = *(int8_t*)((s0) + 0x10);                               // 0x005d25fc: lb $a0, 0x10($s0)
    v1 = 0x708;                                                 // 0x005d2600: addiu $v1, $zero, 0x708
    a0 = a0 + 1;                                                // 0x005d2604: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0x10) = a0;                              // 0x005d2608: sb $a0, 0x10($s0)
    goto label_0x5d2664;                                        // 0x005d260c: b 0x5d2664
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005d2610: sh $v1, 0x16($s0)
label_0x5d2614:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005d2614: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005d2618: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005d261c: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d2620: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d2624: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x5d2640;                            // 0x005d2628: bltz $v1, 0x5d2640
    a0 = 0x30;                                                  // 0x005d262c: addiu $a0, $zero, 0x30
    func_00548290();  // 548290                                 // 0x005d2630: jal 0x548290
    /* nop */                                                   // 0x005d2634: nop 
    if (v0 == 0) goto label_0x5d2664;                           // 0x005d2638: beqz $v0, 0x5d2664
    /* nop */                                                   // 0x005d263c: nop 
label_0x5d2640:
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005d2640: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005d2644: addiu $v1, $v1, 1
    goto label_0x5d2664;                                        // 0x005d2648: b 0x5d2664
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d264c: sb $v1, 0x10($s0)
label_0x5d2650:
    func_00550570();  // 550570                                 // 0x005d2650: jal 0x550570
    a0 = 0x4c;                                                  // 0x005d2654: addiu $a0, $zero, 0x4c
    a0 = 0x63 << 16;                                            // 0x005d2658: lui $a0, 0x63
    func_005c79f0();  // 5c79f0                                 // 0x005d265c: jal 0x5c79f0
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005d2660: addiu $a0, $a0, -0x2210
label_0x5d2664:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d2664: ld $ra, 0x10($sp)
label_0x5d2668:
    s0 = *(vec128_t*)(sp);                                      // 0x005d2668: lq $s0, 0($sp)
    return;                                                     // 0x005d266c: jr $ra
    sp = sp + 0x20;                                             // 0x005d2670: addiu $sp, $sp, 0x20
}
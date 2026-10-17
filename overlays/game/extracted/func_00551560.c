void func_00551560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00551560: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00551564: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00551568: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0055156c: lbu $v1, 9($a0)
    if (v1 <= 0) goto label_0x551750;                           // 0x00551570: blez $v1, 0x551750
    s0 = a0;                                                    // 0x00551574: move $s0, $a0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x00551578: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x551750;                           // 0x0055157c: blez $v1, 0x551750
    /* nop */                                                   // 0x00551580: nop 
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x00551584: lh $v1, 0x12($s0)
    v1 = v1 + -1;                                               // 0x00551588: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x0055158c: sh $v1, 0x12($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00551590: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00551594: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x551750;                           // 0x00551598: bgez $v1, 0x551750
    /* nop */                                                   // 0x0055159c: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005515a0: lbu $a0, 9($s0)
    v1 = 3;                                                     // 0x005515a4: addiu $v1, $zero, 3
    a0 = a0 + -1;                                               // 0x005515a8: addiu $a0, $a0, -1
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x005515ac: sb $a0, 9($s0)
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x005515b0: lbu $a1, 9($s0)
    a0 = v1 - a1;                                               // 0x005515b4: subu $a0, $v1, $a1
    if (a0 == v1) goto label_0x5515ec;                          // 0x005515b8: beq $a0, $v1, 0x5515ec
    a2 = -1;                                                    // 0x005515bc: addiu $a2, $zero, -1
    v1 = 2;                                                     // 0x005515c0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5515e4;                          // 0x005515c4: beq $a0, $v1, 0x5515e4
    v1 = 1;                                                     // 0x005515c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5515dc;                          // 0x005515cc: beq $a0, $v1, 0x5515dc
    /* nop */                                                   // 0x005515d0: nop 
    goto label_0x5515f4;                                        // 0x005515d4: b 0x5515f4
    v1 = (int64_t)a2 << 0x38;                                   // 0x005515d8: dsll32 $v1, $a2, 0x18
label_0x5515dc:
    goto label_0x5515f0;                                        // 0x005515dc: b 0x5515f0
    a2 = *(int8_t*)((s0) + 0xc);                                // 0x005515e0: lb $a2, 0xc($s0)
label_0x5515e4:
    goto label_0x5515f0;                                        // 0x005515e4: b 0x5515f0
    a2 = *(int8_t*)((s0) + 0xe);                                // 0x005515e8: lb $a2, 0xe($s0)
label_0x5515ec:
    a2 = *(int8_t*)((s0) + 0xa);                                // 0x005515ec: lb $a2, 0xa($s0)
label_0x5515f0:
    v1 = (int64_t)a2 << 0x38;                                   // 0x005515f0: dsll32 $v1, $a2, 0x18
label_0x5515f4:
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005515f4: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x551740;                            // 0x005515f8: bltz $v1, 0x551740
    /* nop */                                                   // 0x005515fc: nop 
    v0 = 1;                                                     // 0x00551600: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x551678;                          // 0x00551604: bne $a1, $v0, 0x551678
    /* nop */                                                   // 0x00551608: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0055160c: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x551678;                           // 0x00551610: beqz $v0, 0x551678
    v0 = 0x39 << 16;                                            // 0x00551614: lui $v0, 0x39
    v1 = v1 << 6;                                               // 0x00551618: sll $v1, $v1, 6
    v0 = 0x00396614;  // v0 + 0x6614                            // 0x0055161c: addiu $v0, $v0, 0x6614
    a0 = v0 + v1;                                               // 0x00551620: addu $a0, $v0, $v1
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x00551624: lwc1 $f2, 0($a0)
    v0 = 0x48 << 16;                                            // 0x00551628: lui $v0, 0x48
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0055162c: lwc1 $f1, 4($a0)
    v1 = sp + 0x20;                                             // 0x00551630: addiu $v1, $sp, 0x20
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00551634: lwc1 $f0, 8($a0)
    v0 = 0x0047ac68;  // v0 + -0x5398                           // 0x00551638: addiu $v0, $v0, -0x5398
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x0055163c: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00551640: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00551644: swc1 $f0, 8($v1)
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x00551648: lbu $a0, 0xb($s0)
    v1 = a0 << 4;                                               // 0x0055164c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00551650: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00551654: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00551658: addu $v0, $v0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0055165c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00551660: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00551664: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x00551668: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x0055166c: swc1 $f1, 0xc64($s0)
    goto label_0x5516d8;                                        // 0x00551670: b 0x5516d8
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x00551674: swc1 $f0, 0xc68($s0)
label_0x551678:
    if (a1 != 0) goto label_0x5516ac;                           // 0x00551678: bnez $a1, 0x5516ac
    /* nop */                                                   // 0x0055167c: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00551680: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x5516ac;                           // 0x00551684: beqz $v0, 0x5516ac
    /* nop */                                                   // 0x00551688: nop 
    FPU_F2 = *(float*)((s0) + 0xc60);  // Load float            // 0x0055168c: lwc1 $f2, 0xc60($s0)
    v0 = sp + 0x20;                                             // 0x00551690: addiu $v0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0xc64);  // Load float            // 0x00551694: lwc1 $f1, 0xc64($s0)
    FPU_F0 = *(float*)((s0) + 0xc68);  // Load float            // 0x00551698: lwc1 $f0, 0xc68($s0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0055169c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005516a0: swc1 $f1, 4($v0)
    goto label_0x5516d8;                                        // 0x005516a4: b 0x5516d8
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005516a8: swc1 $f0, 8($v0)
label_0x5516ac:
    v0 = 0x39 << 16;                                            // 0x005516ac: lui $v0, 0x39
    v1 = v1 << 6;                                               // 0x005516b0: sll $v1, $v1, 6
    v0 = 0x00396614;  // v0 + 0x6614                            // 0x005516b4: addiu $v0, $v0, 0x6614
    v1 = v0 + v1;                                               // 0x005516b8: addu $v1, $v0, $v1
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005516bc: lwc1 $f2, 0($v1)
    v0 = sp + 0x20;                                             // 0x005516c0: addiu $v0, $sp, 0x20
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005516c4: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005516c8: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005516cc: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005516d0: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005516d4: swc1 $f0, 8($v0)
label_0x5516d8:
    a0 = sp + 0x20;                                             // 0x005516d8: addiu $a0, $sp, 0x20
    a1 = sp + 0x2f;                                             // 0x005516dc: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x005516e0: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x005516e4: addiu $a2, $zero, 0xff
    v0 = 0x43d4 << 16;                                          // 0x005516e8: lui $v0, 0x43d4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005516ec: mtc1 $v0, $f1
    /* nop */                                                   // 0x005516f0: nop 
    FPU_F1 = FPU_F1 + FPU_F0;                                   // 0x005516f4: add.s $f1, $f1, $f0
    *(float*)((sp) + 0x24) = FPU_F1;  // Store float            // 0x005516f8: swc1 $f1, 0x24($sp)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005516fc: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x00551700: andi $v0, $v0, 0xfe
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00551704: sb $v0, 0x115($s0)
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x00551708: lbu $v0, 4($s0)
    if (v0 == 0) goto label_0x551728;                           // 0x0055170c: beqz $v0, 0x551728
    a0 = s0;                                                    // 0x00551710: move $a0, $s0
    FPU_F1 = *(float*)((sp) + 0x20);  // Load float             // 0x00551714: lwc1 $f1, 0x20($sp)
    *(float*)((s0) + 0x38) = FPU_F1;  // Store float            // 0x00551718: swc1 $f1, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0055171c: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x00551720: lwc1 $f0, 0x28($sp)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00551724: swc1 $f0, 0x40($s0)
label_0x551728:
    a1 = s0 + 0x50;                                             // 0x00551728: addiu $a1, $s0, 0x50
    a2 = sp + 0x20;                                             // 0x0055172c: addiu $a2, $sp, 0x20
    a3 = s0 + 0x90;                                             // 0x00551730: addiu $a3, $s0, 0x90
    t0 = 0xa;                                                   // 0x00551734: addiu $t0, $zero, 0xa
    func_00551ea0();  // 551ea0                                 // 0x00551738: jal 0x551ea0
    t1 = 0;                                                     // 0x0055173c: move $t1, $zero
label_0x551740:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00551740: lbu $v1, 9($s0)
    if (v1 <= 0) goto label_0x551750;                           // 0x00551744: blez $v1, 0x551750
    v1 = 0xa;                                                   // 0x00551748: addiu $v1, $zero, 0xa
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x0055174c: sh $v1, 0x12($s0)
label_0x551750:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551750: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551754: lq $s0, 0($sp)
    return;                                                     // 0x00551758: jr $ra
    sp = sp + 0x30;                                             // 0x0055175c: addiu $sp, $sp, 0x30
}
void func_006a9570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a9570: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x006a9574: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a9578: sd $ra, 0x10($sp)
    a2 = 0xff;                                                  // 0x006a957c: addiu $a2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006a9580: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006a9584: sh $v1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a9588: lw $a1, 0xcb0($a0)
    v1 = 5;                                                     // 0x006a958c: addiu $v1, $zero, 5
    a1 = a1 | 0x209;                                            // 0x006a9590: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006a9594: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x006a9598: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a959c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a97a0;                          // 0x006a95a0: beq $a1, $v1, 0x6a97a0
    s0 = a0;                                                    // 0x006a95a4: move $s0, $a0
    v1 = 3;                                                     // 0x006a95a8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6a9694;                          // 0x006a95ac: beq $a1, $v1, 0x6a9694
    v1 = 2;                                                     // 0x006a95b0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a963c;                          // 0x006a95b4: beq $a1, $v1, 0x6a963c
    /* nop */                                                   // 0x006a95b8: nop 
    v1 = 1;                                                     // 0x006a95bc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a9600;                          // 0x006a95c0: beq $a1, $v1, 0x6a9600
    /* nop */                                                   // 0x006a95c4: nop 
    if (a1 == 0) goto label_0x6a95d8;                           // 0x006a95c8: beqz $a1, 0x6a95d8
    v1 = a1 + 1;                                                // 0x006a95cc: addiu $v1, $a1, 1
    goto label_0x6a97c4;                                        // 0x006a95d0: b 0x6a97c4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a95d4: ld $ra, 0x10($sp)
label_0x6a95d8:
    v0 = 0x14;                                                  // 0x006a95d8: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a95dc: sb $v1, 0xa($s0)
    func_00613780();  // 613780                                 // 0x006a95e0: jal 0x613780
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a95e4: sh $v0, 0xe($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a95e8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a95ec: move $a0, $s0
    func_006aa920();  // 6aa920                                 // 0x006a95f0: jal 0x6aa920
    a1 = 0x14;                                                  // 0x006a95f4: addiu $a1, $zero, 0x14
    goto label_0x6a97c0;                                        // 0x006a95f8: b 0x6a97c0
    /* nop */                                                   // 0x006a95fc: nop 
label_0x6a9600:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006a9600: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006a9604: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a9608: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a960c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a9610: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6a9628;                            // 0x006a9614: bgtz $v0, 0x6a9628
    /* nop */                                                   // 0x006a9618: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a961c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006a9620: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a9624: sb $v0, 0xa($s0)
label_0x6a9628:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a9628: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a962c: jal 0x55eb00
    a0 = s0;                                                    // 0x006a9630: move $a0, $s0
    goto label_0x6a97c0;                                        // 0x006a9634: b 0x6a97c0
    /* nop */                                                   // 0x006a9638: nop 
label_0x6a963c:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x006a963c: lbu $v0, 0xce4($s0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x006a9640: slti $at, $v0, 8
    if (at == 0) goto label_0x6a9668;                           // 0x006a9644: beqz $at, 0x6a9668
    /* nop */                                                   // 0x006a9648: nop 
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x006a964c: sb $zero, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a9650: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006a9654: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a9658: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a965c: sb $zero, 1($s0)
    goto label_0x6a9670;                                        // 0x006a9660: b 0x6a9670
    *(uint8_t*)((s0) + 0xce4) = a2;                             // 0x006a9664: sb $a2, 0xce4($s0)
label_0x6a9668:
    v0 = v0 + -8;                                               // 0x006a9668: addiu $v0, $v0, -8
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x006a966c: sb $v0, 0xce4($s0)
label_0x6a9670:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x006a9670: lbu $v0, 0xce4($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a9674: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a9678: move $a0, $s0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x006a967c: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x006a9680: sb $v0, 0xce5($s0)
    func_0055eb00();  // 55eb00                                 // 0x006a9684: jal 0x55eb00
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x006a9688: sb $v0, 0xce7($s0)
    goto label_0x6a97c0;                                        // 0x006a968c: b 0x6a97c0
    /* nop */                                                   // 0x006a9690: nop 
label_0x6a9694:
    a0 = *(uint16_t*)((s0) + 0x546);                            // 0x006a9694: lhu $a0, 0x546($s0)
    v1 = 0x38 << 16;                                            // 0x006a9698: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x006a969c: addiu $v1, $v1, 0x7a90
    a0 = a0 | 1;                                                // 0x006a96a0: ori $a0, $a0, 1
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x006a96a4: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a96a8: sb $zero, 1($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a96ac: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x006a96b0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006a96b4: lbu $v1, 0($v1)
    if (v1 != a2) goto label_0x6a97c0;                          // 0x006a96b8: bne $v1, $a2, 0x6a97c0
    /* nop */                                                   // 0x006a96bc: nop 
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006a96c0: lhu $a0, 0x1e2($s0)
    v0 = 0x49 << 16;                                            // 0x006a96c4: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x006a96c8: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x006a96cc: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x006a96d0: lbu $a1, 0($v0)
    func_00610f90();  // 610f90                                 // 0x006a96d4: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x006a96d8: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x6a97c0;                           // 0x006a96dc: beqz $v0, 0x6a97c0
    /* nop */                                                   // 0x006a96e0: nop 
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a96e4: lbu $a3, 0xbb0($s0)
    a1 = 0x76 << 16;                                            // 0x006a96e8: lui $a1, 0x76
    a0 = 0x76 << 16;                                            // 0x006a96ec: lui $a0, 0x76
    a1 = 0x00760675;  // a1 + 0x675                             // 0x006a96f0: addiu $a1, $a1, 0x675
    a0 = 0x00760673;  // a0 + 0x673                             // 0x006a96f4: addiu $a0, $a0, 0x673
    at = 0x31 << 16;                                            // 0x006a96f8: lui $at, 0x31
    v1 = 0x29;                                                  // 0x006a96fc: addiu $v1, $zero, 0x29
    a2 = a3 << 1;                                               // 0x006a9700: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x006a9704: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x006a9708: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x006a970c: addu $a1, $a1, $a2
    *(uint8_t*)(a1) = 0;                                        // 0x006a9710: sb $zero, 0($a1)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a9714: lbu $a2, 0xbb0($s0)
    a3 = *(uint8_t*)((v0) + 1);                                 // 0x006a9718: lbu $a3, 1($v0)
    a1 = a2 << 1;                                               // 0x006a971c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006a9720: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006a9724: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x006a9728: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006a972c: sb $a3, 0($a0)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006a9730: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x6a974c;                          // 0x006a9734: bne $a0, $v1, 0x6a974c
    at = 0x31 << 16;                                            // 0x006a9738: lui $at, 0x31
    v1 = 0x3e;                                                  // 0x006a973c: addiu $v1, $zero, 0x3e
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x006a9740: lhu $a0, 0x37bc($at)
    if (a0 == v1) goto label_0x6a9778;                          // 0x006a9744: beq $a0, $v1, 0x6a9778
    /* nop */                                                   // 0x006a9748: nop 
label_0x6a974c:
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x006a974c: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a9750: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006a9754: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006a9758: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a975c: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a9760: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006a9764: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a9768: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006a976c: swc1 $f0, 0x40($s0)
    v1 = *(uint16_t*)((v0) + 2);                                // 0x006a9770: lhu $v1, 2($v0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006a9774: sh $v1, 0x92($s0)
label_0x6a9778:
    a2 = *(int16_t*)((s0) + 0x542);                             // 0x006a9778: lh $a2, 0x542($s0)
    v1 = 1;                                                     // 0x006a977c: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x006a9780: move $a0, $s0
    *(uint16_t*)((s0) + 0x540) = a2;                            // 0x006a9784: sh $a2, 0x540($s0)
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006a9788: sb $v1, 0xbbd($s0)
    a2 = *(uint8_t*)(v0);                                       // 0x006a978c: lbu $a2, 0($v0)
    func_006aa1f0();  // 6aa1f0                                 // 0x006a9790: jal 0x6aa1f0
    a1 = 0xa;                                                   // 0x006a9794: addiu $a1, $zero, 0xa
    goto label_0x6a97c0;                                        // 0x006a9798: b 0x6a97c0
    /* nop */                                                   // 0x006a979c: nop 
label_0x6a97a0:
    v0 = 3;                                                     // 0x006a97a0: addiu $v0, $zero, 3
    a1 = 0x14;                                                  // 0x006a97a4: addiu $a1, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a97a8: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a97ac: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a97b0: jal 0x6aa920
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a97b4: sb $zero, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a97b8: jal 0x55efb0
    a0 = s0;                                                    // 0x006a97bc: move $a0, $s0
label_0x6a97c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a97c0: ld $ra, 0x10($sp)
label_0x6a97c4:
    s0 = *(vec128_t*)(sp);                                      // 0x006a97c4: lq $s0, 0($sp)
    return;                                                     // 0x006a97c8: jr $ra
    sp = sp + 0x20;                                             // 0x006a97cc: addiu $sp, $sp, 0x20
}
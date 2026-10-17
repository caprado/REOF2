void func_005aa6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005aa6c0: addiu $sp, $sp, -0x90
    v1 = 0x48 << 16;                                            // 0x005aa6c4: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005aa6c8: sd $ra, 0x20($sp)
    at = 0x3b << 16;                                            // 0x005aa6cc: lui $at, 0x3b
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aa6d0: sq $s1, 0x10($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005aa6d4: addiu $v1, $v1, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x005aa6d8: sq $s0, 0($sp)
    a2 = g_003b31f4;  // Global at 0x003b31f4                   // 0x005aa6dc: lbu $a2, 0x31f4($at)
    s0 = a0;                                                    // 0x005aa6e0: move $s0, $a0
    at = 0x3b << 16;                                            // 0x005aa6e4: lui $at, 0x3b
    a1 = a2 << 4;                                               // 0x005aa6e8: sll $a1, $a2, 4
    a0 = g_003b31f5;  // Global at 0x003b31f5                   // 0x005aa6ec: lbu $a0, 0x31f5($at)
    a1 = a1 + a2;                                               // 0x005aa6f0: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x005aa6f4: sll $a1, $a1, 8
    if (a0 == 0) goto label_0x5aa70c;                           // 0x005aa6f8: beqz $a0, 0x5aa70c
    s1 = v1 + a1;                                               // 0x005aa6fc: addu $s1, $v1, $a1
    v1 = 4;                                                     // 0x005aa700: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x5aa71c;                          // 0x005aa704: bne $a0, $v1, 0x5aa71c
    /* nop */                                                   // 0x005aa708: nop 
label_0x5aa70c:
    func_00545800();  // 545800                                 // 0x005aa70c: jal 0x545800
    a0 = s0;                                                    // 0x005aa710: move $a0, $s0
    goto label_0x5aab74;                                        // 0x005aa714: b 0x5aab74
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aa718: ld $ra, 0x20($sp)
label_0x5aa71c:
    a1 = *(uint8_t*)((s0) + 4);                                 // 0x005aa71c: lbu $a1, 4($s0)
    v1 = 2;                                                     // 0x005aa720: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5aa988;                          // 0x005aa724: beq $a1, $v1, 0x5aa988
    a0 = 1;                                                     // 0x005aa728: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5aa73c;                          // 0x005aa72c: beq $a1, $a0, 0x5aa73c
    /* nop */                                                   // 0x005aa730: nop 
    goto label_0x5aab4c;                                        // 0x005aa734: b 0x5aab4c
    /* nop */                                                   // 0x005aa738: nop 
label_0x5aa73c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005aa73c: lbu $v1, 8($s0)
    if (v1 == a0) goto label_0x5aa890;                          // 0x005aa740: beq $v1, $a0, 0x5aa890
    /* nop */                                                   // 0x005aa744: nop 
    if (v1 == 0) goto label_0x5aa758;                           // 0x005aa748: beqz $v1, 0x5aa758
    /* nop */                                                   // 0x005aa74c: nop 
    goto label_0x5aab4c;                                        // 0x005aa750: b 0x5aab4c
    /* nop */                                                   // 0x005aa754: nop 
label_0x5aa758:
    v0 = v1 + 1;                                                // 0x005aa758: addiu $v0, $v1, 1
    a0 = 0x31 << 16;                                            // 0x005aa75c: lui $a0, 0x31
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005aa760: sb $v0, 8($s0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005aa764: lw $v0, 0x34($s1)
    a1 = *(int32_t*)((v0) + 0x82c);                             // 0x005aa768: lw $a1, 0x82c($v0)
    func_0018fe90();  // 18fe90                                 // 0x005aa76c: jal 0x18fe90
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x005aa770: addiu $a0, $a0, 0x3554
    a0 = 0x31 << 16;                                            // 0x005aa774: lui $a0, 0x31
    a2 = 0x72 << 16;                                            // 0x005aa778: lui $a2, 0x72
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x005aa77c: addiu $a0, $a0, 0x3554
    a2 = 0x007199d0;  // a2 + -0x6630                           // 0x005aa780: addiu $a2, $a2, -0x6630
    func_003434f0();  // 3434f0                                 // 0x005aa784: jal 0x3434f0
    a1 = a0;                                                    // 0x005aa788: move $a1, $a0
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x005aa78c: lbu $v1, 0xbb2($s1)
    v0 = 2;                                                     // 0x005aa790: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5aa7c4;                          // 0x005aa794: beq $v1, $v0, 0x5aa7c4
    v1 = 0x72 << 16;                                            // 0x005aa798: lui $v1, 0x72
    v1 = 0x72 << 16;                                            // 0x005aa79c: lui $v1, 0x72
    v0 = sp + 0x70;                                             // 0x005aa7a0: addiu $v0, $sp, 0x70
    v1 = 0x007199dc;  // v1 + -0x6624                           // 0x005aa7a4: addiu $v1, $v1, -0x6624
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005aa7a8: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005aa7ac: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005aa7b0: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005aa7b4: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005aa7b8: swc1 $f1, 4($v0)
    goto label_0x5aa7e4;                                        // 0x005aa7bc: b 0x5aa7e4
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005aa7c0: swc1 $f0, 8($v0)
label_0x5aa7c4:
    v0 = sp + 0x70;                                             // 0x005aa7c4: addiu $v0, $sp, 0x70
    v1 = 0x007199e8;  // v1 + -0x6618                           // 0x005aa7c8: addiu $v1, $v1, -0x6618
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005aa7cc: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005aa7d0: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005aa7d4: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005aa7d8: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005aa7dc: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005aa7e0: swc1 $f0, 8($v0)
label_0x5aa7e4:
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x005aa7e4: lh $a1, 0x92($s1)
    a0 = 0;                                                     // 0x005aa7e8: move $a0, $zero
    a2 = 0;                                                     // 0x005aa7ec: move $a2, $zero
    func_00343310();  // 343310                                 // 0x005aa7f0: jal 0x343310
    a3 = sp + 0x30;                                             // 0x005aa7f4: addiu $a3, $sp, 0x30
    a0 = sp + 0x80;                                             // 0x005aa7f8: addiu $a0, $sp, 0x80
    a1 = sp + 0x70;                                             // 0x005aa7fc: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x005aa800: jal 0x191780
    a2 = sp + 0x30;                                             // 0x005aa804: addiu $a2, $sp, 0x30
    a0 = 0x31 << 16;                                            // 0x005aa808: lui $a0, 0x31
    a2 = 0x31 << 16;                                            // 0x005aa80c: lui $a2, 0x31
    a0 = 0x00313548;  // a0 + 0x3548                            // 0x005aa810: addiu $a0, $a0, 0x3548
    a1 = sp + 0x80;                                             // 0x005aa814: addiu $a1, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x005aa818: jal 0x3434f0
    a2 = 0x00313554;  // a2 + 0x3554                            // 0x005aa81c: addiu $a2, $a2, 0x3554
    v0 = g_00249808;  // Global at 0x00249808 (gp-0x78e8)       // 0x005aa820: lhu $v0, -0x78e8($gp)
    if (v0 < 0) goto label_0x5aa838;                            // 0x005aa824: bltz $v0, 0x5aa838
    v1 = (unsigned)v0 >> 1;                                     // 0x005aa828: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005aa82c: mtc1 $v0, $f0
    goto label_0x5aa850;                                        // 0x005aa830: b 0x5aa850
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005aa834: cvt.s.w $f0, $f0
label_0x5aa838:
    v0 = v0 & 1;                                                // 0x005aa838: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005aa83c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005aa840: mtc1 $v1, $f0
    /* nop */                                                   // 0x005aa844: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005aa848: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005aa84c: add.s $f0, $f0, $f0
label_0x5aa850:
    at = 0x31 << 16;                                            // 0x005aa850: lui $at, 0x31
    a0 = s0 + 0x30;                                             // 0x005aa854: addiu $a0, $s0, 0x30
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x005aa858: swc1 $f0, 0x3590($at)
    a1 = sp + 0x30;                                             // 0x005aa85c: addiu $a1, $sp, 0x30
    at = 0x31 << 16;                                            // 0x005aa860: lui $at, 0x31
    func_001911e0();  // 1911e0                                 // 0x005aa864: jal 0x1911e0
    g_0031359c = 0;  // Global at 0x0031359c                    // 0x005aa868: sw $zero, 0x359c($at)
    v1 = 0x31 << 16;                                            // 0x005aa86c: lui $v1, 0x31
    v1 = 0x00313554;  // v1 + 0x3554                            // 0x005aa870: addiu $v1, $v1, 0x3554
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005aa874: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005aa878: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005aa87c: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0x70) = FPU_F2;  // Store float            // 0x005aa880: swc1 $f2, 0x70($s0)
    *(float*)((s0) + 0x74) = FPU_F1;  // Store float            // 0x005aa884: swc1 $f1, 0x74($s0)
    goto label_0x5aab4c;                                        // 0x005aa888: b 0x5aab4c
    *(float*)((s0) + 0x78) = FPU_F0;  // Store float            // 0x005aa88c: swc1 $f0, 0x78($s0)
label_0x5aa890:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005aa890: lw $v0, 0x34($s1)
    a1 = *(int32_t*)((v0) + 0x82c);                             // 0x005aa894: lw $a1, 0x82c($v0)
    func_0018fe90();  // 18fe90                                 // 0x005aa898: jal 0x18fe90
    a0 = sp + 0x80;                                             // 0x005aa89c: addiu $a0, $sp, 0x80
    a0 = sp + 0x80;                                             // 0x005aa8a0: addiu $a0, $sp, 0x80
    a2 = s0 + 0x70;                                             // 0x005aa8a4: addiu $a2, $s0, 0x70
    func_00343560();  // 343560                                 // 0x005aa8a8: jal 0x343560
    a1 = a0;                                                    // 0x005aa8ac: move $a1, $a0
    a0 = sp + 0x70;                                             // 0x005aa8b0: addiu $a0, $sp, 0x70
    a1 = sp + 0x80;                                             // 0x005aa8b4: addiu $a1, $sp, 0x80
    func_00191780();  // 191780                                 // 0x005aa8b8: jal 0x191780
    a2 = s0 + 0x30;                                             // 0x005aa8bc: addiu $a2, $s0, 0x30
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x005aa8c0: sw $zero, 0x74($sp)
    a0 = 0;                                                     // 0x005aa8c4: move $a0, $zero
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x005aa8c8: sw $zero, 0x70($sp)
    a2 = 0;                                                     // 0x005aa8cc: move $a2, $zero
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x005aa8d0: lh $a1, 0x92($s1)
    func_00343310();  // 343310                                 // 0x005aa8d4: jal 0x343310
    a3 = sp + 0x30;                                             // 0x005aa8d8: addiu $a3, $sp, 0x30
    a0 = sp + 0x80;                                             // 0x005aa8dc: addiu $a0, $sp, 0x80
    a1 = sp + 0x70;                                             // 0x005aa8e0: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x005aa8e4: jal 0x191780
    a2 = sp + 0x30;                                             // 0x005aa8e8: addiu $a2, $sp, 0x30
    a0 = 0x31 << 16;                                            // 0x005aa8ec: lui $a0, 0x31
    a1 = s0 + 0x70;                                             // 0x005aa8f0: addiu $a1, $s0, 0x70
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x005aa8f4: addiu $a0, $a0, 0x3554
    func_003434f0();  // 3434f0                                 // 0x005aa8f8: jal 0x3434f0
    a2 = sp + 0x80;                                             // 0x005aa8fc: addiu $a2, $sp, 0x80
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x005aa900: lbu $v1, 0xbb2($s1)
    v0 = 2;                                                     // 0x005aa904: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5aa938;                          // 0x005aa908: beq $v1, $v0, 0x5aa938
    v1 = 0x72 << 16;                                            // 0x005aa90c: lui $v1, 0x72
    v1 = 0x72 << 16;                                            // 0x005aa910: lui $v1, 0x72
    v0 = sp + 0x70;                                             // 0x005aa914: addiu $v0, $sp, 0x70
    v1 = 0x007199dc;  // v1 + -0x6624                           // 0x005aa918: addiu $v1, $v1, -0x6624
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005aa91c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005aa920: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005aa924: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005aa928: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005aa92c: swc1 $f1, 4($v0)
    goto label_0x5aa958;                                        // 0x005aa930: b 0x5aa958
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005aa934: swc1 $f0, 8($v0)
label_0x5aa938:
    v0 = sp + 0x70;                                             // 0x005aa938: addiu $v0, $sp, 0x70
    v1 = 0x007199e8;  // v1 + -0x6618                           // 0x005aa93c: addiu $v1, $v1, -0x6618
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005aa940: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005aa944: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005aa948: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005aa94c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005aa950: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005aa954: swc1 $f0, 8($v0)
label_0x5aa958:
    a0 = sp + 0x80;                                             // 0x005aa958: addiu $a0, $sp, 0x80
    a1 = sp + 0x70;                                             // 0x005aa95c: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x005aa960: jal 0x191780
    a2 = sp + 0x30;                                             // 0x005aa964: addiu $a2, $sp, 0x30
    a0 = 0x31 << 16;                                            // 0x005aa968: lui $a0, 0x31
    a2 = 0x31 << 16;                                            // 0x005aa96c: lui $a2, 0x31
    a0 = 0x00313548;  // a0 + 0x3548                            // 0x005aa970: addiu $a0, $a0, 0x3548
    a1 = sp + 0x80;                                             // 0x005aa974: addiu $a1, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x005aa978: jal 0x3434f0
    a2 = 0x00313554;  // a2 + 0x3554                            // 0x005aa97c: addiu $a2, $a2, 0x3554
    goto label_0x5aab4c;                                        // 0x005aa980: b 0x5aab4c
    /* nop */                                                   // 0x005aa984: nop 
label_0x5aa988:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005aa988: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x005aa98c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5aab4c;                          // 0x005aa990: beq $a0, $v1, 0x5aab4c
    /* nop */                                                   // 0x005aa994: nop 
    if (a0 == 0) goto label_0x5aa9a8;                           // 0x005aa998: beqz $a0, 0x5aa9a8
    /* nop */                                                   // 0x005aa99c: nop 
    goto label_0x5aab4c;                                        // 0x005aa9a0: b 0x5aab4c
    /* nop */                                                   // 0x005aa9a4: nop 
label_0x5aa9a8:
    v0 = a0 + 1;                                                // 0x005aa9a8: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005aa9ac: sb $v0, 8($s0)
    func_00550700();  // 550700                                 // 0x005aa9b0: jal 0x550700
    a0 = *(uint8_t*)((s1) + 0xabb);                             // 0x005aa9b4: lbu $a0, 0xabb($s1)
    func_00550920();  // 550920                                 // 0x005aa9b8: jal 0x550920
    a0 = v0 & 0xff;                                             // 0x005aa9bc: andi $a0, $v0, 0xff
    v1 = *(uint8_t*)((s1) + 0xabb);                             // 0x005aa9c0: lbu $v1, 0xabb($s1)
    s0 = v0;                                                    // 0x005aa9c4: move $s0, $v0
    v0 = 0x47 << 16;                                            // 0x005aa9c8: lui $v0, 0x47
    a0 = sp + 0x80;                                             // 0x005aa9cc: addiu $a0, $sp, 0x80
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005aa9d0: addiu $v0, $v0, 0x47e0
    v1 = v1 << 6;                                               // 0x005aa9d4: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x005aa9d8: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x005aa9dc: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x005aa9e0: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x005aa9e4: lbu $v1, 0xbb2($s1)
    v0 = 2;                                                     // 0x005aa9e8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5aaa50;                          // 0x005aa9ec: beq $v1, $v0, 0x5aaa50
    /* nop */                                                   // 0x005aa9f0: nop 
    FPU_F2 = *(float*)((gp) + -0x78f0);  // Load float          // 0x005aa9f4: lwc1 $f2, -0x78f0($gp)
    v0 = 0x47 << 16;                                            // 0x005aa9f8: lui $v0, 0x47
    FPU_F1 = *(float*)((s1) + 0xb8);  // Load float             // 0x005aa9fc: lwc1 $f1, 0xb8($s1)
    a1 = 0x72 << 16;                                            // 0x005aaa00: lui $a1, 0x72
    FPU_F0 = *(float*)((sp) + 0x84);  // Load float             // 0x005aaa04: lwc1 $f0, 0x84($sp)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005aaa08: addiu $v0, $v0, 0x47e0
    a1 = 0x00719940;  // a1 + -0x66c0                           // 0x005aaa0c: addiu $a1, $a1, -0x66c0
    a0 = sp + 0x70;                                             // 0x005aaa10: addiu $a0, $sp, 0x70
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005aaa14: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005aaa18: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x84) = FPU_F0;  // Store float            // 0x005aaa1c: swc1 $f0, 0x84($sp)
    a3 = *(int32_t*)((s0) + 0x54);                              // 0x005aaa20: lw $a3, 0x54($s0)
    v1 = *(uint8_t*)((s1) + 0xabb);                             // 0x005aaa24: lbu $v1, 0xabb($s1)
    a2 = a3 << 1;                                               // 0x005aaa28: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x005aaa2c: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x005aaa30: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x005aaa34: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x005aaa38: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x005aaa3c: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x005aaa40: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x005aaa44: addiu $a2, $v0, 0xb20
    goto label_0x5aaaa8;                                        // 0x005aaa48: b 0x5aaaa8
    /* nop */                                                   // 0x005aaa4c: nop 
label_0x5aaa50:
    FPU_F2 = *(float*)((gp) + -0x78ec);  // Load float          // 0x005aaa50: lwc1 $f2, -0x78ec($gp)
    v0 = 0x47 << 16;                                            // 0x005aaa54: lui $v0, 0x47
    FPU_F1 = *(float*)((s1) + 0xb8);  // Load float             // 0x005aaa58: lwc1 $f1, 0xb8($s1)
    a1 = 0x72 << 16;                                            // 0x005aaa5c: lui $a1, 0x72
    FPU_F0 = *(float*)((sp) + 0x84);  // Load float             // 0x005aaa60: lwc1 $f0, 0x84($sp)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005aaa64: addiu $v0, $v0, 0x47e0
    a1 = 0x00719940;  // a1 + -0x66c0                           // 0x005aaa68: addiu $a1, $a1, -0x66c0
    a0 = sp + 0x70;                                             // 0x005aaa6c: addiu $a0, $sp, 0x70
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005aaa70: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005aaa74: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x84) = FPU_F0;  // Store float            // 0x005aaa78: swc1 $f0, 0x84($sp)
    a2 = *(int32_t*)((s0) + 0x54);                              // 0x005aaa7c: lw $a2, 0x54($s0)
    v1 = *(uint8_t*)((s1) + 0xabb);                             // 0x005aaa80: lbu $v1, 0xabb($s1)
    a3 = a2 + 4;                                                // 0x005aaa84: addiu $a3, $a2, 4
    v1 = v1 << 6;                                               // 0x005aaa88: sll $v1, $v1, 6
    a2 = a3 << 1;                                               // 0x005aaa8c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005aaa90: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x005aaa94: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x005aaa98: sll $v1, $a2, 2
    a2 = v0 + 0xb20;                                            // 0x005aaa9c: addiu $a2, $v0, 0xb20
    func_00191780();  // 191780                                 // 0x005aaaa0: jal 0x191780
    a1 = a1 + v1;                                               // 0x005aaaa4: addu $a1, $a1, $v1
label_0x5aaaa8:
    a0 = 0x31 << 16;                                            // 0x005aaaa8: lui $a0, 0x31
    a1 = sp + 0x80;                                             // 0x005aaaac: addiu $a1, $sp, 0x80
    a0 = 0x00313548;  // a0 + 0x3548                            // 0x005aaab0: addiu $a0, $a0, 0x3548
    func_003434f0();  // 3434f0                                 // 0x005aaab4: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x005aaab8: addiu $a2, $sp, 0x70
    a3 = *(int32_t*)((s0) + 0x54);                              // 0x005aaabc: lw $a3, 0x54($s0)
    v0 = 0x47 << 16;                                            // 0x005aaac0: lui $v0, 0x47
    v1 = *(uint8_t*)((s1) + 0xabb);                             // 0x005aaac4: lbu $v1, 0xabb($s1)
    a1 = 0x72 << 16;                                            // 0x005aaac8: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005aaacc: addiu $v0, $v0, 0x47e0
    a1 = 0x007199a0;  // a1 + -0x6660                           // 0x005aaad0: addiu $a1, $a1, -0x6660
    a0 = sp + 0x70;                                             // 0x005aaad4: addiu $a0, $sp, 0x70
    a2 = a3 << 1;                                               // 0x005aaad8: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x005aaadc: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x005aaae0: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x005aaae4: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x005aaae8: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x005aaaec: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x005aaaf0: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x005aaaf4: addiu $a2, $v0, 0xb20
    a0 = 0x31 << 16;                                            // 0x005aaaf8: lui $a0, 0x31
    a1 = sp + 0x80;                                             // 0x005aaafc: addiu $a1, $sp, 0x80
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x005aab00: addiu $a0, $a0, 0x3554
    func_003434f0();  // 3434f0                                 // 0x005aab04: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x005aab08: addiu $a2, $sp, 0x70
    v1 = g_0024980a;  // Global at 0x0024980a (gp-0x78e6)       // 0x005aab0c: lhu $v1, -0x78e6($gp)
    if (v1 < 0) goto label_0x5aab24;                            // 0x005aab10: bltz $v1, 0x5aab24
    a0 = (unsigned)v1 >> 1;                                     // 0x005aab14: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005aab18: mtc1 $v1, $f0
    goto label_0x5aab3c;                                        // 0x005aab1c: b 0x5aab3c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005aab20: cvt.s.w $f0, $f0
label_0x5aab24:
    v1 = v1 & 1;                                                // 0x005aab24: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005aab28: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005aab2c: mtc1 $a0, $f0
    /* nop */                                                   // 0x005aab30: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005aab34: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005aab38: add.s $f0, $f0, $f0
label_0x5aab3c:
    at = 0x31 << 16;                                            // 0x005aab3c: lui $at, 0x31
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x005aab40: swc1 $f0, 0x3590($at)
    at = 0x31 << 16;                                            // 0x005aab44: lui $at, 0x31
    g_0031359c = 0;  // Global at 0x0031359c                    // 0x005aab48: sw $zero, 0x359c($at)
label_0x5aab4c:
    at = 0x49 << 16;                                            // 0x005aab4c: lui $at, 0x49
    v1 = 1;                                                     // 0x005aab50: addiu $v1, $zero, 1
    g_00490100 = 0;  // Global at 0x00490100                    // 0x005aab54: sb $zero, 0x100($at)
    at = 0x49 << 16;                                            // 0x005aab58: lui $at, 0x49
    g_00490101 = v1;  // Global at 0x00490101                   // 0x005aab5c: sb $v1, 0x101($at)
    at = 0x49 << 16;                                            // 0x005aab60: lui $at, 0x49
    g_00490102 = v1;  // Global at 0x00490102                   // 0x005aab64: sb $v1, 0x102($at)
    at = 0x49 << 16;                                            // 0x005aab68: lui $at, 0x49
    g_00490103 = v1;  // Global at 0x00490103                   // 0x005aab6c: sb $v1, 0x103($at)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aab70: ld $ra, 0x20($sp)
label_0x5aab74:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aab74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aab78: lq $s0, 0($sp)
    return;                                                     // 0x005aab7c: jr $ra
    sp = sp + 0x90;                                             // 0x005aab80: addiu $sp, $sp, 0x90
}
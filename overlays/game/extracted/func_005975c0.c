void func_005975c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005975c0: addiu $sp, $sp, -0x80
    at = 0x31 << 16;                                            // 0x005975c4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005975c8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005975cc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005975d0: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x005975d4: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005975d8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005975dc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005975e0: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x005975e4: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005975e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005975ec: sq $s0, 0($sp)
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005975f0: lw $v1, 0x3814($at)
    s0 = a0;                                                    // 0x005975f4: move $s0, $a0
    s4 = *(int32_t*)((a0) + 4);                                 // 0x005975f8: lw $s4, 4($a0)
    at = 0 | 0x8000;                                            // 0x005975fc: ori $at, $zero, 0x8000
    v1 = v1 + at;                                               // 0x00597600: addu $v1, $v1, $at
    s1 = *(int32_t*)(v1);                                       // 0x00597604: lw $s1, 0($v1)
    goto label_0x59790c;                                        // 0x00597608: b 0x59790c
    s0 = s0 + 8;                                                // 0x0059760c: addiu $s0, $s0, 8
label_0x597610:
    v0 = *(int32_t*)(s0);                                       // 0x00597610: lw $v0, 0($s0)
    a0 = 0;                                                     // 0x00597614: move $a0, $zero
    func_00597420();  // 597420                                 // 0x00597618: jal 0x597420
    s2 = s6 + v0;                                               // 0x0059761c: addu $s2, $s6, $v0
    t0 = *(int32_t*)(s2);                                       // 0x00597620: lw $t0, 0($s2)
    v1 = 0x72 << 16;                                            // 0x00597624: lui $v1, 0x72
    s5 = v0;                                                    // 0x00597628: move $s5, $v0
    a3 = s3 + 1;                                                // 0x0059762c: addiu $a3, $s3, 1
    v1 = 0x00718e30;  // v1 + -0x71d0                           // 0x00597630: addiu $v1, $v1, -0x71d0
    a0 = s5;                                                    // 0x00597634: move $a0, $s5
    a1 = s2 + 8;                                                // 0x00597638: addiu $a1, $s2, 8
    a2 = 0x20;                                                  // 0x0059763c: addiu $a2, $zero, 0x20
    *(uint8_t*)((v0) + 0x30) = t0;                              // 0x00597640: sb $t0, 0x30($v0)
    t0 = *(int32_t*)((s2) + 4);                                 // 0x00597644: lw $t0, 4($s2)
    *(uint8_t*)((v0) + 0x31) = t0;                              // 0x00597648: sb $t0, 0x31($v0)
    *(uint8_t*)((v0) + 0x3d) = 0;                               // 0x0059764c: sb $zero, 0x3d($v0)
    *(uint8_t*)((v0) + 0x3f) = a3;                              // 0x00597650: sb $a3, 0x3f($v0)
    a3 = *(int32_t*)(s2);                                       // 0x00597654: lw $a3, 0($s2)
    v1 = v1 + a3;                                               // 0x00597658: addu $v1, $v1, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x0059765c: lbu $v1, 0($v1)
    func_00107ab8();  // 107ab8                                 // 0x00597660: jal 0x107ab8
    *(uint8_t*)((v0) + 0x32) = v1;                              // 0x00597664: sb $v1, 0x32($v0)
    a0 = s5 + 0x20;                                             // 0x00597668: addiu $a0, $s5, 0x20
    a1 = s2 + 0x28;                                             // 0x0059766c: addiu $a1, $s2, 0x28
    func_00107ab8();  // 107ab8                                 // 0x00597670: jal 0x107ab8
    a2 = 8;                                                     // 0x00597674: addiu $a2, $zero, 8
    a0 = s5 + 0x40;                                             // 0x00597678: addiu $a0, $s5, 0x40
    a1 = s2 + 0x30;                                             // 0x0059767c: addiu $a1, $s2, 0x30
    func_00107ab8();  // 107ab8                                 // 0x00597680: jal 0x107ab8
    a2 = 0x80;                                                  // 0x00597684: addiu $a2, $zero, 0x80
    v1 = *(int32_t*)(s2);                                       // 0x00597688: lw $v1, 0($s2)
    at = ((unsigned)v1 < (unsigned)0xe) ? 1 : 0;                // 0x0059768c: sltiu $at, $v1, 0xe
    if (at == 0) goto label_0x597904;                           // 0x00597690: beqz $at, 0x597904
    a0 = 0x75 << 16;                                            // 0x00597694: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00597698: sll $v1, $v1, 2
    a0 = 0x00751b60;  // a0 + 0x1b60                            // 0x0059769c: addiu $a0, $a0, 0x1b60
    v1 = v1 + a0;                                               // 0x005976a0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005976a4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005976a8: jr $v1
    /* nop */                                                   // 0x005976ac: nop 
label_0x5976b0:
    a2 = *(int32_t*)((s5) + 0x40);                              // 0x005976b0: lw $a2, 0x40($s5)
    a3 = 0x47 << 16;                                            // 0x005976b4: lui $a3, 0x47
    a3 = 0x004747e0;  // a3 + 0x47e0                            // 0x005976b8: addiu $a3, $a3, 0x47e0
    a1 = 0 | 0xffff;                                            // 0x005976bc: ori $a1, $zero, 0xffff
    v1 = 1;                                                     // 0x005976c0: addiu $v1, $zero, 1
    v0 = -1;                                                    // 0x005976c4: addiu $v0, $zero, -1
    a0 = s5;                                                    // 0x005976c8: move $a0, $s5
    a2 = s1 + a2;                                               // 0x005976cc: addu $a2, $s1, $a2
    a2 = *(uint8_t*)(a2);                                       // 0x005976d0: lbu $a2, 0($a2)
    *(uint32_t*)((s5) + 0x4c) = a2;                             // 0x005976d4: sw $a2, 0x4c($s5)
    a2 = *(int32_t*)((s5) + 0x4c);                              // 0x005976d8: lw $a2, 0x4c($s5)
    t0 = *(int32_t*)((s5) + 0x5c);                              // 0x005976dc: lw $t0, 0x5c($s5)
    a2 = a3 + a2;                                               // 0x005976e0: addu $a2, $a3, $a2
    *(uint8_t*)((a2) + 0x2e80) = t0;                            // 0x005976e4: sb $t0, 0x2e80($a2)
    *(uint16_t*)((s5) + 0x68) = a1;                             // 0x005976e8: sh $a1, 0x68($s5)
    *(uint8_t*)((s5) + 0x3c) = v1;                              // 0x005976ec: sb $v1, 0x3c($s5)
    *(uint32_t*)((s5) + 0x6c) = v0;                             // 0x005976f0: sw $v0, 0x6c($s5)
    v1 = *(int32_t*)((s5) + 0x40);                              // 0x005976f4: lw $v1, 0x40($s5)
    a1 = *(int32_t*)(s2);                                       // 0x005976f8: lw $a1, 0($s2)
    v0 = v1 << 1;                                               // 0x005976fc: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00597700: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x00597704: sll $v0, $v0, 5
    v0 = a3 + v0;                                               // 0x00597708: addu $v0, $a3, $v0
    func_0059c120();  // 59c120                                 // 0x0059770c: jal 0x59c120
    *(uint8_t*)((v0) + 0x4f54) = a1;                            // 0x00597710: sb $a1, 0x4f54($v0)
    goto label_0x597908;                                        // 0x00597714: b 0x597908
    s3 = s3 + 1;                                                // 0x00597718: addiu $s3, $s3, 1
label_0x59771c:
    v1 = 1;                                                     // 0x0059771c: addiu $v1, $zero, 1
    a0 = 0 | 0xffff;                                            // 0x00597720: ori $a0, $zero, 0xffff
    *(uint8_t*)((s5) + 0x3c) = v1;                              // 0x00597724: sb $v1, 0x3c($s5)
    *(uint16_t*)((s5) + 0x86) = a0;                             // 0x00597728: sh $a0, 0x86($s5)
    v1 = 8;                                                     // 0x0059772c: addiu $v1, $zero, 8
    a0 = *(int32_t*)((s5) + 0x6c);                              // 0x00597730: lw $a0, 0x6c($s5)
    if (a0 == v1) goto label_0x597754;                          // 0x00597734: beq $a0, $v1, 0x597754
    v1 = 7;                                                     // 0x00597738: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x597754;                          // 0x0059773c: beq $a0, $v1, 0x597754
    /* nop */                                                   // 0x00597740: nop 
    if (a0 == 0) goto label_0x597754;                           // 0x00597744: beqz $a0, 0x597754
    /* nop */                                                   // 0x00597748: nop 
    goto label_0x597904;                                        // 0x0059774c: b 0x597904
    /* nop */                                                   // 0x00597750: nop 
label_0x597754:
    v1 = *(int32_t*)((s5) + 0x58);                              // 0x00597754: lw $v1, 0x58($s5)
    v1 = v1 + -0x8000;                                          // 0x00597758: addiu $v1, $v1, -0x8000
    v1 = v1 & 0xffff;                                           // 0x0059775c: andi $v1, $v1, 0xffff
    goto label_0x597904;                                        // 0x00597760: b 0x597904
    *(uint32_t*)((s5) + 0x68) = v1;                             // 0x00597764: sw $v1, 0x68($s5)
label_0x597768:
    a1 = *(int32_t*)((s5) + 0x40);                              // 0x00597768: lw $a1, 0x40($s5)
    a2 = 0x47 << 16;                                            // 0x0059776c: lui $a2, 0x47
    v1 = 0 | 0xffff;                                            // 0x00597770: ori $v1, $zero, 0xffff
    a2 = 0x004747e0;  // a2 + 0x47e0                            // 0x00597774: addiu $a2, $a2, 0x47e0
    v0 = -1;                                                    // 0x00597778: addiu $v0, $zero, -1
    a0 = s5;                                                    // 0x0059777c: move $a0, $s5
    a1 = s1 + a1;                                               // 0x00597780: addu $a1, $s1, $a1
    a1 = *(uint8_t*)(a1);                                       // 0x00597784: lbu $a1, 0($a1)
    *(uint32_t*)((s5) + 0x44) = a1;                             // 0x00597788: sw $a1, 0x44($s5)
    *(uint16_t*)((s5) + 0x68) = v1;                             // 0x0059778c: sh $v1, 0x68($s5)
    v1 = *(int32_t*)((s5) + 0x44);                              // 0x00597790: lw $v1, 0x44($s5)
    a1 = *(int32_t*)((s5) + 0x54);                              // 0x00597794: lw $a1, 0x54($s5)
    v1 = a2 + v1;                                               // 0x00597798: addu $v1, $a2, $v1
    *(uint8_t*)((v1) + 0x2e80) = a1;                            // 0x0059779c: sb $a1, 0x2e80($v1)
    *(uint32_t*)((s5) + 0x6c) = v0;                             // 0x005977a0: sw $v0, 0x6c($s5)
    v1 = *(int32_t*)((s5) + 0x40);                              // 0x005977a4: lw $v1, 0x40($s5)
    a1 = *(int32_t*)(s2);                                       // 0x005977a8: lw $a1, 0($s2)
    v0 = v1 << 1;                                               // 0x005977ac: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005977b0: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x005977b4: sll $v0, $v0, 5
    v0 = a2 + v0;                                               // 0x005977b8: addu $v0, $a2, $v0
    func_0059c4f0();  // 59c4f0                                 // 0x005977bc: jal 0x59c4f0
    *(uint8_t*)((v0) + 0x4f54) = a1;                            // 0x005977c0: sb $a1, 0x4f54($v0)
    a0 = 1;                                                     // 0x005977c4: addiu $a0, $zero, 1
    at = 0x31 << 16;                                            // 0x005977c8: lui $at, 0x31
    *(uint8_t*)((s5) + 0x3c) = a0;                              // 0x005977cc: sb $a0, 0x3c($s5)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005977d0: lhu $v1, 0x37ba($at)
    if (v1 != a0) goto label_0x597904;                          // 0x005977d4: bne $v1, $a0, 0x597904
    at = 0x31 << 16;                                            // 0x005977d8: lui $at, 0x31
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005977dc: lhu $v1, 0x37bc($at)
    if (v1 != a0) goto label_0x597904;                          // 0x005977e0: bne $v1, $a0, 0x597904
    /* nop */                                                   // 0x005977e4: nop 
    goto label_0x597904;                                        // 0x005977e8: b 0x597904
    *(uint8_t*)((s5) + 0x3c) = 0;                               // 0x005977ec: sb $zero, 0x3c($s5)
label_0x5977f0:
    *(uint8_t*)((s5) + 0x3c) = 0;                               // 0x005977f0: sb $zero, 0x3c($s5)
    v1 = 0 | 0xffff;                                            // 0x005977f4: ori $v1, $zero, 0xffff
    goto label_0x597904;                                        // 0x005977f8: b 0x597904
    *(uint16_t*)((s5) + 0x58) = v1;                             // 0x005977fc: sh $v1, 0x58($s5)
label_0x597800:
    *(uint8_t*)((s5) + 0x3c) = 0;                               // 0x00597800: sb $zero, 0x3c($s5)
    v1 = -1;                                                    // 0x00597804: addiu $v1, $zero, -1
    goto label_0x597904;                                        // 0x00597808: b 0x597904
    *(uint32_t*)((s5) + 0x68) = v1;                             // 0x0059780c: sw $v1, 0x68($s5)
label_0x597810:
    func_0059a7c0();  // 59a7c0                                 // 0x00597810: jal 0x59a7c0
    a0 = s5;                                                    // 0x00597814: move $a0, $s5
    goto label_0x597904;                                        // 0x00597818: b 0x597904
    /* nop */                                                   // 0x0059781c: nop 
label_0x597820:
    v0 = 1;                                                     // 0x00597820: addiu $v0, $zero, 1
    a0 = s5;                                                    // 0x00597824: move $a0, $s5
    *(uint8_t*)((s5) + 0x3c) = v0;                              // 0x00597828: sb $v0, 0x3c($s5)
    v0 = *(int32_t*)((s5) + 0x40);                              // 0x0059782c: lw $v0, 0x40($s5)
    v0 = s1 + v0;                                               // 0x00597830: addu $v0, $s1, $v0
    v0 = *(uint8_t*)((v0) + 0x20);                              // 0x00597834: lbu $v0, 0x20($v0)
    func_0059cab0();  // 59cab0                                 // 0x00597838: jal 0x59cab0
    *(uint32_t*)((s5) + 0x60) = v0;                             // 0x0059783c: sw $v0, 0x60($s5)
    goto label_0x597904;                                        // 0x00597840: b 0x597904
    /* nop */                                                   // 0x00597844: nop 
label_0x597848:
    a0 = 1;                                                     // 0x00597848: addiu $a0, $zero, 1
    v1 = 0x21;                                                  // 0x0059784c: addiu $v1, $zero, 0x21
    *(uint8_t*)((s5) + 0x3c) = a0;                              // 0x00597850: sb $a0, 0x3c($s5)
    a0 = *(int32_t*)((s5) + 0x4c);                              // 0x00597854: lw $a0, 0x4c($s5)
    if (a0 != v1) goto label_0x597874;                          // 0x00597858: bne $a0, $v1, 0x597874
    /* nop */                                                   // 0x0059785c: nop 
    v1 = *(int32_t*)((s5) + 0x40);                              // 0x00597860: lw $v1, 0x40($s5)
    v1 = s1 + v1;                                               // 0x00597864: addu $v1, $s1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00597868: lbu $v1, 0($v1)
    goto label_0x597884;                                        // 0x0059786c: b 0x597884
    *(uint32_t*)((s5) + 0x78) = v1;                             // 0x00597870: sw $v1, 0x78($s5)
label_0x597874:
    v1 = *(int32_t*)((s5) + 0x40);                              // 0x00597874: lw $v1, 0x40($s5)
    v1 = s1 + v1;                                               // 0x00597878: addu $v1, $s1, $v1
    v1 = *(uint8_t*)((v1) + 0x20);                              // 0x0059787c: lbu $v1, 0x20($v1)
    *(uint32_t*)((s5) + 0x78) = v1;                             // 0x00597880: sw $v1, 0x78($s5)
label_0x597884:
    a0 = *(int32_t*)((s5) + 0x4c);                              // 0x00597884: lw $a0, 0x4c($s5)
    v1 = 0xd;                                                   // 0x00597888: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x5978c4;                          // 0x0059788c: beq $a0, $v1, 0x5978c4
    v1 = 0xe;                                                   // 0x00597890: addiu $v1, $zero, 0xe
    if (a0 == v1) goto label_0x5978c4;                          // 0x00597894: beq $a0, $v1, 0x5978c4
    /* nop */                                                   // 0x00597898: nop 
    v1 = 4;                                                     // 0x0059789c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5978c4;                          // 0x005978a0: beq $a0, $v1, 0x5978c4
    v1 = 3;                                                     // 0x005978a4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5978c4;                          // 0x005978a8: beq $a0, $v1, 0x5978c4
    /* nop */                                                   // 0x005978ac: nop 
    v1 = 2;                                                     // 0x005978b0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5978c4;                          // 0x005978b4: beq $a0, $v1, 0x5978c4
    /* nop */                                                   // 0x005978b8: nop 
    goto label_0x597904;                                        // 0x005978bc: b 0x597904
    /* nop */                                                   // 0x005978c0: nop 
label_0x5978c4:
    a0 = *(int32_t*)((s5) + 0x78);                              // 0x005978c4: lw $a0, 0x78($s5)
    v1 = 0x47 << 16;                                            // 0x005978c8: lui $v1, 0x47
    a1 = *(int32_t*)((s5) + 0x74);                              // 0x005978cc: lw $a1, 0x74($s5)
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x005978d0: addiu $v1, $v1, 0x47e0
    v1 = v1 + a0;                                               // 0x005978d4: addu $v1, $v1, $a0
    goto label_0x597904;                                        // 0x005978d8: b 0x597904
    *(uint8_t*)((v1) + 0x2e80) = a1;                            // 0x005978dc: sb $a1, 0x2e80($v1)
label_0x5978e0:
    goto label_0x597904;                                        // 0x005978e0: b 0x597904
    *(uint8_t*)((s5) + 0x3c) = 0;                               // 0x005978e4: sb $zero, 0x3c($s5)
label_0x5978e8:
    FPU_F0 = *(float*)((s5) + 0x24);  // Load float             // 0x005978e8: lwc1 $f0, 0x24($s5)
    at = 0x47 << 16;                                            // 0x005978ec: lui $at, 0x47
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005978f0: cvt.s.w $f0, $f0
    *(float*)((at) + 0x507c) = FPU_F0;  // Store float          // 0x005978f4: swc1 $f0, 0x507c($at)
    goto label_0x597904;                                        // 0x005978f8: b 0x597904
    *(uint8_t*)((s5) + 0x3c) = 0;                               // 0x005978fc: sb $zero, 0x3c($s5)
label_0x597900:
    *(uint8_t*)((s5) + 0x3c) = 0;                               // 0x00597900: sb $zero, 0x3c($s5)
label_0x597904:
    s3 = s3 + 1;                                                // 0x00597904: addiu $s3, $s3, 1
label_0x597908:
    s0 = s0 + 4;                                                // 0x00597908: addiu $s0, $s0, 4
label_0x59790c:
    v1 = ((unsigned)s3 < (unsigned)s4) ? 1 : 0;                 // 0x0059790c: sltu $v1, $s3, $s4
    if (v1 != 0) goto label_0x597610;                           // 0x00597910: bnez $v1, 0x597610
    /* nop */                                                   // 0x00597914: nop 
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00597918: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059791c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00597920: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00597924: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00597928: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059792c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00597930: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00597934: lq $s0, 0($sp)
    return;                                                     // 0x00597938: jr $ra
    sp = sp + 0x80;                                             // 0x0059793c: addiu $sp, $sp, 0x80
}
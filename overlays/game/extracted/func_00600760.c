void func_00600760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00600760: addiu $sp, $sp, -0x20
    v1 = 0xa;                                                   // 0x00600764: addiu $v1, $zero, 0xa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00600768: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060076c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfec);                             // 0x00600770: lbu $a1, 0xfec($a0)
    if (a1 == v1) goto label_0x600a24;                          // 0x00600774: beq $a1, $v1, 0x600a24
    s0 = a0;                                                    // 0x00600778: move $s0, $a0
    v1 = 4;                                                     // 0x0060077c: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x6009e4;                          // 0x00600780: beq $a1, $v1, 0x6009e4
    v1 = 3;                                                     // 0x00600784: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x600930;                          // 0x00600788: beq $a1, $v1, 0x600930
    a0 = s0;                                                    // 0x0060078c: move $a0, $s0
    v1 = 2;                                                     // 0x00600790: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6008ac;                          // 0x00600794: beq $a1, $v1, 0x6008ac
    v1 = 1;                                                     // 0x00600798: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6008a4;                          // 0x0060079c: beq $a1, $v1, 0x6008a4
    /* nop */                                                   // 0x006007a0: nop 
    if (a1 == 0) goto label_0x6007b4;                           // 0x006007a4: beqz $a1, 0x6007b4
    /* nop */                                                   // 0x006007a8: nop 
    goto label_0x600a5c;                                        // 0x006007ac: b 0x600a5c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006007b0: ld $ra, 0x10($sp)
label_0x6007b4:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006007b4: sb $zero, 1($s0)
    v0 = 0xf7ff << 16;                                          // 0x006007b8: lui $v0, 0xf7ff
    a0 = *(uint8_t*)((s0) + 0xfec);                             // 0x006007bc: lbu $a0, 0xfec($s0)
    v1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x006007c0: ori $v1, $v0, 0xffff
    v0 = 0x800 << 16;                                           // 0x006007c4: lui $v0, 0x800
    a0 = a0 + 1;                                                // 0x006007c8: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xfec) = a0;                             // 0x006007cc: sb $a0, 0xfec($s0)
    *(uint8_t*)((s0) + 0x1048) = 0;                             // 0x006007d0: sb $zero, 0x1048($s0)
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006007d4: lw $a0, 0xbb8($s0)
    a0 = a0 | 0x4000;                                           // 0x006007d8: ori $a0, $a0, 0x4000
    *(uint32_t*)((s0) + 0xbb8) = a0;                            // 0x006007dc: sw $a0, 0xbb8($s0)
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006007e0: lw $a0, 0xbb8($s0)
    v1 = a0 & v1;                                               // 0x006007e4: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x006007e8: sw $v1, 0xbb8($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006007ec: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x006007f0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x600828;                           // 0x006007f4: bnez $v0, 0x600828
    /* nop */                                                   // 0x006007f8: nop 
    v0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006007fc: lbu $v0, 0xfd3($s0)
    if (v0 == 0) goto label_0x60081c;                           // 0x00600800: beqz $v0, 0x60081c
    /* nop */                                                   // 0x00600804: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00600808: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060080c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00600810: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00600814: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00600818: sb $zero, 0xfd4($s0)
label_0x60081c:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x0060081c: sb $zero, 0xfd3($s0)
    v0 = 1;                                                     // 0x00600820: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00600824: sb $v0, 1($s0)
label_0x600828:
    a0 = *(uint8_t*)((s0) + 0x1170);                            // 0x00600828: lbu $a0, 0x1170($s0)
    func_00550bb0();  // 550bb0                                 // 0x0060082c: jal 0x550bb0
    a1 = s0;                                                    // 0x00600830: move $a1, $s0
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x00600834: lwc1 $f2, 0xabc($s0)
    v0 = 0x4320 << 16;                                          // 0x00600838: lui $v0, 0x4320
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x0060083c: lwc1 $f1, 0xac0($s0)
    v1 = 5;                                                     // 0x00600840: addiu $v1, $zero, 5
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00600844: lwc1 $f0, 0xac4($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00600848: mtc1 $v0, $f12
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0060084c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00600850: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00600854: swc1 $f0, 0x40($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00600858: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0060085c: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00600860: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0x1014) = v0;                           // 0x00600864: sh $v0, 0x1014($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00600868: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060086c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00600870: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0xffc) = FPU_F2;  // Store float           // 0x00600874: swc1 $f2, 0xffc($s0)
    *(float*)((s0) + 0x1000) = FPU_F1;  // Store float          // 0x00600878: swc1 $f1, 0x1000($s0)
    *(float*)((s0) + 0x1004) = FPU_F0;  // Store float          // 0x0060087c: swc1 $f0, 0x1004($s0)
    *(uint16_t*)((s0) + 0xfe0) = v1;                            // 0x00600880: sh $v1, 0xfe0($s0)
    a1 = *(uint16_t*)((s0) + 0x1014);                           // 0x00600884: lhu $a1, 0x1014($s0)
    func_0034a530();  // 34a530                                 // 0x00600888: jal 0x34a530
    a0 = s0 + 0xffc;                                            // 0x0060088c: addiu $a0, $s0, 0xffc
    a0 = s0;                                                    // 0x00600890: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x00600894: jal 0x663d10
    a1 = 1;                                                     // 0x00600898: addiu $a1, $zero, 1
    goto label_0x600a58;                                        // 0x0060089c: b 0x600a58
    /* nop */                                                   // 0x006008a0: nop 
label_0x6008a4:
    v1 = a1 + 1;                                                // 0x006008a4: addiu $v1, $a1, 1
    *(uint8_t*)((s0) + 0xfec) = v1;                             // 0x006008a8: sb $v1, 0xfec($s0)
label_0x6008ac:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006008ac: lw $a0, 0xbb8($s0)
    v1 = 0xf7ff << 16;                                          // 0x006008b0: lui $v1, 0xf7ff
    v1 = 0xf7ffffff;  // v1 | 0xffff                            // 0x006008b4: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x006008b8: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x006008bc: sw $v1, 0xbb8($s0)
    v1 = *(int16_t*)((s0) + 0xfe0);                             // 0x006008c0: lh $v1, 0xfe0($s0)
    if (v1 == 0) goto label_0x6008d8;                           // 0x006008c4: beqz $v1, 0x6008d8
    /* nop */                                                   // 0x006008c8: nop 
    v1 = v1 + -1;                                               // 0x006008cc: addiu $v1, $v1, -1
    goto label_0x600a58;                                        // 0x006008d0: b 0x600a58
    *(uint16_t*)((s0) + 0xfe0) = v1;                            // 0x006008d4: sh $v1, 0xfe0($s0)
label_0x6008d8:
    v1 = *(uint8_t*)((s0) + 0xfec);                             // 0x006008d8: lbu $v1, 0xfec($s0)
    v0 = 0x800 << 16;                                           // 0x006008dc: lui $v0, 0x800
    v1 = v1 + 1;                                                // 0x006008e0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xfec) = v1;                             // 0x006008e4: sb $v1, 0xfec($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006008e8: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x006008ec: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x600928;                           // 0x006008f0: bnez $v0, 0x600928
    v0 = 1;                                                     // 0x006008f4: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006008f8: lbu $v1, 0xfd3($s0)
    v0 = 1;                                                     // 0x006008fc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x60091c;                          // 0x00600900: beq $v1, $v0, 0x60091c
    v0 = 1;                                                     // 0x00600904: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00600908: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060090c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00600910: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00600914: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00600918: sb $zero, 0xfd4($s0)
label_0x60091c:
    *(uint8_t*)((s0) + 0xfd3) = v0;                             // 0x0060091c: sb $v0, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00600920: sb $v0, 1($s0)
    v0 = 1;                                                     // 0x00600924: addiu $v0, $zero, 1
label_0x600928:
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00600928: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x0060092c: move $a0, $s0
label_0x600930:
    func_00639b40();  // 639b40                                 // 0x00600930: jal 0x639b40
    a1 = s0 + 0xffc;                                            // 0x00600934: addiu $a1, $s0, 0xffc
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600938: lw $a1, 0xbb8($s0)
    v1 = 0x800 << 16;                                           // 0x0060093c: lui $v1, 0x800
    a0 = a1 & v1;                                               // 0x00600940: and $a0, $a1, $v1
    if (a0 == 0) goto label_0x60096c;                           // 0x00600944: beqz $a0, 0x60096c
    v1 = 0x41a0 << 16;                                          // 0x00600948: lui $v1, 0x41a0
    v0 = *(uint8_t*)((s0) + 0xfec);                             // 0x0060094c: lbu $v0, 0xfec($s0)
    a0 = s0;                                                    // 0x00600950: move $a0, $s0
    a1 = 1;                                                     // 0x00600954: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x00600958: addiu $v0, $v0, 1
    func_00663d10();  // 663d10                                 // 0x0060095c: jal 0x663d10
    *(uint8_t*)((s0) + 0xfec) = v0;                             // 0x00600960: sb $v0, 0xfec($s0)
    goto label_0x6009e8;                                        // 0x00600964: b 0x6009e8
    a3 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600968: lw $a3, 0xbb8($s0)
label_0x60096c:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060096c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00600970: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00600974: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6009ac;                         // 0x00600978: bc1f 0x6009ac
    /* nop */                                                   // 0x0060097c: nop 
    v0 = -0x4001;                                               // 0x00600980: addiu $v0, $zero, -0x4001
    a0 = s0;                                                    // 0x00600984: move $a0, $s0
    v0 = a1 & v0;                                               // 0x00600988: and $v0, $a1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0060098c: sw $v0, 0xbb8($s0)
    a1 = 1;                                                     // 0x00600990: addiu $a1, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xfec);                             // 0x00600994: lbu $v0, 0xfec($s0)
    v0 = v0 + 1;                                                // 0x00600998: addiu $v0, $v0, 1
    func_00663d10();  // 663d10                                 // 0x0060099c: jal 0x663d10
    *(uint8_t*)((s0) + 0xfec) = v0;                             // 0x006009a0: sb $v0, 0xfec($s0)
    goto label_0x600a58;                                        // 0x006009a4: b 0x600a58
    /* nop */                                                   // 0x006009a8: nop 
label_0x6009ac:
    if (a0 != 0) goto label_0x600a58;                           // 0x006009ac: bnez $a0, 0x600a58
    /* nop */                                                   // 0x006009b0: nop 
    a0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006009b4: lbu $a0, 0xfd3($s0)
    v1 = 1;                                                     // 0x006009b8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6009d8;                          // 0x006009bc: beq $a0, $v1, 0x6009d8
    v1 = 1;                                                     // 0x006009c0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006009c4: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006009c8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006009cc: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006009d0: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006009d4: sb $zero, 0xfd4($s0)
label_0x6009d8:
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x006009d8: sb $v1, 0xfd3($s0)
    goto label_0x600a58;                                        // 0x006009dc: b 0x600a58
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006009e0: sb $v1, 1($s0)
label_0x6009e4:
    a3 = *(int32_t*)((s0) + 0xbb8);                             // 0x006009e4: lw $a3, 0xbb8($s0)
label_0x6009e8:
    v1 = -0x4001;                                               // 0x006009e8: addiu $v1, $zero, -0x4001
    v0 = 2;                                                     // 0x006009ec: addiu $v0, $zero, 2
    a0 = s0 + 0x1018;                                           // 0x006009f0: addiu $a0, $s0, 0x1018
    a1 = 0;                                                     // 0x006009f4: move $a1, $zero
    a2 = 0x10;                                                  // 0x006009f8: addiu $a2, $zero, 0x10
    v1 = a3 & v1;                                               // 0x006009fc: and $v1, $a3, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00600a00: sw $v1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00600a04: sb $v0, 0xfeb($s0)
    *(uint8_t*)((s0) + 0xfef) = 0;                              // 0x00600a08: sb $zero, 0xfef($s0)
    *(uint8_t*)((s0) + 0xfee) = 0;                              // 0x00600a0c: sb $zero, 0xfee($s0)
    *(uint8_t*)((s0) + 0xfed) = 0;                              // 0x00600a10: sb $zero, 0xfed($s0)
    func_00107c70();  // 107c70                                 // 0x00600a14: jal 0x107c70
    *(uint8_t*)((s0) + 0xfec) = 0;                              // 0x00600a18: sb $zero, 0xfec($s0)
    goto label_0x600a58;                                        // 0x00600a1c: b 0x600a58
    /* nop */                                                   // 0x00600a20: nop 
label_0x600a24:
    v0 = 2;                                                     // 0x00600a24: addiu $v0, $zero, 2
    a1 = 1;                                                     // 0x00600a28: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00600a2c: sb $v0, 0xfeb($s0)
    func_00663d10();  // 663d10                                 // 0x00600a30: jal 0x663d10
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x00600a34: sb $a1, 1($s0)
    *(uint8_t*)((s0) + 0xfef) = 0;                              // 0x00600a38: sb $zero, 0xfef($s0)
    a0 = s0 + 0x1018;                                           // 0x00600a3c: addiu $a0, $s0, 0x1018
    *(uint8_t*)((s0) + 0xfee) = 0;                              // 0x00600a40: sb $zero, 0xfee($s0)
    a1 = 0;                                                     // 0x00600a44: move $a1, $zero
    *(uint8_t*)((s0) + 0xfed) = 0;                              // 0x00600a48: sb $zero, 0xfed($s0)
    a2 = 0x10;                                                  // 0x00600a4c: addiu $a2, $zero, 0x10
    func_00107c70();  // 107c70                                 // 0x00600a50: jal 0x107c70
    *(uint8_t*)((s0) + 0xfec) = 0;                              // 0x00600a54: sb $zero, 0xfec($s0)
label_0x600a58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00600a58: ld $ra, 0x10($sp)
label_0x600a5c:
    s0 = *(vec128_t*)(sp);                                      // 0x00600a5c: lq $s0, 0($sp)
    return;                                                     // 0x00600a60: jr $ra
    sp = sp + 0x20;                                             // 0x00600a64: addiu $sp, $sp, 0x20
}
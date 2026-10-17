void func_00609520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00609520: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00609524: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00609528: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0060952c: move $s1, $a0
    func_0063a820();  // 63a820                                 // 0x00609530: jal 0x63a820
    *(vec128_t*)(sp) = s0;                                      // 0x00609534: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00609538: move $s0, $v0
    a0 = s1;                                                    // 0x0060953c: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x00609540: lhu $v0, 0x546($s1)
    v0 = v0 | 0x1c;                                             // 0x00609544: ori $v0, $v0, 0x1c
    func_0063b190();  // 63b190                                 // 0x00609548: jal 0x63b190
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x0060954c: sh $v0, 0x546($s1)
    if (v0 == 0) goto label_0x6095b0;                           // 0x00609550: beqz $v0, 0x6095b0
    /* nop */                                                   // 0x00609554: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00609558: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0060955c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00609560: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00609564: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00609568: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0060956c: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00609570: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00609574: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00609578: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060957c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609580: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609584: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00609588: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0060958c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00609590: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00609594: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00609598: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060959c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006095a0: jal 0x55efb0
    a0 = s1;                                                    // 0x006095a4: move $a0, $s1
    goto label_0x609894;                                        // 0x006095a8: b 0x609894
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006095ac: ld $ra, 0x20($sp)
label_0x6095b0:
    a0 = *(uint16_t*)((s1) + 0x546);                            // 0x006095b0: lhu $a0, 0x546($s1)
    v1 = 0x48;                                                  // 0x006095b4: addiu $v1, $zero, 0x48
    a0 = a0 | 0x4000;                                           // 0x006095b8: ori $a0, $a0, 0x4000
    *(uint16_t*)((s1) + 0x546) = a0;                            // 0x006095bc: sh $a0, 0x546($s1)
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x006095c0: lbu $a0, 0xa($s1)
    if (a0 == v1) goto label_0x609840;                          // 0x006095c4: beq $a0, $v1, 0x609840
    v1 = 0x47;                                                  // 0x006095c8: addiu $v1, $zero, 0x47
    if (a0 == v1) goto label_0x609810;                          // 0x006095cc: beq $a0, $v1, 0x609810
    /* nop */                                                   // 0x006095d0: nop 
    v1 = 0x46;                                                  // 0x006095d4: addiu $v1, $zero, 0x46
    if (a0 == v1) goto label_0x6097b4;                          // 0x006095d8: beq $a0, $v1, 0x6097b4
    v1 = 0xff;                                                  // 0x006095dc: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6097b4;                          // 0x006095e0: beq $a0, $v1, 0x6097b4
    /* nop */                                                   // 0x006095e4: nop 
    v1 = 3;                                                     // 0x006095e8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60975c;                          // 0x006095ec: beq $a0, $v1, 0x60975c
    v1 = 2;                                                     // 0x006095f0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x609708;                          // 0x006095f4: beq $a0, $v1, 0x609708
    a1 = 1;                                                     // 0x006095f8: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x6096cc;                          // 0x006095fc: beq $a0, $a1, 0x6096cc
    /* nop */                                                   // 0x00609600: nop 
    if (a0 == 0) goto label_0x609614;                           // 0x00609604: beqz $a0, 0x609614
    v1 = 0x16;                                                  // 0x00609608: addiu $v1, $zero, 0x16
    goto label_0x609890;                                        // 0x0060960c: b 0x609890
    /* nop */                                                   // 0x00609610: nop 
label_0x609614:
    v0 = 0x800 << 16;                                           // 0x00609614: lui $v0, 0x800
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x00609618: sb $v1, 0x54b($s1)
    a0 = s1;                                                    // 0x0060961c: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00609620: lw $v1, 0xbb8($s1)
    v0 = v1 | v0;                                               // 0x00609624: or $v0, $v1, $v0
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x00609628: sw $v0, 0xbb8($s1)
    func_0063b140();  // 63b140                                 // 0x0060962c: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = a1;                             // 0x00609630: sb $a1, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00609634: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00609638: addiu $v0, $v0, 1
    if (s0 == 0) goto label_0x609668;                           // 0x0060963c: beqz $s0, 0x609668
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00609640: sb $v0, 0xa($s1)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00609644: lbu $v1, 2($s0)
    v0 = 1;                                                     // 0x00609648: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x609668;                          // 0x0060964c: bne $v1, $v0, 0x609668
    /* nop */                                                   // 0x00609650: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00609654: lw $v1, 0xbb8($s0)
    v0 = 0xf7ff << 16;                                          // 0x00609658: lui $v0, 0xf7ff
    v0 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0060965c: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x00609660: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00609664: sw $v0, 0xbb8($s0)
label_0x609668:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00609668: lbu $v1, 9($s1)
    v0 = 0xdd;                                                  // 0x0060966c: addiu $v0, $zero, 0xdd
    if (v1 != v0) goto label_0x6096cc;                          // 0x00609670: bne $v1, $v0, 0x6096cc
    /* nop */                                                   // 0x00609674: nop 
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00609678: lbu $v1, 0xab9($s1)
    v0 = 0x30;                                                  // 0x0060967c: addiu $v0, $zero, 0x30
    if (v1 == v0) goto label_0x6096c0;                          // 0x00609680: beq $v1, $v0, 0x6096c0
    v0 = 0x2f;                                                  // 0x00609684: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x6096c0;                          // 0x00609688: beq $v1, $v0, 0x6096c0
    /* nop */                                                   // 0x0060968c: nop 
    v0 = 0x29;                                                  // 0x00609690: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x6096c0;                          // 0x00609694: beq $v1, $v0, 0x6096c0
    v0 = 0x20;                                                  // 0x00609698: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x6096c0;                          // 0x0060969c: beq $v1, $v0, 0x6096c0
    /* nop */                                                   // 0x006096a0: nop 
    v0 = 0x1f;                                                  // 0x006096a4: addiu $v0, $zero, 0x1f
    if (v1 == v0) goto label_0x6096c0;                          // 0x006096a8: beq $v1, $v0, 0x6096c0
    v0 = 0x1a;                                                  // 0x006096ac: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x6096c0;                          // 0x006096b0: beq $v1, $v0, 0x6096c0
    /* nop */                                                   // 0x006096b4: nop 
    goto label_0x6096d0;                                        // 0x006096b8: b 0x6096d0
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006096bc: lbu $v1, 0xa($s1)
label_0x6096c0:
    a1 = *(uint8_t*)((s1) + 0xad0);                             // 0x006096c0: lbu $a1, 0xad0($s1)
    func_00691420();  // 691420                                 // 0x006096c4: jal 0x691420
    a0 = s1;                                                    // 0x006096c8: move $a0, $s1
label_0x6096cc:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006096cc: lbu $v1, 0xa($s1)
label_0x6096d0:
    v0 = 0x4120 << 16;                                          // 0x006096d0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006096d4: mtc1 $v0, $f13
    a1 = 0x72 << 16;                                            // 0x006096d8: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006096dc: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006096e0: move $a0, $s1
    a1 = 0x0071de08;  // a1 + -0x21f8                           // 0x006096e4: addiu $a1, $a1, -0x21f8
    v0 = v1 + 1;                                                // 0x006096e8: addiu $v0, $v1, 1
    func_005a4ff0();  // 5a4ff0                                 // 0x006096ec: jal 0x5a4ff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006096f0: sb $v0, 0xa($s1)
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006096f4: lw $a0, 0xbb8($s1)
    v1 = 0x800 << 16;                                           // 0x006096f8: lui $v1, 0x800
    v1 = a0 | v1;                                               // 0x006096fc: or $v1, $a0, $v1
    goto label_0x609890;                                        // 0x00609700: b 0x609890
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x00609704: sw $v1, 0xbb8($s1)
label_0x609708:
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00609708: lw $a1, 0xbb8($s1)
    v0 = 0x3f80 << 16;                                          // 0x0060970c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00609710: mtc1 $v0, $f12
    v1 = 0x800 << 16;                                           // 0x00609714: lui $v1, 0x800
    a0 = s1;                                                    // 0x00609718: move $a0, $s1
    v0 = a1 | v1;                                               // 0x0060971c: or $v0, $a1, $v1
    func_0055eb00();  // 55eb00                                 // 0x00609720: jal 0x55eb00
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x00609724: sw $v0, 0xbb8($s1)
    v1 = (int64_t)v0 << 0x38;                                   // 0x00609728: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060972c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x609890;                           // 0x00609730: blez $v1, 0x609890
    /* nop */                                                   // 0x00609734: nop 
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00609738: lbu $a0, 0xa($s1)
    v1 = 0xf7ff << 16;                                          // 0x0060973c: lui $v1, 0xf7ff
    v1 = 0xf7ffffff;  // v1 | 0xffff                            // 0x00609740: ori $v1, $v1, 0xffff
    a0 = a0 + 1;                                                // 0x00609744: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x00609748: sb $a0, 0xa($s1)
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0060974c: lw $a0, 0xbb8($s1)
    v1 = a0 & v1;                                               // 0x00609750: and $v1, $a0, $v1
    goto label_0x609890;                                        // 0x00609754: b 0x609890
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x00609758: sw $v1, 0xbb8($s1)
label_0x60975c:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0060975c: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00609760: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00609764: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00609768: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0060976c: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00609770: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00609774: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00609778: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0060977c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00609780: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609784: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609788: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0060978c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00609790: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00609794: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00609798: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060979c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006097a0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006097a4: jal 0x55efb0
    a0 = s1;                                                    // 0x006097a8: move $a0, $s1
    goto label_0x609890;                                        // 0x006097ac: b 0x609890
    /* nop */                                                   // 0x006097b0: nop 
label_0x6097b4:
    v0 = 0x4120 << 16;                                          // 0x006097b4: lui $v0, 0x4120
    v1 = 0x47;                                                  // 0x006097b8: addiu $v1, $zero, 0x47
    a1 = 0x72 << 16;                                            // 0x006097bc: lui $a1, 0x72
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006097c0: sb $v1, 0xa($s1)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006097c4: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x006097c8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006097cc: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x006097d0: jal 0x5a4ff0
    a1 = 0x0071de08;  // a1 + -0x21f8                           // 0x006097d4: addiu $a1, $a1, -0x21f8
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006097d8: lw $a0, 0xbb8($s1)
    v1 = 0xf7ff << 16;                                          // 0x006097dc: lui $v1, 0xf7ff
    a1 = 0xf7ffffff;  // v1 | 0xffff                            // 0x006097e0: ori $a1, $v1, 0xffff
    v1 = a0 & a1;                                               // 0x006097e4: and $v1, $a0, $a1
    if (s0 == 0) goto label_0x609890;                           // 0x006097e8: beqz $s0, 0x609890
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x006097ec: sw $v1, 0xbb8($s1)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x006097f0: lbu $a0, 2($s0)
    v1 = 1;                                                     // 0x006097f4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x609890;                          // 0x006097f8: bne $a0, $v1, 0x609890
    /* nop */                                                   // 0x006097fc: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00609800: lw $v1, 0xbb8($s0)
    v1 = v1 & a1;                                               // 0x00609804: and $v1, $v1, $a1
    goto label_0x609890;                                        // 0x00609808: b 0x609890
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0060980c: sw $v1, 0xbb8($s0)
label_0x609810:
    v0 = 0x3f80 << 16;                                          // 0x00609810: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00609814: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00609818: jal 0x55eb00
    a0 = s1;                                                    // 0x0060981c: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00609820: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00609824: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x609890;                           // 0x00609828: blez $v1, 0x609890
    /* nop */                                                   // 0x0060982c: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00609830: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x00609834: addiu $v1, $v1, 1
    goto label_0x609890;                                        // 0x00609838: b 0x609890
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0060983c: sb $v1, 0xa($s1)
label_0x609840:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00609840: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00609844: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00609848: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0060984c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00609850: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00609854: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00609858: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0060985c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00609860: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00609864: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609868: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060986c: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00609870: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00609874: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00609878: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060987c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00609880: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00609884: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00609888: jal 0x55efb0
    a0 = s1;                                                    // 0x0060988c: move $a0, $s1
label_0x609890:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00609890: ld $ra, 0x20($sp)
label_0x609894:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00609894: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00609898: lq $s0, 0($sp)
    return;                                                     // 0x0060989c: jr $ra
    sp = sp + 0x30;                                             // 0x006098a0: addiu $sp, $sp, 0x30
}
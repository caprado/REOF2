void func_00683880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00683880: addiu $sp, $sp, -0x70
    v0 = 1;                                                     // 0x00683884: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00683888: sd $ra, 0x30($sp)
    a1 = 3;                                                     // 0x0068388c: addiu $a1, $zero, 3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00683890: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00683894: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00683898: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0068389c: sq $s0, 0($sp)
    func_005b1f90();  // 5b1f90                                 // 0x006838a0: jal 0x5b1f90
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006838a4: sb $v0, 1($a0)
    a0 = 1;                                                     // 0x006838a8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006838ac: jal 0x1ae5c0
    *(uint8_t*)((s2) + 0x54f) = 0;                              // 0x006838b0: sb $zero, 0x54f($s2)
    v1 = v0 & 0xffff;                                           // 0x006838b4: andi $v1, $v0, 0xffff
    v1 = v1 & 7;                                                // 0x006838b8: andi $v1, $v1, 7
    v0 = 0x76 << 16;                                            // 0x006838bc: lui $v0, 0x76
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x006838c0: sh $v1, 0xc($s2)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006838c4: addiu $v0, $v0, 0x675
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006838c8: lbu $a0, 0xbb0($s2)
    v1 = a0 << 1;                                               // 0x006838cc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006838d0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006838d4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006838d8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006838dc: lbu $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x006838e0: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6838f8;                           // 0x006838e4: beqz $v0, 0x6838f8
    /* nop */                                                   // 0x006838e8: nop 
    a0 = s2;                                                    // 0x006838ec: move $a0, $s2
    func_00554330();  // 554330                                 // 0x006838f0: jal 0x554330
    a1 = 3;                                                     // 0x006838f4: addiu $a1, $zero, 3
label_0x6838f8:
    *(uint8_t*)((s2) + 0xab8) = 0;                              // 0x006838f8: sb $zero, 0xab8($s2)
    v0 = 0x76 << 16;                                            // 0x006838fc: lui $v0, 0x76
    *(uint8_t*)((s2) + 0xab9) = 0;                              // 0x00683900: sb $zero, 0xab9($s2)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x00683904: addiu $v0, $v0, 0x654
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x00683908: lbu $a0, 0xbb0($s2)
    a1 = sp + 0x6f;                                             // 0x0068390c: addiu $a1, $sp, 0x6f
    a2 = sp + 0x6e;                                             // 0x00683910: addiu $a2, $sp, 0x6e
    a3 = sp + 0x6d;                                             // 0x00683914: addiu $a3, $sp, 0x6d
    v1 = a0 << 1;                                               // 0x00683918: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0068391c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00683920: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00683924: addu $v0, $v0, $v1
    s1 = *(uint8_t*)(v0);                                       // 0x00683928: lbu $s1, 0($v0)
    func_00550ac0();  // 550ac0                                 // 0x0068392c: jal 0x550ac0
    a0 = s1;                                                    // 0x00683930: move $a0, $s1
    if (v0 == 0) goto label_0x683bd4;                           // 0x00683934: beqz $v0, 0x683bd4
    /* nop */                                                   // 0x00683938: nop 
    v0 = *(uint8_t*)((sp) + 0x6f);                              // 0x0068393c: lbu $v0, 0x6f($sp)
    if (v0 == 0) goto label_0x683980;                           // 0x00683940: beqz $v0, 0x683980
    a0 = s1;                                                    // 0x00683944: move $a0, $s1
    a0 = 1;                                                     // 0x00683948: addiu $a0, $zero, 1
    a1 = s1;                                                    // 0x0068394c: move $a1, $s1
    func_00550690();  // 550690                                 // 0x00683950: jal 0x550690
    a2 = s2;                                                    // 0x00683954: move $a2, $s2
    v0 = *(int32_t*)((s2) + 0xac8);                             // 0x00683958: lw $v0, 0xac8($s2)
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0068395c: sh $v0, 0x92($s2)
    FPU_F2 = *(float*)((s2) + 0xabc);  // Load float            // 0x00683960: lwc1 $f2, 0xabc($s2)
    FPU_F1 = *(float*)((s2) + 0xac0);  // Load float            // 0x00683964: lwc1 $f1, 0xac0($s2)
    FPU_F0 = *(float*)((s2) + 0xac4);  // Load float            // 0x00683968: lwc1 $f0, 0xac4($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x0068396c: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x00683970: swc1 $f1, 0x3c($s2)
    goto label_0x683a04;                                        // 0x00683974: b 0x683a04
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00683978: swc1 $f0, 0x40($s2)
    a0 = s1;                                                    // 0x0068397c: move $a0, $s1
label_0x683980:
    a1 = s2;                                                    // 0x00683980: move $a1, $s2
    a2 = s2 + 0xabc;                                            // 0x00683984: addiu $a2, $s2, 0xabc
    a3 = s2 + 0xac8;                                            // 0x00683988: addiu $a3, $s2, 0xac8
    func_00550650();  // 550650                                 // 0x0068398c: jal 0x550650
    t0 = 0;                                                     // 0x00683990: move $t0, $zero
    if (v0 == 0) goto label_0x683bd4;                           // 0x00683994: beqz $v0, 0x683bd4
    /* nop */                                                   // 0x00683998: nop 
    v1 = *(int32_t*)((s2) + 0xac8);                             // 0x0068399c: lw $v1, 0xac8($s2)
    v0 = 0x428c << 16;                                          // 0x006839a0: lui $v0, 0x428c
    a0 = s2;                                                    // 0x006839a4: move $a0, $s2
    a1 = sp + 0x50;                                             // 0x006839a8: addiu $a1, $sp, 0x50
    a2 = sp + 0x40;                                             // 0x006839ac: addiu $a2, $sp, 0x40
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x006839b0: sh $v1, 0x92($s2)
    FPU_F2 = *(float*)((s2) + 0xabc);  // Load float            // 0x006839b4: lwc1 $f2, 0xabc($s2)
    FPU_F1 = *(float*)((s2) + 0xac0);  // Load float            // 0x006839b8: lwc1 $f1, 0xac0($s2)
    FPU_F0 = *(float*)((s2) + 0xac4);  // Load float            // 0x006839bc: lwc1 $f0, 0xac4($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x006839c0: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x006839c4: swc1 $f1, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x006839c8: swc1 $f0, 0x40($s2)
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x006839cc: sw $v0, 0x58($sp)
    *(uint32_t*)((sp) + 0x50) = 0;                              // 0x006839d0: sw $zero, 0x50($sp)
    func_00611cf0();  // 611cf0                                 // 0x006839d4: jal 0x611cf0
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x006839d8: sw $zero, 0x54($sp)
    a0 = sp + 0x50;                                             // 0x006839dc: addiu $a0, $sp, 0x50
    a1 = s2 + 0x38;                                             // 0x006839e0: addiu $a1, $s2, 0x38
    func_003434f0();  // 3434f0                                 // 0x006839e4: jal 0x3434f0
    a2 = sp + 0x40;                                             // 0x006839e8: addiu $a2, $sp, 0x40
    v0 = 0x4248 << 16;                                          // 0x006839ec: lui $v0, 0x4248
    a0 = sp + 0x50;                                             // 0x006839f0: addiu $a0, $sp, 0x50
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006839f4: mtc1 $v0, $f12
    a1 = s2;                                                    // 0x006839f8: move $a1, $s2
    func_005ae270();  // 5ae270                                 // 0x006839fc: jal 0x5ae270
    a2 = 4;                                                     // 0x00683a00: addiu $a2, $zero, 4
label_0x683a04:
    func_001ae5c0();  // 1ae5c0                                 // 0x00683a04: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00683a08: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00683a0c: andi $v1, $v0, 0xffff
    s0 = sp + 0x68;                                             // 0x00683a10: addiu $s0, $sp, 0x68
    v0 = 0x32;                                                  // 0x00683a14: addiu $v0, $zero, 0x32
    a0 = sp + 0x60;                                             // 0x00683a18: addiu $a0, $sp, 0x60
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00683a1c: div $zero, $v1, $v0
    v0 = 0x4780 << 16;                                          // 0x00683a20: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00683a24: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x00683a28: mfhi $v0
    v0 = v0 + -0x19;                                            // 0x00683a2c: addiu $v0, $v0, -0x19
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00683a30: mtc1 $v0, $f1
    /* nop */                                                   // 0x00683a34: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00683a38: cvt.s.w $f1, $f1
    *(float*)((sp) + 0x60) = FPU_F1;  // Store float            // 0x00683a3c: swc1 $f1, 0x60($sp)
    *(uint32_t*)(s0) = 0;                                       // 0x00683a40: sw $zero, 0($s0)
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x00683a44: sw $zero, 0x64($sp)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00683a48: lwc1 $f1, -0x7e10($gp)
    v0 = *(uint16_t*)((s2) + 0x92);                             // 0x00683a4c: lhu $v0, 0x92($s2)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00683a50: mtc1 $v0, $f2
    /* nop */                                                   // 0x00683a54: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00683a58: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00683a5c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00683a60: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00683a64: nop 
    /* nop */                                                   // 0x00683a68: nop 
    func_00191970();  // 191970                                 // 0x00683a6c: jal 0x191970
    /* nop */                                                   // 0x00683a70: nop 
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x00683a74: lwc1 $f1, 0x38($s2)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x00683a78: lwc1 $f0, 0x60($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00683a7c: add.s $f0, $f1, $f0
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x00683a80: swc1 $f0, 0x38($s2)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x00683a84: lwc1 $f0, 0($s0)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x00683a88: lwc1 $f1, 0x40($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00683a8c: add.s $f0, $f1, $f0
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00683a90: swc1 $f0, 0x40($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x00683a94: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x00683a98: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00683a9c: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xd60) = FPU_F2;  // Store float           // 0x00683aa0: swc1 $f2, 0xd60($s2)
    *(float*)((s2) + 0xd64) = FPU_F1;  // Store float           // 0x00683aa4: swc1 $f1, 0xd64($s2)
    *(float*)((s2) + 0xd68) = FPU_F0;  // Store float           // 0x00683aa8: swc1 $f0, 0xd68($s2)
    v1 = *(uint8_t*)((s2) + 0xab8);                             // 0x00683aac: lbu $v1, 0xab8($s2)
    if (v1 == 0) goto label_0x683bd4;                           // 0x00683ab0: beqz $v1, 0x683bd4
    /* nop */                                                   // 0x00683ab4: nop 
    a0 = *(uint8_t*)((s2) + 0xab9);                             // 0x00683ab8: lbu $a0, 0xab9($s2)
    v1 = 0x28;                                                  // 0x00683abc: addiu $v1, $zero, 0x28
    if (a0 == v1) goto label_0x683bd0;                          // 0x00683ac0: beq $a0, $v1, 0x683bd0
    v1 = 7;                                                     // 0x00683ac4: addiu $v1, $zero, 7
    v1 = 0x27;                                                  // 0x00683ac8: addiu $v1, $zero, 0x27
    if (a0 == v1) goto label_0x683bcc;                          // 0x00683acc: beq $a0, $v1, 0x683bcc
    /* nop */                                                   // 0x00683ad0: nop 
    v1 = 6;                                                     // 0x00683ad4: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x683bcc;                          // 0x00683ad8: beq $a0, $v1, 0x683bcc
    /* nop */                                                   // 0x00683adc: nop 
    v1 = 5;                                                     // 0x00683ae0: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x683bcc;                          // 0x00683ae4: beq $a0, $v1, 0x683bcc
    /* nop */                                                   // 0x00683ae8: nop 
    v1 = 4;                                                     // 0x00683aec: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x683bcc;                          // 0x00683af0: beq $a0, $v1, 0x683bcc
    /* nop */                                                   // 0x00683af4: nop 
    v1 = 2;                                                     // 0x00683af8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x683bcc;                          // 0x00683afc: beq $a0, $v1, 0x683bcc
    /* nop */                                                   // 0x00683b00: nop 
    v1 = 3;                                                     // 0x00683b04: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x683bcc;                          // 0x00683b08: beq $a0, $v1, 0x683bcc
    /* nop */                                                   // 0x00683b0c: nop 
    v1 = 1;                                                     // 0x00683b10: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x683bcc;                          // 0x00683b14: beq $a0, $v1, 0x683bcc
    /* nop */                                                   // 0x00683b18: nop 
    v1 = 0x29;                                                  // 0x00683b1c: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x683b5c;                          // 0x00683b20: beq $a0, $v1, 0x683b5c
    /* nop */                                                   // 0x00683b24: nop 
    v1 = 0x1a;                                                  // 0x00683b28: addiu $v1, $zero, 0x1a
    if (a0 == v1) goto label_0x683b5c;                          // 0x00683b2c: beq $a0, $v1, 0x683b5c
    /* nop */                                                   // 0x00683b30: nop 
    v1 = 7;                                                     // 0x00683b34: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x683b54;                          // 0x00683b38: beq $a0, $v1, 0x683b54
    v1 = 0xb;                                                   // 0x00683b3c: addiu $v1, $zero, 0xb
    if (a0 == 0) goto label_0x683bd4;                           // 0x00683b40: beqz $a0, 0x683bd4
    /* nop */                                                   // 0x00683b44: nop 
    goto label_0x683bd8;                                        // 0x00683b48: b 0x683bd8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00683b4c: ld $ra, 0x30($sp)
    v1 = 0xb;                                                   // 0x00683b50: addiu $v1, $zero, 0xb
label_0x683b54:
    goto label_0x683bd4;                                        // 0x00683b54: b 0x683bd4
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00683b58: sb $v1, 0xa($s2)
label_0x683b5c:
    func_00550c80();  // 550c80                                 // 0x00683b5c: jal 0x550c80
    a0 = s1 & 0xff;                                             // 0x00683b60: andi $a0, $s1, 0xff
    v1 = 4;                                                     // 0x00683b64: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x683bb8;                          // 0x00683b68: beq $v0, $v1, 0x683bb8
    v1 = 5;                                                     // 0x00683b6c: addiu $v1, $zero, 5
    v1 = 5;                                                     // 0x00683b70: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x683bac;                          // 0x00683b74: beq $v0, $v1, 0x683bac
    v1 = 3;                                                     // 0x00683b78: addiu $v1, $zero, 3
    v1 = 6;                                                     // 0x00683b7c: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x683ba0;                          // 0x00683b80: beq $v0, $v1, 0x683ba0
    v1 = 0xb;                                                   // 0x00683b84: addiu $v1, $zero, 0xb
    v1 = 1;                                                     // 0x00683b88: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x683b9c;                          // 0x00683b8c: beq $v0, $v1, 0x683b9c
    /* nop */                                                   // 0x00683b90: nop 
    goto label_0x683bc4;                                        // 0x00683b94: b 0x683bc4
    v1 = 7;                                                     // 0x00683b98: addiu $v1, $zero, 7
label_0x683b9c:
    v1 = 0xb;                                                   // 0x00683b9c: addiu $v1, $zero, 0xb
label_0x683ba0:
    goto label_0x683bd4;                                        // 0x00683ba0: b 0x683bd4
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00683ba4: sb $v1, 0xa($s2)
    v1 = 3;                                                     // 0x00683ba8: addiu $v1, $zero, 3
label_0x683bac:
    goto label_0x683bd4;                                        // 0x00683bac: b 0x683bd4
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00683bb0: sb $v1, 0xa($s2)
    v1 = 5;                                                     // 0x00683bb4: addiu $v1, $zero, 5
label_0x683bb8:
    goto label_0x683bd4;                                        // 0x00683bb8: b 0x683bd4
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00683bbc: sb $v1, 0xa($s2)
    v1 = 7;                                                     // 0x00683bc0: addiu $v1, $zero, 7
label_0x683bc4:
    goto label_0x683bd4;                                        // 0x00683bc4: b 0x683bd4
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00683bc8: sb $v1, 0xa($s2)
label_0x683bcc:
    v1 = 7;                                                     // 0x00683bcc: addiu $v1, $zero, 7
label_0x683bd0:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00683bd0: sb $v1, 0xa($s2)
label_0x683bd4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00683bd4: ld $ra, 0x30($sp)
label_0x683bd8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00683bd8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00683bdc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00683be0: lq $s0, 0($sp)
    return;                                                     // 0x00683be4: jr $ra
    sp = sp + 0x70;                                             // 0x00683be8: addiu $sp, $sp, 0x70
}
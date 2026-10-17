void func_00653900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00653900: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00653904: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00653908: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065390c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00653910: lw $s0, 0x24($a0)
    if (s0 != 0) goto label_0x653924;                           // 0x00653914: bnez $s0, 0x653924
    s1 = a0;                                                    // 0x00653918: move $s1, $a0
    v0 = 0xff;                                                  // 0x0065391c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00653920: sb $v0, 9($s1)
label_0x653924:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00653924: lbu $v1, 9($s1)
    v0 = 4;                                                     // 0x00653928: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x653d38;                          // 0x0065392c: beq $v1, $v0, 0x653d38
    a0 = s1 + 0x38;                                             // 0x00653930: addiu $a0, $s1, 0x38
    v0 = 3;                                                     // 0x00653934: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x653c80;                          // 0x00653938: beq $v1, $v0, 0x653c80
    a0 = s1 + 0x38;                                             // 0x0065393c: addiu $a0, $s1, 0x38
    a0 = 2;                                                     // 0x00653940: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x653ba8;                          // 0x00653944: beq $v1, $a0, 0x653ba8
    a1 = 1;                                                     // 0x00653948: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x653a78;                          // 0x0065394c: beq $v1, $a1, 0x653a78
    /* nop */                                                   // 0x00653950: nop 
    if (v1 == 0) goto label_0x653964;                           // 0x00653954: beqz $v1, 0x653964
    /* nop */                                                   // 0x00653958: nop 
    goto label_0x653d80;                                        // 0x0065395c: b 0x653d80
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x00653960: sb $zero, 1($s1)
label_0x653964:
    v1 = v1 + 1;                                                // 0x00653964: addiu $v1, $v1, 1
    v0 = 0x3f80 << 16;                                          // 0x00653968: lui $v0, 0x3f80
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0065396c: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x00653970: sb $zero, 1($s1)
    *(uint8_t*)((s1) + 0xc9e) = a1;                             // 0x00653974: sb $a1, 0xc9e($s1)
    *(uint32_t*)((s1) + 0xc58) = v0;                            // 0x00653978: sw $v0, 0xc58($s1)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0065397c: lbu $v0, 8($s0)
    if (v0 != a0) goto label_0x653a70;                          // 0x00653980: bne $v0, $a0, 0x653a70
    v0 = 0xff;                                                  // 0x00653984: addiu $v0, $zero, 0xff
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00653988: lbu $v0, 9($s0)
    a0 = 6;                                                     // 0x0065398c: addiu $a0, $zero, 6
    if (v0 != a0) goto label_0x653a6c;                          // 0x00653990: bne $v0, $a0, 0x653a6c
    v0 = 0x3afc;                                                // 0x00653994: addiu $v0, $zero, 0x3afc
    v1 = *(uint8_t*)((s1) + 0xc55);                             // 0x00653998: lbu $v1, 0xc55($s1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065399c: mtc1 $v0, $f1
    v0 = -0xa8c;                                                // 0x006539a0: addiu $v0, $zero, -0xa8c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006539a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006539a8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006539ac: cvt.s.w $f1, $f1
    v0 = v1 & 1;                                                // 0x006539b0: andi $v0, $v1, 1
    *(uint8_t*)((s1) + 0xc55) = v0;                             // 0x006539b4: sb $v0, 0xc55($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x006539b8: lbu $v0, 0xb($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006539bc: cvt.s.w $f0, $f0
    lo = v0 / a0; hi = v0 % a0;                                 // 0x006539c0: div $zero, $v0, $a0
    /* nop */                                                   // 0x006539c4: nop 
    /* nop */                                                   // 0x006539c8: nop 
    v0 = hi;                                                    // 0x006539cc: mfhi $v0
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x006539d0: sb $v0, 0xc54($s1)
    *(float*)((s1) + 0x38) = FPU_F1;  // Store float            // 0x006539d4: swc1 $f1, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006539d8: swc1 $f0, 0x3c($s1)
    v0 = *(uint8_t*)((s1) + 0xc54);                             // 0x006539dc: lbu $v0, 0xc54($s1)
    if (v0 < 0) goto label_0x6539f4;                            // 0x006539e0: bltz $v0, 0x6539f4
    v1 = (unsigned)v0 >> 1;                                     // 0x006539e4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006539e8: mtc1 $v0, $f0
    goto label_0x653a0c;                                        // 0x006539ec: b 0x653a0c
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006539f0: cvt.s.w $f2, $f0
label_0x6539f4:
    v0 = v0 & 1;                                                // 0x006539f4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006539f8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006539fc: mtc1 $v1, $f0
    /* nop */                                                   // 0x00653a00: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00653a04: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x00653a08: add.s $f2, $f2, $f2
label_0x653a0c:
    v0 = 0x73a;                                                 // 0x00653a0c: addiu $v0, $zero, 0x73a
    v1 = 0x4316 << 16;                                          // 0x00653a10: lui $v1, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00653a14: mtc1 $v0, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00653a18: mtc1 $v1, $f1
    /* nop */                                                   // 0x00653a1c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00653a20: cvt.s.w $f0, $f0
    v0 = 0x76 << 16;                                            // 0x00653a24: lui $v0, 0x76
    v1 = -0x4000;                                               // 0x00653a28: addiu $v1, $zero, -0x4000
    v0 = 0x00760671;  // v0 + 0x671                             // 0x00653a2c: addiu $v0, $v0, 0x671
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00653a30: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00653a34: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00653a38: swc1 $f0, 0x40($s1)
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x00653a3c: sh $v1, 0x92($s1)
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00653a40: lbu $a0, 0xbb0($s1)
    v1 = a0 << 1;                                               // 0x00653a44: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00653a48: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00653a4c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00653a50: addu $v0, $v0, $v1
    v1 = *(uint8_t*)(v0);                                       // 0x00653a54: lbu $v1, 0($v0)
    v0 = v1 << 2;                                               // 0x00653a58: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00653a5c: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00653a60: sll $v0, $v0, 1
    goto label_0x653d9c;                                        // 0x00653a64: b 0x653d9c
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00653a68: sh $v0, 0xc($s1)
label_0x653a6c:
    v0 = 0xff;                                                  // 0x00653a6c: addiu $v0, $zero, 0xff
label_0x653a70:
    goto label_0x653d9c;                                        // 0x00653a70: b 0x653d9c
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00653a74: sb $v0, 9($s1)
label_0x653a78:
    *(uint8_t*)((s1) + 0xc9e) = a1;                             // 0x00653a78: sb $a1, 0xc9e($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00653a7c: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x00653a80: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00653a84: sh $v0, 0xc($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00653a88: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00653a8c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x653d9c;                           // 0x00653a90: bgez $v0, 0x653d9c
    /* nop */                                                   // 0x00653a94: nop 
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00653a98: lbu $v0, 9($s1)
    a0 = s1;                                                    // 0x00653a9c: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00653aa0: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00653aa4: sb $v0, 9($s1)
    func_0055eff0();  // 55eff0                                 // 0x00653aa8: jal 0x55eff0
    *(uint8_t*)((s1) + 1) = a1;                                 // 0x00653aac: sb $a1, 1($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00653ab0: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00653ab4: move $a0, $s1
    a1 = 0x64;                                                  // 0x00653ab8: addiu $a1, $zero, 0x64
    func_0055e740();  // 55e740                                 // 0x00653abc: jal 0x55e740
    FPU_F13 = FPU_F12;                                          // 0x00653ac0: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00653ac4: jal 0x55efb0
    a0 = s1;                                                    // 0x00653ac8: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x00653acc: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x00653ad0: move $a0, $s1
    a1 = 0x23;                                                  // 0x00653ad4: addiu $a1, $zero, 0x23
    a2 = 1;                                                     // 0x00653ad8: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x00653adc: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00653ae0: jal 0x5abda0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x00653ae4: sb $v0, 0x115($s1)
    v0 = 0x2ee;                                                 // 0x00653ae8: addiu $v0, $zero, 0x2ee
    v1 = 5;                                                     // 0x00653aec: addiu $v1, $zero, 5
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00653af0: mtc1 $v0, $f0
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00653af4: sh $v1, 0xe($s1)
    *(uint32_t*)((s1) + 0xcc) = 0;                              // 0x00653af8: sw $zero, 0xcc($s1)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00653afc: cvt.s.w $f1, $f0
    *(uint32_t*)((s1) + 0xd0) = 0;                              // 0x00653b00: sw $zero, 0xd0($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00653b04: lbu $v0, -0x5f20($gp)
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x00653b08: lwc1 $f0, 0x1e8($s1)
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x00653b0c: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x00653b10: nop 
    /* nop */                                                   // 0x00653b14: nop 
    if (v0 < 0) goto label_0x653b2c;                            // 0x00653b18: bltz $v0, 0x653b2c
    /* nop */                                                   // 0x00653b1c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00653b20: mtc1 $v0, $f0
    goto label_0x653b48;                                        // 0x00653b24: b 0x653b48
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00653b28: cvt.s.w $f0, $f0
label_0x653b2c:
    v1 = (unsigned)v0 >> 1;                                     // 0x00653b2c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00653b30: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00653b34: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00653b38: mtc1 $v1, $f0
    /* nop */                                                   // 0x00653b3c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00653b40: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00653b44: add.s $f0, $f0, $f0
label_0x653b48:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00653b48: mul.s $f0, $f1, $f0
    v0 = 0x4780 << 16;                                          // 0x00653b4c: lui $v0, 0x4780
    a0 = s1 + 0xc0;                                             // 0x00653b50: addiu $a0, $s1, 0xc0
    *(float*)((s1) + 0xd4) = FPU_F0;  // Store float            // 0x00653b54: swc1 $f0, 0xd4($s1)
    FPU_F3 = *(float*)((s1) + 0xcc);  // Load float             // 0x00653b58: lwc1 $f3, 0xcc($s1)
    FPU_F2 = *(float*)((s1) + 0xd0);  // Load float             // 0x00653b5c: lwc1 $f2, 0xd0($s1)
    FPU_F1 = *(float*)((s1) + 0xd4);  // Load float             // 0x00653b60: lwc1 $f1, 0xd4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00653b64: mtc1 $v0, $f0
    *(float*)((s1) + 0xc0) = FPU_F3;  // Store float            // 0x00653b68: swc1 $f3, 0xc0($s1)
    *(float*)((s1) + 0xc4) = FPU_F2;  // Store float            // 0x00653b6c: swc1 $f2, 0xc4($s1)
    *(float*)((s1) + 0xc8) = FPU_F1;  // Store float            // 0x00653b70: swc1 $f1, 0xc8($s1)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00653b74: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00653b78: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00653b7c: mtc1 $v0, $f2
    /* nop */                                                   // 0x00653b80: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00653b84: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00653b88: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00653b8c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00653b90: nop 
    /* nop */                                                   // 0x00653b94: nop 
    func_00191970();  // 191970                                 // 0x00653b98: jal 0x191970
    /* nop */                                                   // 0x00653b9c: nop 
    goto label_0x653da0;                                        // 0x00653ba0: b 0x653da0
    v0 = *(int8_t*)((s1) + 1);                                  // 0x00653ba4: lb $v0, 1($s1)
label_0x653ba8:
    a0 = s1 + 0x38;                                             // 0x00653ba8: addiu $a0, $s1, 0x38
    a2 = s1 + 0xc0;                                             // 0x00653bac: addiu $a2, $s1, 0xc0
    func_003434f0();  // 3434f0                                 // 0x00653bb0: jal 0x3434f0
    a1 = a0;                                                    // 0x00653bb4: move $a1, $a0
    v0 = 0x3f80 << 16;                                          // 0x00653bb8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00653bbc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00653bc0: jal 0x55eb00
    a0 = s1;                                                    // 0x00653bc4: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00653bc8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00653bcc: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x00653bd0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x653d9c;                          // 0x00653bd4: bne $v1, $v0, 0x653d9c
    /* nop */                                                   // 0x00653bd8: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00653bdc: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x00653be0: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00653be4: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00653be8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00653bec: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x653d9c;                            // 0x00653bf0: bgtz $v0, 0x653d9c
    /* nop */                                                   // 0x00653bf4: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00653bf8: lbu $v1, 9($s1)
    v0 = 1;                                                     // 0x00653bfc: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x00653c00: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00653c04: sb $v1, 9($s1)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00653c08: sh $v0, 0xe($s1)
    v0 = *(uint8_t*)((s1) + 0xc55);                             // 0x00653c0c: lbu $v0, 0xc55($s1)
    if (v0 != 0) goto label_0x653c24;                           // 0x00653c10: bnez $v0, 0x653c24
    v0 = -0x3800;                                               // 0x00653c14: addiu $v0, $zero, -0x3800
    v0 = -0x4800;                                               // 0x00653c18: addiu $v0, $zero, -0x4800
    goto label_0x653c28;                                        // 0x00653c1c: b 0x653c28
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00653c20: sh $v0, 0x92($s1)
label_0x653c24:
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00653c24: sh $v0, 0x92($s1)
label_0x653c28:
    FPU_F3 = *(float*)((s1) + 0xcc);  // Load float             // 0x00653c28: lwc1 $f3, 0xcc($s1)
    v0 = 0x4780 << 16;                                          // 0x00653c2c: lui $v0, 0x4780
    FPU_F2 = *(float*)((s1) + 0xd0);  // Load float             // 0x00653c30: lwc1 $f2, 0xd0($s1)
    a0 = s1 + 0xc0;                                             // 0x00653c34: addiu $a0, $s1, 0xc0
    FPU_F1 = *(float*)((s1) + 0xd4);  // Load float             // 0x00653c38: lwc1 $f1, 0xd4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00653c3c: mtc1 $v0, $f0
    *(float*)((s1) + 0xc0) = FPU_F3;  // Store float            // 0x00653c40: swc1 $f3, 0xc0($s1)
    *(float*)((s1) + 0xc4) = FPU_F2;  // Store float            // 0x00653c44: swc1 $f2, 0xc4($s1)
    *(float*)((s1) + 0xc8) = FPU_F1;  // Store float            // 0x00653c48: swc1 $f1, 0xc8($s1)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00653c4c: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00653c50: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00653c54: mtc1 $v0, $f2
    /* nop */                                                   // 0x00653c58: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00653c5c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00653c60: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00653c64: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00653c68: nop 
    /* nop */                                                   // 0x00653c6c: nop 
    func_00191970();  // 191970                                 // 0x00653c70: jal 0x191970
    /* nop */                                                   // 0x00653c74: nop 
    goto label_0x653d9c;                                        // 0x00653c78: b 0x653d9c
    /* nop */                                                   // 0x00653c7c: nop 
label_0x653c80:
    a2 = s1 + 0xc0;                                             // 0x00653c80: addiu $a2, $s1, 0xc0
    func_003434f0();  // 3434f0                                 // 0x00653c84: jal 0x3434f0
    a1 = a0;                                                    // 0x00653c88: move $a1, $a0
    v0 = 0x3f80 << 16;                                          // 0x00653c8c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00653c90: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00653c94: jal 0x55eb00
    a0 = s1;                                                    // 0x00653c98: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00653c9c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00653ca0: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x00653ca4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x653d9c;                          // 0x00653ca8: bne $v1, $v0, 0x653d9c
    /* nop */                                                   // 0x00653cac: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00653cb0: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x00653cb4: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00653cb8: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00653cbc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00653cc0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x653d9c;                            // 0x00653cc4: bgtz $v0, 0x653d9c
    /* nop */                                                   // 0x00653cc8: nop 
    a1 = *(uint8_t*)((s1) + 9);                                 // 0x00653ccc: lbu $a1, 9($s1)
    v0 = 0x4780 << 16;                                          // 0x00653cd0: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00653cd4: mtc1 $v0, $f0
    v1 = -0x4000;                                               // 0x00653cd8: addiu $v1, $zero, -0x4000
    a0 = s1 + 0xc0;                                             // 0x00653cdc: addiu $a0, $s1, 0xc0
    v0 = a1 + 1;                                                // 0x00653ce0: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00653ce4: sb $v0, 9($s1)
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x00653ce8: sh $v1, 0x92($s1)
    FPU_F3 = *(float*)((s1) + 0xcc);  // Load float             // 0x00653cec: lwc1 $f3, 0xcc($s1)
    FPU_F2 = *(float*)((s1) + 0xd0);  // Load float             // 0x00653cf0: lwc1 $f2, 0xd0($s1)
    FPU_F1 = *(float*)((s1) + 0xd4);  // Load float             // 0x00653cf4: lwc1 $f1, 0xd4($s1)
    *(float*)((s1) + 0xc0) = FPU_F3;  // Store float            // 0x00653cf8: swc1 $f3, 0xc0($s1)
    *(float*)((s1) + 0xc4) = FPU_F2;  // Store float            // 0x00653cfc: swc1 $f2, 0xc4($s1)
    *(float*)((s1) + 0xc8) = FPU_F1;  // Store float            // 0x00653d00: swc1 $f1, 0xc8($s1)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00653d04: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00653d08: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00653d0c: mtc1 $v0, $f2
    /* nop */                                                   // 0x00653d10: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00653d14: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00653d18: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00653d1c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00653d20: nop 
    /* nop */                                                   // 0x00653d24: nop 
    func_00191970();  // 191970                                 // 0x00653d28: jal 0x191970
    /* nop */                                                   // 0x00653d2c: nop 
    goto label_0x653d9c;                                        // 0x00653d30: b 0x653d9c
    /* nop */                                                   // 0x00653d34: nop 
label_0x653d38:
    a2 = s1 + 0xc0;                                             // 0x00653d38: addiu $a2, $s1, 0xc0
    func_003434f0();  // 3434f0                                 // 0x00653d3c: jal 0x3434f0
    a1 = a0;                                                    // 0x00653d40: move $a1, $a0
    v0 = 0x1996;                                                // 0x00653d44: addiu $v0, $zero, 0x1996
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00653d48: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x00653d4c: lwc1 $f1, 0x38($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00653d50: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00653d54: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x653d6c;                         // 0x00653d58: bc1f 0x653d6c
    v0 = 0x3f80 << 16;                                          // 0x00653d5c: lui $v0, 0x3f80
    v0 = 0xff;                                                  // 0x00653d60: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00653d64: sb $v0, 9($s1)
    v0 = 0x3f80 << 16;                                          // 0x00653d68: lui $v0, 0x3f80
label_0x653d6c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00653d6c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00653d70: jal 0x55eb00
    a0 = s1;                                                    // 0x00653d74: move $a0, $s1
    goto label_0x653d9c;                                        // 0x00653d78: b 0x653d9c
    /* nop */                                                   // 0x00653d7c: nop 
label_0x653d80:
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x00653d80: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x00653d84: ori $v0, $v0, 1
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x00653d88: sb $v0, 0x115($s1)
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x00653d8c: sb $a1, 8($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00653d90: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00653d94: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00653d98: sb $zero, 9($s1)
label_0x653d9c:
    v0 = *(int8_t*)((s1) + 1);                                  // 0x00653d9c: lb $v0, 1($s1)
label_0x653da0:
    if (v0 == 0) goto label_0x653e3c;                           // 0x00653da0: beqz $v0, 0x653e3c
    a0 = s1;                                                    // 0x00653da4: move $a0, $s1
    if (s0 == 0) goto label_0x653e38;                           // 0x00653da8: beqz $s0, 0x653e38
    v1 = 0x4000 << 16;                                          // 0x00653dac: lui $v1, 0x4000
    v0 = 0x3f80 << 16;                                          // 0x00653db0: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00653db4: mtc1 $v1, $f12
    a0 = s1;                                                    // 0x00653db8: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00653dbc: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x00653dc0: jal 0x545580
    a1 = 0;                                                     // 0x00653dc4: move $a1, $zero
    if (v0 == 0) goto label_0x653e1c;                           // 0x00653dc8: beqz $v0, 0x653e1c
    a0 = s1;                                                    // 0x00653dcc: move $a0, $s1
    v0 = 0x72 << 16;                                            // 0x00653dd0: lui $v0, 0x72
    v1 = sp + 0x30;                                             // 0x00653dd4: addiu $v1, $sp, 0x30
    v0 = 0x007200e0;  // v0 + 0xe0                              // 0x00653dd8: addiu $v0, $v0, 0xe0
    a0 = s1;                                                    // 0x00653ddc: move $a0, $s1
    v0 = *(vec128_t*)(v0);                                      // 0x00653de0: lq $v0, 0($v0)
    a1 = 0x1e;                                                  // 0x00653de4: addiu $a1, $zero, 0x1e
    a2 = 0;                                                     // 0x00653de8: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x00653dec: jal 0x1b8a80
    *(vec128_t*)(v1) = v0;                                      // 0x00653df0: sq $v0, 0($v1)
    FPU_F1 = *(float*)((gp) + -0x7e98);  // Load float          // 0x00653df4: lwc1 $f1, -0x7e98($gp)
    a0 = 0x92;                                                  // 0x00653df8: addiu $a0, $zero, 0x92
    FPU_F0 = *(float*)((s1) + 0xb8);  // Load float             // 0x00653dfc: lwc1 $f0, 0xb8($s1)
    a1 = s1 + 0x50;                                             // 0x00653e00: addiu $a1, $s1, 0x50
    a2 = 0;                                                     // 0x00653e04: move $a2, $zero
    a3 = 0;                                                     // 0x00653e08: move $a3, $zero
    t0 = sp + 0x30;                                             // 0x00653e0c: addiu $t0, $sp, 0x30
    func_005b2850();  // 5b2850                                 // 0x00653e10: jal 0x5b2850
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x00653e14: mul.s $f12, $f1, $f0
    a0 = s1;                                                    // 0x00653e18: move $a0, $s1
label_0x653e1c:
    func_0057caf0();  // 57caf0                                 // 0x00653e1c: jal 0x57caf0
    /* nop */                                                   // 0x00653e20: nop 
    if (v0 == 0) goto label_0x653e38;                           // 0x00653e24: beqz $v0, 0x653e38
    a0 = s1;                                                    // 0x00653e28: move $a0, $s1
    a1 = 0x1d;                                                  // 0x00653e2c: addiu $a1, $zero, 0x1d
    func_001b8a80();  // 1b8a80                                 // 0x00653e30: jal 0x1b8a80
    a2 = 0;                                                     // 0x00653e34: move $a2, $zero
label_0x653e38:
    a0 = s1;                                                    // 0x00653e38: move $a0, $s1
label_0x653e3c:
    func_00653f50();  // 653f50                                 // 0x00653e3c: jal 0x653f50
    /* nop */                                                   // 0x00653e40: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00653e44: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00653e48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00653e4c: lq $s0, 0($sp)
    return;                                                     // 0x00653e50: jr $ra
    sp = sp + 0x40;                                             // 0x00653e54: addiu $sp, $sp, 0x40
}
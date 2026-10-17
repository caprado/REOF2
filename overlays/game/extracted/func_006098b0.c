void func_006098b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006098b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006098b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006098b8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006098bc: move $s1, $a0
    func_0063a820();  // 63a820                                 // 0x006098c0: jal 0x63a820
    *(vec128_t*)(sp) = s0;                                      // 0x006098c4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x006098c8: move $s0, $v0
    a2 = -2;                                                    // 0x006098cc: addiu $a2, $zero, -2
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x006098d0: lhu $v0, 0x546($s1)
    v0 = v0 | 0x1f;                                             // 0x006098d4: ori $v0, $v0, 0x1f
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x006098d8: sh $v0, 0x546($s1)
    v0 = *(int16_t*)((s1) + 0x544);                             // 0x006098dc: lh $v0, 0x544($s1)
    v0 = v0 & a2;                                               // 0x006098e0: and $v0, $v0, $a2
    if (s0 != 0) goto label_0x60995c;                           // 0x006098e4: bnez $s0, 0x60995c
    *(uint16_t*)((s1) + 0x544) = v0;                            // 0x006098e8: sh $v0, 0x544($s1)
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006098ec: lw $a1, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x006098f0: lui $v0, 0xf7ff
    v1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x006098f4: ori $v1, $v0, 0xffff
    a0 = s1;                                                    // 0x006098f8: move $a0, $s1
    v0 = 1;                                                     // 0x006098fc: addiu $v0, $zero, 1
    v1 = a1 & v1;                                               // 0x00609900: and $v1, $a1, $v1
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x00609904: sw $v1, 0xbb8($s1)
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00609908: sb $zero, 0x54b($s1)
    v1 = *(int16_t*)((s1) + 0x544);                             // 0x0060990c: lh $v1, 0x544($s1)
    v1 = v1 & a2;                                               // 0x00609910: and $v1, $v1, $a2
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00609914: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00609918: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0060991c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00609920: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609924: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609928: sb $zero, 0xb($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060992c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00609930: move $a0, $s1
    a1 = 0x2050;                                                // 0x00609934: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x00609938: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0060993c: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00609940: jal 0x55efb0
    a0 = s1;                                                    // 0x00609944: move $a0, $s1
    a0 = s1;                                                    // 0x00609948: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x0060994c: jal 0x65d140
    a1 = 1;                                                     // 0x00609950: addiu $a1, $zero, 1
    goto label_0x609f0c;                                        // 0x00609954: b 0x609f0c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00609958: ld $ra, 0x20($sp)
label_0x60995c:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0060995c: lbu $v1, 9($s1)
    v0 = 0xac;                                                  // 0x00609960: addiu $v0, $zero, 0xac
    if (v1 == v0) goto label_0x609974;                          // 0x00609964: beq $v1, $v0, 0x609974
    /* nop */                                                   // 0x00609968: nop 
    goto label_0x609998;                                        // 0x0060996c: b 0x609998
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00609970: lw $a0, 0xbb8($s1)
label_0x609974:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00609974: lbu $v1, 9($s0)
    v0 = 0xa1;                                                  // 0x00609978: addiu $v0, $zero, 0xa1
    if (v1 != v0) goto label_0x609994;                          // 0x0060997c: bne $v1, $v0, 0x609994
    /* nop */                                                   // 0x00609980: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00609984: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x00609988: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x609a58;                          // 0x0060998c: bne $v1, $v0, 0x609a58
    a0 = s1;                                                    // 0x00609990: move $a0, $s1
label_0x609994:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00609994: lw $a0, 0xbb8($s1)
label_0x609998:
    v0 = a0 & 8;                                                // 0x00609998: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x609a54;                           // 0x0060999c: beqz $v0, 0x609a54
    v1 = -9;                                                    // 0x006099a0: addiu $v1, $zero, -9
    v0 = 2;                                                     // 0x006099a4: addiu $v0, $zero, 2
    v1 = a0 & v1;                                               // 0x006099a8: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x006099ac: sw $v1, 0xbb8($s1)
    *(uint8_t*)((s1) + 0xbb2) = v0;                             // 0x006099b0: sb $v0, 0xbb2($s1)
    *(uint8_t*)((s1) + 0xbb3) = v0;                             // 0x006099b4: sb $v0, 0xbb3($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x006099b8: lh $v0, 0x540($s1)
    if (v0 != 0) goto label_0x609a54;                           // 0x006099bc: bnez $v0, 0x609a54
    /* nop */                                                   // 0x006099c0: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x006099c4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006099c8: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006099cc: andi $v1, $v0, 0xffff
    a0 = s1;                                                    // 0x006099d0: move $a0, $s1
    v0 = 0xa;                                                   // 0x006099d4: addiu $v0, $zero, 0xa
    a2 = 1;                                                     // 0x006099d8: addiu $a2, $zero, 1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006099dc: div $zero, $v1, $v0
    /* nop */                                                   // 0x006099e0: nop 
    /* nop */                                                   // 0x006099e4: nop 
    v0 = hi;                                                    // 0x006099e8: mfhi $v0
    v0 = v0 + 0xa;                                              // 0x006099ec: addiu $v0, $v0, 0xa
    a1 = (int64_t)v0 << 0x30;                                   // 0x006099f0: dsll32 $a1, $v0, 0x10
    func_00633860();  // 633860                                 // 0x006099f4: jal 0x633860
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006099f8: dsra32 $a1, $a1, 0x10
    func_001afb80();  // 1afb80                                 // 0x006099fc: jal 0x1afb80
    a0 = s1;                                                    // 0x00609a00: move $a0, $s1
    v1 = 1;                                                     // 0x00609a04: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x609a54;                          // 0x00609a08: bne $v0, $v1, 0x609a54
    at = 0x39 << 16;                                            // 0x00609a0c: lui $at, 0x39
    v0 = g_0038ae0c;  // Global at 0x0038ae0c                   // 0x00609a10: lhu $v0, -0x51f4($at)
    v0 = v0 + 1;                                                // 0x00609a14: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x00609a18: lui $at, 0x39
    g_0038ae0c = v0;  // Global at 0x0038ae0c                   // 0x00609a1c: sh $v0, -0x51f4($at)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00609a20: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x609a54;                           // 0x00609a24: bnez $v0, 0x609a54
    /* nop */                                                   // 0x00609a28: nop 
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00609a2c: lbu $v1, 0xbb0($s0)
    a0 = 0xe;                                                   // 0x00609a30: addiu $a0, $zero, 0xe
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x00609a34: lhu $v0, 0xbc8($s0)
    a2 = 0;                                                     // 0x00609a38: move $a2, $zero
    v1 = v1 & 0xf;                                              // 0x00609a3c: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x00609a40: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x00609a44: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x00609a48: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x00609a4c: jal 0x34ecb0
    a1 = v0 & 0xffff;                                           // 0x00609a50: andi $a1, $v0, 0xffff
label_0x609a54:
    a0 = s1;                                                    // 0x00609a54: move $a0, $s1
label_0x609a58:
    func_0063b190();  // 63b190                                 // 0x00609a58: jal 0x63b190
    /* nop */                                                   // 0x00609a5c: nop 
    if (v0 == 0) goto label_0x609a6c;                           // 0x00609a60: beqz $v0, 0x609a6c
    /* nop */                                                   // 0x00609a64: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00609a68: sb $zero, 0xa($s1)
label_0x609a6c:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00609a6c: lbu $a0, 8($s0)
    v1 = 2;                                                     // 0x00609a70: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x609c18;                          // 0x00609a74: beq $a0, $v1, 0x609c18
    v1 = 1;                                                     // 0x00609a78: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x609a8c;                          // 0x00609a7c: beq $a0, $v1, 0x609a8c
    /* nop */                                                   // 0x00609a80: nop 
    goto label_0x609c54;                                        // 0x00609a84: b 0x609c54
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00609a88: lbu $v1, 9($s1)
label_0x609a8c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00609a8c: lbu $v1, 9($s0)
    v1 = v1 + -0x98;                                            // 0x00609a90: addi $v1, $v1, -0x98
    at = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x00609a94: sltiu $at, $v1, 0xb
    if (at == 0) goto label_0x609b38;                           // 0x00609a98: beqz $at, 0x609b38
    a0 = 0x75 << 16;                                            // 0x00609a9c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00609aa0: sll $v1, $v1, 2
    a0 = 0x00752dd0;  // a0 + 0x2dd0                            // 0x00609aa4: addiu $a0, $a0, 0x2dd0
    v1 = v1 + a0;                                               // 0x00609aa8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00609aac: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00609ab0: jr $v1
    /* nop */                                                   // 0x00609ab4: nop 
label_0x609ab8:
    at = 0x49 << 16;                                            // 0x00609ab8: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00609abc: lbu $v1, 3($s1)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00609ac0: lbu $a0, 0x12bd($at)
    if (v1 == a0) goto label_0x609ae8;                          // 0x00609ac4: beq $v1, $a0, 0x609ae8
    /* nop */                                                   // 0x00609ac8: nop 
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00609acc: lbu $v1, 3($s0)
    if (v1 == a0) goto label_0x609ae8;                          // 0x00609ad0: beq $v1, $a0, 0x609ae8
    /* nop */                                                   // 0x00609ad4: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00609ad8: lbu $a0, 9($s1)
    v1 = 0xa3;                                                  // 0x00609adc: addiu $v1, $zero, 0xa3
    if (a0 == v1) goto label_0x609d14;                          // 0x00609ae0: beq $a0, $v1, 0x609d14
    /* nop */                                                   // 0x00609ae4: nop 
label_0x609ae8:
    a1 = *(uint16_t*)((s1) + 0x546);                            // 0x00609ae8: lhu $a1, 0x546($s1)
    v1 = 1;                                                     // 0x00609aec: addiu $v1, $zero, 1
    v0 = 0xad;                                                  // 0x00609af0: addiu $v0, $zero, 0xad
    a0 = s1;                                                    // 0x00609af4: move $a0, $s1
    a1 = a1 & 0xfffe;                                           // 0x00609af8: andi $a1, $a1, 0xfffe
    *(uint16_t*)((s1) + 0x546) = a1;                            // 0x00609afc: sh $a1, 0x546($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00609b00: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00609b04: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00609b08: sw $zero, 0x4ec($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00609b0c: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00609b10: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00609b14: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609b18: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609b1c: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00609b20: move $a0, $s1
    a1 = 1;                                                     // 0x00609b24: addiu $a1, $zero, 1
    func_0065d140();  // 65d140                                 // 0x00609b28: jal 0x65d140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609b2c: sb $zero, 0xb($s1)
    goto label_0x609f08;                                        // 0x00609b30: b 0x609f08
    /* nop */                                                   // 0x00609b34: nop 
label_0x609b38:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00609b38: lbu $a0, 9($s1)
    v1 = 0xac;                                                  // 0x00609b3c: addiu $v1, $zero, 0xac
    if (a0 == v1) goto label_0x609b50;                          // 0x00609b40: beq $a0, $v1, 0x609b50
    at = 0x49 << 16;                                            // 0x00609b44: lui $at, 0x49
    goto label_0x609be4;                                        // 0x00609b48: b 0x609be4
    v1 = 1;                                                     // 0x00609b4c: addiu $v1, $zero, 1
label_0x609b50:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00609b50: lbu $v1, 3($s1)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00609b54: lbu $a0, 0x12bd($at)
    if (v1 == a0) goto label_0x609b6c;                          // 0x00609b58: beq $v1, $a0, 0x609b6c
    /* nop */                                                   // 0x00609b5c: nop 
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00609b60: lbu $v1, 3($s0)
    if (v1 != a0) goto label_0x609d14;                          // 0x00609b64: bne $v1, $a0, 0x609d14
    /* nop */                                                   // 0x00609b68: nop 
label_0x609b6c:
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x00609b6c: lw $a2, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x00609b70: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00609b74: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x00609b78: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00609b7c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00609b80: move $a0, $s1
    a1 = a2 & a1;                                               // 0x00609b84: and $a1, $a2, $a1
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x00609b88: sw $a1, 0xbb8($s1)
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00609b8c: sb $zero, 0x54b($s1)
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00609b90: lh $a1, 0x544($s1)
    v1 = a1 & v1;                                               // 0x00609b94: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00609b98: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00609b9c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00609ba0: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00609ba4: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609ba8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609bac: sb $zero, 0xb($s1)
    v0 = 0x41a0 << 16;                                          // 0x00609bb0: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x00609bb4: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00609bb8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00609bbc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00609bc0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00609bc4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00609bc8: jal 0x55efb0
    a0 = s1;                                                    // 0x00609bcc: move $a0, $s1
    a0 = s1;                                                    // 0x00609bd0: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00609bd4: jal 0x65d140
    a1 = 1;                                                     // 0x00609bd8: addiu $a1, $zero, 1
    goto label_0x609f08;                                        // 0x00609bdc: b 0x609f08
    /* nop */                                                   // 0x00609be0: nop 
label_0x609be4:
    v0 = 0xad;                                                  // 0x00609be4: addiu $v0, $zero, 0xad
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00609be8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00609bec: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00609bf0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00609bf4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609bf8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609bfc: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00609c00: move $a0, $s1
    a1 = 1;                                                     // 0x00609c04: addiu $a1, $zero, 1
    func_0065d140();  // 65d140                                 // 0x00609c08: jal 0x65d140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609c0c: sb $zero, 0xb($s1)
    goto label_0x609f08;                                        // 0x00609c10: b 0x609f08
    /* nop */                                                   // 0x00609c14: nop 
label_0x609c18:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00609c18: lbu $v1, 9($s0)
    v0 = 0x25;                                                  // 0x00609c1c: addiu $v0, $zero, 0x25
    if (v1 != v0) goto label_0x609c50;                          // 0x00609c20: bne $v1, $v0, 0x609c50
    v1 = 1;                                                     // 0x00609c24: addiu $v1, $zero, 1
    v0 = 0xad;                                                  // 0x00609c28: addiu $v0, $zero, 0xad
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00609c2c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00609c30: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00609c34: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00609c38: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609c3c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609c40: sb $zero, 0xb($s1)
    v1 = 1;                                                     // 0x00609c44: addiu $v1, $zero, 1
    goto label_0x609f08;                                        // 0x00609c48: b 0x609f08
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x00609c4c: sb $v1, 0xb($s1)
label_0x609c50:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00609c50: lbu $v1, 9($s1)
label_0x609c54:
    v0 = 0xac;                                                  // 0x00609c54: addiu $v0, $zero, 0xac
    if (v1 == v0) goto label_0x609c68;                          // 0x00609c58: beq $v1, $v0, 0x609c68
    /* nop */                                                   // 0x00609c5c: nop 
    goto label_0x609ce0;                                        // 0x00609c60: b 0x609ce0
    v1 = 1;                                                     // 0x00609c64: addiu $v1, $zero, 1
label_0x609c68:
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x00609c68: lw $a2, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x00609c6c: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00609c70: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x00609c74: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00609c78: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00609c7c: move $a0, $s1
    a1 = a2 & a1;                                               // 0x00609c80: and $a1, $a2, $a1
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x00609c84: sw $a1, 0xbb8($s1)
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00609c88: sb $zero, 0x54b($s1)
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00609c8c: lh $a1, 0x544($s1)
    v1 = a1 & v1;                                               // 0x00609c90: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00609c94: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00609c98: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00609c9c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00609ca0: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609ca4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609ca8: sb $zero, 0xb($s1)
    v0 = 0x41a0 << 16;                                          // 0x00609cac: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x00609cb0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00609cb4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00609cb8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00609cbc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00609cc0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00609cc4: jal 0x55efb0
    a0 = s1;                                                    // 0x00609cc8: move $a0, $s1
    a0 = s1;                                                    // 0x00609ccc: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00609cd0: jal 0x65d140
    a1 = 1;                                                     // 0x00609cd4: addiu $a1, $zero, 1
    goto label_0x609f08;                                        // 0x00609cd8: b 0x609f08
    /* nop */                                                   // 0x00609cdc: nop 
label_0x609ce0:
    v0 = 0xad;                                                  // 0x00609ce0: addiu $v0, $zero, 0xad
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00609ce4: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00609ce8: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00609cec: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00609cf0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609cf4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609cf8: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00609cfc: move $a0, $s1
    a1 = 1;                                                     // 0x00609d00: addiu $a1, $zero, 1
    func_0065d140();  // 65d140                                 // 0x00609d04: jal 0x65d140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609d08: sb $zero, 0xb($s1)
    goto label_0x609f08;                                        // 0x00609d0c: b 0x609f08
    /* nop */                                                   // 0x00609d10: nop 
label_0x609d14:
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00609d14: lw $a1, 0xbb8($s1)
    a0 = 0x800 << 16;                                           // 0x00609d18: lui $a0, 0x800
    v1 = 1;                                                     // 0x00609d1c: addiu $v1, $zero, 1
    a0 = a1 | a0;                                               // 0x00609d20: or $a0, $a1, $a0
    *(uint32_t*)((s1) + 0xbb8) = a0;                            // 0x00609d24: sw $a0, 0xbb8($s1)
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00609d28: lbu $a0, 0xa($s1)
    if (a0 == v1) goto label_0x609de8;                          // 0x00609d2c: beq $a0, $v1, 0x609de8
    /* nop */                                                   // 0x00609d30: nop 
    if (a0 == 0) goto label_0x609d44;                           // 0x00609d34: beqz $a0, 0x609d44
    /* nop */                                                   // 0x00609d38: nop 
    goto label_0x609f08;                                        // 0x00609d3c: b 0x609f08
    /* nop */                                                   // 0x00609d40: nop 
label_0x609d44:
    v0 = 0x3b;                                                  // 0x00609d44: addiu $v0, $zero, 0x3b
    a0 = s1;                                                    // 0x00609d48: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00609d4c: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00609d50: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x00609d54: sb $v1, 0xd14($s1)
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x00609d58: lbu $a1, 0xa($s1)
    at = 0x31 << 16;                                            // 0x00609d5c: lui $at, 0x31
    v1 = 0x3c;                                                  // 0x00609d60: addiu $v1, $zero, 0x3c
    v0 = 0x78;                                                  // 0x00609d64: addiu $v0, $zero, 0x78
    a0 = s1;                                                    // 0x00609d68: move $a0, $s1
    a1 = a1 + 1;                                                // 0x00609d6c: addiu $a1, $a1, 1
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x00609d70: sb $a1, 0xa($s1)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00609d74: lbu $a1, 0x37ac($at)
    if (a1 == 0) v1 = v0;                                       // 0x00609d78: movz $v1, $v0, $a1
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x00609d7c: sb $v1, 0x32($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00609d80: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00609d84: sw $zero, 0x4e8($s1)
    func_001afb80();  // 1afb80                                 // 0x00609d88: jal 0x1afb80
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00609d8c: sw $zero, 0x4ec($s1)
    v1 = 1;                                                     // 0x00609d90: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x609f08;                          // 0x00609d94: bne $v0, $v1, 0x609f08
    /* nop */                                                   // 0x00609d98: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00609d9c: lbu $a0, 9($s1)
    v1 = 0xac;                                                  // 0x00609da0: addiu $v1, $zero, 0xac
    if (a0 != v1) goto label_0x609f08;                          // 0x00609da4: bne $a0, $v1, 0x609f08
    /* nop */                                                   // 0x00609da8: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00609dac: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x609f08;                           // 0x00609db0: bnez $v1, 0x609f08
    /* nop */                                                   // 0x00609db4: nop 
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00609db8: lbu $v1, 0xbb0($s0)
    a0 = 6;                                                     // 0x00609dbc: addiu $a0, $zero, 6
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x00609dc0: lhu $v0, 0xbc8($s0)
    a2 = 0;                                                     // 0x00609dc4: move $a2, $zero
    v1 = v1 & 0xf;                                              // 0x00609dc8: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x00609dcc: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x00609dd0: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x00609dd4: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x00609dd8: jal 0x34ecb0
    a1 = v0 & 0xffff;                                           // 0x00609ddc: andi $a1, $v0, 0xffff
    goto label_0x609f08;                                        // 0x00609de0: b 0x609f08
    /* nop */                                                   // 0x00609de4: nop 
label_0x609de8:
    a2 = *(uint8_t*)((s0) + 8);                                 // 0x00609de8: lbu $a2, 8($s0)
    if (a2 != v1) goto label_0x609e14;                          // 0x00609dec: bne $a2, $v1, 0x609e14
    /* nop */                                                   // 0x00609df0: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00609df4: lbu $a0, 9($s0)
    v1 = 0xa1;                                                  // 0x00609df8: addiu $v1, $zero, 0xa1
    if (a0 != v1) goto label_0x609e14;                          // 0x00609dfc: bne $a0, $v1, 0x609e14
    /* nop */                                                   // 0x00609e00: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00609e04: lbu $v1, 0xa($s0)
    at = (v1 < 3) ? 1 : 0;                                      // 0x00609e08: slti $at, $v1, 3
    if (at != 0) goto label_0x609f08;                           // 0x00609e0c: bnez $at, 0x609f08
    /* nop */                                                   // 0x00609e10: nop 
label_0x609e14:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00609e14: lbu $a0, 9($s1)
    v1 = 0xac;                                                  // 0x00609e18: addiu $v1, $zero, 0xac
    if (a0 == v1) goto label_0x609e2c;                          // 0x00609e1c: beq $a0, $v1, 0x609e2c
    /* nop */                                                   // 0x00609e20: nop 
    goto label_0x609f08;                                        // 0x00609e24: b 0x609f08
    /* nop */                                                   // 0x00609e28: nop 
label_0x609e2c:
    a0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x00609e2c: lhu $a0, 0x1f2($s1)
    v1 = 0xb9;                                                  // 0x00609e30: addiu $v1, $zero, 0xb9
    if (a0 == v1) goto label_0x609e44;                          // 0x00609e34: beq $a0, $v1, 0x609e44
    v1 = 0xba;                                                  // 0x00609e38: addiu $v1, $zero, 0xba
    if (a0 != v1) goto label_0x609e88;                          // 0x00609e3c: bne $a0, $v1, 0x609e88
    a1 = 1;                                                     // 0x00609e40: addiu $a1, $zero, 1
label_0x609e44:
    v1 = *(int8_t*)((s1) + 0x1f1);                              // 0x00609e44: lb $v1, 0x1f1($s1)
    v1 = v1 & 0x40;                                             // 0x00609e48: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x609e84;                           // 0x00609e4c: beqz $v1, 0x609e84
    v1 = 1;                                                     // 0x00609e50: addiu $v1, $zero, 1
    v0 = 0xa3;                                                  // 0x00609e54: addiu $v0, $zero, 0xa3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00609e58: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00609e5c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00609e60: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00609e64: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609e68: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609e6c: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00609e70: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00609e74: jal 0x65d140
    a1 = 1;                                                     // 0x00609e78: addiu $a1, $zero, 1
    goto label_0x609f08;                                        // 0x00609e7c: b 0x609f08
    /* nop */                                                   // 0x00609e80: nop 
label_0x609e84:
    a1 = 1;                                                     // 0x00609e84: addiu $a1, $zero, 1
label_0x609e88:
    if (a2 != a1) goto label_0x609f08;                          // 0x00609e88: bne $a2, $a1, 0x609f08
    /* nop */                                                   // 0x00609e8c: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00609e90: lbu $a0, 9($s0)
    v1 = 0xa1;                                                  // 0x00609e94: addiu $v1, $zero, 0xa1
    if (a0 == v1) goto label_0x609ed0;                          // 0x00609e98: beq $a0, $v1, 0x609ed0
    /* nop */                                                   // 0x00609e9c: nop 
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x00609ea0: sb $a1, 8($s1)
    v0 = 0xa3;                                                  // 0x00609ea4: addiu $v0, $zero, 0xa3
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00609ea8: sb $v0, 9($s1)
    a0 = s1;                                                    // 0x00609eac: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00609eb0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609eb4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609eb8: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00609ebc: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00609ec0: jal 0x65d140
    a1 = 1;                                                     // 0x00609ec4: addiu $a1, $zero, 1
    goto label_0x609f08;                                        // 0x00609ec8: b 0x609f08
    /* nop */                                                   // 0x00609ecc: nop 
label_0x609ed0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00609ed0: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00609ed4: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x609f08;                          // 0x00609ed8: bne $a0, $v1, 0x609f08
    /* nop */                                                   // 0x00609edc: nop 
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x00609ee0: sb $a1, 8($s1)
    v0 = 0xa3;                                                  // 0x00609ee4: addiu $v0, $zero, 0xa3
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00609ee8: sb $v0, 9($s1)
    a0 = s1;                                                    // 0x00609eec: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00609ef0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00609ef4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00609ef8: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00609efc: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00609f00: jal 0x65d140
    a1 = 1;                                                     // 0x00609f04: addiu $a1, $zero, 1
label_0x609f08:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00609f08: ld $ra, 0x20($sp)
label_0x609f0c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00609f0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00609f10: lq $s0, 0($sp)
    return;                                                     // 0x00609f14: jr $ra
    sp = sp + 0x30;                                             // 0x00609f18: addiu $sp, $sp, 0x30
}
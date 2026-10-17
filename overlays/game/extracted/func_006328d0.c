void func_006328d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006328d0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006328d4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x006328d8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x006328dc: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006328e0: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006328e4: sq $s5, 0x60($sp)
    s6 = a1;                                                    // 0x006328e8: move $s6, $a1
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006328ec: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006328f0: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006328f4: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006328f8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006328fc: sq $s1, 0x20($sp)
    s2 = 0 & 0xff;                                              // 0x00632900: andi $s2, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00632904: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x00632908: move $s1, $zero
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0063290c: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00632910: swc1 $f20, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00632914: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x632958;                           // 0x00632918: bnez $v0, 0x632958
    FPU_F20 = FPU_F12;                                          // 0x0063291c: mov.s $f20, $f12
    a1 = *(uint8_t*)((s5) + 3);                                 // 0x00632920: lbu $a1, 3($s5)
    a0 = 0x38 << 16;                                            // 0x00632924: lui $a0, 0x38
    v0 = 0x38 << 16;                                            // 0x00632928: lui $v0, 0x38
    a0 = 0x00385860;  // a0 + 0x5860                            // 0x0063292c: addiu $a0, $a0, 0x5860
    v0 = 0x00386c10;  // v0 + 0x6c10                            // 0x00632930: addiu $v0, $v0, 0x6c10
    v1 = a1 << 2;                                               // 0x00632934: sll $v1, $a1, 2
    a1 = v1 + a1;                                               // 0x00632938: addu $a1, $v1, $a1
    v1 = a1 << 2;                                               // 0x0063293c: sll $v1, $a1, 2
    v1 = a1 + v1;                                               // 0x00632940: addu $v1, $a1, $v1
    a1 = v1 << 1;                                               // 0x00632944: sll $a1, $v1, 1
    v1 = v1 << 4;                                               // 0x00632948: sll $v1, $v1, 4
    s7 = a0 + a1;                                               // 0x0063294c: addu $s7, $a0, $a1
    goto label_0x632bd8;                                        // 0x00632950: b 0x632bd8
    s3 = v0 + v1;                                               // 0x00632954: addu $s3, $v0, $v1
label_0x632958:
    a1 = *(uint8_t*)((s5) + 3);                                 // 0x00632958: lbu $a1, 3($s5)
    a0 = 0x38 << 16;                                            // 0x0063295c: lui $a0, 0x38
    v0 = 0x38 << 16;                                            // 0x00632960: lui $v0, 0x38
    a0 = 0x003854d0;  // a0 + 0x54d0                            // 0x00632964: addiu $a0, $a0, 0x54d0
    v0 = 0x00385c70;  // v0 + 0x5c70                            // 0x00632968: addiu $v0, $v0, 0x5c70
    v1 = a1 << 2;                                               // 0x0063296c: sll $v1, $a1, 2
    a1 = v1 + a1;                                               // 0x00632970: addu $a1, $v1, $a1
    v1 = a1 << 2;                                               // 0x00632974: sll $v1, $a1, 2
    v1 = a1 + v1;                                               // 0x00632978: addu $v1, $a1, $v1
    a1 = v1 << 1;                                               // 0x0063297c: sll $a1, $v1, 1
    v1 = v1 << 4;                                               // 0x00632980: sll $v1, $v1, 4
    s7 = a0 + a1;                                               // 0x00632984: addu $s7, $a0, $a1
    goto label_0x632bd8;                                        // 0x00632988: b 0x632bd8
    s3 = v0 + v1;                                               // 0x0063298c: addu $s3, $v0, $v1
label_0x632990:
    a1 = a1 & 0xff;                                             // 0x00632990: andi $a1, $a1, 0xff
    v1 = 0xdb0;                                                 // 0x00632994: addiu $v1, $zero, 0xdb0
    a0 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x00632998: mult $a0, $a1, $v1
    v1 = 0x40 << 16;                                            // 0x0063299c: lui $v1, 0x40
    v1 = 0x00403db0;  // v1 + 0x3db0                            // 0x006329a0: addiu $v1, $v1, 0x3db0
    s4 = v1 + a0;                                               // 0x006329a4: addu $s4, $v1, $a0
    if (s4 == 0) goto label_0x632ba4;                           // 0x006329a8: beqz $s4, 0x632ba4
    /* nop */                                                   // 0x006329ac: nop 
    v1 = *(int8_t*)(s4);                                        // 0x006329b0: lb $v1, 0($s4)
    if (v1 == 0) goto label_0x632ba4;                           // 0x006329b4: beqz $v1, 0x632ba4
    /* nop */                                                   // 0x006329b8: nop 
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x006329bc: lw $v1, 0x34($s4)
    if (v1 == 0) goto label_0x632ba4;                           // 0x006329c0: beqz $v1, 0x632ba4
    /* nop */                                                   // 0x006329c4: nop 
    v1 = *(int32_t*)((s4) + 0xcb0);                             // 0x006329c8: lw $v1, 0xcb0($s4)
    v1 = v1 & 1;                                                // 0x006329cc: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x632ba4;                           // 0x006329d0: bnez $v1, 0x632ba4
    /* nop */                                                   // 0x006329d4: nop 
    v1 = a1 << 3;                                               // 0x006329d8: sll $v1, $a1, 3
    a0 = s3 + v1;                                               // 0x006329dc: addu $a0, $s3, $v1
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x006329e0: lwc1 $f0, 0($a0)
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x006329e4: c.le.s $f0, $f20
    if (!FPU_cond) goto label_0x632ba4;                         // 0x006329e8: bc1f 0x632ba4
    /* nop */                                                   // 0x006329ec: nop 
    FPU_F2 = *(float*)((s5) + 0x3c);  // Load float             // 0x006329f0: lwc1 $f2, 0x3c($s5)
    v1 = 0x4396 << 16;                                          // 0x006329f4: lui $v1, 0x4396
    FPU_F3 = *(float*)((s4) + 0x3c);  // Load float             // 0x006329f8: lwc1 $f3, 0x3c($s4)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006329fc: mtc1 $v1, $f0
    FPU_F1 = FPU_F3 - FPU_F2;                                   // 0x00632a00: sub.s $f1, $f3, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00632a04: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x632ba4;                         // 0x00632a08: bc1f 0x632ba4
    /* nop */                                                   // 0x00632a0c: nop 
    FPU_F1 = FPU_F2 - FPU_F3;                                   // 0x00632a10: sub.s $f1, $f2, $f3
    v1 = 0x42c8 << 16;                                          // 0x00632a14: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00632a18: mtc1 $v1, $f0
    /* nop */                                                   // 0x00632a1c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00632a20: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x632ba4;                         // 0x00632a24: bc1f 0x632ba4
    /* nop */                                                   // 0x00632a28: nop 
    v1 = *(uint8_t*)((a0) + 6);                                 // 0x00632a2c: lbu $v1, 6($a0)
    if (v1 != 0) goto label_0x632ba4;                           // 0x00632a30: bnez $v1, 0x632ba4
    /* nop */                                                   // 0x00632a34: nop 
    v1 = 1;                                                     // 0x00632a38: addiu $v1, $zero, 1
    if (s6 == v1) goto label_0x632a94;                          // 0x00632a3c: beq $s6, $v1, 0x632a94
    /* nop */                                                   // 0x00632a40: nop 
    v1 = *(uint8_t*)(v0);                                       // 0x00632a44: lbu $v1, 0($v0)
    v1 = v1 << 3;                                               // 0x00632a48: sll $v1, $v1, 3
    v0 = *(int16_t*)((s5) + 0x92);                              // 0x00632a4c: lh $v0, 0x92($s5)
    v1 = s3 + v1;                                               // 0x00632a50: addu $v1, $s3, $v1
    v1 = *(int16_t*)((v1) + 4);                                 // 0x00632a54: lh $v1, 4($v1)
    v0 = v1 - v0;                                               // 0x00632a58: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00632a5c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00632a60: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00632a64: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00632a68: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00632a6c: cvt.s.w $f12, $f0
    FPU_F21 = FPU_F0;                                           // 0x00632a70: mov.s $f21, $f0
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00632a74: mtc1 $s0, $f0
    func_00191e50();  // 191e50                                 // 0x00632a78: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00632a7c: cvt.s.w $f12, $f0
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x00632a80: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x632b8c;                          // 0x00632a84: bc1t 0x632b8c
    v0 = s1 & 0xff;                                             // 0x00632a88: andi $v0, $s1, 0xff
    goto label_0x632ba8;                                        // 0x00632a8c: b 0x632ba8
    v0 = s2 + 1;                                                // 0x00632a90: addiu $v0, $s2, 1
label_0x632a94:
    v1 = *(int32_t*)((s5) + 0x34);                              // 0x00632a94: lw $v1, 0x34($s5)
    v0 = sp + 0xb0;                                             // 0x00632a98: addiu $v0, $sp, 0xb0
    v1 = *(int32_t*)((v1) + 0x84c);                             // 0x00632a9c: lw $v1, 0x84c($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x00632aa0: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00632aa4: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x00632aa8: lwc1 $f0, 0x38($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00632aac: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00632ab0: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00632ab4: swc1 $f0, 8($v0)
    a0 = *(int32_t*)((s4) + 0x34);                              // 0x00632ab8: lw $a0, 0x34($s4)
    if (a0 != 0) goto label_0x632ae4;                           // 0x00632abc: bnez $a0, 0x632ae4
    /* nop */                                                   // 0x00632ac0: nop 
    FPU_F2 = *(float*)((s4) + 0x38);  // Load float             // 0x00632ac4: lwc1 $f2, 0x38($s4)
    v0 = sp + 0xc0;                                             // 0x00632ac8: addiu $v0, $sp, 0xc0
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x00632acc: lwc1 $f1, 0x3c($s4)
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x00632ad0: lwc1 $f0, 0x40($s4)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00632ad4: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00632ad8: swc1 $f1, 4($v0)
    goto label_0x632b3c;                                        // 0x00632adc: b 0x632b3c
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00632ae0: swc1 $f0, 8($v0)
label_0x632ae4:
    v0 = *(int32_t*)((a0) + 0x820);                             // 0x00632ae4: lw $v0, 0x820($a0)
    if (v0 == 0) goto label_0x632b20;                           // 0x00632ae8: beqz $v0, 0x632b20
    /* nop */                                                   // 0x00632aec: nop 
    v1 = *(uint8_t*)((s4) + 0x54e);                             // 0x00632af0: lbu $v1, 0x54e($s4)
    v0 = sp + 0xc0;                                             // 0x00632af4: addiu $v0, $sp, 0xc0
    v1 = v1 << 2;                                               // 0x00632af8: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x00632afc: addu $v1, $a0, $v1
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x00632b00: lw $v1, 0x820($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x00632b04: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00632b08: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x00632b0c: lwc1 $f0, 0x38($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00632b10: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00632b14: swc1 $f1, 4($v0)
    goto label_0x632b3c;                                        // 0x00632b18: b 0x632b3c
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00632b1c: swc1 $f0, 8($v0)
label_0x632b20:
    FPU_F2 = *(float*)((s4) + 0x38);  // Load float             // 0x00632b20: lwc1 $f2, 0x38($s4)
    v0 = sp + 0xc0;                                             // 0x00632b24: addiu $v0, $sp, 0xc0
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x00632b28: lwc1 $f1, 0x3c($s4)
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x00632b2c: lwc1 $f0, 0x40($s4)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00632b30: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00632b34: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00632b38: swc1 $f0, 8($v0)
label_0x632b3c:
    a0 = sp + 0xb0;                                             // 0x00632b3c: addiu $a0, $sp, 0xb0
    func_00349ed0();  // 349ed0                                 // 0x00632b40: jal 0x349ed0
    a1 = sp + 0xc0;                                             // 0x00632b44: addiu $a1, $sp, 0xc0
    v1 = (int64_t)v0 << 0x30;                                   // 0x00632b48: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s5) + 0x92);                              // 0x00632b4c: lh $v0, 0x92($s5)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00632b50: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x00632b54: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00632b58: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00632b5c: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00632b60: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00632b64: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00632b68: cvt.s.w $f12, $f0
    FPU_F21 = FPU_F0;                                           // 0x00632b6c: mov.s $f21, $f0
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00632b70: mtc1 $s0, $f0
    func_00191e50();  // 191e50                                 // 0x00632b74: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00632b78: cvt.s.w $f12, $f0
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x00632b7c: c.le.s $f21, $f0
    if (!FPU_cond) goto label_0x632ba4;                         // 0x00632b80: bc1f 0x632ba4
    /* nop */                                                   // 0x00632b84: nop 
    v0 = s1 & 0xff;                                             // 0x00632b88: andi $v0, $s1, 0xff
label_0x632b8c:
    if (v0 != fp) goto label_0x632ba0;                          // 0x00632b8c: bne $v0, $fp, 0x632ba0
    v0 = s1 + 1;                                                // 0x00632b90: addiu $v0, $s1, 1
    goto label_0x632bf8;                                        // 0x00632b94: b 0x632bf8
    v0 = s4;                                                    // 0x00632b98: move $v0, $s4
    v0 = s1 + 1;                                                // 0x00632b9c: addiu $v0, $s1, 1
label_0x632ba0:
    s1 = v0 & 0xff;                                             // 0x00632ba0: andi $s1, $v0, 0xff
label_0x632ba4:
    v0 = s2 + 1;                                                // 0x00632ba4: addiu $v0, $s2, 1
label_0x632ba8:
    s2 = v0 & 0xff;                                             // 0x00632ba8: andi $s2, $v0, 0xff
label_0x632bac:
    a0 = s2 & 0xff;                                             // 0x00632bac: andi $a0, $s2, 0xff
    v1 = 0xff;                                                  // 0x00632bb0: addiu $v1, $zero, 0xff
    v0 = s7 + a0;                                               // 0x00632bb4: addu $v0, $s7, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x00632bb8: lbu $a1, 0($v0)
    if (a1 == v1) goto label_0x632bd0;                          // 0x00632bbc: beq $a1, $v1, 0x632bd0
    /* nop */                                                   // 0x00632bc0: nop 
    v1 = (a0 < 0x32) ? 1 : 0;                                   // 0x00632bc4: slti $v1, $a0, 0x32
    if (v1 != 0) goto label_0x632990;                           // 0x00632bc8: bnez $v1, 0x632990
    /* nop */                                                   // 0x00632bcc: nop 
label_0x632bd0:
    goto label_0x632bf8;                                        // 0x00632bd0: b 0x632bf8
    v0 = 0;                                                     // 0x00632bd4: move $v0, $zero
label_0x632bd8:
    v0 = (int64_t)a2 << 0x30;                                   // 0x00632bd8: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00632bdc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x632bf0;                           // 0x00632be0: bgez $v0, 0x632bf0
    s0 = v0 >> 1;                                               // 0x00632be4: sra $s0, $v0, 1
    v0 = v0 + 1;                                                // 0x00632be8: addiu $v0, $v0, 1
    s0 = v0 >> 1;                                               // 0x00632bec: sra $s0, $v0, 1
label_0x632bf0:
    goto label_0x632bac;                                        // 0x00632bf0: b 0x632bac
    fp = a3 & 0xff;                                             // 0x00632bf4: andi $fp, $a3, 0xff
label_0x632bf8:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00632bf8: ld $ra, 0xa0($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00632bfc: lwc1 $f21, 4($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x00632c00: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00632c04: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x00632c08: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00632c0c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00632c10: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00632c14: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00632c18: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00632c1c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00632c20: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00632c24: lq $s0, 0x10($sp)
    return;                                                     // 0x00632c28: jr $ra
    sp = sp + 0xd0;                                             // 0x00632c2c: addiu $sp, $sp, 0xd0
}
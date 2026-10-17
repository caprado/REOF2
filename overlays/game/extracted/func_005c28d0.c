void func_005c28d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005c28d0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c28d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c28d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c28dc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005c28e0: move $s1, $a0
    if (s1 == 0) goto label_0x5c2d80;                           // 0x005c28e4: beqz $s1, 0x5c2d80
    s0 = a1;                                                    // 0x005c28e8: move $s0, $a1
    a1 = 1;                                                     // 0x005c28ec: addiu $a1, $zero, 1
    a0 = 6;                                                     // 0x005c28f0: addiu $a0, $zero, 6
    *(uint8_t*)(s1) = a1;                                       // 0x005c28f4: sb $a1, 0($s1)
    v1 = 2;                                                     // 0x005c28f8: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005c28fc: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 0xb50) = v1;                             // 0x005c2900: sb $v1, 0xb50($s1)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x005c2904: lbu $a0, 1($s0)
    v1 = *(int32_t*)((s1) + 0xb54);                             // 0x005c2908: lw $v1, 0xb54($s1)
    a0 = a1 << a0;                                              // 0x005c290c: sllv $a0, $a1, $a0
    v1 = v1 | a0;                                               // 0x005c2910: or $v1, $v1, $a0
    *(uint32_t*)((s1) + 0xb54) = v1;                            // 0x005c2914: sw $v1, 0xb54($s1)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005c2918: lbu $v1, 1($s0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x005c291c: sltiu $at, $v1, 7
    if (at == 0) goto label_0x5c2d7c;                           // 0x005c2920: beqz $at, 0x5c2d7c
    a0 = 0x75 << 16;                                            // 0x005c2924: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005c2928: sll $v1, $v1, 2
    a0 = 0x00751f00;  // a0 + 0x1f00                            // 0x005c292c: addiu $a0, $a0, 0x1f00
    v1 = v1 + a0;                                               // 0x005c2930: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c2934: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c2938: jr $v1
    /* nop */                                                   // 0x005c293c: nop 
label_0x5c2940:
    FPU_F4 = *(float*)((s0) + 4);  // Load float                // 0x005c2940: lwc1 $f4, 4($s0)
    v1 = 0x4780 << 16;                                          // 0x005c2944: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005c2948: mtc1 $v1, $f3
    v1 = 0x43b4 << 16;                                          // 0x005c294c: lui $v1, 0x43b4
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005c2950: mtc1 $v1, $f2
    *(float*)((s1) + 0x38) = FPU_F4;  // Store float            // 0x005c2954: swc1 $f4, 0x38($s1)
    v1 = 0x3f00 << 16;                                          // 0x005c2958: lui $v1, 0x3f00
    FPU_F4 = *(float*)((s0) + 8);  // Load float                // 0x005c295c: lwc1 $f4, 8($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005c2960: mtc1 $v1, $f1
    v1 = 0x4f00 << 16;                                          // 0x005c2964: lui $v1, 0x4f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005c2968: mtc1 $v1, $f0
    *(float*)((s1) + 0x3c) = FPU_F4;  // Store float            // 0x005c296c: swc1 $f4, 0x3c($s1)
    FPU_F4 = *(float*)((s0) + 0xc);  // Load float              // 0x005c2970: lwc1 $f4, 0xc($s0)
    *(float*)((s1) + 0x40) = FPU_F4;  // Store float            // 0x005c2974: swc1 $f4, 0x40($s1)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005c2978: lh $v1, 0x10($s0)
    FPU_F4 = v1;  // move to FPU (bit copy)                     // 0x005c297c: mtc1 $v1, $f4
    /* nop */                                                   // 0x005c2980: nop 
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x005c2984: cvt.s.w $f4, $f4
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x005c2988: mul.s $f3, $f3, $f4
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x005c298c: div.s $f2, $f3, $f2
    /* nop */                                                   // 0x005c2990: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005c2994: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005c2998: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5c29b4;                          // 0x005c299c: bc1t 0x5c29b4
    /* nop */                                                   // 0x005c29a0: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005c29a4: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005c29a8: mfc1 $a0, $f1
    goto label_0x5c29d0;                                        // 0x005c29ac: b 0x5c29d0
    *(uint16_t*)((s1) + 0x90) = a0;                             // 0x005c29b0: sh $a0, 0x90($s1)
label_0x5c29b4:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005c29b4: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x005c29b8: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005c29bc: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005c29c0: mfc1 $a0, $f1
    /* nop */                                                   // 0x005c29c4: nop 
    a0 = a0 | v1;                                               // 0x005c29c8: or $a0, $a0, $v1
    *(uint16_t*)((s1) + 0x90) = a0;                             // 0x005c29cc: sh $a0, 0x90($s1)
label_0x5c29d0:
    v1 = 0x4780 << 16;                                          // 0x005c29d0: lui $v1, 0x4780
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x005c29d4: lh $a1, 0x12($s0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005c29d8: mtc1 $v1, $f3
    a0 = 0x3f00 << 16;                                          // 0x005c29dc: lui $a0, 0x3f00
    v1 = 0x43b4 << 16;                                          // 0x005c29e0: lui $v1, 0x43b4
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005c29e4: mtc1 $v1, $f2
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005c29e8: mtc1 $a0, $f1
    v1 = 0x4f00 << 16;                                          // 0x005c29ec: lui $v1, 0x4f00
    FPU_F4 = a1;  // move to FPU (bit copy)                     // 0x005c29f0: mtc1 $a1, $f4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005c29f4: mtc1 $v1, $f0
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x005c29f8: cvt.s.w $f4, $f4
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x005c29fc: mul.s $f3, $f3, $f4
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x005c2a00: div.s $f2, $f3, $f2
    /* nop */                                                   // 0x005c2a04: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005c2a08: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005c2a0c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5c2a28;                          // 0x005c2a10: bc1t 0x5c2a28
    /* nop */                                                   // 0x005c2a14: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005c2a18: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005c2a1c: mfc1 $a0, $f1
    goto label_0x5c2a44;                                        // 0x005c2a20: b 0x5c2a44
    *(uint16_t*)((s1) + 0x92) = a0;                             // 0x005c2a24: sh $a0, 0x92($s1)
label_0x5c2a28:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005c2a28: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x005c2a2c: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005c2a30: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005c2a34: mfc1 $a0, $f1
    /* nop */                                                   // 0x005c2a38: nop 
    a0 = a0 | v1;                                               // 0x005c2a3c: or $a0, $a0, $v1
    *(uint16_t*)((s1) + 0x92) = a0;                             // 0x005c2a40: sh $a0, 0x92($s1)
label_0x5c2a44:
    v1 = 0x4780 << 16;                                          // 0x005c2a44: lui $v1, 0x4780
    a1 = *(int16_t*)((s0) + 0x14);                              // 0x005c2a48: lh $a1, 0x14($s0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005c2a4c: mtc1 $v1, $f3
    a0 = 0x3f00 << 16;                                          // 0x005c2a50: lui $a0, 0x3f00
    v1 = 0x43b4 << 16;                                          // 0x005c2a54: lui $v1, 0x43b4
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005c2a58: mtc1 $v1, $f2
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005c2a5c: mtc1 $a0, $f1
    v1 = 0x4f00 << 16;                                          // 0x005c2a60: lui $v1, 0x4f00
    FPU_F4 = a1;  // move to FPU (bit copy)                     // 0x005c2a64: mtc1 $a1, $f4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005c2a68: mtc1 $v1, $f0
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x005c2a6c: cvt.s.w $f4, $f4
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x005c2a70: mul.s $f3, $f3, $f4
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x005c2a74: div.s $f2, $f3, $f2
    /* nop */                                                   // 0x005c2a78: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005c2a7c: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005c2a80: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5c2a9c;                          // 0x005c2a84: bc1t 0x5c2a9c
    /* nop */                                                   // 0x005c2a88: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005c2a8c: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005c2a90: mfc1 $a0, $f1
    goto label_0x5c2ab8;                                        // 0x005c2a94: b 0x5c2ab8
    *(uint16_t*)((s1) + 0x94) = a0;                             // 0x005c2a98: sh $a0, 0x94($s1)
label_0x5c2a9c:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005c2a9c: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x005c2aa0: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005c2aa4: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005c2aa8: mfc1 $a0, $f1
    /* nop */                                                   // 0x005c2aac: nop 
    a0 = a0 | v1;                                               // 0x005c2ab0: or $a0, $a0, $v1
    *(uint16_t*)((s1) + 0x94) = a0;                             // 0x005c2ab4: sh $a0, 0x94($s1)
label_0x5c2ab8:
    v1 = 1;                                                     // 0x005c2ab8: addiu $v1, $zero, 1
    goto label_0x5c2d80;                                        // 0x005c2abc: b 0x5c2d80
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x005c2ac0: sb $v1, 1($s1)
label_0x5c2ac4:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005c2ac4: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x5c2b10;                           // 0x005c2ac8: beqz $v0, 0x5c2b10
    /* nop */                                                   // 0x005c2acc: nop 
    *(uint8_t*)((s1) + 0xb58) = a1;                             // 0x005c2ad0: sb $a1, 0xb58($s1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x005c2ad4: lw $v0, 8($s0)
    *(uint8_t*)((s1) + 0xb5b) = v0;                             // 0x005c2ad8: sb $v0, 0xb5b($s1)
    FPU_F0 = *(float*)((s0) + 0x18);  // Load float             // 0x005c2adc: lwc1 $f0, 0x18($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005c2ae0: cvt.s.w $f0, $f0
    *(float*)((s1) + 0xb5c) = FPU_F0;  // Store float           // 0x005c2ae4: swc1 $f0, 0xb5c($s1)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x005c2ae8: lw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x5c2b44;                           // 0x005c2aec: beqz $v0, 0x5c2b44
    /* nop */                                                   // 0x005c2af0: nop 
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x005c2af4: lbu $v0, 0xbb1($s1)
    if (v0 == 0) goto label_0x5c2b44;                           // 0x005c2af8: beqz $v0, 0x5c2b44
    /* nop */                                                   // 0x005c2afc: nop 
    v0 = *(int8_t*)((s1) + 0xb5b);                              // 0x005c2b00: lb $v0, 0xb5b($s1)
    v0 = v0 + 0x64;                                             // 0x005c2b04: addiu $v0, $v0, 0x64
    goto label_0x5c2b44;                                        // 0x005c2b08: b 0x5c2b44
    *(uint8_t*)((s1) + 0xb5b) = v0;                             // 0x005c2b0c: sb $v0, 0xb5b($s1)
label_0x5c2b10:
    *(uint8_t*)((s1) + 0xb58) = 0;                              // 0x005c2b10: sb $zero, 0xb58($s1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x005c2b14: lw $v0, 8($s0)
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005c2b18: lbu $v1, 0xbb0($s1)
    v0 = v0 << 3;                                               // 0x005c2b1c: sll $v0, $v0, 3
    v0 = v1 + v0;                                               // 0x005c2b20: addu $v0, $v1, $v0
    *(uint8_t*)((s1) + 0xb5b) = v0;                             // 0x005c2b24: sb $v0, 0xb5b($s1)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x005c2b28: lw $v0, 0xc($s0)
    *(uint8_t*)((s1) + 0xb59) = v0;                             // 0x005c2b2c: sb $v0, 0xb59($s1)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x005c2b30: lw $v0, 0x10($s0)
    *(uint8_t*)((s1) + 0xb5a) = v0;                             // 0x005c2b34: sb $v0, 0xb5a($s1)
    FPU_F0 = *(float*)((s0) + 0x18);  // Load float             // 0x005c2b38: lwc1 $f0, 0x18($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005c2b3c: cvt.s.w $f0, $f0
    *(float*)((s1) + 0xb5c) = FPU_F0;  // Store float           // 0x005c2b40: swc1 $f0, 0xb5c($s1)
label_0x5c2b44:
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x005c2b44: lw $v0, 0x1c($s0)
    *(uint8_t*)((s1) + 0xba3) = v0;                             // 0x005c2b48: sb $v0, 0xba3($s1)
    v0 = *(uint8_t*)((s1) + 0xba3);                             // 0x005c2b4c: lbu $v0, 0xba3($s1)
    if (v0 != 0) goto label_0x5c2b74;                           // 0x005c2b50: bnez $v0, 0x5c2b74
    v0 = 0x3f80 << 16;                                          // 0x005c2b54: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x005c2b58: move $a0, $s1
    *(uint32_t*)((s1) + 0xb4) = v0;                             // 0x005c2b5c: sw $v0, 0xb4($s1)
    *(uint32_t*)((s1) + 0xb8) = v0;                             // 0x005c2b60: sw $v0, 0xb8($s1)
    func_005a6660();  // 5a6660                                 // 0x005c2b64: jal 0x5a6660
    *(uint32_t*)((s1) + 0xbc) = v0;                             // 0x005c2b68: sw $v0, 0xbc($s1)
    goto label_0x5c2c30;                                        // 0x005c2b6c: b 0x5c2c30
    v1 = 1;                                                     // 0x005c2b70: addiu $v1, $zero, 1
label_0x5c2b74:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x005c2b74: lbu $v1, 2($s1)
    if (v1 != 0) goto label_0x5c2bb8;                           // 0x005c2b78: bnez $v1, 0x5c2bb8
    v0 = 1;                                                     // 0x005c2b7c: addiu $v0, $zero, 1
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005c2b80: lbu $a0, 0xbb0($s1)
    v0 = 0x73 << 16;                                            // 0x005c2b84: lui $v0, 0x73
    v0 = 0x00728540;  // v0 + -0x7ac0                           // 0x005c2b88: addiu $v0, $v0, -0x7ac0
    v1 = a0 << 1;                                               // 0x005c2b8c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005c2b90: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c2b94: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c2b98: addu $v0, $v0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005c2b9c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005c2ba0: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005c2ba4: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0xb4) = FPU_F2;  // Store float            // 0x005c2ba8: swc1 $f2, 0xb4($s1)
    *(float*)((s1) + 0xb8) = FPU_F1;  // Store float            // 0x005c2bac: swc1 $f1, 0xb8($s1)
    goto label_0x5c2c24;                                        // 0x005c2bb0: b 0x5c2c24
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x005c2bb4: swc1 $f0, 0xbc($s1)
label_0x5c2bb8:
    if (v1 != v0) goto label_0x5c2bf0;                          // 0x005c2bb8: bne $v1, $v0, 0x5c2bf0
    /* nop */                                                   // 0x005c2bbc: nop 
    a0 = *(uint16_t*)((s1) + 0xbc8);                            // 0x005c2bc0: lhu $a0, 0xbc8($s1)
    v0 = 0x72 << 16;                                            // 0x005c2bc4: lui $v0, 0x72
    v0 = 0x00724148;  // v0 + 0x4148                            // 0x005c2bc8: addiu $v0, $v0, 0x4148
    v1 = a0 << 2;                                               // 0x005c2bcc: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005c2bd0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c2bd4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c2bd8: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005c2bdc: lwc1 $f0, 0($v0)
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x005c2be0: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x005c2be4: swc1 $f0, 0xb8($s1)
    goto label_0x5c2c24;                                        // 0x005c2be8: b 0x5c2c24
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x005c2bec: swc1 $f0, 0xb4($s1)
label_0x5c2bf0:
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x005c2bf0: lbu $a0, 3($s1)
    v1 = 0x36 << 16;                                            // 0x005c2bf4: lui $v1, 0x36
    v0 = *(uint16_t*)((s1) + 0xbd2);                            // 0x005c2bf8: lhu $v0, 0xbd2($s1)
    v1 = 0x003586d0;  // v1 + -0x7930                           // 0x005c2bfc: addiu $v1, $v1, -0x7930
    a0 = a0 << 3;                                               // 0x005c2c00: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x005c2c04: addu $v1, $v1, $a0
    v0 = v0 << 4;                                               // 0x005c2c08: sll $v0, $v0, 4
    v1 = *(int32_t*)(v1);                                       // 0x005c2c0c: lw $v1, 0($v1)
    v0 = v0 + v1;                                               // 0x005c2c10: addu $v0, $v0, $v1
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005c2c14: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x005c2c18: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x005c2c1c: swc1 $f0, 0xb8($s1)
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x005c2c20: swc1 $f0, 0xb4($s1)
label_0x5c2c24:
    func_005a6660();  // 5a6660                                 // 0x005c2c24: jal 0x5a6660
    a0 = s1;                                                    // 0x005c2c28: move $a0, $s1
    v1 = 1;                                                     // 0x005c2c2c: addiu $v1, $zero, 1
label_0x5c2c30:
    goto label_0x5c2d80;                                        // 0x005c2c30: b 0x5c2d80
    *(uint8_t*)((s1) + 0xb50) = v1;                             // 0x005c2c34: sb $v1, 0xb50($s1)
label_0x5c2c38:
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005c2c38: lh $a0, 4($s0)
    v1 = 0x36 << 16;                                            // 0x005c2c3c: lui $v1, 0x36
    v1 = 0x0036191c;  // v1 + 0x191c                            // 0x005c2c40: addiu $v1, $v1, 0x191c
    *(uint32_t*)((s1) + 0xb60) = a0;                            // 0x005c2c44: sw $a0, 0xb60($s1)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x005c2c48: lw $a0, 8($s0)
    *(uint32_t*)((s1) + 0xb68) = a0;                            // 0x005c2c4c: sw $a0, 0xb68($s1)
    FPU_F2 = *(float*)((s0) + 0xc);  // Load float              // 0x005c2c50: lwc1 $f2, 0xc($s0)
    FPU_F1 = *(float*)((s0) + 0x10);  // Load float             // 0x005c2c54: lwc1 $f1, 0x10($s0)
    FPU_F0 = *(float*)((s0) + 0x14);  // Load float             // 0x005c2c58: lwc1 $f0, 0x14($s0)
    *(float*)((s1) + 0xb6c) = FPU_F2;  // Store float           // 0x005c2c5c: swc1 $f2, 0xb6c($s1)
    *(float*)((s1) + 0xb70) = FPU_F1;  // Store float           // 0x005c2c60: swc1 $f1, 0xb70($s1)
    *(float*)((s1) + 0xb74) = FPU_F0;  // Store float           // 0x005c2c64: swc1 $f0, 0xb74($s1)
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x005c2c68: lw $a0, 0x18($s0)
    *(uint32_t*)((s1) + 0xb78) = a0;                            // 0x005c2c6c: sw $a0, 0xb78($s1)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005c2c70: lh $a1, 6($s0)
    a0 = a1 << 3;                                               // 0x005c2c74: sll $a0, $a1, 3
    a1 = a0 - a1;                                               // 0x005c2c78: subu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x005c2c7c: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x005c2c80: addu $a0, $a1, $a0
    a0 = a0 << 2;                                               // 0x005c2c84: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c2c88: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c2c8c: lw $v1, 0($v1)
    goto label_0x5c2d80;                                        // 0x005c2c90: b 0x5c2d80
    *(uint32_t*)((s1) + 0xb64) = v1;                            // 0x005c2c94: sw $v1, 0xb64($s1)
label_0x5c2c98:
    at = 0x31 << 16;                                            // 0x005c2c98: lui $at, 0x31
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x005c2c9c: lbu $v0, 2($s1)
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x005c2ca0: lhu $a2, 0x37ba($at)
    at = 0x36 << 16;                                            // 0x005c2ca4: lui $at, 0x36
    a3 = g_00361810;  // Global at 0x00361810                   // 0x005c2ca8: lbu $a3, 0x1810($at)
    if (v0 != 0) goto label_0x5c2cc0;                           // 0x005c2cac: bnez $v0, 0x5c2cc0
    t0 = *(int16_t*)((s0) + 6);                                 // 0x005c2cb0: lh $t0, 6($s0)
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005c2cb4: lbu $v0, 0xbb0($s1)
    goto label_0x5c2cc4;                                        // 0x005c2cb8: b 0x5c2cc4
    v0 = v0 + 1;                                                // 0x005c2cbc: addiu $v0, $v0, 1
label_0x5c2cc0:
    v0 = 0;                                                     // 0x005c2cc0: move $v0, $zero
label_0x5c2cc4:
    t1 = (int64_t)v0 << 0x38;                                   // 0x005c2cc4: dsll32 $t1, $v0, 0x18
    a1 = 0x75 << 16;                                            // 0x005c2cc8: lui $a1, 0x75
    t1 = (int64_t)t1 >> 0x38;                                   // 0x005c2ccc: dsra32 $t1, $t1, 0x18
    a0 = sp + 0x30;                                             // 0x005c2cd0: addiu $a0, $sp, 0x30
    func_0010a4d8();  // 10a4d8                                 // 0x005c2cd4: jal 0x10a4d8
    a1 = 0x00751ee0;  // a1 + 0x1ee0                            // 0x005c2cd8: addiu $a1, $a1, 0x1ee0
    a0 = 1;                                                     // 0x005c2cdc: addiu $a0, $zero, 1
    func_001ad530();  // 1ad530                                 // 0x005c2ce0: jal 0x1ad530
    a1 = sp + 0x30;                                             // 0x005c2ce4: addiu $a1, $sp, 0x30
    at = 0x36 << 16;                                            // 0x005c2ce8: lui $at, 0x36
    a1 = *(uint16_t*)((s0) + 8);                                // 0x005c2cec: lhu $a1, 8($s0)
    a3 = *(uint16_t*)((s0) + 6);                                // 0x005c2cf0: lhu $a3, 6($s0)
    a2 = g_00361810;  // Global at 0x00361810                   // 0x005c2cf4: lbu $a2, 0x1810($at)
    func_00652fc0();  // 652fc0                                 // 0x005c2cf8: jal 0x652fc0
    a0 = s1;                                                    // 0x005c2cfc: move $a0, $s1
    goto label_0x5c2d84;                                        // 0x005c2d00: b 0x5c2d84
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c2d04: ld $ra, 0x20($sp)
label_0x5c2d08:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x005c2d08: lw $v1, 0x14($s0)
    goto label_0x5c2d80;                                        // 0x005c2d0c: b 0x5c2d80
    *(uint8_t*)((s1) + 0x54f) = v1;                             // 0x005c2d10: sb $v1, 0x54f($s1)
label_0x5c2d14:
    v1 = *(int16_t*)((s0) + 4);                                 // 0x005c2d14: lh $v1, 4($s0)
    *(uint16_t*)((s1) + 0xb7c) = v1;                            // 0x005c2d18: sh $v1, 0xb7c($s1)
    v1 = *(int16_t*)((s0) + 6);                                 // 0x005c2d1c: lh $v1, 6($s0)
    *(uint16_t*)((s1) + 0xb7e) = v1;                            // 0x005c2d20: sh $v1, 0xb7e($s1)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005c2d24: lh $v1, 8($s0)
    *(uint16_t*)((s1) + 0xb80) = v1;                            // 0x005c2d28: sh $v1, 0xb80($s1)
    v1 = *(int16_t*)((s1) + 0xb7c);                             // 0x005c2d2c: lh $v1, 0xb7c($s1)
    goto label_0x5c2d80;                                        // 0x005c2d30: b 0x5c2d80
    *(uint16_t*)((s1) + 0xc60) = v1;                            // 0x005c2d34: sh $v1, 0xc60($s1)
label_0x5c2d38:
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x005c2d38: lwc1 $f0, 4($s0)
    *(float*)((s1) + 0xb88) = FPU_F0;  // Store float           // 0x005c2d3c: swc1 $f0, 0xb88($s1)
    FPU_F0 = *(float*)((s0) + 0xc);  // Load float              // 0x005c2d40: lwc1 $f0, 0xc($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c2d44: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c2d48: mfc1 $v1, $f0
    /* nop */                                                   // 0x005c2d4c: nop 
    *(uint16_t*)((s1) + 0xb84) = v1;                            // 0x005c2d50: sh $v1, 0xb84($s1)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x005c2d54: lwc1 $f0, 8($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c2d58: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c2d5c: mfc1 $v1, $f0
    /* nop */                                                   // 0x005c2d60: nop 
    *(uint16_t*)((s1) + 0xb86) = v1;                            // 0x005c2d64: sh $v1, 0xb86($s1)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x005c2d68: lw $v1, 0x14($s0)
    *(uint32_t*)((s1) + 0xb8c) = v1;                            // 0x005c2d6c: sw $v1, 0xb8c($s1)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x005c2d70: lw $v1, 0x18($s0)
    goto label_0x5c2d80;                                        // 0x005c2d74: b 0x5c2d80
    *(uint32_t*)((s1) + 0xb90) = v1;                            // 0x005c2d78: sw $v1, 0xb90($s1)
label_0x5c2d7c:
    *(uint8_t*)((s1) + 0xb50) = 0;                              // 0x005c2d7c: sb $zero, 0xb50($s1)
label_0x5c2d80:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c2d80: ld $ra, 0x20($sp)
label_0x5c2d84:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c2d84: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c2d88: lq $s0, 0($sp)
    return;                                                     // 0x005c2d8c: jr $ra
    sp = sp + 0xb0;                                             // 0x005c2d90: addiu $sp, $sp, 0xb0
}
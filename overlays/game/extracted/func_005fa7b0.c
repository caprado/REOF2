void func_005fa7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005fa7b0: addiu $sp, $sp, -0x40
    a1 = 0x72 << 16;                                            // 0x005fa7b4: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005fa7b8: sd $ra, 0x20($sp)
    a1 = 0x0071d948;  // a1 + -0x26b8                           // 0x005fa7bc: addiu $a1, $a1, -0x26b8
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005fa7c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fa7c4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005fa7c8: move $s1, $a0
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005fa7cc: lw $s0, 0x24($a0)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005fa7d0: lwc1 $f0, 8($a1)
    v1 = g_0071d948;  // Global at 0x0071d948                   // 0x005fa7d4: ld $v1, 0($a1)
    a0 = sp + 0x30;                                             // 0x005fa7d8: addiu $a0, $sp, 0x30
    *(uint64_t*)(a0) = v1;                                      // 0x005fa7dc: sd $v1, 0($a0)
    if (s0 == 0) goto label_0x5faae8;                           // 0x005fa7e0: beqz $s0, 0x5faae8
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005fa7e4: swc1 $f0, 8($a0)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005fa7e8: lbu $v1, 0xa($s1)
    at = (v1 < 3) ? 1 : 0;                                      // 0x005fa7ec: slti $at, $v1, 3
    if (at == 0) goto label_0x5fa804;                           // 0x005fa7f0: beqz $at, 0x5fa804
    /* nop */                                                   // 0x005fa7f4: nop 
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x005fa7f8: lw $v1, 0xcb0($s1)
    v1 = v1 | 0x2000;                                           // 0x005fa7fc: ori $v1, $v1, 0x2000
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x005fa800: sw $v1, 0xcb0($s1)
label_0x5fa804:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x005fa804: lbu $a0, 0xa($s1)
    v1 = 0xc;                                                   // 0x005fa808: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x5faae4;                          // 0x005fa80c: beq $a0, $v1, 0x5faae4
    v1 = 2;                                                     // 0x005fa810: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5faa1c;                          // 0x005fa814: beq $a0, $v1, 0x5faa1c
    /* nop */                                                   // 0x005fa818: nop 
    v1 = 1;                                                     // 0x005fa81c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5fa8d4;                          // 0x005fa820: beq $a0, $v1, 0x5fa8d4
    /* nop */                                                   // 0x005fa824: nop 
    if (a0 == 0) goto label_0x5fa838;                           // 0x005fa828: beqz $a0, 0x5fa838
    /* nop */                                                   // 0x005fa82c: nop 
    goto label_0x5faaec;                                        // 0x005fa830: b 0x5faaec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fa834: ld $ra, 0x20($sp)
label_0x5fa838:
    v0 = a0 + 1;                                                // 0x005fa838: addiu $v0, $a0, 1
    a1 = 0x1d;                                                  // 0x005fa83c: addiu $a1, $zero, 0x1d
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fa840: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005fa844: move $a0, $s1
    func_005fea40();  // 5fea40                                 // 0x005fa848: jal 0x5fea40
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005fa84c: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x005fa850: jal 0x55efb0
    a0 = s1;                                                    // 0x005fa854: move $a0, $s1
    v0 = 4;                                                     // 0x005fa858: addiu $v0, $zero, 4
    a0 = s1;                                                    // 0x005fa85c: move $a0, $s1
    func_005ff980();  // 5ff980                                 // 0x005fa860: jal 0x5ff980
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005fa864: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fa868: dsll32 $v0, $v0, 0x10
    a0 = sp + 0x30;                                             // 0x005fa86c: addiu $a0, $sp, 0x30
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fa870: dsra32 $v0, $v0, 0x10
    v1 = v0 & 0xffff;                                           // 0x005fa874: andi $v1, $v0, 0xffff
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005fa878: mtc1 $v1, $f2
    v0 = 0x4780 << 16;                                          // 0x005fa87c: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005fa880: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005fa884: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005fa888: mul.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fa88c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005fa890: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005fa894: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005fa898: nop 
    /* nop */                                                   // 0x005fa89c: nop 
    func_00191970();  // 191970                                 // 0x005fa8a0: jal 0x191970
    /* nop */                                                   // 0x005fa8a4: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005fa8a8: lwc1 $f1, 0x38($s0)
    v1 = 1;                                                     // 0x005fa8ac: addiu $v1, $zero, 1
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x005fa8b0: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fa8b4: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x005fa8b8: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005fa8bc: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x005fa8c0: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fa8c4: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005fa8c8: swc1 $f0, 0x40($s1)
    goto label_0x5faae8;                                        // 0x005fa8cc: b 0x5faae8
    *(uint8_t*)((s1) + 0xd4a) = v1;                             // 0x005fa8d0: sb $v1, 0xd4a($s1)
label_0x5fa8d4:
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x005fa8d4: lbu $v1, 0xb36($s1)
    v0 = 4;                                                     // 0x005fa8d8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5fa8f4;                          // 0x005fa8dc: beq $v1, $v0, 0x5fa8f4
    /* nop */                                                   // 0x005fa8e0: nop 
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005fa8e4: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x005fa8e8: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x5fa918;                          // 0x005fa8ec: beq $v1, $v0, 0x5fa918
    v0 = 0x3f80 << 16;                                          // 0x005fa8f0: lui $v0, 0x3f80
label_0x5fa8f4:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005fa8f4: lbu $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fa8f8: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005fa8fc: move $a0, $s1
    a1 = 0x1e;                                                  // 0x005fa900: addiu $a1, $zero, 0x1e
    v0 = v0 + 1;                                                // 0x005fa904: addiu $v0, $v0, 1
    func_005fea40();  // 5fea40                                 // 0x005fa908: jal 0x5fea40
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005fa90c: sb $v0, 0xa($s1)
    goto label_0x5fa97c;                                        // 0x005fa910: b 0x5fa97c
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005fa914: lwc1 $f1, 0x1e4($s1)
label_0x5fa918:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fa918: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fa91c: jal 0x55eb00
    a0 = s1;                                                    // 0x005fa920: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fa924: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fa928: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005fa92c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5fa978;                          // 0x005fa930: bne $v1, $v0, 0x5fa978
    /* nop */                                                   // 0x005fa934: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x005fa938: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x005fa93c: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005fa940: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fa944: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fa948: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5fa978;                            // 0x005fa94c: bgtz $v0, 0x5fa978
    /* nop */                                                   // 0x005fa950: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005fa954: lbu $v1, 0xa($s1)
    v0 = 0x63;                                                  // 0x005fa958: addiu $v0, $zero, 0x63
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fa95c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005fa960: move $a0, $s1
    a1 = 0x1e;                                                  // 0x005fa964: addiu $a1, $zero, 0x1e
    v1 = v1 + 1;                                                // 0x005fa968: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005fa96c: sb $v1, 0xa($s1)
    func_005fea40();  // 5fea40                                 // 0x005fa970: jal 0x5fea40
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x005fa974: sb $v0, 0xb36($s0)
label_0x5fa978:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005fa978: lwc1 $f1, 0x1e4($s1)
label_0x5fa97c:
    v0 = 0x4190 << 16;                                          // 0x005fa97c: lui $v0, 0x4190
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fa980: mtc1 $v0, $f0
    /* nop */                                                   // 0x005fa984: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005fa988: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5fa9c4;                         // 0x005fa98c: bc1f 0x5fa9c4
    v0 = 0x4248 << 16;                                          // 0x005fa990: lui $v0, 0x4248
    a1 = 0x55 << 16;                                            // 0x005fa994: lui $a1, 0x55
    a0 = s1;                                                    // 0x005fa998: move $a0, $s1
    func_00545910();  // 545910                                 // 0x005fa99c: jal 0x545910
    a1 = 0x0054c7e0;  // a1 + -0x3820                           // 0x005fa9a0: addiu $a1, $a1, -0x3820
    if (v0 == 0) goto label_0x5fa9c0;                           // 0x005fa9a4: beqz $v0, 0x5fa9c0
    /* nop */                                                   // 0x005fa9a8: nop 
    *(uint8_t*)((s1) + 0xd4a) = 0;                              // 0x005fa9ac: sb $zero, 0xd4a($s1)
    v1 = 0x24;                                                  // 0x005fa9b0: addiu $v1, $zero, 0x24
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x005fa9b4: sb $v1, 3($v0)
    v1 = *(uint8_t*)((s1) + 0xbc4);                             // 0x005fa9b8: lbu $v1, 0xbc4($s1)
    *(uint8_t*)((v0) + 4) = v1;                                 // 0x005fa9bc: sb $v1, 4($v0)
label_0x5fa9c0:
    v0 = 0x4248 << 16;                                          // 0x005fa9c0: lui $v0, 0x4248
label_0x5fa9c4:
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x005fa9c4: lw $v1, 0x34($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fa9c8: mtc1 $v0, $f1
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x005fa9cc: lw $a0, 0x34($s1)
    FPU_F0 = *(float*)((s1) + 0xb8);  // Load float             // 0x005fa9d0: lwc1 $f0, 0xb8($s1)
    v0 = 0x3f80 << 16;                                          // 0x005fa9d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fa9d8: mtc1 $v0, $f12
    v0 = *(int32_t*)((v1) + 0x870);                             // 0x005fa9dc: lw $v0, 0x870($v1)
    FPU_F13 = FPU_F12;                                          // 0x005fa9e0: mov.s $f13, $f12
    v1 = *(int32_t*)((a0) + 0x860);                             // 0x005fa9e4: lw $v1, 0x860($a0)
    FPU_F2 = *(float*)((v0) + 0x34);  // Load float             // 0x005fa9e8: lwc1 $f2, 0x34($v0)
    FPU_F3 = *(float*)((v1) + 0x34);  // Load float             // 0x005fa9ec: lwc1 $f3, 0x34($v1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005fa9f0: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005fa9f4: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005fa9f8: div.s $f0, $f1, $f0
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x005fa9fc: swc1 $f0, 0xc5c($s1)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005faa00: lw $v0, 0x34($s1)
    FPU_F14 = *(float*)((s1) + 0xc5c);  // Load float           // 0x005faa04: lwc1 $f14, 0xc5c($s1)
    v0 = *(int32_t*)((v0) + 0x890);                             // 0x005faa08: lw $v0, 0x890($v0)
    func_0018fd90();  // 18fd90                                 // 0x005faa0c: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x005faa10: addiu $a0, $v0, 0x40
    goto label_0x5faae8;                                        // 0x005faa14: b 0x5faae8
    /* nop */                                                   // 0x005faa18: nop 
label_0x5faa1c:
    v0 = 0x3f80 << 16;                                          // 0x005faa1c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005faa20: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005faa24: jal 0x55eb00
    a0 = s1;                                                    // 0x005faa28: move $a0, $s1
    v0 = (int64_t)v0 << 0x38;                                   // 0x005faa2c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005faa30: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5faa70;                           // 0x005faa34: blez $v0, 0x5faa70
    /* nop */                                                   // 0x005faa38: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x005faa3c: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x5faa64;                           // 0x005faa40: blez $v0, 0x5faa64
    a0 = s1;                                                    // 0x005faa44: move $a0, $s1
    a0 = s1;                                                    // 0x005faa48: move $a0, $s1
    a1 = 1;                                                     // 0x005faa4c: addiu $a1, $zero, 1
    func_005fc950();  // 5fc950                                 // 0x005faa50: jal 0x5fc950
    a2 = 0xa;                                                   // 0x005faa54: addiu $a2, $zero, 0xa
    v0 = 2;                                                     // 0x005faa58: addiu $v0, $zero, 2
    goto label_0x5faa70;                                        // 0x005faa5c: b 0x5faa70
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005faa60: sb $v0, 0xa($s1)
label_0x5faa64:
    a1 = 3;                                                     // 0x005faa64: addiu $a1, $zero, 3
    func_005fc950();  // 5fc950                                 // 0x005faa68: jal 0x5fc950
    a2 = 4;                                                     // 0x005faa6c: addiu $a2, $zero, 4
label_0x5faa70:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005faa70: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4120 << 16;                                          // 0x005faa74: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005faa78: mtc1 $v0, $f0
    /* nop */                                                   // 0x005faa7c: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005faa80: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5faa90;                         // 0x005faa84: bc1f 0x5faa90
    v0 = 1;                                                     // 0x005faa88: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xd4a) = v0;                             // 0x005faa8c: sb $v0, 0xd4a($s1)
label_0x5faa90:
    FPU_F4 = *(float*)((s1) + 0xc5c);  // Load float            // 0x005faa90: lwc1 $f4, 0xc5c($s1)
    v0 = 0x3f80 << 16;                                          // 0x005faa94: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005faa98: mtc1 $v0, $f12
    FPU_F2 = *(float*)((s1) + 0x1e8);  // Load float            // 0x005faa9c: lwc1 $f2, 0x1e8($s1)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005faaa0: lw $v0, 0x34($s1)
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005faaa4: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = *(float*)((s1) + 0xbc);  // Load float             // 0x005faaa8: lwc1 $f0, 0xbc($s1)
    FPU_F13 = FPU_F12;                                          // 0x005faaac: mov.s $f13, $f12
    FPU_F3 = FPU_F4 - FPU_F12;                                  // 0x005faab0: sub.s $f3, $f4, $f12
    v0 = *(int32_t*)((v0) + 0x890);                             // 0x005faab4: lw $v0, 0x890($v0)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x005faab8: div.s $f2, $f3, $f2
    a0 = v0 + 0x40;                                             // 0x005faabc: addiu $a0, $v0, 0x40
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005faac0: mul.s $f1, $f1, $f2
    FPU_F14 = FPU_F4 - FPU_F1;                                  // 0x005faac4: sub.s $f14, $f4, $f1
    FPU_F14 = FPU_F14 / FPU_F0;                                 // 0x005faac8: div.s $f14, $f14, $f0
    /* nop */                                                   // 0x005faacc: nop 
    /* nop */                                                   // 0x005faad0: nop 
    func_0018fd90();  // 18fd90                                 // 0x005faad4: jal 0x18fd90
    /* nop */                                                   // 0x005faad8: nop 
    goto label_0x5faae8;                                        // 0x005faadc: b 0x5faae8
    /* nop */                                                   // 0x005faae0: nop 
label_0x5faae4:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005faae4: sb $zero, 0xa($s1)
label_0x5faae8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005faae8: ld $ra, 0x20($sp)
label_0x5faaec:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005faaec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005faaf0: lq $s0, 0($sp)
    return;                                                     // 0x005faaf4: jr $ra
    sp = sp + 0x40;                                             // 0x005faaf8: addiu $sp, $sp, 0x40
}
void func_005d6840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d6840: addiu $sp, $sp, -0x30
    v1 = 0xb;                                                   // 0x005d6844: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d6848: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d684c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d6850: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d6854: lbu $a1, 0xa($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005d6858: lw $s0, 0x24($a0)
    if (a1 == v1) goto label_0x5d6b60;                          // 0x005d685c: beq $a1, $v1, 0x5d6b60
    s1 = a0;                                                    // 0x005d6860: move $s1, $a0
    v1 = 0xa;                                                   // 0x005d6864: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5d6ac4;                          // 0x005d6868: beq $a1, $v1, 0x5d6ac4
    v1 = 1;                                                     // 0x005d686c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d68d0;                          // 0x005d6870: beq $a1, $v1, 0x5d68d0
    /* nop */                                                   // 0x005d6874: nop 
    if (a1 == 0) goto label_0x5d6888;                           // 0x005d6878: beqz $a1, 0x5d6888
    /* nop */                                                   // 0x005d687c: nop 
    goto label_0x5d6ba0;                                        // 0x005d6880: b 0x5d6ba0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d6884: ld $ra, 0x20($sp)
label_0x5d6888:
    v0 = a1 + 1;                                                // 0x005d6888: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005d688c: sb $v0, 0xa($s1)
    v0 = *(int16_t*)((s1) + 0xbf4);                             // 0x005d6890: lh $v0, 0xbf4($s1)
    if (v0 <= 0) goto label_0x5d68b0;                           // 0x005d6894: blez $v0, 0x5d68b0
    /* nop */                                                   // 0x005d6898: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d689c: mtc1 $zero, $f12
    func_005d9db0();  // 5d9db0                                 // 0x005d68a0: jal 0x5d9db0
    a1 = 6;                                                     // 0x005d68a4: addiu $a1, $zero, 6
    goto label_0x5d68c0;                                        // 0x005d68a8: b 0x5d68c0
    a0 = s1;                                                    // 0x005d68ac: move $a0, $s1
label_0x5d68b0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d68b0: mtc1 $zero, $f12
    func_005d9db0();  // 5d9db0                                 // 0x005d68b4: jal 0x5d9db0
    a1 = 5;                                                     // 0x005d68b8: addiu $a1, $zero, 5
    a0 = s1;                                                    // 0x005d68bc: move $a0, $s1
label_0x5d68c0:
    func_0055efb0();  // 55efb0                                 // 0x005d68c0: jal 0x55efb0
    /* nop */                                                   // 0x005d68c4: nop 
    goto label_0x5d6b9c;                                        // 0x005d68c8: b 0x5d6b9c
    /* nop */                                                   // 0x005d68cc: nop 
label_0x5d68d0:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005d68d0: lh $v1, 0x92($s1)
    v0 = 0 | 0x8000;                                            // 0x005d68d4: ori $v0, $zero, 0x8000
    a1 = *(int16_t*)((s1) + 0xbf6);                             // 0x005d68d8: lh $a1, 0xbf6($s1)
    v0 = v0 - v1;                                               // 0x005d68dc: subu $v0, $v0, $v1
    a0 = (int64_t)v0 << 0x30;                                   // 0x005d68e0: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005d68e4: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d68e8: dsra32 $a0, $a0, 0x10
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x005d68ec: lh $a0, 0x92($s1)
    v1 = 0x672;                                                 // 0x005d68f0: addiu $v1, $zero, 0x672
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005d68f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005d68f8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d68fc: cvt.s.w $f0, $f0
    v0 = a0 + v0;                                               // 0x005d6900: addu $v0, $a0, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005d6904: sh $v0, 0x92($s1)
    FPU_F2 = *(float*)((s1) + 0x40);  // Load float             // 0x005d6908: lwc1 $f2, 0x40($s1)
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005d690c: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x5d6948;                         // 0x005d6910: bc1f 0x5d6948
    /* nop */                                                   // 0x005d6914: nop 
    FPU_F1 = *(float*)((s1) + 0x4e4);  // Load float            // 0x005d6918: lwc1 $f1, 0x4e4($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005d691c: mtc1 $zero, $f0
    /* nop */                                                   // 0x005d6920: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005d6924: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x5d694c;                          // 0x005d6928: bc1t 0x5d694c
    v0 = 0x6a4;                                                 // 0x005d692c: addiu $v0, $zero, 0x6a4
    v0 = 0x3f80 << 16;                                          // 0x005d6930: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d6934: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d6938: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005d693c: add.s $f0, $f2, $f0
    goto label_0x5d6994;                                        // 0x005d6940: b 0x5d6994
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005d6944: swc1 $f0, 0x40($s1)
label_0x5d6948:
    v0 = 0x6a4;                                                 // 0x005d6948: addiu $v0, $zero, 0x6a4
label_0x5d694c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d694c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d6950: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d6954: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x005d6958: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x5d6994;                          // 0x005d695c: bc1t 0x5d6994
    /* nop */                                                   // 0x005d6960: nop 
    FPU_F1 = *(float*)((s1) + 0x4e4);  // Load float            // 0x005d6964: lwc1 $f1, 0x4e4($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005d6968: mtc1 $zero, $f0
    /* nop */                                                   // 0x005d696c: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005d6970: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x5d6994;                          // 0x005d6974: bc1t 0x5d6994
    /* nop */                                                   // 0x005d6978: nop 
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x005d697c: lwc1 $f1, 0x40($s1)
    v0 = 0x3f80 << 16;                                          // 0x005d6980: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d6984: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d6988: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005d698c: sub.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005d6990: swc1 $f0, 0x40($s1)
label_0x5d6994:
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x005d6994: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x005d6998: lwc1 $f0, 0x38($s0)
    func_00191e50();  // 191e50                                 // 0x005d699c: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x005d69a0: sub.s $f12, $f1, $f0
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x005d69a4: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x005d69a8: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005d69ac: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d69b0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d69b4: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5d69d8;                            // 0x005d69b8: bltz $v0, 0x5d69d8
    a0 = s1;                                                    // 0x005d69bc: move $a0, $s1
    v0 = 0x42c8 << 16;                                          // 0x005d69c0: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005d69c4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005d69c8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005d69cc: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5d69e8;                         // 0x005d69d0: bc1f 0x5d69e8
    /* nop */                                                   // 0x005d69d4: nop 
label_0x5d69d8:
    func_005d8cf0();  // 5d8cf0                                 // 0x005d69d8: jal 0x5d8cf0
    /* nop */                                                   // 0x005d69dc: nop 
    goto label_0x5d6a98;                                        // 0x005d69e0: b 0x5d6a98
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x005d69e4: lbu $a1, 0xbb9($s1)
label_0x5d69e8:
    if (s0 == 0) goto label_0x5d6a38;                           // 0x005d69e8: beqz $s0, 0x5d6a38
    /* nop */                                                   // 0x005d69ec: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005d69f0: lwc1 $f1, 0x3c($s0)
    v0 = 0x41f0 << 16;                                          // 0x005d69f4: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d69f8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d69fc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d6a00: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5d6a28;                          // 0x005d6a04: bc1t 0x5d6a28
    a0 = s1;                                                    // 0x005d6a08: move $a0, $s1
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005d6a0c: lwc1 $f1, 0x40($s0)
    v0 = 0x4496 << 16;                                          // 0x005d6a10: lui $v0, 0x4496
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d6a14: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d6a18: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d6a1c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5d6a38;                          // 0x005d6a20: bc1t 0x5d6a38
    /* nop */                                                   // 0x005d6a24: nop 
label_0x5d6a28:
    func_005d8cf0();  // 5d8cf0                                 // 0x005d6a28: jal 0x5d8cf0
    /* nop */                                                   // 0x005d6a2c: nop 
    goto label_0x5d6a94;                                        // 0x005d6a30: b 0x5d6a94
    /* nop */                                                   // 0x005d6a34: nop 
label_0x5d6a38:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x005d6a38: lh $v1, 0x520($s1)
    v0 = 6;                                                     // 0x005d6a3c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x5d6a68;                          // 0x005d6a40: bne $v1, $v0, 0x5d6a68
    v0 = 5;                                                     // 0x005d6a44: addiu $v0, $zero, 5
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x005d6a48: lwc1 $f1, 0x38($s1)
    v0 = 0x44e1 << 16;                                          // 0x005d6a4c: lui $v0, 0x44e1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d6a50: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d6a54: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d6a58: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5d6a8c;                          // 0x005d6a5c: bc1t 0x5d6a8c
    a0 = s1;                                                    // 0x005d6a60: move $a0, $s1
    v0 = 5;                                                     // 0x005d6a64: addiu $v0, $zero, 5
label_0x5d6a68:
    if (v1 != v0) goto label_0x5d6a94;                          // 0x005d6a68: bne $v1, $v0, 0x5d6a94
    v0 = 0xf3c;                                                 // 0x005d6a6c: addiu $v0, $zero, 0xf3c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d6a70: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x005d6a74: lwc1 $f1, 0x38($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d6a78: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d6a7c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5d6a94;                          // 0x005d6a80: bc1t 0x5d6a94
    /* nop */                                                   // 0x005d6a84: nop 
    a0 = s1;                                                    // 0x005d6a88: move $a0, $s1
label_0x5d6a8c:
    func_005d8cf0();  // 5d8cf0                                 // 0x005d6a8c: jal 0x5d8cf0
    /* nop */                                                   // 0x005d6a90: nop 
label_0x5d6a94:
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x005d6a94: lbu $a1, 0xbb9($s1)
label_0x5d6a98:
    v0 = 0x73 << 16;                                            // 0x005d6a98: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d6a9c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005d6aa0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d6aa4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d6aa8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d6aac: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d6ab0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005d6ab4: jal 0x55eb00
    a0 = s1;                                                    // 0x005d6ab8: move $a0, $s1
    goto label_0x5d6b9c;                                        // 0x005d6abc: b 0x5d6b9c
    /* nop */                                                   // 0x005d6ac0: nop 
label_0x5d6ac4:
    v0 = a1 + 1;                                                // 0x005d6ac4: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005d6ac8: sb $v0, 0xa($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005d6acc: lh $v0, 0x92($s1)
    if (v0 < 0) goto label_0x5d6b18;                            // 0x005d6ad0: bltz $v0, 0x5d6b18
    at = 0 | 0x8000;                                            // 0x005d6ad4: ori $at, $zero, 0x8000
    at = (v0 < at) ? 1 : 0;                                     // 0x005d6ad8: slt $at, $v0, $at
    if (at == 0) goto label_0x5d6b18;                           // 0x005d6adc: beqz $at, 0x5d6b18
    /* nop */                                                   // 0x005d6ae0: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d6ae4: lbu $v1, -0x5f20($gp)
    v0 = 0x9a;                                                  // 0x005d6ae8: addiu $v0, $zero, 0x9a
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d6aec: mtc1 $zero, $f12
    a1 = 8;                                                     // 0x005d6af0: addiu $a1, $zero, 8
    v1 = v1 << 0xe;                                             // 0x005d6af4: sll $v1, $v1, 0xe
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d6af8: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d6afc: nop 
    /* nop */                                                   // 0x005d6b00: nop 
    v0 = lo;                                                    // 0x005d6b04: mflo $v0
    func_005d9db0();  // 5d9db0                                 // 0x005d6b08: jal 0x5d9db0
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x005d6b0c: sh $v0, 0x9a($s1)
    goto label_0x5d6b50;                                        // 0x005d6b10: b 0x5d6b50
    a0 = s1;                                                    // 0x005d6b14: move $a0, $s1
label_0x5d6b18:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d6b18: lbu $v1, -0x5f20($gp)
    v0 = 0x9a;                                                  // 0x005d6b1c: addiu $v0, $zero, 0x9a
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d6b20: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005d6b24: move $a0, $s1
    a1 = 7;                                                     // 0x005d6b28: addiu $a1, $zero, 7
    v1 = v1 << 0xe;                                             // 0x005d6b2c: sll $v1, $v1, 0xe
    v1 = -v1;                                                   // 0x005d6b30: negu $v1, $v1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d6b34: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d6b38: nop 
    /* nop */                                                   // 0x005d6b3c: nop 
    v0 = lo;                                                    // 0x005d6b40: mflo $v0
    func_005d9db0();  // 5d9db0                                 // 0x005d6b44: jal 0x5d9db0
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x005d6b48: sh $v0, 0x9a($s1)
    a0 = s1;                                                    // 0x005d6b4c: move $a0, $s1
label_0x5d6b50:
    func_0055efb0();  // 55efb0                                 // 0x005d6b50: jal 0x55efb0
    /* nop */                                                   // 0x005d6b54: nop 
    goto label_0x5d6b9c;                                        // 0x005d6b58: b 0x5d6b9c
    /* nop */                                                   // 0x005d6b5c: nop 
label_0x5d6b60:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005d6b60: lh $v1, 0x92($s1)
    v0 = *(int16_t*)((s1) + 0x9a);                              // 0x005d6b64: lh $v0, 0x9a($s1)
    v0 = v1 + v0;                                               // 0x005d6b68: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005d6b6c: sh $v0, 0x92($s1)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005d6b70: lh $v1, 0x92($s1)
    v0 = (v1 < -0x7800) ? 1 : 0;                                // 0x005d6b74: slti $v0, $v1, -0x7800
    if (v0 != 0) goto label_0x5d6b88;                           // 0x005d6b78: bnez $v0, 0x5d6b88
    at = (v1 < 0x7801) ? 1 : 0;                                 // 0x005d6b7c: slti $at, $v1, 0x7801
    if (at != 0) goto label_0x5d6b90;                           // 0x005d6b80: bnez $at, 0x5d6b90
    v0 = 0x3f80 << 16;                                          // 0x005d6b84: lui $v0, 0x3f80
label_0x5d6b88:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005d6b88: sb $zero, 0xa($s1)
    v0 = 0x3f80 << 16;                                          // 0x005d6b8c: lui $v0, 0x3f80
label_0x5d6b90:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d6b90: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d6b94: jal 0x55eb00
    a0 = s1;                                                    // 0x005d6b98: move $a0, $s1
label_0x5d6b9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d6b9c: ld $ra, 0x20($sp)
label_0x5d6ba0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d6ba0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d6ba4: lq $s0, 0($sp)
    return;                                                     // 0x005d6ba8: jr $ra
    sp = sp + 0x30;                                             // 0x005d6bac: addiu $sp, $sp, 0x30
}
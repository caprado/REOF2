void func_00709870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00709870: addiu $sp, $sp, -0x60
    a1 = 3;                                                     // 0x00709874: addiu $a1, $zero, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00709878: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0070987c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00709880: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00709884: swc1 $f20, 0($sp)
    a2 = *(uint8_t*)((a0) + 9);                                 // 0x00709888: lbu $a2, 9($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0070988c: lw $s0, 0x24($a0)
    if (a2 == a1) goto label_0x709af8;                          // 0x00709890: beq $a2, $a1, 0x709af8
    s1 = a0;                                                    // 0x00709894: move $s1, $a0
    v1 = 2;                                                     // 0x00709898: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x7099cc;                          // 0x0070989c: beq $a2, $v1, 0x7099cc
    /* nop */                                                   // 0x007098a0: nop 
    a1 = 1;                                                     // 0x007098a4: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x7098f8;                          // 0x007098a8: beq $a2, $a1, 0x7098f8
    /* nop */                                                   // 0x007098ac: nop 
    if (a2 == 0) goto label_0x7098c0;                           // 0x007098b0: beqz $a2, 0x7098c0
    /* nop */                                                   // 0x007098b4: nop 
    goto label_0x709bd0;                                        // 0x007098b8: b 0x709bd0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007098bc: ld $ra, 0x30($sp)
label_0x7098c0:
    v0 = a2 + 1;                                                // 0x007098c0: addiu $v0, $a2, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007098c4: mtc1 $zero, $f12
    func_00709c60();  // 709c60                                 // 0x007098c8: jal 0x709c60
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x007098cc: sb $v0, 9($s1)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007098d0: lbu $a0, -0x5f20($gp)
    a1 = 0x24;                                                  // 0x007098d4: addiu $a1, $zero, 0x24
    v1 = 0xa;                                                   // 0x007098d8: addiu $v1, $zero, 0xa
    lo = a1 / a0; hi = a1 % a0;                                 // 0x007098dc: div $zero, $a1, $a0
    /* nop */                                                   // 0x007098e0: nop 
    /* nop */                                                   // 0x007098e4: nop 
    a0 = lo;                                                    // 0x007098e8: mflo $a0
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x007098ec: sh $a0, 0xc($s1)
    goto label_0x709bcc;                                        // 0x007098f0: b 0x709bcc
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x007098f4: sh $v1, 0x12($s1)
label_0x7098f8:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x007098f8: lbu $v0, 0xa($s1)
    if (v0 != 0) goto label_0x709940;                           // 0x007098fc: bnez $v0, 0x709940
    /* nop */                                                   // 0x00709900: nop 
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00709904: lh $v0, 0x12($s1)
    v0 = v0 + -1;                                               // 0x00709908: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x0070990c: sh $v0, 0x12($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00709910: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00709914: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x709940;                            // 0x00709918: bltz $v0, 0x709940
    /* nop */                                                   // 0x0070991c: nop 
    FPU_F1 = *(float*)((s1) + 0xb4);  // Load float             // 0x00709920: lwc1 $f1, 0xb4($s1)
    FPU_F0 = *(float*)((gp) + -0x7ee0);  // Load float          // 0x00709924: lwc1 $f0, -0x7ee0($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00709928: sub.s $f0, $f1, $f0
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x0070992c: swc1 $f0, 0xb4($s1)
    FPU_F1 = *(float*)((s1) + 0xbc);  // Load float             // 0x00709930: lwc1 $f1, 0xbc($s1)
    FPU_F0 = *(float*)((gp) + -0x7ee0);  // Load float          // 0x00709934: lwc1 $f0, -0x7ee0($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00709938: sub.s $f0, $f1, $f0
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x0070993c: swc1 $f0, 0xbc($s1)
label_0x709940:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00709940: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x00709944: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00709948: sh $v0, 0xc($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070994c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00709950: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x709988;                           // 0x00709954: bgez $v0, 0x709988
    v1 = 0x41a0 << 16;                                          // 0x00709958: lui $v1, 0x41a0
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x0070995c: lbu $v0, 9($s1)
    v1 = 0x1e;                                                  // 0x00709960: addiu $v1, $zero, 0x1e
    v0 = v0 + 1;                                                // 0x00709964: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00709968: sb $v0, 9($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070996c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00709970: div $zero, $v1, $v0
    /* nop */                                                   // 0x00709974: nop 
    /* nop */                                                   // 0x00709978: nop 
    v0 = lo;                                                    // 0x0070997c: mflo $v0
    goto label_0x7099b4;                                        // 0x00709980: b 0x7099b4
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00709984: sh $v0, 0xc($s1)
label_0x709988:
    v0 = 0x3f80 << 16;                                          // 0x00709988: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0070998c: mtc1 $v1, $f12
    a0 = s1;                                                    // 0x00709990: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00709994: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x00709998: jal 0x545580
    a1 = 1;                                                     // 0x0070999c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x7099b4;                           // 0x007099a0: beqz $v0, 0x7099b4
    a0 = s0;                                                    // 0x007099a4: move $a0, $s0
    a1 = 0xc;                                                   // 0x007099a8: addiu $a1, $zero, 0xc
    func_001b8a80();  // 1b8a80                                 // 0x007099ac: jal 0x1b8a80
    a2 = 0;                                                     // 0x007099b0: move $a2, $zero
label_0x7099b4:
    v0 = 0x3f80 << 16;                                          // 0x007099b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007099b8: mtc1 $v0, $f12
    func_00709e40();  // 709e40                                 // 0x007099bc: jal 0x709e40
    a0 = s1;                                                    // 0x007099c0: move $a0, $s1
    goto label_0x709bcc;                                        // 0x007099c4: b 0x709bcc
    /* nop */                                                   // 0x007099c8: nop 
label_0x7099cc:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x007099cc: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x007099d0: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x007099d4: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007099d8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007099dc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x709a20;                           // 0x007099e0: bgez $v0, 0x709a20
    /* nop */                                                   // 0x007099e4: nop 
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x007099e8: lbu $v0, 9($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007099ec: mtc1 $zero, $f12
    v0 = v0 + 1;                                                // 0x007099f0: addiu $v0, $v0, 1
    func_00709c60();  // 709c60                                 // 0x007099f4: jal 0x709c60
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x007099f8: sb $v0, 9($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007099fc: lbu $v1, -0x5f20($gp)
    a0 = 0x3e;                                                  // 0x00709a00: addiu $a0, $zero, 0x3e
    v0 = 0xa;                                                   // 0x00709a04: addiu $v0, $zero, 0xa
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00709a08: div $zero, $a0, $v1
    /* nop */                                                   // 0x00709a0c: nop 
    /* nop */                                                   // 0x00709a10: nop 
    v1 = lo;                                                    // 0x00709a14: mflo $v1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00709a18: sh $v1, 0xc($s1)
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x00709a1c: sh $v0, 0x12($s1)
label_0x709a20:
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x00709a20: lbu $v1, 4($s1)
    v0 = 1;                                                     // 0x00709a24: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x709ae4;                          // 0x00709a28: bne $v1, $v0, 0x709ae4
    v0 = 0x3f80 << 16;                                          // 0x00709a2c: lui $v0, 0x3f80
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00709a30: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x00709a34: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00709a38: sh $v0, 0xc($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00709a3c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00709a40: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x709ae0;                           // 0x00709a44: bgez $v0, 0x709ae0
    v0 = 0x75 << 16;                                            // 0x00709a48: lui $v0, 0x75
    v1 = 0x4000 << 16;                                          // 0x00709a4c: lui $v1, 0x4000
    v0 = 0x00750330;  // v0 + 0x330                             // 0x00709a50: addiu $v0, $v0, 0x330
    t0 = sp + 0x40;                                             // 0x00709a54: addiu $t0, $sp, 0x40
    t1 = g_00750330;  // Global at 0x00750330                   // 0x00709a58: lq $t1, 0($v0)
    a2 = sp + 0x50;                                             // 0x00709a5c: addiu $a2, $sp, 0x50
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00709a60: mtc1 $v1, $f2
    a0 = 0x41;                                                  // 0x00709a64: addiu $a0, $zero, 0x41
    a1 = 0;                                                     // 0x00709a68: move $a1, $zero
    a3 = 0;                                                     // 0x00709a6c: move $a3, $zero
    v0 = 0x3f80 << 16;                                          // 0x00709a70: lui $v0, 0x3f80
    *(vec128_t*)(t0) = t1;                                      // 0x00709a74: sq $t1, 0($t0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00709a78: mtc1 $v0, $f0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00709a7c: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x850);                             // 0x00709a80: lw $v0, 0x850($v0)
    FPU_F4 = *(float*)((v0) + 0x30);  // Load float             // 0x00709a84: lwc1 $f4, 0x30($v0)
    FPU_F3 = *(float*)((v0) + 0x34);  // Load float             // 0x00709a88: lwc1 $f3, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x00709a8c: lwc1 $f1, 0x38($v0)
    *(float*)(a2) = FPU_F4;  // Store float                     // 0x00709a90: swc1 $f4, 0($a2)
    *(float*)((a2) + 4) = FPU_F3;  // Store float               // 0x00709a94: swc1 $f3, 4($a2)
    *(float*)((a2) + 8) = FPU_F1;  // Store float               // 0x00709a98: swc1 $f1, 8($a2)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00709a9c: lwc1 $f1, 0x3c($s0)
    *(float*)((sp) + 0x54) = FPU_F1;  // Store float            // 0x00709aa0: swc1 $f1, 0x54($sp)
    FPU_F1 = *(float*)((s1) + 0xbc);  // Load float             // 0x00709aa4: lwc1 $f1, 0xbc($s1)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00709aa8: mul.s $f1, $f2, $f1
    func_005b2850();  // 5b2850                                 // 0x00709aac: jal 0x5b2850
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x00709ab0: add.s $f12, $f0, $f1
    a0 = s0;                                                    // 0x00709ab4: move $a0, $s0
    a1 = 0xe;                                                   // 0x00709ab8: addiu $a1, $zero, 0xe
    func_001b8a80();  // 1b8a80                                 // 0x00709abc: jal 0x1b8a80
    a2 = 0;                                                     // 0x00709ac0: move $a2, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00709ac4: lbu $v0, -0x5f20($gp)
    v1 = 0x1e;                                                  // 0x00709ac8: addiu $v1, $zero, 0x1e
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00709acc: div $zero, $v1, $v0
    /* nop */                                                   // 0x00709ad0: nop 
    /* nop */                                                   // 0x00709ad4: nop 
    v0 = lo;                                                    // 0x00709ad8: mflo $v0
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00709adc: sh $v0, 0xc($s1)
label_0x709ae0:
    v0 = 0x3f80 << 16;                                          // 0x00709ae0: lui $v0, 0x3f80
label_0x709ae4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00709ae4: mtc1 $v0, $f12
    func_00709e40();  // 709e40                                 // 0x00709ae8: jal 0x709e40
    a0 = s1;                                                    // 0x00709aec: move $a0, $s1
    goto label_0x709bcc;                                        // 0x00709af0: b 0x709bcc
    /* nop */                                                   // 0x00709af4: nop 
label_0x709af8:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00709af8: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x00709afc: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00709b00: sh $v0, 0xc($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00709b04: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00709b08: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x709b3c;                           // 0x00709b0c: bgez $v0, 0x709b3c
    v1 = 0x3f80 << 16;                                          // 0x00709b10: lui $v1, 0x3f80
    v1 = 0x3f80 << 16;                                          // 0x00709b14: lui $v1, 0x3f80
    v0 = 1;                                                     // 0x00709b18: addiu $v0, $zero, 1
    *(uint32_t*)((s1) + 0xbc) = v1;                             // 0x00709b1c: sw $v1, 0xbc($s1)
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x00709b20: mtc1 $v1, $f20
    *(uint32_t*)((s1) + 0xb4) = v1;                             // 0x00709b24: sw $v1, 0xb4($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00709b28: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00709b2c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00709b30: sb $zero, 0xb($s1)
    goto label_0x709b68;                                        // 0x00709b34: b 0x709b68
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00709b38: sb $zero, 0xa($s1)
label_0x709b3c:
    v0 = 0x41f0 << 16;                                          // 0x00709b3c: lui $v0, 0x41f0
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x00709b40: mtc1 $v1, $f20
    a1 = 1;                                                     // 0x00709b44: addiu $a1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00709b48: mtc1 $v0, $f12
    func_00545580();  // 545580                                 // 0x00709b4c: jal 0x545580
    FPU_F13 = FPU_F20;                                          // 0x00709b50: mov.s $f13, $f20
    if (v0 == 0) goto label_0x709b68;                           // 0x00709b54: beqz $v0, 0x709b68
    a0 = s0;                                                    // 0x00709b58: move $a0, $s0
    a1 = 0xd;                                                   // 0x00709b5c: addiu $a1, $zero, 0xd
    func_001b8a80();  // 1b8a80                                 // 0x00709b60: jal 0x1b8a80
    a2 = 0;                                                     // 0x00709b64: move $a2, $zero
label_0x709b68:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00709b68: lh $v0, 0xc($s1)
    at = (v0 < 0x24) ? 1 : 0;                                   // 0x00709b6c: slti $at, $v0, 0x24
    if (at == 0) goto label_0x709bc4;                           // 0x00709b70: beqz $at, 0x709bc4
    a0 = s1;                                                    // 0x00709b74: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00709b78: lbu $v0, 0xa($s1)
    if (v0 != 0) goto label_0x709bc0;                           // 0x00709b7c: bnez $v0, 0x709bc0
    /* nop */                                                   // 0x00709b80: nop 
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00709b84: lh $v0, 0x12($s1)
    v0 = v0 + -1;                                               // 0x00709b88: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x00709b8c: sh $v0, 0x12($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00709b90: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00709b94: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x709bc0;                            // 0x00709b98: bltz $v0, 0x709bc0
    /* nop */                                                   // 0x00709b9c: nop 
    FPU_F1 = *(float*)((s1) + 0xb4);  // Load float             // 0x00709ba0: lwc1 $f1, 0xb4($s1)
    FPU_F0 = *(float*)((gp) + -0x7ee0);  // Load float          // 0x00709ba4: lwc1 $f0, -0x7ee0($gp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00709ba8: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x00709bac: swc1 $f0, 0xb4($s1)
    FPU_F1 = *(float*)((s1) + 0xbc);  // Load float             // 0x00709bb0: lwc1 $f1, 0xbc($s1)
    FPU_F0 = *(float*)((gp) + -0x7ee0);  // Load float          // 0x00709bb4: lwc1 $f0, -0x7ee0($gp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00709bb8: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x00709bbc: swc1 $f0, 0xbc($s1)
label_0x709bc0:
    a0 = s1;                                                    // 0x00709bc0: move $a0, $s1
label_0x709bc4:
    func_00709e40();  // 709e40                                 // 0x00709bc4: jal 0x709e40
    FPU_F12 = FPU_F20;                                          // 0x00709bc8: mov.s $f12, $f20
label_0x709bcc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00709bcc: ld $ra, 0x30($sp)
label_0x709bd0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00709bd0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00709bd4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00709bd8: lq $s0, 0x10($sp)
    return;                                                     // 0x00709bdc: jr $ra
    sp = sp + 0x60;                                             // 0x00709be0: addiu $sp, $sp, 0x60
}
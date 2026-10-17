void func_00645860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00645860: addiu $sp, $sp, -0x30
    a1 = 1 << 16;                                               // 0x00645864: lui $a1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00645868: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0064586c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00645870: sq $s0, 0($sp)
    v0 = 0x31;                                                  // 0x00645874: addiu $v0, $zero, 0x31
    a2 = *(uint16_t*)((a0) + 0x546);                            // 0x00645878: lhu $a2, 0x546($a0)
    a2 = a2 | 0xd;                                              // 0x0064587c: ori $a2, $a2, 0xd
    *(uint16_t*)((a0) + 0x546) = a2;                            // 0x00645880: sh $a2, 0x546($a0)
    a2 = *(int32_t*)((a0) + 0xbbc);                             // 0x00645884: lw $a2, 0xbbc($a0)
    a1 = a2 | a1;                                               // 0x00645888: or $a1, $a2, $a1
    *(uint32_t*)((a0) + 0xbbc) = a1;                            // 0x0064588c: sw $a1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00645890: sb $v1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0xab9);                             // 0x00645894: lbu $v1, 0xab9($a0)
    if (v1 != v0) goto label_0x6458b0;                          // 0x00645898: bne $v1, $v0, 0x6458b0
    s0 = a0;                                                    // 0x0064589c: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x006458a0: lw $v1, 0xbbc($s0)
    v0 = 0x400 << 16;                                           // 0x006458a4: lui $v0, 0x400
    v0 = v1 | v0;                                               // 0x006458a8: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x006458ac: sw $v0, 0xbbc($s0)
label_0x6458b0:
    func_0063b190();  // 63b190                                 // 0x006458b0: jal 0x63b190
    a0 = s0;                                                    // 0x006458b4: move $a0, $s0
    if (v0 == 0) goto label_0x6458c4;                           // 0x006458b8: beqz $v0, 0x6458c4
    /* nop */                                                   // 0x006458bc: nop 
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006458c0: sb $zero, 0xb($s0)
label_0x6458c4:
    a1 = *(uint8_t*)((s0) + 0xb);                               // 0x006458c4: lbu $a1, 0xb($s0)
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x006458c8: sltiu $at, $a1, 7
    if (at == 0) goto label_0x645dbc;                           // 0x006458cc: beqz $at, 0x645dbc
    a0 = 0x75 << 16;                                            // 0x006458d0: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x006458d4: sll $v1, $a1, 2
    a0 = 0x00753460;  // a0 + 0x3460                            // 0x006458d8: addiu $a0, $a0, 0x3460
    v1 = v1 + a0;                                               // 0x006458dc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006458e0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006458e4: jr $v1
    /* nop */                                                   // 0x006458e8: nop 
label_0x6458ec:
    v0 = a1 + 1;                                                // 0x006458ec: addiu $v0, $a1, 1
    v1 = 0x44;                                                  // 0x006458f0: addiu $v1, $zero, 0x44
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x006458f4: sb $v0, 0xb($s0)
    a0 = s0;                                                    // 0x006458f8: move $a0, $s0
    v0 = 1;                                                     // 0x006458fc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00645900: sb $v1, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00645904: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00645908: sb $v0, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x0064590c: lui $v1, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00645910: sw $v1, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xaba);                             // 0x00645914: lbu $v1, 0xaba($s0)
    if (v1 == 0) goto label_0x645934;                           // 0x00645918: beqz $v1, 0x645934
    /* nop */                                                   // 0x0064591c: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00645920: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x645934;                           // 0x00645924: bnez $v1, 0x645934
    /* nop */                                                   // 0x00645928: nop 
    func_001af880();  // 1af880                                 // 0x0064592c: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00645930: lbu $a0, 3($s0)
label_0x645934:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00645934: lw $a0, 0xbb8($s0)
    v1 = 0x200 << 16;                                           // 0x00645938: lui $v1, 0x200
    v1 = a0 | v1;                                               // 0x0064593c: or $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00645940: sw $v1, 0xbb8($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00645944: sh $zero, 0xc($s0)
label_0x645948:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00645948: sb $zero, 0xa($s0)
    at = 0 | 0x8001;                                            // 0x0064594c: ori $at, $zero, 0x8001
    FPU_F0 = *(float*)((s0) + 0xacc);  // Load float            // 0x00645950: lwc1 $f0, 0xacc($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x00645954: swc1 $f0, 0xc58($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00645958: lh $a0, 0x92($s0)
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x0064595c: lw $v1, 0xac8($s0)
    v1 = a0 - v1;                                               // 0x00645960: subu $v1, $a0, $v1
    v1 = v1 + 0x4000;                                           // 0x00645964: addiu $v1, $v1, 0x4000
    v1 = (int64_t)v1 << 0x30;                                   // 0x00645968: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0064596c: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x00645970: andi $v1, $v1, 0xffff
    at = (v1 < at) ? 1 : 0;                                     // 0x00645974: slt $at, $v1, $at
    if (at == 0) goto label_0x645984;                           // 0x00645978: beqz $at, 0x645984
    v1 = 4;                                                     // 0x0064597c: addiu $v1, $zero, 4
    v1 = 2;                                                     // 0x00645980: addiu $v1, $zero, 2
label_0x645984:
    goto label_0x645dbc;                                        // 0x00645984: b 0x645dbc
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00645988: sb $v1, 0xb($s0)
label_0x64598c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0064598c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6459ec;                           // 0x00645990: bnez $v0, 0x6459ec
    /* nop */                                                   // 0x00645994: nop 
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x00645998: lbu $v0, 0xaba($s0)
    if (v0 == 0) goto label_0x6459ec;                           // 0x0064599c: beqz $v0, 0x6459ec
    /* nop */                                                   // 0x006459a0: nop 
    a0 = *(uint8_t*)((s0) + 0xab9);                             // 0x006459a4: lbu $a0, 0xab9($s0)
    v0 = 0x73 << 16;                                            // 0x006459a8: lui $v0, 0x73
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006459ac: lh $v1, 0xc($s0)
    v0 = 0x0072907c;  // v0 + -0x6f84                           // 0x006459b0: addiu $v0, $v0, -0x6f84
    a0 = a0 << 4;                                               // 0x006459b4: sll $a0, $a0, 4
    a0 = v0 + a0;                                               // 0x006459b8: addu $a0, $v0, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006459bc: mtc1 $v1, $f0
    v0 = v1 + 1;                                                // 0x006459c0: addiu $v0, $v1, 1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x006459c4: lwc1 $f1, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006459c8: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006459cc: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6459ec;                          // 0x006459d0: bc1t 0x6459ec
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006459d4: sh $v0, 0xc($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006459d8: lbu $v0, 0xb($s0)
    a0 = s0;                                                    // 0x006459dc: move $a0, $s0
    v0 = v0 + 1;                                                // 0x006459e0: addiu $v0, $v0, 1
    func_0063d740();  // 63d740                                 // 0x006459e4: jal 0x63d740
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x006459e8: sb $v0, 0xb($s0)
label_0x6459ec:
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x006459ec: lw $v1, 0xac8($s0)
    v0 = 0x3f80 << 16;                                          // 0x006459f0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006459f4: mtc1 $v0, $f12
    a0 = s0 + 0x92;                                             // 0x006459f8: addiu $a0, $s0, 0x92
    a1 = a0;                                                    // 0x006459fc: move $a1, $a0
    a2 = sp + 0x2e;                                             // 0x00645a00: addiu $a2, $sp, 0x2e
    v0 = 0x4100 << 16;                                          // 0x00645a04: lui $v0, 0x4100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645a08: mtc1 $v0, $f13
    func_00639e50();  // 639e50                                 // 0x00645a0c: jal 0x639e50
    *(uint16_t*)((sp) + 0x2e) = v1;                             // 0x00645a10: sh $v1, 0x2e($sp)
    v0 = 1;                                                     // 0x00645a14: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00645a18: move $a0, $s0
    func_00641080();  // 641080                                 // 0x00645a1c: jal 0x641080
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00645a20: sb $v0, 0x54b($s0)
    v0 = 0x44;                                                  // 0x00645a24: addiu $v0, $zero, 0x44
    a0 = s0 + 0xe4;                                             // 0x00645a28: addiu $a0, $s0, 0xe4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00645a2c: sb $v0, 0x54b($s0)
    FPU_F2 = *(float*)((s0) + 0x4ec);  // Load float            // 0x00645a30: lwc1 $f2, 0x4ec($s0)
    v0 = 0x4780 << 16;                                          // 0x00645a34: lui $v0, 0x4780
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x00645a38: lwc1 $f1, 0xc58($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00645a3c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00645a40: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00645a44: sub.s $f1, $f1, $f2
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x00645a48: swc1 $f1, 0xc58($s0)
    FPU_F3 = *(float*)((s0) + 0x4e4);  // Load float            // 0x00645a4c: lwc1 $f3, 0x4e4($s0)
    FPU_F2 = *(float*)((s0) + 0x4e8);  // Load float            // 0x00645a50: lwc1 $f2, 0x4e8($s0)
    FPU_F1 = *(float*)((s0) + 0x4ec);  // Load float            // 0x00645a54: lwc1 $f1, 0x4ec($s0)
    *(float*)((s0) + 0xe4) = FPU_F3;  // Store float            // 0x00645a58: swc1 $f3, 0xe4($s0)
    *(float*)((s0) + 0xe8) = FPU_F2;  // Store float            // 0x00645a5c: swc1 $f2, 0xe8($s0)
    *(float*)((s0) + 0xec) = FPU_F1;  // Store float            // 0x00645a60: swc1 $f1, 0xec($s0)
    v0 = *(uint16_t*)((s0) + 0xac8);                            // 0x00645a64: lhu $v0, 0xac8($s0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x00645a68: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00645a6c: mtc1 $v0, $f2
    /* nop */                                                   // 0x00645a70: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00645a74: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00645a78: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00645a7c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00645a80: nop 
    /* nop */                                                   // 0x00645a84: nop 
    func_00191970();  // 191970                                 // 0x00645a88: jal 0x191970
    /* nop */                                                   // 0x00645a8c: nop 
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00645a90: sw $zero, 0x4e4($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00645a94: mtc1 $zero, $f1
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00645a98: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00645a9c: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xc58);  // Load float            // 0x00645aa0: lwc1 $f0, 0xc58($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00645aa4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x645dbc;                         // 0x00645aa8: bc1f 0x645dbc
    /* nop */                                                   // 0x00645aac: nop 
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x00645ab0: lbu $v0, 0xaba($s0)
    if (v0 != 0) goto label_0x645b28;                           // 0x00645ab4: bnez $v0, 0x645b28
    v0 = 6;                                                     // 0x00645ab8: addiu $v0, $zero, 6
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x00645abc: lw $a2, 0xbb8($s0)
    v0 = 0xfdff << 16;                                          // 0x00645ac0: lui $v0, 0xfdff
    a1 = 0xfdffffff;  // v0 | 0xffff                            // 0x00645ac4: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x00645ac8: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00645acc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00645ad0: move $a0, $s0
    a1 = a2 & a1;                                               // 0x00645ad4: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x00645ad8: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00645adc: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00645ae0: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x00645ae4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00645ae8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00645aec: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00645af0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00645af4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00645af8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00645afc: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00645b00: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00645b04: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00645b08: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645b0c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00645b10: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00645b14: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00645b18: jal 0x55efb0
    a0 = s0;                                                    // 0x00645b1c: move $a0, $s0
    goto label_0x645dc0;                                        // 0x00645b20: b 0x645dc0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00645b24: ld $ra, 0x10($sp)
label_0x645b28:
    at = 0x31 << 16;                                            // 0x00645b28: lui $at, 0x31
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00645b2c: sb $v0, 0xb($s0)
    a2 = 0xf;                                                   // 0x00645b30: addiu $a2, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00645b34: lbu $v1, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x00645b38: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x00645b3c: move $a0, $s0
    a1 = 0xff;                                                  // 0x00645b40: addiu $a1, $zero, 0xff
    func_00639480();  // 639480                                 // 0x00645b44: jal 0x639480
    if (v1 == 0) a2 = v0;                                       // 0x00645b48: movz $a2, $v0, $v1
    goto label_0x645dbc;                                        // 0x00645b4c: b 0x645dbc
    /* nop */                                                   // 0x00645b50: nop 
label_0x645b54:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00645b54: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x645bb8;                           // 0x00645b58: bnez $v0, 0x645bb8
    v0 = 0x3f80 << 16;                                          // 0x00645b5c: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x00645b60: lbu $v0, 0xaba($s0)
    if (v0 == 0) goto label_0x645bb4;                           // 0x00645b64: beqz $v0, 0x645bb4
    /* nop */                                                   // 0x00645b68: nop 
    a0 = *(uint8_t*)((s0) + 0xab9);                             // 0x00645b6c: lbu $a0, 0xab9($s0)
    v0 = 0x73 << 16;                                            // 0x00645b70: lui $v0, 0x73
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00645b74: lh $v1, 0xc($s0)
    v0 = 0x0072907c;  // v0 + -0x6f84                           // 0x00645b78: addiu $v0, $v0, -0x6f84
    a0 = a0 << 4;                                               // 0x00645b7c: sll $a0, $a0, 4
    a0 = v0 + a0;                                               // 0x00645b80: addu $a0, $v0, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00645b84: mtc1 $v1, $f0
    v0 = v1 + 1;                                                // 0x00645b88: addiu $v0, $v1, 1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x00645b8c: lwc1 $f1, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00645b90: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00645b94: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x645bb4;                          // 0x00645b98: bc1t 0x645bb4
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00645b9c: sh $v0, 0xc($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00645ba0: lbu $v0, 0xb($s0)
    a0 = s0;                                                    // 0x00645ba4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00645ba8: addiu $v0, $v0, 1
    func_0063d740();  // 63d740                                 // 0x00645bac: jal 0x63d740
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00645bb0: sb $v0, 0xb($s0)
label_0x645bb4:
    v0 = 0x3f80 << 16;                                          // 0x00645bb4: lui $v0, 0x3f80
label_0x645bb8:
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x00645bb8: lw $v1, 0xac8($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00645bbc: mtc1 $v0, $f12
    a0 = s0 + 0x92;                                             // 0x00645bc0: addiu $a0, $s0, 0x92
    a1 = a0;                                                    // 0x00645bc4: move $a1, $a0
    a2 = sp + 0x2e;                                             // 0x00645bc8: addiu $a2, $sp, 0x2e
    v0 = 0x4100 << 16;                                          // 0x00645bcc: lui $v0, 0x4100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645bd0: mtc1 $v0, $f13
    v0 = v1 + 0x7fff;                                           // 0x00645bd4: addiu $v0, $v1, 0x7fff
    v0 = v0 + 1;                                                // 0x00645bd8: addiu $v0, $v0, 1
    func_00639e50();  // 639e50                                 // 0x00645bdc: jal 0x639e50
    *(uint16_t*)((sp) + 0x2e) = v0;                             // 0x00645be0: sh $v0, 0x2e($sp)
    v0 = 2;                                                     // 0x00645be4: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x00645be8: move $a0, $s0
    func_00641790();  // 641790                                 // 0x00645bec: jal 0x641790
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00645bf0: sb $v0, 0x54b($s0)
    v0 = 0x44;                                                  // 0x00645bf4: addiu $v0, $zero, 0x44
    a0 = s0 + 0xe4;                                             // 0x00645bf8: addiu $a0, $s0, 0xe4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00645bfc: sb $v0, 0x54b($s0)
    FPU_F3 = *(float*)((s0) + 0x4ec);  // Load float            // 0x00645c00: lwc1 $f3, 0x4ec($s0)
    v0 = 0xbf80 << 16;                                          // 0x00645c04: lui $v0, 0xbf80
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x00645c08: lwc1 $f1, 0xc58($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00645c0c: mtc1 $v0, $f2
    v0 = 0x4780 << 16;                                          // 0x00645c10: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00645c14: mtc1 $v0, $f0
    /* nop */                                                   // 0x00645c18: nop 
    FPU_F1 = FPU_F1 + FPU_F3;                                   // 0x00645c1c: add.s $f1, $f1, $f3
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x00645c20: swc1 $f1, 0xc58($s0)
    FPU_F4 = *(float*)((s0) + 0x4e4);  // Load float            // 0x00645c24: lwc1 $f4, 0x4e4($s0)
    FPU_F3 = *(float*)((s0) + 0x4e8);  // Load float            // 0x00645c28: lwc1 $f3, 0x4e8($s0)
    FPU_F1 = *(float*)((s0) + 0x4ec);  // Load float            // 0x00645c2c: lwc1 $f1, 0x4ec($s0)
    *(float*)((s0) + 0xe4) = FPU_F4;  // Store float            // 0x00645c30: swc1 $f4, 0xe4($s0)
    *(float*)((s0) + 0xe8) = FPU_F3;  // Store float            // 0x00645c34: swc1 $f3, 0xe8($s0)
    *(float*)((s0) + 0xec) = FPU_F1;  // Store float            // 0x00645c38: swc1 $f1, 0xec($s0)
    FPU_F1 = FPU_F1;                                            // 0x00645c3c: mov.s $f1, $f1
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00645c40: mul.s $f1, $f1, $f2
    *(float*)((s0) + 0xec) = FPU_F1;  // Store float            // 0x00645c44: swc1 $f1, 0xec($s0)
    v0 = *(uint16_t*)((s0) + 0xac8);                            // 0x00645c48: lhu $v0, 0xac8($s0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x00645c4c: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00645c50: mtc1 $v0, $f2
    /* nop */                                                   // 0x00645c54: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00645c58: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00645c5c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00645c60: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00645c64: nop 
    /* nop */                                                   // 0x00645c68: nop 
    func_00191970();  // 191970                                 // 0x00645c6c: jal 0x191970
    /* nop */                                                   // 0x00645c70: nop 
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00645c74: sw $zero, 0x4e4($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00645c78: mtc1 $zero, $f1
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00645c7c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00645c80: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xc58);  // Load float            // 0x00645c84: lwc1 $f0, 0xc58($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00645c88: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x645dbc;                         // 0x00645c8c: bc1f 0x645dbc
    /* nop */                                                   // 0x00645c90: nop 
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x00645c94: lbu $v0, 0xaba($s0)
    if (v0 != 0) goto label_0x645d0c;                           // 0x00645c98: bnez $v0, 0x645d0c
    v0 = 6;                                                     // 0x00645c9c: addiu $v0, $zero, 6
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x00645ca0: lw $a2, 0xbb8($s0)
    v0 = 0xfdff << 16;                                          // 0x00645ca4: lui $v0, 0xfdff
    a1 = 0xfdffffff;  // v0 | 0xffff                            // 0x00645ca8: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x00645cac: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00645cb0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00645cb4: move $a0, $s0
    a1 = a2 & a1;                                               // 0x00645cb8: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x00645cbc: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00645cc0: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00645cc4: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x00645cc8: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00645ccc: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00645cd0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00645cd4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00645cd8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00645cdc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00645ce0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00645ce4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00645ce8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00645cec: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645cf0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00645cf4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00645cf8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00645cfc: jal 0x55efb0
    a0 = s0;                                                    // 0x00645d00: move $a0, $s0
    goto label_0x645dbc;                                        // 0x00645d04: b 0x645dbc
    /* nop */                                                   // 0x00645d08: nop 
label_0x645d0c:
    at = 0x31 << 16;                                            // 0x00645d0c: lui $at, 0x31
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00645d10: sb $v0, 0xb($s0)
    a2 = 0xf;                                                   // 0x00645d14: addiu $a2, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00645d18: lbu $v1, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x00645d1c: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x00645d20: move $a0, $s0
    a1 = 0xff;                                                  // 0x00645d24: addiu $a1, $zero, 0xff
    func_00639480();  // 639480                                 // 0x00645d28: jal 0x639480
    if (v1 == 0) a2 = v0;                                       // 0x00645d2c: movz $a2, $v0, $v1
    goto label_0x645dbc;                                        // 0x00645d30: b 0x645dbc
    /* nop */                                                   // 0x00645d34: nop 
label_0x645d38:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00645d38: sw $zero, 0x4e4($s0)
    a1 = 1;                                                     // 0x00645d3c: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00645d40: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00645d44: sw $zero, 0x4ec($s0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00645d48: lbu $v1, 2($s0)
    if (v1 != a1) goto label_0x645da8;                          // 0x00645d4c: bne $v1, $a1, 0x645da8
    /* nop */                                                   // 0x00645d50: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00645d54: sb $zero, 0x54b($s0)
    v0 = -2;                                                    // 0x00645d58: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x00645d5c: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x00645d60: move $a0, $s0
    v0 = v1 & v0;                                               // 0x00645d64: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x00645d68: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x00645d6c: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00645d70: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00645d74: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00645d78: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00645d7c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00645d80: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00645d84: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00645d88: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645d8c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00645d90: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00645d94: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00645d98: jal 0x55efb0
    a0 = s0;                                                    // 0x00645d9c: move $a0, $s0
    goto label_0x645dbc;                                        // 0x00645da0: b 0x645dbc
    /* nop */                                                   // 0x00645da4: nop 
label_0x645da8:
    v1 = *(int32_t*)((s0) + 0xcf8);                             // 0x00645da8: lw $v1, 0xcf8($s0)
    if (v1 != 0) goto label_0x645dbc;                           // 0x00645dac: bnez $v1, 0x645dbc
    a0 = s0;                                                    // 0x00645db0: move $a0, $s0
    func_0063cf00();  // 63cf00                                 // 0x00645db4: jal 0x63cf00
    /* nop */                                                   // 0x00645db8: nop 
label_0x645dbc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00645dbc: ld $ra, 0x10($sp)
label_0x645dc0:
    s0 = *(vec128_t*)(sp);                                      // 0x00645dc0: lq $s0, 0($sp)
    return;                                                     // 0x00645dc4: jr $ra
    sp = sp + 0x30;                                             // 0x00645dc8: addiu $sp, $sp, 0x30
}
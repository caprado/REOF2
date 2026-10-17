void func_006487d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006487d0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x006487d4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006487d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006487dc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006487e0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x006487e4: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x006487e8: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006487ec: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x006487f0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006487f4: sb $v0, 0x32($a0)
    v1 = v0 & 0xff;                                             // 0x006487f8: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x006487fc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x648854;                          // 0x00648800: beq $v1, $v0, 0x648854
    /* nop */                                                   // 0x00648804: nop 
    v0 = 1;                                                     // 0x00648808: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x64881c;                          // 0x0064880c: beq $v1, $v0, 0x64881c
    /* nop */                                                   // 0x00648810: nop 
    goto label_0x6488c0;                                        // 0x00648814: b 0x6488c0
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00648818: lbu $a0, 0xa($s0)
label_0x64881c:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0064881c: lw $v1, 0xbb8($s0)
    v0 = 0xfeff << 16;                                          // 0x00648820: lui $v0, 0xfeff
    v0 = 0xfeffffff;  // v0 | 0xffff                            // 0x00648824: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x00648828: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0064882c: sw $v0, 0xbb8($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00648830: lbu $v0, 0xa($s0)
    at = (v0 < 3) ? 1 : 0;                                      // 0x00648834: slti $at, $v0, 3
    if (at == 0) goto label_0x64884c;                           // 0x00648838: beqz $at, 0x64884c
    v0 = 3;                                                     // 0x0064883c: addiu $v0, $zero, 3
    goto label_0x6488bc;                                        // 0x00648840: b 0x6488bc
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00648844: sb $zero, 0xa($s0)
    v0 = 3;                                                     // 0x00648848: addiu $v0, $zero, 3
label_0x64884c:
    goto label_0x6488bc;                                        // 0x0064884c: b 0x6488bc
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648850: sb $v0, 0xa($s0)
label_0x648854:
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x00648854: lw $a2, 0xbb8($s0)
    v0 = 0xfeff << 16;                                          // 0x00648858: lui $v0, 0xfeff
    a1 = 0xfeffffff;  // v0 | 0xffff                            // 0x0064885c: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x00648860: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00648864: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00648868: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0064886c: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x00648870: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00648874: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00648878: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0064887c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00648880: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00648884: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00648888: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064888c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00648890: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00648894: sb $zero, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648898: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0064889c: move $a0, $s0
    a1 = 0x2050;                                                // 0x006488a0: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x006488a4: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x006488a8: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x006488ac: jal 0x55efb0
    a0 = s0;                                                    // 0x006488b0: move $a0, $s0
    goto label_0x648d24;                                        // 0x006488b4: b 0x648d24
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006488b8: ld $ra, 0x10($sp)
label_0x6488bc:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006488bc: lbu $a0, 0xa($s0)
label_0x6488c0:
    v0 = 0xff;                                                  // 0x006488c0: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x648cc4;                          // 0x006488c4: beq $a0, $v0, 0x648cc4
    /* nop */                                                   // 0x006488c8: nop 
    v0 = 4;                                                     // 0x006488cc: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x648c9c;                          // 0x006488d0: beq $a0, $v0, 0x648c9c
    /* nop */                                                   // 0x006488d4: nop 
    v0 = 3;                                                     // 0x006488d8: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x648b50;                          // 0x006488dc: beq $a0, $v0, 0x648b50
    v0 = a0 + 1;                                                // 0x006488e0: addiu $v0, $a0, 1
    v0 = 2;                                                     // 0x006488e4: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x648b38;                          // 0x006488e8: beq $a0, $v0, 0x648b38
    /* nop */                                                   // 0x006488ec: nop 
    v1 = 1;                                                     // 0x006488f0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x648ae4;                          // 0x006488f4: beq $a0, $v1, 0x648ae4
    v0 = a0 + 1;                                                // 0x006488f8: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x648910;                           // 0x006488fc: beqz $a0, 0x648910
    v0 = 0xb;                                                   // 0x00648900: addiu $v0, $zero, 0xb
    goto label_0x648a90;                                        // 0x00648904: b 0x648a90
    a0 = s0;                                                    // 0x00648908: move $a0, $s0
    v0 = 0xb;                                                   // 0x0064890c: addiu $v0, $zero, 0xb
label_0x648910:
    a0 = s0;                                                    // 0x00648910: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00648914: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00648918: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0064891c: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00648920: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00648924: sw $v0, 0xbc0($s0)
    *(uint8_t*)((s0) + 0xcea) = 0;                              // 0x00648928: sb $zero, 0xcea($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0064892c: lwc1 $f0, 0x38($s0)
    *(float*)((s0) + 0xabc) = FPU_F0;  // Store float           // 0x00648930: swc1 $f0, 0xabc($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00648934: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x00648938: swc1 $f0, 0xac4($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0064893c: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 0xc86) = v0;                             // 0x00648940: sb $v0, 0xc86($s0)
    a1 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00648944: lbu $a1, 0xcc0($s0)
    func_0068bf70();  // 68bf70                                 // 0x00648948: jal 0x68bf70
    a0 = s0;                                                    // 0x0064894c: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00648950: lwc1 $f0, 0xabc($s0)
    a0 = s0 + 0xc44;                                            // 0x00648954: addiu $a0, $s0, 0xc44
    a1 = s0 + 0x38;                                             // 0x00648958: addiu $a1, $s0, 0x38
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0064895c: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00648960: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x00648964: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00648968: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0064896c: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00648970: lw $v0, 0xac8($s0)
    func_00191ac0();  // 191ac0                                 // 0x00648974: jal 0x191ac0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x00648978: sh $v0, 0xc5c($s0)
    v0 = 0x4220 << 16;                                          // 0x0064897c: lui $v0, 0x4220
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00648980: mtc1 $v0, $f1
    /* nop */                                                   // 0x00648984: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00648988: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x648a7c;                         // 0x0064898c: bc1f 0x648a7c
    a0 = s0;                                                    // 0x00648990: move $a0, $s0
    v0 = 1;                                                     // 0x00648994: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x00648998: lui $at, 0x31
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064899c: sb $v0, 0xa($s0)
    v1 = 0x258;                                                 // 0x006489a0: addiu $v1, $zero, 0x258
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x006489a4: lbu $a1, 0x37ac($at)
    v0 = 0x4b0;                                                 // 0x006489a8: addiu $v0, $zero, 0x4b0
    a0 = s0;                                                    // 0x006489ac: move $a0, $s0
    if (a1 == 0) v1 = v0;                                       // 0x006489b0: movz $v1, $v0, $a1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006489b4: sh $v1, 0xc($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006489b8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006489bc: sw $zero, 0x4e8($s0)
    func_0055eff0();  // 55eff0                                 // 0x006489c0: jal 0x55eff0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006489c4: sw $zero, 0x4ec($s0)
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x006489c8: lw $v1, 0xbbc($s0)
    v1 = v1 & 2;                                                // 0x006489cc: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x648d20;                           // 0x006489d0: beqz $v1, 0x648d20
    /* nop */                                                   // 0x006489d4: nop 
    func_0068b270();  // 68b270                                 // 0x006489d8: jal 0x68b270
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x006489dc: lbu $a0, 0xcc0($s0)
    v0 = 0x4f00 << 16;                                          // 0x006489e0: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006489e4: mtc1 $v0, $f1
    /* nop */                                                   // 0x006489e8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006489ec: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x648a08;                          // 0x006489f0: bc1t 0x648a08
    /* nop */                                                   // 0x006489f4: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006489f8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006489fc: mfc1 $v1, $f0
    goto label_0x648a24;                                        // 0x00648a00: b 0x648a24
    v0 = 0xc8;                                                  // 0x00648a04: addiu $v0, $zero, 0xc8
label_0x648a08:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00648a08: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x00648a0c: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00648a10: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00648a14: mfc1 $v1, $f0
    /* nop */                                                   // 0x00648a18: nop 
    v1 = v1 | v0;                                               // 0x00648a1c: or $v1, $v1, $v0
    v0 = 0xc8;                                                  // 0x00648a20: addiu $v0, $zero, 0xc8
label_0x648a24:
    if (v1 == v0) goto label_0x648a58;                          // 0x00648a24: beq $v1, $v0, 0x648a58
    v0 = 0x4120 << 16;                                          // 0x00648a28: lui $v0, 0x4120
    v0 = 0x64;                                                  // 0x00648a2c: addiu $v0, $zero, 0x64
    v0 = 0x4120 << 16;                                          // 0x00648a30: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x00648a34: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648a38: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00648a3c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648a40: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x00648a44: jal 0x5a4ff0
    a1 = 0x0071df10;  // a1 + -0x20f0                           // 0x00648a48: addiu $a1, $a1, -0x20f0
    goto label_0x648d20;                                        // 0x00648a4c: b 0x648d20
    /* nop */                                                   // 0x00648a50: nop 
    v0 = 0x4120 << 16;                                          // 0x00648a54: lui $v0, 0x4120
label_0x648a58:
    a1 = 0x72 << 16;                                            // 0x00648a58: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648a5c: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00648a60: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648a64: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x00648a68: jal 0x5a4ff0
    a1 = 0x0071df18;  // a1 + -0x20e8                           // 0x00648a6c: addiu $a1, $a1, -0x20e8
    goto label_0x648d20;                                        // 0x00648a70: b 0x648d20
    /* nop */                                                   // 0x00648a74: nop 
    a0 = s0;                                                    // 0x00648a78: move $a0, $s0
label_0x648a7c:
    func_00642cf0();  // 642cf0                                 // 0x00648a7c: jal 0x642cf0
    a1 = 0;                                                     // 0x00648a80: move $a1, $zero
    goto label_0x648d20;                                        // 0x00648a84: b 0x648d20
    /* nop */                                                   // 0x00648a88: nop 
    a0 = s0;                                                    // 0x00648a8c: move $a0, $s0
label_0x648a90:
    func_00642cf0();  // 642cf0                                 // 0x00648a90: jal 0x642cf0
    a1 = 0;                                                     // 0x00648a94: move $a1, $zero
    if (v0 == 0) goto label_0x648d20;                           // 0x00648a98: beqz $v0, 0x648d20
    /* nop */                                                   // 0x00648a9c: nop 
    func_001afb50();  // 1afb50                                 // 0x00648aa0: jal 0x1afb50
    /* nop */                                                   // 0x00648aa4: nop 
    v1 = 1;                                                     // 0x00648aa8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x648ad4;                          // 0x00648aac: bne $v0, $v1, 0x648ad4
    /* nop */                                                   // 0x00648ab0: nop 
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00648ab4: sb $v1, 0xa($s0)
    at = 0x31 << 16;                                            // 0x00648ab8: lui $at, 0x31
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00648abc: lbu $a1, 0x37ac($at)
    a0 = 0x258;                                                 // 0x00648ac0: addiu $a0, $zero, 0x258
    v1 = 0x4b0;                                                 // 0x00648ac4: addiu $v1, $zero, 0x4b0
    if (a1 == 0) a0 = v1;                                       // 0x00648ac8: movz $a0, $v1, $a1
    goto label_0x648d20;                                        // 0x00648acc: b 0x648d20
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x00648ad0: sh $a0, 0xc($s0)
label_0x648ad4:
    v1 = 3;                                                     // 0x00648ad4: addiu $v1, $zero, 3
    goto label_0x648d20;                                        // 0x00648ad8: b 0x648d20
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00648adc: sb $v1, 0xa($s0)
    v0 = a0 + 1;                                                // 0x00648ae0: addiu $v0, $a0, 1
label_0x648ae4:
    a0 = s0;                                                    // 0x00648ae4: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00648ae8: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648aec: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00648af0: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648af4: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x00648af8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x648b18;                          // 0x00648afc: bne $v1, $v0, 0x648b18
    v0 = 0xc100 << 16;                                          // 0x00648b00: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00648b04: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648b08: mtc1 $v0, $f13
    goto label_0x648b20;                                        // 0x00648b0c: b 0x648b20
    a0 = s0;                                                    // 0x00648b10: move $a0, $s0
    v0 = 0xc100 << 16;                                          // 0x00648b14: lui $v0, 0xc100
label_0x648b18:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648b18: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00648b1c: move $a0, $s0
label_0x648b20:
    func_005a4bf0();  // 5a4bf0                                 // 0x00648b20: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x00648b24: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x00648b28: jal 0x55efb0
    a0 = s0;                                                    // 0x00648b2c: move $a0, $s0
    goto label_0x648d20;                                        // 0x00648b30: b 0x648d20
    /* nop */                                                   // 0x00648b34: nop 
label_0x648b38:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00648b38: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00648b3c: jal 0x55eb00
    a0 = s0;                                                    // 0x00648b40: move $a0, $s0
    goto label_0x648d20;                                        // 0x00648b44: b 0x648d20
    /* nop */                                                   // 0x00648b48: nop 
    v0 = a0 + 1;                                                // 0x00648b4c: addiu $v0, $a0, 1
label_0x648b50:
    v1 = 0xb;                                                   // 0x00648b50: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648b54: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00648b58: move $a0, $s0
    v0 = 1;                                                     // 0x00648b5c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00648b60: sb $v1, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00648b64: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00648b68: sb $v0, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x00648b6c: lui $v1, 0x3f80
    v0 = 0x100 << 16;                                           // 0x00648b70: lui $v0, 0x100
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00648b74: sw $v1, 0xbc0($s0)
    *(uint8_t*)((s0) + 0xcea) = 0;                              // 0x00648b78: sb $zero, 0xcea($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00648b7c: lw $v1, 0xbb8($s0)
    v0 = v1 | v0;                                               // 0x00648b80: or $v0, $v1, $v0
    func_001afb50();  // 1afb50                                 // 0x00648b84: jal 0x1afb50
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00648b88: sw $v0, 0xbb8($s0)
    v1 = 1;                                                     // 0x00648b8c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x648bec;                          // 0x00648b90: bne $v0, $v1, 0x648bec
    /* nop */                                                   // 0x00648b94: nop 
    func_001afb10();  // 1afb10                                 // 0x00648b98: jal 0x1afb10
    /* nop */                                                   // 0x00648b9c: nop 
    v1 = 1;                                                     // 0x00648ba0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x648bc8;                          // 0x00648ba4: bne $v0, $v1, 0x648bc8
    /* nop */                                                   // 0x00648ba8: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00648bac: lbu $a1, 3($s0)
    if (a1 == 0) goto label_0x648bfc;                           // 0x00648bb0: beqz $a1, 0x648bfc
    a0 = s0;                                                    // 0x00648bb4: move $a0, $s0
    func_0068aa40();  // 68aa40                                 // 0x00648bb8: jal 0x68aa40
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00648bbc: lbu $a0, 0xcc0($s0)
    goto label_0x648bf8;                                        // 0x00648bc0: b 0x648bf8
    /* nop */                                                   // 0x00648bc4: nop 
label_0x648bc8:
    func_001af6e0();  // 1af6e0                                 // 0x00648bc8: jal 0x1af6e0
    /* nop */                                                   // 0x00648bcc: nop 
    if (v0 != 0) goto label_0x648bf8;                           // 0x00648bd0: bnez $v0, 0x648bf8
    /* nop */                                                   // 0x00648bd4: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00648bd8: lbu $a1, 3($s0)
    func_0068aa40();  // 68aa40                                 // 0x00648bdc: jal 0x68aa40
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00648be0: lbu $a0, 0xcc0($s0)
    goto label_0x648bf8;                                        // 0x00648be4: b 0x648bf8
    /* nop */                                                   // 0x00648be8: nop 
label_0x648bec:
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00648bec: lbu $a1, 3($s0)
    func_0068aa40();  // 68aa40                                 // 0x00648bf0: jal 0x68aa40
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00648bf4: lbu $a0, 0xcc0($s0)
label_0x648bf8:
    a0 = s0;                                                    // 0x00648bf8: move $a0, $s0
label_0x648bfc:
    func_0055eff0();  // 55eff0                                 // 0x00648bfc: jal 0x55eff0
    /* nop */                                                   // 0x00648c00: nop 
    func_0068b270();  // 68b270                                 // 0x00648c04: jal 0x68b270
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00648c08: lbu $a0, 0xcc0($s0)
    v0 = 0x4f00 << 16;                                          // 0x00648c0c: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00648c10: mtc1 $v0, $f1
    /* nop */                                                   // 0x00648c14: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00648c18: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x648c34;                          // 0x00648c1c: bc1t 0x648c34
    /* nop */                                                   // 0x00648c20: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00648c24: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00648c28: mfc1 $v1, $f0
    goto label_0x648c50;                                        // 0x00648c2c: b 0x648c50
    v0 = 0xc8;                                                  // 0x00648c30: addiu $v0, $zero, 0xc8
label_0x648c34:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00648c34: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x00648c38: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00648c3c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00648c40: mfc1 $v1, $f0
    /* nop */                                                   // 0x00648c44: nop 
    v1 = v1 | v0;                                               // 0x00648c48: or $v1, $v1, $v0
    v0 = 0xc8;                                                  // 0x00648c4c: addiu $v0, $zero, 0xc8
label_0x648c50:
    if (v1 == v0) goto label_0x648c80;                          // 0x00648c50: beq $v1, $v0, 0x648c80
    v0 = 0x4120 << 16;                                          // 0x00648c54: lui $v0, 0x4120
    v0 = 0x64;                                                  // 0x00648c58: addiu $v0, $zero, 0x64
    v0 = 0x4120 << 16;                                          // 0x00648c5c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00648c60: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648c64: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648c68: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x00648c6c: jal 0x5a4bf0
    a1 = 0x202b;                                                // 0x00648c70: addiu $a1, $zero, 0x202b
    goto label_0x648d20;                                        // 0x00648c74: b 0x648d20
    /* nop */                                                   // 0x00648c78: nop 
    v0 = 0x4120 << 16;                                          // 0x00648c7c: lui $v0, 0x4120
label_0x648c80:
    a0 = s0;                                                    // 0x00648c80: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648c84: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648c88: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x00648c8c: jal 0x5a4bf0
    a1 = 0x2053;                                                // 0x00648c90: addiu $a1, $zero, 0x2053
    goto label_0x648d20;                                        // 0x00648c94: b 0x648d20
    /* nop */                                                   // 0x00648c98: nop 
label_0x648c9c:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00648c9c: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00648ca0: jal 0x55eb00
    a0 = s0;                                                    // 0x00648ca4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00648ca8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00648cac: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x648d20;                           // 0x00648cb0: blez $v1, 0x648d20
    /* nop */                                                   // 0x00648cb4: nop 
    v1 = 0xff;                                                  // 0x00648cb8: addiu $v1, $zero, 0xff
    goto label_0x648d20;                                        // 0x00648cbc: b 0x648d20
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00648cc0: sb $v1, 0xa($s0)
label_0x648cc4:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00648cc4: sw $zero, 0x4e4($s0)
    v1 = -2;                                                    // 0x00648cc8: addiu $v1, $zero, -2
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00648ccc: sw $zero, 0x4e8($s0)
    v0 = 1;                                                     // 0x00648cd0: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00648cd4: sw $zero, 0x4ec($s0)
    a0 = s0;                                                    // 0x00648cd8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00648cdc: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00648ce0: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x00648ce4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00648ce8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00648cec: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00648cf0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648cf4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00648cf8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00648cfc: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00648d00: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00648d04: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648d08: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648d0c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00648d10: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00648d14: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00648d18: jal 0x55efb0
    a0 = s0;                                                    // 0x00648d1c: move $a0, $s0
label_0x648d20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00648d20: ld $ra, 0x10($sp)
label_0x648d24:
    s0 = *(vec128_t*)(sp);                                      // 0x00648d24: lq $s0, 0($sp)
    return;                                                     // 0x00648d28: jr $ra
    sp = sp + 0x20;                                             // 0x00648d2c: addiu $sp, $sp, 0x20
}
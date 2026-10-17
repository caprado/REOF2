void func_005798a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005798a0: addiu $sp, $sp, -0x70
    v1 = 0x71 << 16;                                            // 0x005798a4: lui $v1, 0x71
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005798a8: sd $ra, 0x20($sp)
    a2 = 0x71 << 16;                                            // 0x005798ac: lui $a2, 0x71
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005798b0: sq $s1, 0x10($sp)
    v1 = 0x00717ee0;  // v1 + 0x7ee0                            // 0x005798b4: addiu $v1, $v1, 0x7ee0
    *(vec128_t*)(sp) = s0;                                      // 0x005798b8: sq $s0, 0($sp)
    t1 = sp + 0x50;                                             // 0x005798bc: addiu $t1, $sp, 0x50
    a3 = g_00717ee0;  // Global at 0x00717ee0                   // 0x005798c0: lq $a3, 0($v1)
    FPU_F0 = *(float*)((v1) + 0x10);  // Load float             // 0x005798c4: lwc1 $f0, 0x10($v1)
    a2 = 0x00717f00;  // a2 + 0x7f00                            // 0x005798c8: addiu $a2, $a2, 0x7f00
    t0 = sp + 0x30;                                             // 0x005798cc: addiu $t0, $sp, 0x30
    a1 = sp + 0x6c;                                             // 0x005798d0: addiu $a1, $sp, 0x6c
    *(vec128_t*)(t1) = a3;                                      // 0x005798d4: sq $a3, 0($t1)
    v1 = 1;                                                     // 0x005798d8: addiu $v1, $zero, 1
    *(float*)((t1) + 0x10) = FPU_F0;  // Store float            // 0x005798dc: swc1 $f0, 0x10($t1)
    a3 = g_00717f00;  // Global at 0x00717f00                   // 0x005798e0: lq $a3, 0($a2)
    a2 = *(vec128_t*)((a2) + 0x10);                             // 0x005798e4: lq $a2, 0x10($a2)
    *(vec128_t*)(t0) = a3;                                      // 0x005798e8: sq $a3, 0($t0)
    *(vec128_t*)((t0) + 0x10) = a2;                             // 0x005798ec: sq $a2, 0x10($t0)
    FPU_F0 = *(float*)((gp) + -0x7988);  // Load float          // 0x005798f0: lwc1 $f0, -0x7988($gp)
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x005798f4: swc1 $f0, 0($a1)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005798f8: lbu $a1, 0xa($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005798fc: lw $s0, 0x24($a0)
    if (a1 == v1) goto label_0x5799e4;                          // 0x00579900: beq $a1, $v1, 0x5799e4
    s1 = a0;                                                    // 0x00579904: move $s1, $a0
    if (a1 == 0) goto label_0x579918;                           // 0x00579908: beqz $a1, 0x579918
    /* nop */                                                   // 0x0057990c: nop 
    goto label_0x579bcc;                                        // 0x00579910: b 0x579bcc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00579914: ld $ra, 0x20($sp)
label_0x579918:
    v0 = a1 + 1;                                                // 0x00579918: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0057991c: move $a2, $zero
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00579920: sb $v0, 0xa($s1)
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x00579924: lbu $v0, 4($s1)
    v1 = v0 + sp;                                               // 0x00579928: addu $v1, $v0, $sp
    v0 = v0 << 2;                                               // 0x0057992c: sll $v0, $v0, 2
    a1 = *(uint8_t*)((v1) + 0x6c);                              // 0x00579930: lbu $a1, 0x6c($v1)
    v0 = v0 + sp;                                               // 0x00579934: addu $v0, $v0, $sp
    FPU_F12 = *(float*)((v0) + 0x50);  // Load float            // 0x00579938: lwc1 $f12, 0x50($v0)
    func_0055f640();  // 55f640                                 // 0x0057993c: jal 0x55f640
    a3 = 0;                                                     // 0x00579940: move $a3, $zero
    func_001ae5c0();  // 1ae5c0                                 // 0x00579944: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00579948: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0057994c: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x00579950: move $a0, $s1
    v0 = v0 & 7;                                                // 0x00579954: andi $v0, $v0, 7
    a2 = 0;                                                     // 0x00579958: move $a2, $zero
    v0 = v0 << 2;                                               // 0x0057995c: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00579960: addu $v0, $v0, $sp
    a1 = *(int32_t*)((v0) + 0x30);                              // 0x00579964: lw $a1, 0x30($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00579968: mtc1 $zero, $f12
    func_0055f640();  // 55f640                                 // 0x0057996c: jal 0x55f640
    a3 = 1;                                                     // 0x00579970: addiu $a3, $zero, 1
    *(uint8_t*)((s1) + 0xc55) = 0;                              // 0x00579974: sb $zero, 0xc55($s1)
    v1 = 0x3c;                                                  // 0x00579978: addiu $v1, $zero, 0x3c
    FPU_F0 = *(float*)((gp) + -0x7e14);  // Load float          // 0x0057997c: lwc1 $f0, -0x7e14($gp)
    a0 = 1;                                                     // 0x00579980: addiu $a0, $zero, 1
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x00579984: swc1 $f0, 0xc5c($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00579988: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0057998c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00579990: nop 
    /* nop */                                                   // 0x00579994: nop 
    v0 = lo;                                                    // 0x00579998: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x0057999c: jal 0x1ae5c0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005799a0: sh $v0, 0xe($s1)
    v1 = v0 & 0xffff;                                           // 0x005799a4: andi $v1, $v0, 0xffff
    a0 = s1;                                                    // 0x005799a8: move $a0, $s1
    v0 = 0x78;                                                  // 0x005799ac: addiu $v0, $zero, 0x78
    a1 = 0;                                                     // 0x005799b0: move $a1, $zero
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005799b4: div $zero, $v1, $v0
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005799b8: mtc1 $zero, $f13
    v0 = 0x3f80 << 16;                                          // 0x005799bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005799c0: mtc1 $v0, $f12
    v0 = hi;                                                    // 0x005799c4: mfhi $v0
    v0 = v0 + 0x3c;                                             // 0x005799c8: addiu $v0, $v0, 0x3c
    func_0055f600();  // 55f600                                 // 0x005799cc: jal 0x55f600
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005799d0: sh $v0, 0xc($s1)
    func_0055efb0();  // 55efb0                                 // 0x005799d4: jal 0x55efb0
    a0 = s1;                                                    // 0x005799d8: move $a0, $s1
    goto label_0x579bc8;                                        // 0x005799dc: b 0x579bc8
    /* nop */                                                   // 0x005799e0: nop 
label_0x5799e4:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x005799e4: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x005799e8: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005799ec: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005799f0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005799f4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x579a58;                           // 0x005799f8: bgez $v0, 0x579a58
    v0 = 0x3f80 << 16;                                          // 0x005799fc: lui $v0, 0x3f80
    func_00612150();  // 612150                                 // 0x00579a00: jal 0x612150
    a1 = 0xfa;                                                  // 0x00579a04: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x579a54;                           // 0x00579a08: beqz $v0, 0x579a54
    /* nop */                                                   // 0x00579a0c: nop 
    v0 = *(int16_t*)((s1) + 0xbf4);                             // 0x00579a10: lh $v0, 0xbf4($s1)
    at = (v0 < 0x2001) ? 1 : 0;                                 // 0x00579a14: slti $at, $v0, 0x2001
    if (at != 0) goto label_0x579a54;                           // 0x00579a18: bnez $at, 0x579a54
    at = (v0 < 0x6000) ? 1 : 0;                                 // 0x00579a1c: slti $at, $v0, 0x6000
    if (at == 0) goto label_0x579a54;                           // 0x00579a20: beqz $at, 0x579a54
    v0 = 0x4334 << 16;                                          // 0x00579a24: lui $v0, 0x4334
    a1 = s0;                                                    // 0x00579a28: move $a1, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00579a2c: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x00579a30: move $a0, $s1
    a2 = 1 << 16;                                               // 0x00579a34: lui $a2, 1
    func_0057b050();  // 57b050                                 // 0x00579a38: jal 0x57b050
    a3 = 8;                                                     // 0x00579a3c: addiu $a3, $zero, 8
    if (v0 == 0) goto label_0x579a54;                           // 0x00579a40: beqz $v0, 0x579a54
    a0 = s1;                                                    // 0x00579a44: move $a0, $s1
    a1 = 2;                                                     // 0x00579a48: addiu $a1, $zero, 2
    func_0057a480();  // 57a480                                 // 0x00579a4c: jal 0x57a480
    a2 = 0;                                                     // 0x00579a50: move $a2, $zero
label_0x579a54:
    v0 = 0x3f80 << 16;                                          // 0x00579a54: lui $v0, 0x3f80
label_0x579a58:
    a0 = s1;                                                    // 0x00579a58: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00579a5c: mtc1 $v0, $f12
    a1 = 0;                                                     // 0x00579a60: move $a1, $zero
    func_0055f8f0();  // 55f8f0                                 // 0x00579a64: jal 0x55f8f0
    a2 = 0;                                                     // 0x00579a68: move $a2, $zero
    v0 = 0x3f80 << 16;                                          // 0x00579a6c: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x00579a70: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00579a74: mtc1 $v0, $f12
    a1 = 0;                                                     // 0x00579a78: move $a1, $zero
    func_0055f8f0();  // 55f8f0                                 // 0x00579a7c: jal 0x55f8f0
    a2 = 1;                                                     // 0x00579a80: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x579ae0;                           // 0x00579a84: beqz $v0, 0x579ae0
    a0 = 1;                                                     // 0x00579a88: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00579a8c: jal 0x1ae5c0
    /* nop */                                                   // 0x00579a90: nop 
    v0 = v0 & 0xffff;                                           // 0x00579a94: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x00579a98: move $a0, $s1
    v0 = v0 & 7;                                                // 0x00579a9c: andi $v0, $v0, 7
    a2 = 0;                                                     // 0x00579aa0: move $a2, $zero
    v0 = v0 << 2;                                               // 0x00579aa4: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00579aa8: addu $v0, $v0, $sp
    a1 = *(int32_t*)((v0) + 0x30);                              // 0x00579aac: lw $a1, 0x30($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00579ab0: mtc1 $zero, $f12
    func_0055f640();  // 55f640                                 // 0x00579ab4: jal 0x55f640
    a3 = 1;                                                     // 0x00579ab8: addiu $a3, $zero, 1
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x00579abc: lwc1 $f12, 0xc5c($s1)
    v0 = 0x3f80 << 16;                                          // 0x00579ac0: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579ac4: mtc1 $v0, $f0
    a0 = s1;                                                    // 0x00579ac8: move $a0, $s1
    a1 = 0;                                                     // 0x00579acc: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x00579ad0: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x00579ad4: sub.s $f13, $f0, $f12
    goto label_0x579bc8;                                        // 0x00579ad8: b 0x579bc8
    /* nop */                                                   // 0x00579adc: nop 
label_0x579ae0:
    v0 = *(uint8_t*)((s1) + 0xc55);                             // 0x00579ae0: lbu $v0, 0xc55($s1)
    if (v0 != 0) goto label_0x579b00;                           // 0x00579ae4: bnez $v0, 0x579b00
    /* nop */                                                   // 0x00579ae8: nop 
    FPU_F1 = *(float*)((s1) + 0xc5c);  // Load float            // 0x00579aec: lwc1 $f1, 0xc5c($s1)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x00579af0: lwc1 $f0, -0x7e5c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00579af4: sub.s $f0, $f1, $f0
    goto label_0x579b10;                                        // 0x00579af8: b 0x579b10
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x00579afc: swc1 $f0, 0xc5c($s1)
label_0x579b00:
    FPU_F1 = *(float*)((s1) + 0xc5c);  // Load float            // 0x00579b00: lwc1 $f1, 0xc5c($s1)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x00579b04: lwc1 $f0, -0x7e5c($gp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00579b08: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x00579b0c: swc1 $f0, 0xc5c($s1)
label_0x579b10:
    FPU_F1 = *(float*)((s1) + 0xc5c);  // Load float            // 0x00579b10: lwc1 $f1, 0xc5c($s1)
    v0 = 0x3f80 << 16;                                          // 0x00579b14: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579b18: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579b1c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00579b20: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x579b34;                          // 0x00579b24: bc1t 0x579b34
    /* nop */                                                   // 0x00579b28: nop 
    goto label_0x579b4c;                                        // 0x00579b2c: b 0x579b4c
    *(uint8_t*)((s1) + 0xc55) = 0;                              // 0x00579b30: sb $zero, 0xc55($s1)
label_0x579b34:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00579b34: mtc1 $zero, $f0
    /* nop */                                                   // 0x00579b38: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00579b3c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x579b4c;                         // 0x00579b40: bc1f 0x579b4c
    v0 = 1;                                                     // 0x00579b44: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xc55) = v0;                             // 0x00579b48: sb $v0, 0xc55($s1)
label_0x579b4c:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00579b4c: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x00579b50: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00579b54: sh $v0, 0xc($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00579b58: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00579b5c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x579bac;                            // 0x00579b60: bgtz $v0, 0x579bac
    a0 = 1;                                                     // 0x00579b64: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00579b68: jal 0x1ae5c0
    /* nop */                                                   // 0x00579b6c: nop 
    v0 = v0 & 0xffff;                                           // 0x00579b70: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x00579b74: move $a0, $s1
    a1 = v0 & 1;                                                // 0x00579b78: andi $a1, $v0, 1
    func_001b8a80();  // 1b8a80                                 // 0x00579b7c: jal 0x1b8a80
    a2 = 0;                                                     // 0x00579b80: move $a2, $zero
    func_001ae5c0();  // 1ae5c0                                 // 0x00579b84: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00579b88: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00579b8c: andi $v1, $v0, 0xffff
    v0 = 0x78;                                                  // 0x00579b90: addiu $v0, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00579b94: div $zero, $v1, $v0
    /* nop */                                                   // 0x00579b98: nop 
    /* nop */                                                   // 0x00579b9c: nop 
    v0 = hi;                                                    // 0x00579ba0: mfhi $v0
    v0 = v0 + 0x3c;                                             // 0x00579ba4: addiu $v0, $v0, 0x3c
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00579ba8: sh $v0, 0xc($s1)
label_0x579bac:
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x00579bac: lwc1 $f12, 0xc5c($s1)
    v0 = 0x3f80 << 16;                                          // 0x00579bb0: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579bb4: mtc1 $v0, $f0
    a0 = s1;                                                    // 0x00579bb8: move $a0, $s1
    a1 = 0;                                                     // 0x00579bbc: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x00579bc0: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x00579bc4: sub.s $f13, $f0, $f12
label_0x579bc8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00579bc8: ld $ra, 0x20($sp)
label_0x579bcc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00579bcc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00579bd0: lq $s0, 0($sp)
    return;                                                     // 0x00579bd4: jr $ra
    sp = sp + 0x70;                                             // 0x00579bd8: addiu $sp, $sp, 0x70
}
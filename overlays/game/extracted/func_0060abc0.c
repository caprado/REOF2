void func_0060abc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0060abc0: addiu $sp, $sp, -0x60
    a1 = 0x39 << 16;                                            // 0x0060abc4: lui $a1, 0x39
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0060abc8: sd $ra, 0x50($sp)
    a1 = 0x00396e10;  // a1 + 0x6e10                            // 0x0060abcc: addiu $a1, $a1, 0x6e10
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0060abd0: sq $s3, 0x40($sp)
    v0 = 0xff;                                                  // 0x0060abd4: addiu $v0, $zero, 0xff
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0060abd8: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0060abdc: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0060abe0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0060abe4: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0060abe8: swc1 $f20, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xcc0);                             // 0x0060abec: lbu $a2, 0xcc0($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060abf0: lhu $v1, 0x546($a0)
    a2 = a2 & 0x1f;                                             // 0x0060abf4: andi $a2, $a2, 0x1f
    v1 = v1 | 0xd;                                              // 0x0060abf8: ori $v1, $v1, 0xd
    a2 = a2 << 6;                                               // 0x0060abfc: sll $a2, $a2, 6
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060ac00: sh $v1, 0x546($a0)
    s2 = a1 + a2;                                               // 0x0060ac04: addu $s2, $a1, $a2
    func_0063b190();  // 63b190                                 // 0x0060ac08: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060ac0c: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60ac40;                           // 0x0060ac10: beqz $v0, 0x60ac40
    a0 = s3;                                                    // 0x0060ac14: move $a0, $s3
    func_0055eff0();  // 55eff0                                 // 0x0060ac18: jal 0x55eff0
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x0060ac1c: sb $zero, 0xa($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ac20: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x0060ac24: lui $a1, 0x72
    a0 = s3;                                                    // 0x0060ac28: move $a0, $s3
    a1 = 0x0071deb0;  // a1 + -0x2150                           // 0x0060ac2c: addiu $a1, $a1, -0x2150
    func_005a4ff0();  // 5a4ff0                                 // 0x0060ac30: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x0060ac34: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0060ac38: jal 0x55efb0
    a0 = s3;                                                    // 0x0060ac3c: move $a0, $s3
label_0x60ac40:
    v1 = *(int8_t*)(s2);                                        // 0x0060ac40: lb $v1, 0($s2)
    if (v1 == 0) goto label_0x60ac68;                           // 0x0060ac44: beqz $v1, 0x60ac68
    /* nop */                                                   // 0x0060ac48: nop 
    a0 = *(int32_t*)((s2) + 0x20);                              // 0x0060ac4c: lw $a0, 0x20($s2)
    v1 = a0 & 1;                                                // 0x0060ac50: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x60ac68;                           // 0x0060ac54: beqz $v1, 0x60ac68
    /* nop */                                                   // 0x0060ac58: nop 
    v1 = *(int32_t*)((s2) + 0x2c);                              // 0x0060ac5c: lw $v1, 0x2c($s2)
    if (v1 != 0) goto label_0x60acd0;                           // 0x0060ac60: bnez $v1, 0x60acd0
    v1 = a0 & 2;                                                // 0x0060ac64: andi $v1, $a0, 2
label_0x60ac68:
    a2 = *(int32_t*)((s3) + 0xbb8);                             // 0x0060ac68: lw $a2, 0xbb8($s3)
    v0 = 0xdfff << 16;                                          // 0x0060ac6c: lui $v0, 0xdfff
    a1 = 0xdfffffff;  // v0 | 0xffff                            // 0x0060ac70: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060ac74: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060ac78: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x0060ac7c: move $a0, $s3
    a1 = a2 & a1;                                               // 0x0060ac80: and $a1, $a2, $a1
    *(uint32_t*)((s3) + 0xbb8) = a1;                            // 0x0060ac84: sw $a1, 0xbb8($s3)
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x0060ac88: sb $zero, 0x54b($s3)
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x0060ac8c: lh $a1, 0x544($s3)
    v1 = a1 & v1;                                               // 0x0060ac90: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x0060ac94: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x0060ac98: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x0060ac9c: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0060aca0: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x0060aca4: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x0060aca8: sb $zero, 0xb($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060acac: mtc1 $zero, $f12
    a0 = s3;                                                    // 0x0060acb0: move $a0, $s3
    a1 = 0x2050;                                                // 0x0060acb4: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0060acb8: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0060acbc: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0060acc0: jal 0x55efb0
    a0 = s3;                                                    // 0x0060acc4: move $a0, $s3
    goto label_0x60b048;                                        // 0x0060acc8: b 0x60b048
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0060accc: ld $ra, 0x50($sp)
label_0x60acd0:
    if (v1 != 0) goto label_0x60ace4;                           // 0x0060acd0: bnez $v1, 0x60ace4
    /* nop */                                                   // 0x0060acd4: nop 
    v1 = *(uint16_t*)((s3) + 0x546);                            // 0x0060acd8: lhu $v1, 0x546($s3)
    v1 = v1 & 0xfffe;                                           // 0x0060acdc: andi $v1, $v1, 0xfffe
    *(uint16_t*)((s3) + 0x546) = v1;                            // 0x0060ace0: sh $v1, 0x546($s3)
label_0x60ace4:
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x0060ace4: lbu $a0, 0xbb0($s3)
    v1 = 0x73 << 16;                                            // 0x0060ace8: lui $v1, 0x73
    v1 = 0x00729410;  // v1 + -0x6bf0                           // 0x0060acec: addiu $v1, $v1, -0x6bf0
    t0 = 0;                                                     // 0x0060acf0: move $t0, $zero
    a0 = a0 << 2;                                               // 0x0060acf4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0060acf8: addu $v1, $v1, $a0
    FPU_F20 = *(float*)(v1);  // Load float                     // 0x0060acfc: lwc1 $f20, 0($v1)
    a3 = *(uint8_t*)((s3) + 3);                                 // 0x0060ad00: lbu $a3, 3($s3)
    a0 = 0x4000 << 16;                                          // 0x0060ad04: lui $a0, 0x4000
    a1 = 1;                                                     // 0x0060ad08: addiu $a1, $zero, 1
label_0x60ad0c:
    if (a3 == t0) goto label_0x60ad2c;                          // 0x0060ad0c: beq $a3, $t0, 0x60ad2c
    /* nop */                                                   // 0x0060ad10: nop 
    a2 = *(uint8_t*)((s2) + 0x27);                              // 0x0060ad14: lbu $a2, 0x27($s2)
    v1 = a1 << t0;                                              // 0x0060ad18: sllv $v1, $a1, $t0
    v1 = a2 & v1;                                               // 0x0060ad1c: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x60ad2c;                           // 0x0060ad20: beqz $v1, 0x60ad2c
    /* nop */                                                   // 0x0060ad24: nop 
    FPU_F20 = a0;  // move to FPU (bit copy)                    // 0x0060ad28: mtc1 $a0, $f20
label_0x60ad2c:
    t0 = t0 + 1;                                                // 0x0060ad2c: addiu $t0, $t0, 1
    v1 = ((unsigned)t0 < (unsigned)4) ? 1 : 0;                  // 0x0060ad30: sltiu $v1, $t0, 4
    if (v1 != 0) goto label_0x60ad0c;                           // 0x0060ad34: bnez $v1, 0x60ad0c
    /* nop */                                                   // 0x0060ad38: nop 
    a1 = *(uint8_t*)((s3) + 0xa);                               // 0x0060ad3c: lbu $a1, 0xa($s3)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x0060ad40: sltiu $at, $a1, 6
    if (at == 0) goto label_0x60b014;                           // 0x0060ad44: beqz $at, 0x60b014
    a0 = 0x75 << 16;                                            // 0x0060ad48: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x0060ad4c: sll $v1, $a1, 2
    a0 = 0x00752f40;  // a0 + 0x2f40                            // 0x0060ad50: addiu $a0, $a0, 0x2f40
    v1 = v1 + a0;                                               // 0x0060ad54: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060ad58: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0060ad5c: jr $v1
    /* nop */                                                   // 0x0060ad60: nop 
label_0x60ad64:
    v1 = 8;                                                     // 0x0060ad64: addiu $v1, $zero, 8
    v0 = 1;                                                     // 0x0060ad68: addiu $v0, $zero, 1
    *(uint8_t*)((s3) + 0x54b) = v1;                             // 0x0060ad6c: sb $v1, 0x54b($s3)
    a0 = s3;                                                    // 0x0060ad70: move $a0, $s3
    func_0063b170();  // 63b170                                 // 0x0060ad74: jal 0x63b170
    *(uint8_t*)((s3) + 0xd14) = v0;                             // 0x0060ad78: sb $v0, 0xd14($s3)
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x0060ad7c: lbu $v1, 0xa($s3)
    v0 = 0x2000 << 16;                                          // 0x0060ad80: lui $v0, 0x2000
    v1 = v1 + 1;                                                // 0x0060ad84: addiu $v1, $v1, 1
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0060ad88: sb $v1, 0xa($s3)
    *(uint32_t*)((s3) + 0x4e4) = 0;                             // 0x0060ad8c: sw $zero, 0x4e4($s3)
    *(uint32_t*)((s3) + 0x4e8) = 0;                             // 0x0060ad90: sw $zero, 0x4e8($s3)
    *(uint32_t*)((s3) + 0x4ec) = 0;                             // 0x0060ad94: sw $zero, 0x4ec($s3)
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0060ad98: lw $v1, 0xbb8($s3)
    v0 = v1 & v0;                                               // 0x0060ad9c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x60adb4;                           // 0x0060ada0: beqz $v0, 0x60adb4
    a2 = *(uint8_t*)((s3) + 3);                                 // 0x0060ada4: lbu $a2, 3($s3)
    a3 = 0x75 << 16;                                            // 0x0060ada8: lui $a3, 0x75
    goto label_0x60adbc;                                        // 0x0060adac: b 0x60adbc
    a3 = 0x00752b48;  // a3 + 0x2b48                            // 0x0060adb0: addiu $a3, $a3, 0x2b48
label_0x60adb4:
    a3 = 0x75 << 16;                                            // 0x0060adb4: lui $a3, 0x75
    a3 = 0x00752b58;  // a3 + 0x2b58                            // 0x0060adb8: addiu $a3, $a3, 0x2b58
label_0x60adbc:
    at = 0x49 << 16;                                            // 0x0060adbc: lui $at, 0x49
    a0 = 0x75 << 16;                                            // 0x0060adc0: lui $a0, 0x75
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x0060adc4: lw $a1, 0x12b8($at)
    func_00108ed8();  // 108ed8                                 // 0x0060adc8: jal 0x108ed8
    a0 = 0x00752eb0;  // a0 + 0x2eb0                            // 0x0060adcc: addiu $a0, $a0, 0x2eb0
    a0 = *(uint8_t*)((s3) + 0xcc0);                             // 0x0060add0: lbu $a0, 0xcc0($s3)
    func_0068ba70();  // 68ba70                                 // 0x0060add4: jal 0x68ba70
    a1 = s3;                                                    // 0x0060add8: move $a1, $s3
    goto label_0x60b018;                                        // 0x0060addc: b 0x60b018
    v1 = *(int32_t*)((s2) + 0x20);                              // 0x0060ade0: lw $v1, 0x20($s2)
label_0x60ade4:
    a0 = a1 + 1;                                                // 0x0060ade4: addiu $a0, $a1, 1
    v1 = 0x4248 << 16;                                          // 0x0060ade8: lui $v1, 0x4248
    *(uint8_t*)((s3) + 0xa) = a0;                               // 0x0060adec: sb $a0, 0xa($s3)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0060adf0: mtc1 $v1, $f2
    a0 = 0x3fa0 << 16;                                          // 0x0060adf4: lui $a0, 0x3fa0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0060adf8: mtc1 $a0, $f1
    v1 = 0x4f00 << 16;                                          // 0x0060adfc: lui $v1, 0x4f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060ae00: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060ae04: nop 
    FPU_F1 = FPU_F1 * FPU_F20;                                  // 0x0060ae08: mul.s $f1, $f1, $f20
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0060ae0c: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x0060ae10: nop 
    /* nop */                                                   // 0x0060ae14: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0060ae18: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x60ae34;                          // 0x0060ae1c: bc1t 0x60ae34
    /* nop */                                                   // 0x0060ae20: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0060ae24: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0060ae28: mfc1 $a0, $f1
    goto label_0x60ae50;                                        // 0x0060ae2c: b 0x60ae50
    *(uint16_t*)((s3) + 0xc) = a0;                              // 0x0060ae30: sh $a0, 0xc($s3)
label_0x60ae34:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0060ae34: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x0060ae38: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0060ae3c: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0060ae40: mfc1 $a0, $f1
    /* nop */                                                   // 0x0060ae44: nop 
    a0 = a0 | v1;                                               // 0x0060ae48: or $a0, $a0, $v1
    *(uint16_t*)((s3) + 0xc) = a0;                              // 0x0060ae4c: sh $a0, 0xc($s3)
label_0x60ae50:
    v1 = 0x2000 << 16;                                          // 0x0060ae50: lui $v1, 0x2000
    *(uint32_t*)((s3) + 0xc58) = 0;                             // 0x0060ae54: sw $zero, 0xc58($s3)
    a0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0060ae58: lw $a0, 0xbb8($s3)
    v1 = a0 & v1;                                               // 0x0060ae5c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x60ae9c;                           // 0x0060ae60: beqz $v1, 0x60ae9c
    s1 = 0;                                                     // 0x0060ae64: move $s1, $zero
    func_0055eff0();  // 55eff0                                 // 0x0060ae68: jal 0x55eff0
    a0 = s3;                                                    // 0x0060ae6c: move $a0, $s3
    v0 = 0x4120 << 16;                                          // 0x0060ae70: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060ae74: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ae78: mtc1 $zero, $f12
    a0 = s3;                                                    // 0x0060ae7c: move $a0, $s3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060ae80: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060ae84: jal 0x5a4ff0
    a1 = 0x0071deb0;  // a1 + -0x2150                           // 0x0060ae88: addiu $a1, $a1, -0x2150
    func_0055efb0();  // 55efb0                                 // 0x0060ae8c: jal 0x55efb0
    a0 = s3;                                                    // 0x0060ae90: move $a0, $s3
    goto label_0x60b014;                                        // 0x0060ae94: b 0x60b014
    /* nop */                                                   // 0x0060ae98: nop 
label_0x60ae9c:
    goto label_0x60af18;                                        // 0x0060ae9c: b 0x60af18
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0060aea0: lw $v1, -0x6124($gp)
label_0x60aea4:
    a0 = 0x48 << 16;                                            // 0x0060aea4: lui $a0, 0x48
    a1 = a2 << 4;                                               // 0x0060aea8: sll $a1, $a2, 4
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x0060aeac: addiu $a0, $a0, -0x42d0
    a1 = a1 + a2;                                               // 0x0060aeb0: addu $a1, $a1, $a2
    v1 = 0x2000 << 16;                                          // 0x0060aeb4: lui $v1, 0x2000
    a1 = a1 << 8;                                               // 0x0060aeb8: sll $a1, $a1, 8
    s0 = a0 + a1;                                               // 0x0060aebc: addu $s0, $a0, $a1
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060aec0: lw $a0, 0xbb8($s0)
    v1 = a0 & v1;                                               // 0x0060aec4: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x60af10;                           // 0x0060aec8: beqz $v1, 0x60af10
    v1 = s1 + 1;                                                // 0x0060aecc: addiu $v1, $s1, 1
    a0 = *(uint8_t*)((s3) + 0xcc0);                             // 0x0060aed0: lbu $a0, 0xcc0($s3)
    v1 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060aed4: lbu $v1, 0xcc0($s0)
    if (a0 != v1) goto label_0x60af0c;                          // 0x0060aed8: bne $a0, $v1, 0x60af0c
    a0 = s3;                                                    // 0x0060aedc: move $a0, $s3
    func_0055eff0();  // 55eff0                                 // 0x0060aee0: jal 0x55eff0
    /* nop */                                                   // 0x0060aee4: nop 
    FPU_F12 = *(float*)((s0) + 0x1e4);  // Load float           // 0x0060aee8: lwc1 $f12, 0x1e4($s0)
    v0 = 0x4120 << 16;                                          // 0x0060aeec: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060aef0: lui $a1, 0x72
    a0 = s3;                                                    // 0x0060aef4: move $a0, $s3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060aef8: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060aefc: jal 0x5a4ff0
    a1 = 0x0071deb0;  // a1 + -0x2150                           // 0x0060af00: addiu $a1, $a1, -0x2150
    func_0055efb0();  // 55efb0                                 // 0x0060af04: jal 0x55efb0
    a0 = s3;                                                    // 0x0060af08: move $a0, $s3
label_0x60af0c:
    v1 = s1 + 1;                                                // 0x0060af0c: addiu $v1, $s1, 1
label_0x60af10:
    s1 = v1 & 0xff;                                             // 0x0060af10: andi $s1, $v1, 0xff
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0060af14: lw $v1, -0x6124($gp)
label_0x60af18:
    a0 = s1 & 0xff;                                             // 0x0060af18: andi $a0, $s1, 0xff
    v1 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x0060af1c: sltu $v1, $a0, $v1
    if (v1 != 0) goto label_0x60aea4;                           // 0x0060af20: bnez $v1, 0x60aea4
    a2 = s1 & 0xff;                                             // 0x0060af24: andi $a2, $s1, 0xff
    *(uint32_t*)((s3) + 0x4e4) = 0;                             // 0x0060af28: sw $zero, 0x4e4($s3)
    *(uint32_t*)((s3) + 0x4e8) = 0;                             // 0x0060af2c: sw $zero, 0x4e8($s3)
    goto label_0x60b014;                                        // 0x0060af30: b 0x60b014
    *(uint32_t*)((s3) + 0x4ec) = 0;                             // 0x0060af34: sw $zero, 0x4ec($s3)
label_0x60af38:
    a0 = s3;                                                    // 0x0060af38: move $a0, $s3
    func_0055eb00();  // 55eb00                                 // 0x0060af3c: jal 0x55eb00
    FPU_F12 = FPU_F20;                                          // 0x0060af40: mov.s $f12, $f20
    FPU_F0 = *(float*)((s3) + 0xc58);  // Load float            // 0x0060af44: lwc1 $f0, 0xc58($s3)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0060af48: add.s $f0, $f0, $f20
    goto label_0x60b014;                                        // 0x0060af4c: b 0x60b014
    *(float*)((s3) + 0xc58) = FPU_F0;  // Store float           // 0x0060af50: swc1 $f0, 0xc58($s3)
label_0x60af54:
    *(uint32_t*)((s3) + 0x4e4) = 0;                             // 0x0060af54: sw $zero, 0x4e4($s3)
    v0 = 0x2000 << 16;                                          // 0x0060af58: lui $v0, 0x2000
    *(uint32_t*)((s3) + 0x4e8) = 0;                             // 0x0060af5c: sw $zero, 0x4e8($s3)
    *(uint32_t*)((s3) + 0x4ec) = 0;                             // 0x0060af60: sw $zero, 0x4ec($s3)
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0060af64: lw $v1, 0xbb8($s3)
    v0 = v1 & v0;                                               // 0x0060af68: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x60af80;                           // 0x0060af6c: beqz $v0, 0x60af80
    a2 = *(uint8_t*)((s3) + 3);                                 // 0x0060af70: lbu $a2, 3($s3)
    a3 = 0x75 << 16;                                            // 0x0060af74: lui $a3, 0x75
    goto label_0x60af88;                                        // 0x0060af78: b 0x60af88
    a3 = 0x00752b48;  // a3 + 0x2b48                            // 0x0060af7c: addiu $a3, $a3, 0x2b48
label_0x60af80:
    a3 = 0x75 << 16;                                            // 0x0060af80: lui $a3, 0x75
    a3 = 0x00752b58;  // a3 + 0x2b58                            // 0x0060af84: addiu $a3, $a3, 0x2b58
label_0x60af88:
    at = 0x49 << 16;                                            // 0x0060af88: lui $at, 0x49
    a0 = 0x75 << 16;                                            // 0x0060af8c: lui $a0, 0x75
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x0060af90: lw $a1, 0x12b8($at)
    func_00108ed8();  // 108ed8                                 // 0x0060af94: jal 0x108ed8
    a0 = 0x00752ee0;  // a0 + 0x2ee0                            // 0x0060af98: addiu $a0, $a0, 0x2ee0
    a0 = *(uint8_t*)((s3) + 0xcc0);                             // 0x0060af9c: lbu $a0, 0xcc0($s3)
    func_0068bb30();  // 68bb30                                 // 0x0060afa0: jal 0x68bb30
    a1 = s3;                                                    // 0x0060afa4: move $a1, $s3
    v1 = 4;                                                     // 0x0060afa8: addiu $v1, $zero, 4
    goto label_0x60b014;                                        // 0x0060afac: b 0x60b014
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0060afb0: sb $v1, 0xa($s3)
label_0x60afb4:
    func_001afb80();  // 1afb80                                 // 0x0060afb4: jal 0x1afb80
    a0 = s3;                                                    // 0x0060afb8: move $a0, $s3
    v1 = 1;                                                     // 0x0060afbc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60b010;                          // 0x0060afc0: bne $v0, $v1, 0x60b010
    v1 = 1;                                                     // 0x0060afc4: addiu $v1, $zero, 1
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0060afc8: lw $v1, 0xbb8($s3)
    v0 = 0x2000 << 16;                                          // 0x0060afcc: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x0060afd0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x60afe8;                           // 0x0060afd4: beqz $v0, 0x60afe8
    a2 = *(uint8_t*)((s3) + 3);                                 // 0x0060afd8: lbu $a2, 3($s3)
    a3 = 0x75 << 16;                                            // 0x0060afdc: lui $a3, 0x75
    goto label_0x60aff0;                                        // 0x0060afe0: b 0x60aff0
    a3 = 0x00752b48;  // a3 + 0x2b48                            // 0x0060afe4: addiu $a3, $a3, 0x2b48
label_0x60afe8:
    a3 = 0x75 << 16;                                            // 0x0060afe8: lui $a3, 0x75
    a3 = 0x00752b58;  // a3 + 0x2b58                            // 0x0060afec: addiu $a3, $a3, 0x2b58
label_0x60aff0:
    at = 0x49 << 16;                                            // 0x0060aff0: lui $at, 0x49
    a0 = 0x75 << 16;                                            // 0x0060aff4: lui $a0, 0x75
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x0060aff8: lw $a1, 0x12b8($at)
    func_00108ed8();  // 108ed8                                 // 0x0060affc: jal 0x108ed8
    a0 = 0x00752f10;  // a0 + 0x2f10                            // 0x0060b000: addiu $a0, $a0, 0x2f10
    func_0068bbd0();  // 68bbd0                                 // 0x0060b004: jal 0x68bbd0
    a0 = *(uint8_t*)((s3) + 0xcc0);                             // 0x0060b008: lbu $a0, 0xcc0($s3)
    v1 = 1;                                                     // 0x0060b00c: addiu $v1, $zero, 1
label_0x60b010:
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0060b010: sb $v1, 0xa($s3)
label_0x60b014:
    v1 = *(int32_t*)((s2) + 0x20);                              // 0x0060b014: lw $v1, 0x20($s2)
label_0x60b018:
    v1 = v1 & 2;                                                // 0x0060b018: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x60b038;                           // 0x0060b01c: beqz $v1, 0x60b038
    /* nop */                                                   // 0x0060b020: nop 
    a0 = *(int32_t*)((s2) + 0x2c);                              // 0x0060b024: lw $a0, 0x2c($s2)
    v1 = 1;                                                     // 0x0060b028: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x0060b02c: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x60b044;                          // 0x0060b030: beq $a0, $v1, 0x60b044
    /* nop */                                                   // 0x0060b034: nop 
label_0x60b038:
    *(uint32_t*)((s3) + 0x4e4) = 0;                             // 0x0060b038: sw $zero, 0x4e4($s3)
    *(uint32_t*)((s3) + 0x4e8) = 0;                             // 0x0060b03c: sw $zero, 0x4e8($s3)
    *(uint32_t*)((s3) + 0x4ec) = 0;                             // 0x0060b040: sw $zero, 0x4ec($s3)
label_0x60b044:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0060b044: ld $ra, 0x50($sp)
label_0x60b048:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0060b048: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0060b04c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0060b050: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0060b054: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0060b058: lq $s0, 0x10($sp)
    return;                                                     // 0x0060b05c: jr $ra
    sp = sp + 0x60;                                             // 0x0060b060: addiu $sp, $sp, 0x60
}
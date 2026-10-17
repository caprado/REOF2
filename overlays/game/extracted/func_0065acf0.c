void func_0065acf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0065acf0: addiu $sp, $sp, -0xc0
    a1 = 0x72 << 16;                                            // 0x0065acf4: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0065acf8: sd $ra, 0x40($sp)
    a2 = 0x72 << 16;                                            // 0x0065acfc: lui $a2, 0x72
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0065ad00: sq $s2, 0x30($sp)
    a1 = 0x007202a8;  // a1 + 0x2a8                             // 0x0065ad04: addiu $a1, $a1, 0x2a8
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0065ad08: sq $s1, 0x20($sp)
    a3 = sp + 0x60;                                             // 0x0065ad0c: addiu $a3, $sp, 0x60
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0065ad10: sq $s0, 0x10($sp)
    a2 = 0x007202b8;  // a2 + 0x2b8                             // 0x0065ad14: addiu $a2, $a2, 0x2b8
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0065ad18: swc1 $f20, 0($sp)
    v1 = g_007202a8;  // Global at 0x007202a8                   // 0x0065ad1c: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0065ad20: lwc1 $f0, 8($a1)
    *(uint64_t*)(a3) = v1;                                      // 0x0065ad24: sd $v1, 0($a3)
    a1 = sp + 0x50;                                             // 0x0065ad28: addiu $a1, $sp, 0x50
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x0065ad2c: swc1 $f0, 8($a3)
    v1 = g_007202b8;  // Global at 0x007202b8                   // 0x0065ad30: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0065ad34: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x0065ad38: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0065ad3c: swc1 $f0, 8($a1)
    v1 = *(uint8_t*)((a0) + 0xc55);                             // 0x0065ad40: lbu $v1, 0xc55($a0)
    if (v1 != 0) goto label_0x65b084;                           // 0x0065ad44: bnez $v1, 0x65b084
    s2 = a0;                                                    // 0x0065ad48: move $s2, $a0
    a1 = *(uint8_t*)((s2) + 8);                                 // 0x0065ad4c: lbu $a1, 8($s2)
    v1 = 2;                                                     // 0x0065ad50: addiu $v1, $zero, 2
    if (a1 != v1) goto label_0x65ad7c;                          // 0x0065ad54: bne $a1, $v1, 0x65ad7c
    /* nop */                                                   // 0x0065ad58: nop 
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x0065ad5c: lbu $a0, 9($s2)
    v1 = 1;                                                     // 0x0065ad60: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x65ad7c;                          // 0x0065ad64: bne $a0, $v1, 0x65ad7c
    /* nop */                                                   // 0x0065ad68: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0065ad6c: lbu $v1, 0xa($s2)
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x0065ad70: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x65b084;                           // 0x0065ad74: bnez $v1, 0x65b084
    /* nop */                                                   // 0x0065ad78: nop 
label_0x65ad7c:
    a0 = *(uint8_t*)((s2) + 0xbbd);                             // 0x0065ad7c: lbu $a0, 0xbbd($s2)
    v1 = 1;                                                     // 0x0065ad80: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x65ad98;                          // 0x0065ad84: beq $a0, $v1, 0x65ad98
    /* nop */                                                   // 0x0065ad88: nop 
    v1 = 5;                                                     // 0x0065ad8c: addiu $v1, $zero, 5
    if (a1 != v1) goto label_0x65ada0;                          // 0x0065ad90: bne $a1, $v1, 0x65ada0
    /* nop */                                                   // 0x0065ad94: nop 
label_0x65ad98:
    goto label_0x65b084;                                        // 0x0065ad98: b 0x65b084
    *(uint16_t*)((s2) + 0x90) = 0;                              // 0x0065ad9c: sh $zero, 0x90($s2)
label_0x65ada0:
    FPU_F4 = *(float*)((gp) + -0x7e4c);  // Load float          // 0x0065ada0: lwc1 $f4, -0x7e4c($gp)
    v0 = 0x4780 << 16;                                          // 0x0065ada4: lui $v0, 0x4780
    FPU_F3 = *(float*)((s2) + 0xc98);  // Load float            // 0x0065ada8: lwc1 $f3, 0xc98($s2)
    a0 = sp + 0x60;                                             // 0x0065adac: addiu $a0, $sp, 0x60
    FPU_F2 = *(float*)((s2) + 0xc94);  // Load float            // 0x0065adb0: lwc1 $f2, 0xc94($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065adb4: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0065adb8: lwc1 $f1, -0x7e64($gp)
    FPU_F3 = FPU_F4 * FPU_F3;                                   // 0x0065adbc: mul.s $f3, $f4, $f3
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0065adc0: add.s $f2, $f3, $f2
    *(float*)((sp) + 0x68) = FPU_F2;  // Store float            // 0x0065adc4: swc1 $f2, 0x68($sp)
    v0 = *(uint16_t*)((s2) + 0x92);                             // 0x0065adc8: lhu $v0, 0x92($s2)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065adcc: mtc1 $v0, $f2
    /* nop */                                                   // 0x0065add0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0065add4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065add8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065addc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0065ade0: nop 
    /* nop */                                                   // 0x0065ade4: nop 
    func_00191970();  // 191970                                 // 0x0065ade8: jal 0x191970
    /* nop */                                                   // 0x0065adec: nop 
    a0 = sp + 0x70;                                             // 0x0065adf0: addiu $a0, $sp, 0x70
    a1 = sp + 0x60;                                             // 0x0065adf4: addiu $a1, $sp, 0x60
    func_003434f0();  // 3434f0                                 // 0x0065adf8: jal 0x3434f0
    a2 = s2 + 0x38;                                             // 0x0065adfc: addiu $a2, $s2, 0x38
    a0 = sp + 0x70;                                             // 0x0065ae00: addiu $a0, $sp, 0x70
    a1 = sp + 0xbf;                                             // 0x0065ae04: addiu $a1, $sp, 0xbf
    a2 = 0xff;                                                  // 0x0065ae08: addiu $a2, $zero, 0xff
    func_005f2b60();  // 5f2b60                                 // 0x0065ae0c: jal 0x5f2b60
    s0 = sp + 0x74;                                             // 0x0065ae10: addiu $s0, $sp, 0x74
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0065ae14: swc1 $f0, 0($s0)
    v0 = 0x4780 << 16;                                          // 0x0065ae18: lui $v0, 0x4780
    FPU_F4 = *(float*)((gp) + -0x7f74);  // Load float          // 0x0065ae1c: lwc1 $f4, -0x7f74($gp)
    a0 = sp + 0x50;                                             // 0x0065ae20: addiu $a0, $sp, 0x50
    FPU_F3 = *(float*)((s2) + 0xc98);  // Load float            // 0x0065ae24: lwc1 $f3, 0xc98($s2)
    FPU_F2 = *(float*)((s2) + 0xc94);  // Load float            // 0x0065ae28: lwc1 $f2, 0xc94($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065ae2c: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0065ae30: lwc1 $f1, -0x7e64($gp)
    FPU_F3 = FPU_F4 * FPU_F3;                                   // 0x0065ae34: mul.s $f3, $f4, $f3
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0065ae38: add.s $f2, $f3, $f2
    *(float*)((sp) + 0x58) = FPU_F2;  // Store float            // 0x0065ae3c: swc1 $f2, 0x58($sp)
    v0 = *(uint16_t*)((s2) + 0x92);                             // 0x0065ae40: lhu $v0, 0x92($s2)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065ae44: mtc1 $v0, $f2
    /* nop */                                                   // 0x0065ae48: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0065ae4c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065ae50: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065ae54: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0065ae58: nop 
    /* nop */                                                   // 0x0065ae5c: nop 
    func_00191970();  // 191970                                 // 0x0065ae60: jal 0x191970
    /* nop */                                                   // 0x0065ae64: nop 
    a0 = sp + 0x80;                                             // 0x0065ae68: addiu $a0, $sp, 0x80
    a1 = sp + 0x50;                                             // 0x0065ae6c: addiu $a1, $sp, 0x50
    func_003434f0();  // 3434f0                                 // 0x0065ae70: jal 0x3434f0
    a2 = s2 + 0x38;                                             // 0x0065ae74: addiu $a2, $s2, 0x38
    a0 = sp + 0x80;                                             // 0x0065ae78: addiu $a0, $sp, 0x80
    a1 = sp + 0xbe;                                             // 0x0065ae7c: addiu $a1, $sp, 0xbe
    a2 = 0xff;                                                  // 0x0065ae80: addiu $a2, $zero, 0xff
    func_005f2b60();  // 5f2b60                                 // 0x0065ae84: jal 0x5f2b60
    s1 = sp + 0x84;                                             // 0x0065ae88: addiu $s1, $sp, 0x84
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0065ae8c: swc1 $f0, 0($s1)
    a0 = 0xff;                                                  // 0x0065ae90: addiu $a0, $zero, 0xff
    v1 = *(uint8_t*)((sp) + 0xbf);                              // 0x0065ae94: lbu $v1, 0xbf($sp)
    if (v1 == a0) goto label_0x65b084;                          // 0x0065ae98: beq $v1, $a0, 0x65b084
    /* nop */                                                   // 0x0065ae9c: nop 
    v1 = *(uint8_t*)((sp) + 0xbe);                              // 0x0065aea0: lbu $v1, 0xbe($sp)
    if (v1 != a0) goto label_0x65aeb4;                          // 0x0065aea4: bne $v1, $a0, 0x65aeb4
    /* nop */                                                   // 0x0065aea8: nop 
    goto label_0x65b088;                                        // 0x0065aeac: b 0x65b088
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065aeb0: ld $ra, 0x40($sp)
label_0x65aeb4:
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x0065aeb4: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0065aeb8: lwc1 $f0, 0($s1)
    func_00191e50();  // 191e50                                 // 0x0065aebc: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x0065aec0: sub.s $f12, $f1, $f0
    v1 = *(uint8_t*)((sp) + 0xbf);                              // 0x0065aec4: lbu $v1, 0xbf($sp)
    a0 = 1;                                                     // 0x0065aec8: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x65aee4;                          // 0x0065aecc: beq $v1, $a0, 0x65aee4
    v1 = sp + 0x70;                                             // 0x0065aed0: addiu $v1, $sp, 0x70
    v1 = *(uint8_t*)((sp) + 0xbe);                              // 0x0065aed4: lbu $v1, 0xbe($sp)
    if (v1 != a0) goto label_0x65af18;                          // 0x0065aed8: bne $v1, $a0, 0x65af18
    v1 = 0x40a0 << 16;                                          // 0x0065aedc: lui $v1, 0x40a0
    v1 = sp + 0x70;                                             // 0x0065aee0: addiu $v1, $sp, 0x70
label_0x65aee4:
    a1 = sp + 0xa0;                                             // 0x0065aee4: addiu $a1, $sp, 0xa0
    v0 = *(int64_t*)(v1);                                       // 0x0065aee8: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0065aeec: lwc1 $f0, 8($v1)
    a0 = sp + 0x80;                                             // 0x0065aef0: addiu $a0, $sp, 0x80
    *(uint64_t*)(a1) = v0;                                      // 0x0065aef4: sd $v0, 0($a1)
    v1 = sp + 0xb0;                                             // 0x0065aef8: addiu $v1, $sp, 0xb0
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0065aefc: swc1 $f0, 8($a1)
    v0 = *(int64_t*)(a0);                                       // 0x0065af00: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0065af04: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x0065af08: sd $v0, 0($v1)
    goto label_0x65af80;                                        // 0x0065af0c: b 0x65af80
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0065af10: swc1 $f0, 8($v1)
    v1 = 0x40a0 << 16;                                          // 0x0065af14: lui $v1, 0x40a0
label_0x65af18:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0065af18: mtc1 $v1, $f1
    /* nop */                                                   // 0x0065af1c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0065af20: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x65af78;                          // 0x0065af24: bc1t 0x65af78
    /* nop */                                                   // 0x0065af28: nop 
    v1 = 0x42c6 << 16;                                          // 0x0065af2c: lui $v1, 0x42c6
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0065af30: mtc1 $v1, $f1
    /* nop */                                                   // 0x0065af34: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0065af38: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x65af78;                         // 0x0065af3c: bc1f 0x65af78
    /* nop */                                                   // 0x0065af40: nop 
    v1 = sp + 0x70;                                             // 0x0065af44: addiu $v1, $sp, 0x70
    a1 = sp + 0xa0;                                             // 0x0065af48: addiu $a1, $sp, 0xa0
    v0 = *(int64_t*)(v1);                                       // 0x0065af4c: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0065af50: lwc1 $f0, 8($v1)
    a0 = sp + 0x80;                                             // 0x0065af54: addiu $a0, $sp, 0x80
    *(uint64_t*)(a1) = v0;                                      // 0x0065af58: sd $v0, 0($a1)
    v1 = sp + 0xb0;                                             // 0x0065af5c: addiu $v1, $sp, 0xb0
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0065af60: swc1 $f0, 8($a1)
    v0 = *(int64_t*)(a0);                                       // 0x0065af64: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0065af68: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x0065af6c: sd $v0, 0($v1)
    goto label_0x65af80;                                        // 0x0065af70: b 0x65af80
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0065af74: swc1 $f0, 8($v1)
label_0x65af78:
    goto label_0x65b084;                                        // 0x0065af78: b 0x65b084
    *(uint16_t*)((s2) + 0x90) = 0;                              // 0x0065af7c: sh $zero, 0x90($s2)
label_0x65af80:
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x0065af80: lwc1 $f1, 0xa0($sp)
    s0 = sp + 0xb4;                                             // 0x0065af84: addiu $s0, $sp, 0xb4
    FPU_F0 = *(float*)((sp) + 0xa8);  // Load float             // 0x0065af88: lwc1 $f0, 0xa8($sp)
    a0 = sp + 0xb0;                                             // 0x0065af8c: addiu $a0, $sp, 0xb0
    a1 = sp + 0x90;                                             // 0x0065af90: addiu $a1, $sp, 0x90
    *(float*)((sp) + 0x90) = FPU_F1;  // Store float            // 0x0065af94: swc1 $f1, 0x90($sp)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x0065af98: lwc1 $f1, 0($s0)
    *(float*)((sp) + 0x94) = FPU_F1;  // Store float            // 0x0065af9c: swc1 $f1, 0x94($sp)
    func_00191ac0();  // 191ac0                                 // 0x0065afa0: jal 0x191ac0
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x0065afa4: swc1 $f0, 0x98($sp)
    FPU_F20 = FPU_F0;                                           // 0x0065afa8: mov.s $f20, $f0
    a0 = sp + 0xb0;                                             // 0x0065afac: addiu $a0, $sp, 0xb0
    func_00191ac0();  // 191ac0                                 // 0x0065afb0: jal 0x191ac0
    a1 = sp + 0xa0;                                             // 0x0065afb4: addiu $a1, $sp, 0xa0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0065afb8: mtc1 $zero, $f1
    /* nop */                                                   // 0x0065afbc: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0065afc0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x65afd0;                         // 0x0065afc4: bc1f 0x65afd0
    /* nop */                                                   // 0x0065afc8: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x0065afcc: lwc1 $f0, -0x7fb0($gp)
label_0x65afd0:
    /* nop */                                                   // 0x0065afd0: nop 
    /* nop */                                                   // 0x0065afd4: nop 
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x0065afd8: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x0065afdc: nop 
    /* nop */                                                   // 0x0065afe0: nop 
    func_00191eb0();  // 191eb0                                 // 0x0065afe4: jal 0x191eb0
    /* nop */                                                   // 0x0065afe8: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x0065afec: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((sp) + 0xa4);  // Load float             // 0x0065aff0: lwc1 $f1, 0xa4($sp)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0065aff4: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x65b054;                         // 0x0065aff8: bc1f 0x65b054
    v1 = 0x4780 << 16;                                          // 0x0065affc: lui $v1, 0x4780
    v1 = 0x4780 << 16;                                          // 0x0065b000: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0065b004: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0065b008: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0065b00c: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x0065b010: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0065b014: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0065b018: mtc1 $v1, $f1
    /* nop */                                                   // 0x0065b01c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0065b020: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065b024: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065b028: mfc1 $v1, $f0
    /* nop */                                                   // 0x0065b02c: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x0065b030: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0065b034: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x0065b038: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x0065b03c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0065b040: dsra32 $v1, $v1, 0x10
    v1 = -v1;                                                   // 0x0065b044: negu $v1, $v1
    goto label_0x65b084;                                        // 0x0065b048: b 0x65b084
    *(uint16_t*)((s2) + 0x90) = v1;                             // 0x0065b04c: sh $v1, 0x90($s2)
    v1 = 0x4780 << 16;                                          // 0x0065b050: lui $v1, 0x4780
label_0x65b054:
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0065b054: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0065b058: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0065b05c: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x0065b060: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0065b064: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0065b068: mtc1 $v1, $f1
    /* nop */                                                   // 0x0065b06c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0065b070: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065b074: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065b078: mfc1 $v1, $f0
    /* nop */                                                   // 0x0065b07c: nop 
    *(uint16_t*)((s2) + 0x90) = v1;                             // 0x0065b080: sh $v1, 0x90($s2)
label_0x65b084:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065b084: ld $ra, 0x40($sp)
label_0x65b088:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0065b088: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0065b08c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0065b090: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0065b094: lq $s0, 0x10($sp)
    return;                                                     // 0x0065b098: jr $ra
    sp = sp + 0xc0;                                             // 0x0065b09c: addiu $sp, $sp, 0xc0
}
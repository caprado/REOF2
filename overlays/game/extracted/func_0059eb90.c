void func_0059eb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059eb90: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x0059eb94: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059eb98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059eb9c: sq $s0, 0($sp)
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x0059eba0: sb $zero, 0x3f($sp)
    s0 = a0;                                                    // 0x0059eba4: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0059eba8: lhu $v1, 0x546($a0)
    v1 = v1 | 0x1e;                                             // 0x0059ebac: ori $v1, $v1, 0x1e
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0059ebb0: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0059ebb4: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059ebb8: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x59ebc8;                           // 0x0059ebbc: beqz $v0, 0x59ebc8
    /* nop */                                                   // 0x0059ebc0: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059ebc4: sb $zero, 0xa($s0)
label_0x59ebc8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059ebc8: lbu $a0, 0xa($s0)
    v1 = 0x1f;                                                  // 0x0059ebcc: addiu $v1, $zero, 0x1f
    if (a0 == v1) goto label_0x59f1a8;                          // 0x0059ebd0: beq $a0, $v1, 0x59f1a8
    v1 = 0x1e;                                                  // 0x0059ebd4: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x59f0bc;                          // 0x0059ebd8: beq $a0, $v1, 0x59f0bc
    /* nop */                                                   // 0x0059ebdc: nop 
    v1 = 0x17;                                                  // 0x0059ebe0: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x59f0a0;                          // 0x0059ebe4: beq $a0, $v1, 0x59f0a0
    v1 = 0x16;                                                  // 0x0059ebe8: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x59f06c;                          // 0x0059ebec: beq $a0, $v1, 0x59f06c
    /* nop */                                                   // 0x0059ebf0: nop 
    v1 = 0x15;                                                  // 0x0059ebf4: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x59f02c;                          // 0x0059ebf8: beq $a0, $v1, 0x59f02c
    v1 = 0x14;                                                  // 0x0059ebfc: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x59f008;                          // 0x0059ec00: beq $a0, $v1, 0x59f008
    /* nop */                                                   // 0x0059ec04: nop 
    v1 = 0xf;                                                   // 0x0059ec08: addiu $v1, $zero, 0xf
    if (a0 == v1) goto label_0x59efd8;                          // 0x0059ec0c: beq $a0, $v1, 0x59efd8
    v1 = 1;                                                     // 0x0059ec10: addiu $v1, $zero, 1
    v1 = 0xe;                                                   // 0x0059ec14: addiu $v1, $zero, 0xe
    if (a0 == v1) goto label_0x59efa8;                          // 0x0059ec18: beq $a0, $v1, 0x59efa8
    v1 = 0xd;                                                   // 0x0059ec1c: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x59ef64;                          // 0x0059ec20: beq $a0, $v1, 0x59ef64
    /* nop */                                                   // 0x0059ec24: nop 
    v1 = 0xc;                                                   // 0x0059ec28: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x59eee0;                          // 0x0059ec2c: beq $a0, $v1, 0x59eee0
    at = 0x31 << 16;                                            // 0x0059ec30: lui $at, 0x31
    v1 = 0xb;                                                   // 0x0059ec34: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x59ee9c;                          // 0x0059ec38: beq $a0, $v1, 0x59ee9c
    v1 = a0 + 1;                                                // 0x0059ec3c: addiu $v1, $a0, 1
    v1 = 0xa;                                                   // 0x0059ec40: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x59ee5c;                          // 0x0059ec44: beq $a0, $v1, 0x59ee5c
    /* nop */                                                   // 0x0059ec48: nop 
    if (a0 == 0) goto label_0x59ec5c;                           // 0x0059ec4c: beqz $a0, 0x59ec5c
    v1 = 0x31;                                                  // 0x0059ec50: addiu $v1, $zero, 0x31
    goto label_0x59f2ac;                                        // 0x0059ec54: b 0x59f2ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059ec58: ld $ra, 0x10($sp)
label_0x59ec5c:
    v0 = 1;                                                     // 0x0059ec5c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0059ec60: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0059ec64: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x0059ec68: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0059ec6c: sb $v0, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0059ec70: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0059ec74: sw $v0, 0xbc0($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059ec78: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0059ec7c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059ec80: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0059ec84: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0059ec88: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0059ec8c: sw $zero, 0x4ec($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0059ec90: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x59ed44;                           // 0x0059ec94: beqz $v0, 0x59ed44
    a1 = 0x72 << 16;                                            // 0x0059ec98: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x0059ec9c: lui $v0, 0x4780
    a1 = 0x00719130;  // a1 + -0x6ed0                           // 0x0059eca0: addiu $a1, $a1, -0x6ed0
    a0 = sp + 0x30;                                             // 0x0059eca4: addiu $a0, $sp, 0x30
    v1 = g_00719130;  // Global at 0x00719130                   // 0x0059eca8: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0059ecac: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059ecb0: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0059ecb4: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0059ecb8: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0059ecbc: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0059ecc0: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0059ecc4: mtc1 $v0, $f2
    /* nop */                                                   // 0x0059ecc8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0059eccc: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0059ecd0: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0059ecd4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0059ecd8: nop 
    /* nop */                                                   // 0x0059ecdc: nop 
    func_00191970();  // 191970                                 // 0x0059ece0: jal 0x191970
    /* nop */                                                   // 0x0059ece4: nop 
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x0059ece8: lwc1 $f3, 0x38($s0)
    a0 = sp + 0x30;                                             // 0x0059ecec: addiu $a0, $sp, 0x30
    FPU_F2 = *(float*)((sp) + 0x30);  // Load float             // 0x0059ecf0: lwc1 $f2, 0x30($sp)
    a1 = sp + 0x3f;                                             // 0x0059ecf4: addiu $a1, $sp, 0x3f
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x0059ecf8: lwc1 $f1, 0x34($sp)
    a2 = 0x81;                                                  // 0x0059ecfc: addiu $a2, $zero, 0x81
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0059ed00: lwc1 $f0, 0x38($sp)
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0059ed04: add.s $f2, $f2, $f3
    *(float*)((sp) + 0x30) = FPU_F2;  // Store float            // 0x0059ed08: swc1 $f2, 0x30($sp)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0059ed0c: lwc1 $f2, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0059ed10: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x34) = FPU_F1;  // Store float            // 0x0059ed14: swc1 $f1, 0x34($sp)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0059ed18: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0059ed1c: add.s $f0, $f0, $f1
    func_005f2b60();  // 5f2b60                                 // 0x0059ed20: jal 0x5f2b60
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x0059ed24: swc1 $f0, 0x38($sp)
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0059ed28: lbu $v1, 0x3f($sp)
    v0 = 0xa;                                                   // 0x0059ed2c: addiu $v0, $zero, 0xa
    v1 = v1 ^ 0x81;                                             // 0x0059ed30: xori $v1, $v1, 0x81
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x0059ed34: sltu $v1, $zero, $v1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0059ed38: sb $v1, 0xb($s0)
    goto label_0x59eda0;                                        // 0x0059ed3c: b 0x59eda0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059ed40: sb $v0, 0xa($s0)
label_0x59ed44:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x0059ed44: lwc1 $f3, 0x38($s0)
    v0 = 0x4348 << 16;                                          // 0x0059ed48: lui $v0, 0x4348
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0059ed4c: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x20;                                             // 0x0059ed50: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0059ed54: lwc1 $f1, 0x40($s0)
    a1 = sp + 0x3f;                                             // 0x0059ed58: addiu $a1, $sp, 0x3f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059ed5c: mtc1 $v0, $f0
    a2 = 0xff;                                                  // 0x0059ed60: addiu $a2, $zero, 0xff
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x0059ed64: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x0059ed68: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0059ed6c: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x0059ed70: lwc1 $f1, 0x24($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0059ed74: sub.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x0059ed78: jal 0x5f2b60
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x0059ed7c: swc1 $f0, 0x24($sp)
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0059ed80: lbu $v1, 0x3f($sp)
    v0 = 0xff;                                                  // 0x0059ed84: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x59ed9c;                          // 0x0059ed88: beq $v1, $v0, 0x59ed9c
    v0 = 0x1e;                                                  // 0x0059ed8c: addiu $v0, $zero, 0x1e
    v0 = 0x14;                                                  // 0x0059ed90: addiu $v0, $zero, 0x14
    goto label_0x59eda0;                                        // 0x0059ed94: b 0x59eda0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059ed98: sb $v0, 0xa($s0)
label_0x59ed9c:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059ed9c: sb $v0, 0xa($s0)
label_0x59eda0:
    func_001b8430();  // 1b8430                                 // 0x0059eda0: jal 0x1b8430
    a0 = s0;                                                    // 0x0059eda4: move $a0, $s0
    func_005bd9e0();  // 5bd9e0                                 // 0x0059eda8: jal 0x5bd9e0
    a0 = s0;                                                    // 0x0059edac: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0059edb0: jal 0x55eff0
    a0 = s0;                                                    // 0x0059edb4: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059edb8: lbu $v1, 0xa($s0)
    v0 = 0x1e;                                                  // 0x0059edbc: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x59ee24;                          // 0x0059edc0: beq $v1, $v0, 0x59ee24
    v0 = 0x14;                                                  // 0x0059edc4: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x59ee04;                          // 0x0059edc8: beq $v1, $v0, 0x59ee04
    /* nop */                                                   // 0x0059edcc: nop 
    v0 = 0xa;                                                   // 0x0059edd0: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x59ede4;                          // 0x0059edd4: beq $v1, $v0, 0x59ede4
    /* nop */                                                   // 0x0059edd8: nop 
    goto label_0x59ee4c;                                        // 0x0059eddc: b 0x59ee4c
    a0 = s0;                                                    // 0x0059ede0: move $a0, $s0
label_0x59ede4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059ede4: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x0059ede8: lui $a1, 0x72
    a0 = s0;                                                    // 0x0059edec: move $a0, $s0
    a1 = 0x0071dd48;  // a1 + -0x22b8                           // 0x0059edf0: addiu $a1, $a1, -0x22b8
    func_005a4ff0();  // 5a4ff0                                 // 0x0059edf4: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x0059edf8: mov.s $f13, $f12
    goto label_0x59ee48;                                        // 0x0059edfc: b 0x59ee48
    /* nop */                                                   // 0x0059ee00: nop 
label_0x59ee04:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059ee04: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x0059ee08: lui $a1, 0x72
    a0 = s0;                                                    // 0x0059ee0c: move $a0, $s0
    a1 = 0x0071dd50;  // a1 + -0x22b0                           // 0x0059ee10: addiu $a1, $a1, -0x22b0
    func_005a4ff0();  // 5a4ff0                                 // 0x0059ee14: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x0059ee18: mov.s $f13, $f12
    goto label_0x59ee48;                                        // 0x0059ee1c: b 0x59ee48
    /* nop */                                                   // 0x0059ee20: nop 
label_0x59ee24:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059ee24: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x0059ee28: lui $a1, 0x72
    a0 = s0;                                                    // 0x0059ee2c: move $a0, $s0
    a1 = 0x0071dd48;  // a1 + -0x22b8                           // 0x0059ee30: addiu $a1, $a1, -0x22b8
    func_005a4ff0();  // 5a4ff0                                 // 0x0059ee34: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x0059ee38: mov.s $f13, $f12
    a0 = s0;                                                    // 0x0059ee3c: move $a0, $s0
    func_001b83f0();  // 1b83f0                                 // 0x0059ee40: jal 0x1b83f0
    a1 = 5;                                                     // 0x0059ee44: addiu $a1, $zero, 5
label_0x59ee48:
    a0 = s0;                                                    // 0x0059ee48: move $a0, $s0
label_0x59ee4c:
    func_0055efb0();  // 55efb0                                 // 0x0059ee4c: jal 0x55efb0
    /* nop */                                                   // 0x0059ee50: nop 
    goto label_0x59f2a8;                                        // 0x0059ee54: b 0x59f2a8
    /* nop */                                                   // 0x0059ee58: nop 
label_0x59ee5c:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0059ee5c: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0059ee60: jal 0x55eb00
    a0 = s0;                                                    // 0x0059ee64: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0059ee68: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0059ee6c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0059ee70: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x59ee88;                          // 0x0059ee74: bne $a0, $v1, 0x59ee88
    /* nop */                                                   // 0x0059ee78: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059ee7c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0059ee80: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059ee84: sb $v1, 0xa($s0)
label_0x59ee88:
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0059ee88: lbu $v1, 0xb($s0)
    if (v1 == 0) goto label_0x59f2a8;                           // 0x0059ee8c: beqz $v1, 0x59f2a8
    /* nop */                                                   // 0x0059ee90: nop 
    goto label_0x59f2a8;                                        // 0x0059ee94: b 0x59f2a8
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0059ee98: sw $zero, 0x4e4($s0)
label_0x59ee9c:
    at = 0x31 << 16;                                            // 0x0059ee9c: lui $at, 0x31
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059eea0: sb $v1, 0xa($s0)
    a1 = 1;                                                     // 0x0059eea4: addiu $a1, $zero, 1
    v1 = 0xc190 << 16;                                          // 0x0059eea8: lui $v1, 0xc190
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0059eeac: sw $zero, 0x4e4($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0059eeb0: mtc1 $v1, $f0
    a0 = 2;                                                     // 0x0059eeb4: addiu $a0, $zero, 2
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0059eeb8: lbu $v1, 0x37ac($at)
    if (v1 == 0) a1 = a0;                                       // 0x0059eebc: movz $a1, $a0, $v1
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0059eec0: mtc1 $a1, $f1
    /* nop */                                                   // 0x0059eec4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0059eec8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0059eecc: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0059eed0: nop 
    *(float*)((s0) + 0x4e8) = FPU_F0;  // Store float           // 0x0059eed4: swc1 $f0, 0x4e8($s0)
    goto label_0x59f2a8;                                        // 0x0059eed8: b 0x59f2a8
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0059eedc: sw $zero, 0x4ec($s0)
label_0x59eee0:
    v1 = 0xc0a0 << 16;                                          // 0x0059eee0: lui $v1, 0xc0a0
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x0059eee4: lbu $a2, 0x37ac($at)
    a0 = 1;                                                     // 0x0059eee8: addiu $a0, $zero, 1
    a1 = 2;                                                     // 0x0059eeec: addiu $a1, $zero, 2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059eef0: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0059eef4: lwc1 $f0, 0x4e8($s0)
    if (a2 == 0) a0 = a1;                                       // 0x0059eef8: movz $a0, $a1, $a2
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0059eefc: mtc1 $a0, $f2
    /* nop */                                                   // 0x0059ef00: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0059ef04: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0059ef08: div.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0059ef0c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x4e8) = FPU_F0;  // Store float           // 0x0059ef10: swc1 $f0, 0x4e8($s0)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0059ef14: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0059ef18: lwc1 $f1, 0x4e8($s0)
    FPU_F0 = *(float*)((s0) + 0x184);  // Load float            // 0x0059ef1c: lwc1 $f0, 0x184($s0)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0059ef20: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0059ef24: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x59f2a8;                         // 0x0059ef28: bc1f 0x59f2a8
    /* nop */                                                   // 0x0059ef2c: nop 
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0059ef30: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x0059ef34: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0059ef38: sw $zero, 0x4e8($s0)
    a2 = 0;                                                     // 0x0059ef3c: move $a2, $zero
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0059ef40: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0x184);  // Load float            // 0x0059ef44: lwc1 $f0, 0x184($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0059ef48: swc1 $f0, 0x3c($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059ef4c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0059ef50: addiu $v0, $v0, 1
    func_001b85b0();  // 1b85b0                                 // 0x0059ef54: jal 0x1b85b0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059ef58: sb $v0, 0xa($s0)
    goto label_0x59f2a8;                                        // 0x0059ef5c: b 0x59f2a8
    /* nop */                                                   // 0x0059ef60: nop 
label_0x59ef64:
    v0 = a0 + 1;                                                // 0x0059ef64: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x0059ef68: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0059ef6c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059ef70: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0059ef74: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x0059ef78: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059ef7c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059ef80: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059ef84: jal 0x5a4bf0
    a1 = 0x1019;                                                // 0x0059ef88: addiu $a1, $zero, 0x1019
    func_0055efb0();  // 55efb0                                 // 0x0059ef8c: jal 0x55efb0
    a0 = s0;                                                    // 0x0059ef90: move $a0, $s0
    a0 = s0;                                                    // 0x0059ef94: move $a0, $s0
    func_005bda10();  // 5bda10                                 // 0x0059ef98: jal 0x5bda10
    a1 = 1;                                                     // 0x0059ef9c: addiu $a1, $zero, 1
    goto label_0x59f2a8;                                        // 0x0059efa0: b 0x59f2a8
    /* nop */                                                   // 0x0059efa4: nop 
label_0x59efa8:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0059efa8: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0059efac: jal 0x55eb00
    a0 = s0;                                                    // 0x0059efb0: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0059efb4: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0059efb8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0059efbc: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x59f2a8;                          // 0x0059efc0: bne $a0, $v1, 0x59f2a8
    /* nop */                                                   // 0x0059efc4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059efc8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0059efcc: addiu $v1, $v1, 1
    goto label_0x59f2a8;                                        // 0x0059efd0: b 0x59f2a8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059efd4: sb $v1, 0xa($s0)
label_0x59efd8:
    v0 = 0x4a;                                                  // 0x0059efd8: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0059efdc: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0059efe0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0059efe4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059efe8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059efec: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059eff0: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x0059eff4: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0059eff8: jal 0x65d140
    a1 = 1;                                                     // 0x0059effc: addiu $a1, $zero, 1
    goto label_0x59f2a8;                                        // 0x0059f000: b 0x59f2a8
    /* nop */                                                   // 0x0059f004: nop 
label_0x59f008:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0059f008: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0059f00c: jal 0x55eb00
    a0 = s0;                                                    // 0x0059f010: move $a0, $s0
    if (v0 == 0) goto label_0x59f2a8;                           // 0x0059f014: beqz $v0, 0x59f2a8
    /* nop */                                                   // 0x0059f018: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059f01c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0059f020: addiu $v1, $v1, 1
    goto label_0x59f2a8;                                        // 0x0059f024: b 0x59f2a8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059f028: sb $v1, 0xa($s0)
label_0x59f02c:
    v0 = a0 + 1;                                                // 0x0059f02c: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x0059f030: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0059f034: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059f038: sb $v0, 0xa($s0)
    v0 = 0x4000 << 16;                                          // 0x0059f03c: lui $v0, 0x4000
    a0 = s0;                                                    // 0x0059f040: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059f044: mtc1 $v0, $f12
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0059f048: mtc1 $zero, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059f04c: jal 0x5a4bf0
    a1 = 0x1042;                                                // 0x0059f050: addiu $a1, $zero, 0x1042
    func_005b0620();  // 5b0620                                 // 0x0059f054: jal 0x5b0620
    a0 = s0;                                                    // 0x0059f058: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0059f05c: lhu $v1, 0x546($s0)
    v1 = v1 & 0xfffd;                                           // 0x0059f060: andi $v1, $v1, 0xfffd
    goto label_0x59f2a8;                                        // 0x0059f064: b 0x59f2a8
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x0059f068: sh $v1, 0x546($s0)
label_0x59f06c:
    v0 = 0x3f80 << 16;                                          // 0x0059f06c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059f070: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059f074: jal 0x55eb00
    a0 = s0;                                                    // 0x0059f078: move $a0, $s0
    if (v0 == 0) goto label_0x59f090;                           // 0x0059f07c: beqz $v0, 0x59f090
    /* nop */                                                   // 0x0059f080: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059f084: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0059f088: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059f08c: sb $v1, 0xa($s0)
label_0x59f090:
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0059f090: lhu $v1, 0x546($s0)
    v1 = v1 & 0xfffd;                                           // 0x0059f094: andi $v1, $v1, 0xfffd
    goto label_0x59f2a8;                                        // 0x0059f098: b 0x59f2a8
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x0059f09c: sh $v1, 0x546($s0)
label_0x59f0a0:
    a0 = s0;                                                    // 0x0059f0a0: move $a0, $s0
    func_0063c500();  // 63c500                                 // 0x0059f0a4: jal 0x63c500
    a1 = 0;                                                     // 0x0059f0a8: move $a1, $zero
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0059f0ac: lhu $v1, 0x546($s0)
    v1 = v1 & 0xfffd;                                           // 0x0059f0b0: andi $v1, $v1, 0xfffd
    goto label_0x59f2a8;                                        // 0x0059f0b4: b 0x59f2a8
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x0059f0b8: sh $v1, 0x546($s0)
label_0x59f0bc:
    v0 = 0x3f80 << 16;                                          // 0x0059f0bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059f0c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059f0c4: jal 0x55eb00
    a0 = s0;                                                    // 0x0059f0c8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0059f0cc: dsll32 $v1, $v0, 0x18
    t1 = 1;                                                     // 0x0059f0d0: addiu $t1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0059f0d4: dsra32 $v1, $v1, 0x18
    if (v1 != t1) goto label_0x59f2a8;                          // 0x0059f0d8: bne $v1, $t1, 0x59f2a8
    v1 = 0xc100 << 16;                                          // 0x0059f0dc: lui $v1, 0xc100
    t0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059f0e0: lbu $t0, 0xa($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0059f0e4: mtc1 $v1, $f0
    at = 0x31 << 16;                                            // 0x0059f0e8: lui $at, 0x31
    a3 = 0x3c;                                                  // 0x0059f0ec: addiu $a3, $zero, 0x3c
    a2 = 0x78;                                                  // 0x0059f0f0: addiu $a2, $zero, 0x78
    v1 = 0xc000 << 16;                                          // 0x0059f0f4: lui $v1, 0xc000
    a1 = t1;                                                    // 0x0059f0f8: move $a1, $t1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059f0fc: mtc1 $v1, $f1
    a0 = 2;                                                     // 0x0059f100: addiu $a0, $zero, 2
    v1 = t0 + 1;                                                // 0x0059f104: addiu $v1, $t0, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059f108: sb $v1, 0xa($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0059f10c: lbu $v1, 0x37ac($at)
    if (v1 == 0) a3 = a2;                                       // 0x0059f110: movz $a3, $a2, $v1
    at = 0x31 << 16;                                            // 0x0059f114: lui $at, 0x31
    *(uint16_t*)((s0) + 0xc) = a3;                              // 0x0059f118: sh $a3, 0xc($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x0059f11c: sw $zero, 0xcc($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0059f120: lbu $v1, 0x37ac($at)
    if (v1 == 0) a1 = a0;                                       // 0x0059f124: movz $a1, $a0, $v1
    at = 0x31 << 16;                                            // 0x0059f128: lui $at, 0x31
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x0059f12c: mtc1 $a1, $f2
    /* nop */                                                   // 0x0059f130: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0059f134: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0059f138: div.s $f0, $f0, $f2
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0059f13c: swc1 $f0, 0xd0($s0)
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x0059f140: sw $zero, 0xd4($s0)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x0059f144: lw $v1, 0x34($s0)
    FPU_F2 = *(float*)((s0) + 0xcc);  // Load float             // 0x0059f148: lwc1 $f2, 0xcc($s0)
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0059f14c: lw $v1, 0x828($v1)
    FPU_F0 = *(float*)((v1) + 0x70);  // Load float             // 0x0059f150: lwc1 $f0, 0x70($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0059f154: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x0059f158: swc1 $f0, 0x70($v1)
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x0059f15c: lwc1 $f2, 0xd0($s0)
    FPU_F0 = *(float*)((v1) + 0x74);  // Load float             // 0x0059f160: lwc1 $f0, 0x74($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0059f164: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x0059f168: swc1 $f0, 0x74($v1)
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x0059f16c: lwc1 $f2, 0xd4($s0)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x0059f170: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0059f174: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x0059f178: swc1 $f0, 0x78($v1)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0059f17c: lbu $v1, 0x37ac($at)
    FPU_F0 = *(float*)((s0) + 0xd0);  // Load float             // 0x0059f180: lwc1 $f0, 0xd0($s0)
    if (v1 == 0) t1 = a0;                                       // 0x0059f184: movz $t1, $a0, $v1
    FPU_F2 = t1;  // move to FPU (bit copy)                     // 0x0059f188: mtc1 $t1, $f2
    /* nop */                                                   // 0x0059f18c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0059f190: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0059f194: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x0059f198: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0059f19c: add.s $f0, $f0, $f1
    goto label_0x59f2a8;                                        // 0x0059f1a0: b 0x59f2a8
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0059f1a4: swc1 $f0, 0xd0($s0)
label_0x59f1a8:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0059f1a8: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0059f1ac: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0059f1b0: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0059f1b4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0059f1b8: dsra32 $v1, $v1, 0x10
    if (v1 == 0) goto label_0x59f23c;                           // 0x0059f1bc: beqz $v1, 0x59f23c
    /* nop */                                                   // 0x0059f1c0: nop 
    a2 = *(int32_t*)((s0) + 0x34);                              // 0x0059f1c4: lw $a2, 0x34($s0)
    v1 = 0xc000 << 16;                                          // 0x0059f1c8: lui $v1, 0xc000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059f1cc: mtc1 $v1, $f1
    at = 0x31 << 16;                                            // 0x0059f1d0: lui $at, 0x31
    FPU_F2 = *(float*)((s0) + 0xcc);  // Load float             // 0x0059f1d4: lwc1 $f2, 0xcc($s0)
    a1 = 1;                                                     // 0x0059f1d8: addiu $a1, $zero, 1
    a0 = 2;                                                     // 0x0059f1dc: addiu $a0, $zero, 2
    v1 = *(int32_t*)((a2) + 0x828);                             // 0x0059f1e0: lw $v1, 0x828($a2)
    FPU_F0 = *(float*)((v1) + 0x70);  // Load float             // 0x0059f1e4: lwc1 $f0, 0x70($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0059f1e8: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x0059f1ec: swc1 $f0, 0x70($v1)
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x0059f1f0: lwc1 $f2, 0xd0($s0)
    FPU_F0 = *(float*)((v1) + 0x74);  // Load float             // 0x0059f1f4: lwc1 $f0, 0x74($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0059f1f8: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x0059f1fc: swc1 $f0, 0x74($v1)
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x0059f200: lwc1 $f2, 0xd4($s0)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x0059f204: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0059f208: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x0059f20c: swc1 $f0, 0x78($v1)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0059f210: lbu $v1, 0x37ac($at)
    FPU_F0 = *(float*)((s0) + 0xd0);  // Load float             // 0x0059f214: lwc1 $f0, 0xd0($s0)
    if (v1 == 0) a1 = a0;                                       // 0x0059f218: movz $a1, $a0, $v1
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x0059f21c: mtc1 $a1, $f2
    /* nop */                                                   // 0x0059f220: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0059f224: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0059f228: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x0059f22c: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0059f230: add.s $f0, $f0, $f1
    goto label_0x59f2a8;                                        // 0x0059f234: b 0x59f2a8
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0059f238: swc1 $f0, 0xd0($s0)
label_0x59f23c:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0059f23c: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x0059f240: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0059f244: sw $zero, 0x4e8($s0)
    a1 = 0;                                                     // 0x0059f248: move $a1, $zero
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0059f24c: sw $zero, 0x4ec($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0059f250: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x140;                                            // 0x0059f254: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0059f258: sw $v0, 0xbb8($s0)
    func_005ca1f0();  // 5ca1f0                                 // 0x0059f25c: jal 0x5ca1f0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0059f260: sh $zero, 0x540($s0)
    v0 = 0xa0;                                                  // 0x0059f264: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0059f268: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0059f26c: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x0059f270: move $a0, $s0
    v0 = 5;                                                     // 0x0059f274: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0059f278: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0059f27c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059f280: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059f284: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059f288: sb $zero, 0xb($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0059f28c: lw $v1, 0xbb8($s0)
    v0 = 0x40 << 16;                                            // 0x0059f290: lui $v0, 0x40
    a0 = s0;                                                    // 0x0059f294: move $a0, $s0
    a1 = 1;                                                     // 0x0059f298: addiu $a1, $zero, 1
    v0 = v1 | v0;                                               // 0x0059f29c: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x0059f2a0: jal 0x65d140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0059f2a4: sw $v0, 0xbb8($s0)
label_0x59f2a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059f2a8: ld $ra, 0x10($sp)
label_0x59f2ac:
    s0 = *(vec128_t*)(sp);                                      // 0x0059f2ac: lq $s0, 0($sp)
    return;                                                     // 0x0059f2b0: jr $ra
    sp = sp + 0x40;                                             // 0x0059f2b4: addiu $sp, $sp, 0x40
}
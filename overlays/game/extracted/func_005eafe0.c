void func_005eafe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005eafe0: addiu $sp, $sp, -0x30
    a1 = 4;                                                     // 0x005eafe4: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005eafe8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005eafec: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005eaff0: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x5eb294;                          // 0x005eaff4: beq $a2, $a1, 0x5eb294
    s0 = a0;                                                    // 0x005eaff8: move $s0, $a0
    v1 = 3;                                                     // 0x005eaffc: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x5eb1ac;                          // 0x005eb000: beq $a2, $v1, 0x5eb1ac
    v1 = 2;                                                     // 0x005eb004: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5eb0cc;                          // 0x005eb008: beq $a2, $v1, 0x5eb0cc
    /* nop */                                                   // 0x005eb00c: nop 
    v1 = 1;                                                     // 0x005eb010: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5eb044;                          // 0x005eb014: beq $a2, $v1, 0x5eb044
    /* nop */                                                   // 0x005eb018: nop 
    if (a2 == 0) goto label_0x5eb02c;                           // 0x005eb01c: beqz $a2, 0x5eb02c
    /* nop */                                                   // 0x005eb020: nop 
    goto label_0x5eb2c0;                                        // 0x005eb024: b 0x5eb2c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb028: ld $ra, 0x10($sp)
label_0x5eb02c:
    v0 = a2 + 1;                                                // 0x005eb02c: addiu $v0, $a2, 1
    func_005f0c30();  // 5f0c30                                 // 0x005eb030: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eb034: sb $v0, 0xa($s0)
    v1 = 0xff;                                                  // 0x005eb038: addiu $v1, $zero, 0xff
    goto label_0x5eb2bc;                                        // 0x005eb03c: b 0x5eb2bc
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005eb040: sb $v1, 0x32($s0)
label_0x5eb044:
    v0 = 0x3f80 << 16;                                          // 0x005eb044: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x005eb048: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb04c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eb050: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005eb054: sb $v1, 0x32($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005eb058: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4190 << 16;                                          // 0x005eb05c: lui $v1, 0x4190
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005eb060: mtc1 $v1, $f0
    /* nop */                                                   // 0x005eb064: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005eb068: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5eb2bc;                          // 0x005eb06c: bc1t 0x5eb2bc
    /* nop */                                                   // 0x005eb070: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005eb074: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005eb078: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eb07c: sb $v0, 0xa($s0)
    func_003430c0();  // 3430c0                                 // 0x005eb080: jal 0x3430c0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005eb084: lh $a0, 0x92($s0)
    v1 = 0x41a0 << 16;                                          // 0x005eb088: lui $v1, 0x41a0
    v0 = 0x4200 << 16;                                          // 0x005eb08c: lui $v0, 0x4200
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005eb090: mtc1 $v1, $f1
    /* nop */                                                   // 0x005eb094: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005eb098: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xcc) = FPU_F0;  // Store float            // 0x005eb09c: swc1 $f0, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x005eb0a0: sw $v0, 0xd0($s0)
    func_00343100();  // 343100                                 // 0x005eb0a4: jal 0x343100
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005eb0a8: lh $a0, 0x92($s0)
    a0 = 0x41a0 << 16;                                          // 0x005eb0ac: lui $a0, 0x41a0
    v1 = 1;                                                     // 0x005eb0b0: addiu $v1, $zero, 1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005eb0b4: mtc1 $a0, $f1
    /* nop */                                                   // 0x005eb0b8: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005eb0bc: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x005eb0c0: swc1 $f0, 0xd4($s0)
    goto label_0x5eb2bc;                                        // 0x005eb0c4: b 0x5eb2bc
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005eb0c8: sb $v1, 0xbbd($s0)
label_0x5eb0cc:
    v0 = 0x3f80 << 16;                                          // 0x005eb0cc: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x005eb0d0: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb0d4: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005eb0d8: sb $v1, 0xbbd($s0)
    at = 0x73 << 16;                                            // 0x005eb0dc: lui $at, 0x73
    v0 = g_00735098;  // Global at 0x00735098                   // 0x005eb0e0: lw $v0, 0x5098($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x005eb0e4: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005eb0e8: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005eb0ec: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005eb0f0: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005eb0f4: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005eb0f8: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005eb0fc: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005eb100: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005eb104: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005eb108: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005eb10c: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005eb110: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005eb114: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005eb118: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005eb11c: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005eb120: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005eb124: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005eb128: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005eb12c: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005eb130: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005eb134: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005eb138: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005eb13c: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005eb140: swc1 $f1, 0x1c4($s0)
    func_0055eb00();  // 55eb00                                 // 0x005eb144: jal 0x55eb00
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005eb148: swc1 $f0, 0x1c8($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005eb14c: lwc1 $f1, 0x1e4($s0)
    v0 = 0x41f0 << 16;                                          // 0x005eb150: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005eb154: mtc1 $v0, $f0
    /* nop */                                                   // 0x005eb158: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005eb15c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5eb170;                         // 0x005eb160: bc1f 0x5eb170
    a0 = s0 + 0x38;                                             // 0x005eb164: addiu $a0, $s0, 0x38
    v0 = 0xff;                                                  // 0x005eb168: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x005eb16c: sb $v0, 0x32($s0)
label_0x5eb170:
    a2 = s0 + 0xcc;                                             // 0x005eb170: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005eb174: jal 0x3434f0
    a1 = a0;                                                    // 0x005eb178: move $a1, $a0
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x005eb17c: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((gp) + -0x7e0c);  // Load float          // 0x005eb180: lwc1 $f1, -0x7e0c($gp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005eb184: mtc1 $zero, $f0
    /* nop */                                                   // 0x005eb188: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005eb18c: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005eb190: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5eb2bc;                         // 0x005eb194: bc1f 0x5eb2bc
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x005eb198: swc1 $f1, 0xd0($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005eb19c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005eb1a0: addiu $v1, $v1, 1
    goto label_0x5eb2bc;                                        // 0x005eb1a4: b 0x5eb2bc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005eb1a8: sb $v1, 0xa($s0)
label_0x5eb1ac:
    v0 = 0x3f80 << 16;                                          // 0x005eb1ac: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x005eb1b0: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb1b4: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005eb1b8: sb $v1, 0xbbd($s0)
    at = 0x73 << 16;                                            // 0x005eb1bc: lui $at, 0x73
    v0 = g_00735098;  // Global at 0x00735098                   // 0x005eb1c0: lw $v0, 0x5098($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x005eb1c4: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005eb1c8: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005eb1cc: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005eb1d0: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005eb1d4: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005eb1d8: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005eb1dc: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005eb1e0: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005eb1e4: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005eb1e8: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005eb1ec: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005eb1f0: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005eb1f4: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005eb1f8: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005eb1fc: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005eb200: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005eb204: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005eb208: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005eb20c: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005eb210: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005eb214: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005eb218: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005eb21c: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005eb220: swc1 $f1, 0x1c4($s0)
    func_0055eb00();  // 55eb00                                 // 0x005eb224: jal 0x55eb00
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005eb228: swc1 $f0, 0x1c8($s0)
    a0 = s0 + 0x38;                                             // 0x005eb22c: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x005eb230: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005eb234: jal 0x3434f0
    a1 = a0;                                                    // 0x005eb238: move $a1, $a0
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005eb23c: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x005eb240: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((gp) + -0x7e0c);  // Load float          // 0x005eb244: lwc1 $f0, -0x7e0c($gp)
    a1 = sp + 0x2f;                                             // 0x005eb248: addiu $a1, $sp, 0x2f
    a2 = 0xff;                                                  // 0x005eb24c: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005eb250: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005eb254: jal 0x5f2b60
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005eb258: swc1 $f0, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005eb25c: lwc1 $f1, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005eb260: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5eb2bc;                          // 0x005eb264: bc1t 0x5eb2bc
    /* nop */                                                   // 0x005eb268: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005eb26c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005eb270: move $a0, $s0
    a1 = 5;                                                     // 0x005eb274: addiu $a1, $zero, 5
    v0 = v0 + 1;                                                // 0x005eb278: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eb27c: sb $v0, 0xa($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005eb280: swc1 $f0, 0x3c($s0)
    func_005f0d10();  // 5f0d10                                 // 0x005eb284: jal 0x5f0d10
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005eb288: sb $zero, 0xbbd($s0)
    goto label_0x5eb2bc;                                        // 0x005eb28c: b 0x5eb2bc
    /* nop */                                                   // 0x005eb290: nop 
label_0x5eb294:
    v0 = 0x3f80 << 16;                                          // 0x005eb294: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb298: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eb29c: jal 0x55eb00
    /* nop */                                                   // 0x005eb2a0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005eb2a4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005eb2a8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5eb2bc;                           // 0x005eb2ac: blez $v1, 0x5eb2bc
    a0 = s0;                                                    // 0x005eb2b0: move $a0, $s0
    func_005f06e0();  // 5f06e0                                 // 0x005eb2b4: jal 0x5f06e0
    /* nop */                                                   // 0x005eb2b8: nop 
label_0x5eb2bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb2bc: ld $ra, 0x10($sp)
label_0x5eb2c0:
    s0 = *(vec128_t*)(sp);                                      // 0x005eb2c0: lq $s0, 0($sp)
    return;                                                     // 0x005eb2c4: jr $ra
    sp = sp + 0x30;                                             // 0x005eb2c8: addiu $sp, $sp, 0x30
}
void func_005d8fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005d8fc0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005d8fc4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d8fc8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d8fcc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d8fd0: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005d8fd4: lw $s0, 0x24($a0)
    if (s0 != 0) goto label_0x5d8fe8;                           // 0x005d8fd8: bnez $s0, 0x5d8fe8
    s1 = a0;                                                    // 0x005d8fdc: move $s1, $a0
    goto label_0x5d939c;                                        // 0x005d8fe0: b 0x5d939c
    v0 = 0;                                                     // 0x005d8fe4: move $v0, $zero
label_0x5d8fe8:
    v0 = 0x4416 << 16;                                          // 0x005d8fe8: lui $v0, 0x4416
    a1 = s0;                                                    // 0x005d8fec: move $a1, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d8ff0: mtc1 $v0, $f12
    a2 = 1 << 16;                                               // 0x005d8ff4: lui $a2, 1
    func_0057b050();  // 57b050                                 // 0x005d8ff8: jal 0x57b050
    a3 = 0xe;                                                   // 0x005d8ffc: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x5d92c8;                           // 0x005d9000: beqz $v0, 0x5d92c8
    /* nop */                                                   // 0x005d9004: nop 
    v0 = *(int16_t*)((s1) + 0xbf4);                             // 0x005d9008: lh $v0, 0xbf4($s1)
    at = (v0 < -0x4fff) ? 1 : 0;                                // 0x005d900c: slti $at, $v0, -0x4fff
    if (at != 0) goto label_0x5d91c4;                           // 0x005d9010: bnez $at, 0x5d91c4
    a1 = s0 + 0x38;                                             // 0x005d9014: addiu $a1, $s0, 0x38
    at = (v0 < 0x5000) ? 1 : 0;                                 // 0x005d9018: slti $at, $v0, 0x5000
    if (at == 0) goto label_0x5d91c8;                           // 0x005d901c: beqz $at, 0x5d91c8
    a0 = sp + 0x40;                                             // 0x005d9020: addiu $a0, $sp, 0x40
    at = 0x49 << 16;                                            // 0x005d9024: lui $at, 0x49
    s2 = g_004912bd;  // Global at 0x004912bd                   // 0x005d9028: lbu $s2, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005d902c: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x005d9030: lhu $a0, 0x1e2($s1)
    if (s2 == v0) goto label_0x5d9060;                          // 0x005d9034: beq $s2, $v0, 0x5d9060
    /* nop */                                                   // 0x005d9038: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005d903c: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x005d9040: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5d9060;                          // 0x005d9044: bne $v1, $v0, 0x5d9060
    a0 = s1;                                                    // 0x005d9048: move $a0, $s1
    a1 = 1;                                                     // 0x005d904c: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d9050: jal 0x5d9860
    a2 = 3;                                                     // 0x005d9054: addiu $a2, $zero, 3
    goto label_0x5d939c;                                        // 0x005d9058: b 0x5d939c
    v0 = 1;                                                     // 0x005d905c: addiu $v0, $zero, 1
label_0x5d9060:
    v1 = *(int16_t*)((s0) + 0x542);                             // 0x005d9060: lh $v1, 0x542($s0)
    a0 = *(int16_t*)((s0) + 0x540);                             // 0x005d9064: lh $a0, 0x540($s0)
    if (v1 >= 0) goto label_0x5d9078;                           // 0x005d9068: bgez $v1, 0x5d9078
    v0 = v1 >> 1;                                               // 0x005d906c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005d9070: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005d9074: sra $v0, $v0, 1
label_0x5d9078:
    at = (a0 < v0) ? 1 : 0;                                     // 0x005d9078: slt $at, $a0, $v0
    if (at == 0) goto label_0x5d90c4;                           // 0x005d907c: beqz $at, 0x5d90c4
    /* nop */                                                   // 0x005d9080: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005d9084: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005d9088: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005d908c: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x005d9090: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d9094: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d9098: nop 
    /* nop */                                                   // 0x005d909c: nop 
    v0 = hi;                                                    // 0x005d90a0: mfhi $v0
    if (v0 != 0) goto label_0x5d90c8;                           // 0x005d90a4: bnez $v0, 0x5d90c8
    a0 = 1;                                                     // 0x005d90a8: addiu $a0, $zero, 1
    a1 = 2;                                                     // 0x005d90ac: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x005d90b0: move $a0, $s1
    func_005d9860();  // 5d9860                                 // 0x005d90b4: jal 0x5d9860
    a2 = a1;                                                    // 0x005d90b8: move $a2, $a1
    goto label_0x5d91bc;                                        // 0x005d90bc: b 0x5d91bc
    v0 = 1;                                                     // 0x005d90c0: addiu $v0, $zero, 1
label_0x5d90c4:
    a0 = 1;                                                     // 0x005d90c4: addiu $a0, $zero, 1
label_0x5d90c8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005d90c8: jal 0x1ae5c0
    /* nop */                                                   // 0x005d90cc: nop 
    v1 = v0 & 0xffff;                                           // 0x005d90d0: andi $v1, $v0, 0xffff
    v0 = 5;                                                     // 0x005d90d4: addiu $v0, $zero, 5
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d90d8: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d90dc: nop 
    /* nop */                                                   // 0x005d90e0: nop 
    v0 = hi;                                                    // 0x005d90e4: mfhi $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d90e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d90ec: dsra32 $v0, $v0, 0x10
    at = (v0 < 3) ? 1 : 0;                                      // 0x005d90f0: slti $at, $v0, 3
    if (at == 0) goto label_0x5d91ac;                           // 0x005d90f4: beqz $at, 0x5d91ac
    a0 = s1;                                                    // 0x005d90f8: move $a0, $s1
    a0 = s1;                                                    // 0x005d90fc: move $a0, $s1
    a1 = 2;                                                     // 0x005d9100: addiu $a1, $zero, 2
    func_005d9860();  // 5d9860                                 // 0x005d9104: jal 0x5d9860
    a2 = 0;                                                     // 0x005d9108: move $a2, $zero
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x005d910c: lbu $v1, 4($s1)
    v0 = 3;                                                     // 0x005d9110: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5d9128;                          // 0x005d9114: beq $v1, $v0, 0x5d9128
    a0 = 1;                                                     // 0x005d9118: addiu $a0, $zero, 1
    v0 = 5;                                                     // 0x005d911c: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5d9180;                          // 0x005d9120: bne $v1, $v0, 0x5d9180
    /* nop */                                                   // 0x005d9124: nop 
label_0x5d9128:
    func_001ae5c0();  // 1ae5c0                                 // 0x005d9128: jal 0x1ae5c0
    /* nop */                                                   // 0x005d912c: nop 
    v1 = v0 & 0xffff;                                           // 0x005d9130: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x005d9134: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d9138: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d913c: nop 
    /* nop */                                                   // 0x005d9140: nop 
    v0 = hi;                                                    // 0x005d9144: mfhi $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x005d9148: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d914c: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5d9164;                           // 0x005d9150: bnez $v1, 0x5d9164
    /* nop */                                                   // 0x005d9154: nop 
    v0 = 4;                                                     // 0x005d9158: addiu $v0, $zero, 4
    goto label_0x5d91b8;                                        // 0x005d915c: b 0x5d91b8
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005d9160: sb $v0, 0xa($s1)
label_0x5d9164:
    v0 = 1;                                                     // 0x005d9164: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5d9178;                          // 0x005d9168: bne $v1, $v0, 0x5d9178
    v0 = 2;                                                     // 0x005d916c: addiu $v0, $zero, 2
    goto label_0x5d91b8;                                        // 0x005d9170: b 0x5d91b8
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005d9174: sb $v0, 0xa($s1)
label_0x5d9178:
    goto label_0x5d91b8;                                        // 0x005d9178: b 0x5d91b8
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005d917c: sb $zero, 0xa($s1)
label_0x5d9180:
    func_001ae5c0();  // 1ae5c0                                 // 0x005d9180: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005d9184: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005d9188: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005d918c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5d91a4;                           // 0x005d9190: beqz $v0, 0x5d91a4
    /* nop */                                                   // 0x005d9194: nop 
    v0 = 2;                                                     // 0x005d9198: addiu $v0, $zero, 2
    goto label_0x5d91b8;                                        // 0x005d919c: b 0x5d91b8
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005d91a0: sb $v0, 0xa($s1)
label_0x5d91a4:
    goto label_0x5d91b8;                                        // 0x005d91a4: b 0x5d91b8
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005d91a8: sb $zero, 0xa($s1)
label_0x5d91ac:
    a1 = 2;                                                     // 0x005d91ac: addiu $a1, $zero, 2
    func_005d9860();  // 5d9860                                 // 0x005d91b0: jal 0x5d9860
    a2 = 1;                                                     // 0x005d91b4: addiu $a2, $zero, 1
label_0x5d91b8:
    v0 = 1;                                                     // 0x005d91b8: addiu $v0, $zero, 1
label_0x5d91bc:
    goto label_0x5d93a0;                                        // 0x005d91bc: b 0x5d93a0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005d91c0: ld $ra, 0x30($sp)
label_0x5d91c4:
    a0 = sp + 0x40;                                             // 0x005d91c4: addiu $a0, $sp, 0x40
label_0x5d91c8:
    func_00343560();  // 343560                                 // 0x005d91c8: jal 0x343560
    a2 = s1 + 0x38;                                             // 0x005d91cc: addiu $a2, $s1, 0x38
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005d91d0: lh $v1, 0x92($s1)
    v0 = 0x4780 << 16;                                          // 0x005d91d4: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d91d8: mtc1 $v0, $f0
    a0 = sp + 0x40;                                             // 0x005d91dc: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005d91e0: lwc1 $f1, -0x7e10($gp)
    v0 = -v1;                                                   // 0x005d91e4: negu $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x005d91e8: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005d91ec: mtc1 $v0, $f2
    /* nop */                                                   // 0x005d91f0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005d91f4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005d91f8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005d91fc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005d9200: nop 
    /* nop */                                                   // 0x005d9204: nop 
    func_00191970();  // 191970                                 // 0x005d9208: jal 0x191970
    /* nop */                                                   // 0x005d920c: nop 
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x005d9210: lwc1 $f1, 0x40($sp)
    v0 = 0xc37a << 16;                                          // 0x005d9214: lui $v0, 0xc37a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9218: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d921c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d9220: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5d939c;                          // 0x005d9224: bc1t 0x5d939c
    v0 = 0;                                                     // 0x005d9228: move $v0, $zero
    v0 = 0x437a << 16;                                          // 0x005d922c: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9230: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9234: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d9238: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9398;                         // 0x005d923c: bc1f 0x5d9398
    /* nop */                                                   // 0x005d9240: nop 
    FPU_F1 = *(float*)((sp) + 0x48);  // Load float             // 0x005d9244: lwc1 $f1, 0x48($sp)
    v0 = 0xc3d2 << 16;                                          // 0x005d9248: lui $v0, 0xc3d2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d924c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9250: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d9254: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5d9398;                          // 0x005d9258: bc1t 0x5d9398
    v0 = 0x435c << 16;                                          // 0x005d925c: lui $v0, 0x435c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9260: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9264: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d9268: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9398;                         // 0x005d926c: bc1f 0x5d9398
    at = 0x49 << 16;                                            // 0x005d9270: lui $at, 0x49
    s0 = g_004912bd;  // Global at 0x004912bd                   // 0x005d9274: lbu $s0, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005d9278: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x005d927c: lhu $a0, 0x1e2($s1)
    if (s0 == v0) goto label_0x5d92b0;                          // 0x005d9280: beq $s0, $v0, 0x5d92b0
    a0 = s1;                                                    // 0x005d9284: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005d9288: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x005d928c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5d92b4;                          // 0x005d9290: bne $v1, $v0, 0x5d92b4
    a1 = 2;                                                     // 0x005d9294: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x005d9298: move $a0, $s1
    a1 = 1;                                                     // 0x005d929c: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d92a0: jal 0x5d9860
    a2 = 3;                                                     // 0x005d92a4: addiu $a2, $zero, 3
    goto label_0x5d92c0;                                        // 0x005d92a8: b 0x5d92c0
    v0 = 1;                                                     // 0x005d92ac: addiu $v0, $zero, 1
label_0x5d92b0:
    a1 = 2;                                                     // 0x005d92b0: addiu $a1, $zero, 2
label_0x5d92b4:
    func_005d9860();  // 5d9860                                 // 0x005d92b4: jal 0x5d9860
    a2 = 7;                                                     // 0x005d92b8: addiu $a2, $zero, 7
    v0 = 1;                                                     // 0x005d92bc: addiu $v0, $zero, 1
label_0x5d92c0:
    goto label_0x5d939c;                                        // 0x005d92c0: b 0x5d939c
    /* nop */                                                   // 0x005d92c4: nop 
label_0x5d92c8:
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x005d92c8: lbu $v1, 4($s1)
    v0 = 4;                                                     // 0x005d92cc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5d9398;                          // 0x005d92d0: beq $v1, $v0, 0x5d9398
    v0 = 0x2ee;                                                 // 0x005d92d4: addiu $v0, $zero, 0x2ee
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d92d8: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005d92dc: lwc1 $f1, 0xbec($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d92e0: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d92e4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5d9398;                          // 0x005d92e8: bc1t 0x5d9398
    /* nop */                                                   // 0x005d92ec: nop 
    FPU_F12 = *(float*)((s1) + 0xbd4);  // Load float           // 0x005d92f0: lwc1 $f12, 0xbd4($s1)
    a1 = s0;                                                    // 0x005d92f4: move $a1, $s0
    a0 = s1;                                                    // 0x005d92f8: move $a0, $s1
    a2 = 0x2aa8;                                                // 0x005d92fc: addiu $a2, $zero, 0x2aa8
    func_0057b050();  // 57b050                                 // 0x005d9300: jal 0x57b050
    a3 = 0xe;                                                   // 0x005d9304: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x5d9398;                           // 0x005d9308: beqz $v0, 0x5d9398
    /* nop */                                                   // 0x005d930c: nop 
    v0 = *(uint8_t*)((s1) + 0xbb2);                             // 0x005d9310: lbu $v0, 0xbb2($s1)
    if (v0 == 0) goto label_0x5d9340;                           // 0x005d9314: beqz $v0, 0x5d9340
    /* nop */                                                   // 0x005d9318: nop 
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x005d931c: lbu $v0, 0xbbb($s1)
    if (v0 != 0) goto label_0x5d9340;                           // 0x005d9320: bnez $v0, 0x5d9340
    /* nop */                                                   // 0x005d9324: nop 
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x005d9328: lhu $v1, 0x1e2($s1)
    v0 = 4;                                                     // 0x005d932c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5d9340;                          // 0x005d9330: bne $v1, $v0, 0x5d9340
    /* nop */                                                   // 0x005d9334: nop 
    goto label_0x5d939c;                                        // 0x005d9338: b 0x5d939c
    v0 = 0;                                                     // 0x005d933c: move $v0, $zero
label_0x5d9340:
    at = 0x49 << 16;                                            // 0x005d9340: lui $at, 0x49
    s0 = g_004912bd;  // Global at 0x004912bd                   // 0x005d9344: lbu $s0, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005d9348: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x005d934c: lhu $a0, 0x1e2($s1)
    if (s0 == v0) goto label_0x5d9380;                          // 0x005d9350: beq $s0, $v0, 0x5d9380
    a0 = s1;                                                    // 0x005d9354: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005d9358: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x005d935c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5d9384;                          // 0x005d9360: bne $v1, $v0, 0x5d9384
    a1 = 2;                                                     // 0x005d9364: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x005d9368: move $a0, $s1
    a1 = 1;                                                     // 0x005d936c: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d9370: jal 0x5d9860
    a2 = 3;                                                     // 0x005d9374: addiu $a2, $zero, 3
    goto label_0x5d9390;                                        // 0x005d9378: b 0x5d9390
    v0 = 1;                                                     // 0x005d937c: addiu $v0, $zero, 1
label_0x5d9380:
    a1 = 2;                                                     // 0x005d9380: addiu $a1, $zero, 2
label_0x5d9384:
    func_005d9860();  // 5d9860                                 // 0x005d9384: jal 0x5d9860
    a2 = 3;                                                     // 0x005d9388: addiu $a2, $zero, 3
    v0 = 1;                                                     // 0x005d938c: addiu $v0, $zero, 1
label_0x5d9390:
    goto label_0x5d939c;                                        // 0x005d9390: b 0x5d939c
    /* nop */                                                   // 0x005d9394: nop 
label_0x5d9398:
    v0 = 0;                                                     // 0x005d9398: move $v0, $zero
label_0x5d939c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005d939c: ld $ra, 0x30($sp)
label_0x5d93a0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d93a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d93a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d93a8: lq $s0, 0($sp)
    return;                                                     // 0x005d93ac: jr $ra
    sp = sp + 0x50;                                             // 0x005d93b0: addiu $sp, $sp, 0x50
}
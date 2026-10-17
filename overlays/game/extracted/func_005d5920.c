void func_005d5920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x50;                                            // 0x005d5920: addiu $sp, $sp, -0x50
    v1 = 5;                                                     // 0x005d5924: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005d5928: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005d592c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005d5930: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005d5934: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005d5938: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005d593c: swc1 $f20, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d5940: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d5cfc;                          // 0x005d5944: beq $a1, $v1, 0x5d5cfc
    s1 = a0;                                                    // 0x005d5948: move $s1, $a0
    v1 = 2;                                                     // 0x005d594c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5d5bb4;                          // 0x005d5950: beq $a1, $v1, 0x5d5bb4
    v1 = 1;                                                     // 0x005d5954: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x005d5958: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d5af0;                          // 0x005d595c: beq $a1, $v1, 0x5d5af0
    /* nop */                                                   // 0x005d5960: nop 
    if (a1 == 0) goto label_0x5d5974;                           // 0x005d5964: beqz $a1, 0x5d5974
    /* nop */                                                   // 0x005d5968: nop 
    goto label_0x5d5da0;                                        // 0x005d596c: b 0x5d5da0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005d5970: ld $ra, 0x30($sp)
label_0x5d5974:
    v0 = a1 + 1;                                                // 0x005d5974: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d5978: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x005d597c: addiu $a1, $zero, 3
    func_005d9db0();  // 5d9db0                                 // 0x005d5980: jal 0x5d9db0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005d5984: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x005d5988: jal 0x55efb0
    a0 = s1;                                                    // 0x005d598c: move $a0, $s1
    at = 0x31 << 16;                                            // 0x005d5990: lui $at, 0x31
    v0 = 0x28;                                                  // 0x005d5994: addiu $v0, $zero, 0x28
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005d5998: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x5d59bc;                          // 0x005d599c: bne $v1, $v0, 0x5d59bc
    a0 = s1;                                                    // 0x005d59a0: move $a0, $s1
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x005d59a4: lhu $v1, 0x1e2($s1)
    v0 = 4;                                                     // 0x005d59a8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5d59b8;                          // 0x005d59ac: beq $v1, $v0, 0x5d59b8
    v0 = 1;                                                     // 0x005d59b0: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xbbb) = v0;                             // 0x005d59b4: sb $v0, 0xbbb($s1)
label_0x5d59b8:
    a0 = s1;                                                    // 0x005d59b8: move $a0, $s1
label_0x5d59bc:
    func_005da710();  // 5da710                                 // 0x005d59bc: jal 0x5da710
    a1 = s1 + 0xd18;                                            // 0x005d59c0: addiu $a1, $s1, 0xd18
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x005d59c4: sb $v0, 0xb($s1)
    v1 = 0x12c;                                                 // 0x005d59c8: addiu $v1, $zero, 0x12c
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d59cc: lbu $a3, -0x5f20($gp)
    v0 = 0x3c;                                                  // 0x005d59d0: addiu $v0, $zero, 0x3c
    a0 = s1;                                                    // 0x005d59d4: move $a0, $s1
    a1 = s1 + 0xd18;                                            // 0x005d59d8: addiu $a1, $s1, 0xd18
    a2 = 0;                                                     // 0x005d59dc: move $a2, $zero
    lo = v1 / a3; hi = v1 % a3;                                 // 0x005d59e0: div $zero, $v1, $a3
    /* nop */                                                   // 0x005d59e4: nop 
    /* nop */                                                   // 0x005d59e8: nop 
    v1 = lo;                                                    // 0x005d59ec: mflo $v1
    lo1 = v0 / a3; hi1 = v0 % a3;                               // 0x005d59f0: div1 $zero, $v0, $a3
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005d59f4: sh $v1, 0xe($s1)
    /* nop */                                                   // 0x005d59f8: nop 
    v0 = lo1;                                                   // 0x005d59fc: mflo1 $v0
    func_005da470();  // 5da470                                 // 0x005d5a00: jal 0x5da470
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005d5a04: sh $v0, 0xc($s1)
    at = 0x31 << 16;                                            // 0x005d5a08: lui $at, 0x31
    v1 = 0xc;                                                   // 0x005d5a0c: addiu $v1, $zero, 0xc
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005d5a10: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x5d5a48;                          // 0x005d5a14: bne $a0, $v1, 0x5d5a48
    FPU_F20 = FPU_F0;                                           // 0x005d5a18: mov.s $f20, $f0
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005d5a1c: lbu $a2, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005d5a20: lui $v0, 0x76
    v0 = 0x00760669;  // v0 + 0x669                             // 0x005d5a24: addiu $v0, $v0, 0x669
    a0 = s1;                                                    // 0x005d5a28: move $a0, $s1
    a1 = 0x34;                                                  // 0x005d5a2c: addiu $a1, $zero, 0x34
    v1 = a2 << 1;                                               // 0x005d5a30: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d5a34: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d5a38: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d5a3c: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d5a40: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x005d5a44: sb $zero, 0($v0)
label_0x5d5a48:
    v1 = 0x43fa << 16;                                          // 0x005d5a48: lui $v1, 0x43fa
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005d5a4c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005d5a50: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005d5a54: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5d5d9c;                         // 0x005d5a58: bc1f 0x5d5d9c
    /* nop */                                                   // 0x005d5a5c: nop 
    s0 = *(int16_t*)((s1) + 0x92);                              // 0x005d5a60: lh $s0, 0x92($s1)
    a0 = s1 + 0x38;                                             // 0x005d5a64: addiu $a0, $s1, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005d5a68: jal 0x349ed0
    a1 = s1 + 0xd18;                                            // 0x005d5a6c: addiu $a1, $s1, 0xd18
    v1 = (int64_t)v0 << 0x30;                                   // 0x005d5a70: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d5a74: dsra32 $v1, $v1, 0x10
    v1 = v1 - s0;                                               // 0x005d5a78: subu $v1, $v1, $s0
    a0 = (int64_t)v1 << 0x30;                                   // 0x005d5a7c: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d5a80: dsra32 $a0, $a0, 0x10
    v1 = (a0 < -0x4000) ? 1 : 0;                                // 0x005d5a84: slti $v1, $a0, -0x4000
    if (v1 != 0) goto label_0x5d5a98;                           // 0x005d5a88: bnez $v1, 0x5d5a98
    at = (a0 < 0x4001) ? 1 : 0;                                 // 0x005d5a8c: slti $at, $a0, 0x4001
    if (at != 0) goto label_0x5d5d9c;                           // 0x005d5a90: bnez $at, 0x5d5d9c
    /* nop */                                                   // 0x005d5a94: nop 
label_0x5d5a98:
    a0 = *(uint8_t*)((s1) + 0xb);                               // 0x005d5a98: lbu $a0, 0xb($s1)
    v1 = 0x75 << 16;                                            // 0x005d5a9c: lui $v1, 0x75
    v1 = 0x007530b2;  // v1 + 0x30b2                            // 0x005d5aa0: addiu $v1, $v1, 0x30b2
    a0 = a0 << 4;                                               // 0x005d5aa4: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x005d5aa8: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x005d5aac: lh $v1, 0($v1)
    v1 = v1 - s0;                                               // 0x005d5ab0: subu $v1, $v1, $s0
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d5ab4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d5ab8: dsra32 $v1, $v1, 0x10
    at = (v1 < -0x3fff) ? 1 : 0;                                // 0x005d5abc: slti $at, $v1, -0x3fff
    if (at != 0) goto label_0x5d5d9c;                           // 0x005d5ac0: bnez $at, 0x5d5d9c
    at = (v1 < 0x4000) ? 1 : 0;                                 // 0x005d5ac4: slti $at, $v1, 0x4000
    if (at == 0) goto label_0x5d5d9c;                           // 0x005d5ac8: beqz $at, 0x5d5d9c
    /* nop */                                                   // 0x005d5acc: nop 
    v0 = 5;                                                     // 0x005d5ad0: addiu $v0, $zero, 5
    a0 = s1;                                                    // 0x005d5ad4: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d5ad8: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005d5adc: sb $v0, 0xa($s1)
    func_005d9db0();  // 5d9db0                                 // 0x005d5ae0: jal 0x5d9db0
    a1 = 4;                                                     // 0x005d5ae4: addiu $a1, $zero, 4
    goto label_0x5d5d9c;                                        // 0x005d5ae8: b 0x5d5d9c
    /* nop */                                                   // 0x005d5aec: nop 
label_0x5d5af0:
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x005d5af0: lbu $a1, 0xbb9($s1)
    v0 = 0x73 << 16;                                            // 0x005d5af4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d5af8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005d5afc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d5b00: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d5b04: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d5b08: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005d5b0c: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d5b10: lwc1 $f12, 0($v0)
    a0 = s1;                                                    // 0x005d5b14: move $a0, $s1
    a1 = s1 + 0xd18;                                            // 0x005d5b18: addiu $a1, $s1, 0xd18
    func_005da470();  // 5da470                                 // 0x005d5b1c: jal 0x5da470
    a2 = 1;                                                     // 0x005d5b20: addiu $a2, $zero, 1
    v1 = 0x4348 << 16;                                          // 0x005d5b24: lui $v1, 0x4348
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005d5b28: mtc1 $v1, $f1
    /* nop */                                                   // 0x005d5b2c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005d5b30: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5d5b4c;                         // 0x005d5b34: bc1f 0x5d5b4c
    /* nop */                                                   // 0x005d5b38: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005d5b3c: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005d5b40: addiu $v1, $v1, 1
    goto label_0x5d5d9c;                                        // 0x005d5b44: b 0x5d5d9c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005d5b48: sb $v1, 0xa($s1)
label_0x5d5b4c:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x005d5b4c: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x005d5b50: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x005d5b54: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d5b58: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d5b5c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5d5b88;                           // 0x005d5b60: bgez $v1, 0x5d5b88
    a0 = s1;                                                    // 0x005d5b64: move $a0, $s1
    func_00612150();  // 612150                                 // 0x005d5b68: jal 0x612150
    a1 = 0xfa;                                                  // 0x005d5b6c: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5d5b88;                           // 0x005d5b70: beqz $v0, 0x5d5b88
    a0 = s1;                                                    // 0x005d5b74: move $a0, $s1
    func_005d8fc0();  // 5d8fc0                                 // 0x005d5b78: jal 0x5d8fc0
    /* nop */                                                   // 0x005d5b7c: nop 
    goto label_0x5d5d9c;                                        // 0x005d5b80: b 0x5d5d9c
    /* nop */                                                   // 0x005d5b84: nop 
label_0x5d5b88:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005d5b88: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005d5b8c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005d5b90: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d5b94: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d5b98: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5d5d9c;                           // 0x005d5b9c: bgez $v1, 0x5d5d9c
    a0 = s1;                                                    // 0x005d5ba0: move $a0, $s1
    func_005d8c20();  // 5d8c20                                 // 0x005d5ba4: jal 0x5d8c20
    /* nop */                                                   // 0x005d5ba8: nop 
    goto label_0x5d5d9c;                                        // 0x005d5bac: b 0x5d5d9c
    /* nop */                                                   // 0x005d5bb0: nop 
label_0x5d5bb4:
    v0 = 0x73 << 16;                                            // 0x005d5bb4: lui $v0, 0x73
    *(uint8_t*)((s1) + 0xc9e) = v1;                             // 0x005d5bb8: sb $v1, 0xc9e($s1)
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d5bbc: addiu $v0, $v0, 0x5190
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x005d5bc0: lbu $a1, 0xbb9($s1)
    v1 = a1 << 1;                                               // 0x005d5bc4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d5bc8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d5bcc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d5bd0: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005d5bd4: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d5bd8: lwc1 $f12, 0($v0)
    FPU_F3 = *(float*)((s1) + 0xd18);  // Load float            // 0x005d5bdc: lwc1 $f3, 0xd18($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x005d5be0: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0xd20);  // Load float            // 0x005d5be4: lwc1 $f1, 0xd20($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005d5be8: lwc1 $f0, 0x40($s1)
    FPU_F22 = FPU_F3 - FPU_F2;                                  // 0x005d5bec: sub.s $f22, $f3, $f2
    FPU_F21 = FPU_F1 - FPU_F0;                                  // 0x005d5bf0: sub.s $f21, $f1, $f0
    FPU_ACC = FPU_F22 * FPU_F22;                                // 0x005d5bf4: mula.s $f22, $f22
    func_003449c0();  // 3449c0                                 // 0x005d5bf8: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F21 * FPU_F21;                      // 0x005d5bfc: madd.s $f12, $f21, $f21
    FPU_F20 = FPU_F0;                                           // 0x005d5c00: mov.s $f20, $f0
    v0 = 0x4120 << 16;                                          // 0x005d5c04: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d5c08: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d5c0c: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005d5c10: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5d5c60;                          // 0x005d5c14: bc1t 0x5d5c60
    /* nop */                                                   // 0x005d5c18: nop 
    *(float*)((sp) + 0x40) = FPU_F22;  // Store float           // 0x005d5c1c: swc1 $f22, 0x40($sp)
    /* nop */                                                   // 0x005d5c20: nop 
    FPU_F12 = FPU_F0 / FPU_F20;                                 // 0x005d5c24: div.s $f12, $f0, $f20
    a0 = sp + 0x40;                                             // 0x005d5c28: addiu $a0, $sp, 0x40
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x005d5c2c: sw $zero, 0x44($sp)
    s0 = sp + 0x48;                                             // 0x005d5c30: addiu $s0, $sp, 0x48
    a1 = a0;                                                    // 0x005d5c34: move $a1, $a0
    func_003435d0();  // 3435d0                                 // 0x005d5c38: jal 0x3435d0
    *(float*)(s0) = FPU_F21;  // Store float                    // 0x005d5c3c: swc1 $f21, 0($s0)
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x005d5c40: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x005d5c44: lwc1 $f0, 0x40($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005d5c48: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x005d5c4c: swc1 $f0, 0x38($s1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005d5c50: lwc1 $f0, 0($s0)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x005d5c54: lwc1 $f1, 0x40($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005d5c58: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005d5c5c: swc1 $f0, 0x40($s1)
label_0x5d5c60:
    a0 = *(uint8_t*)((s1) + 0xb);                               // 0x005d5c60: lbu $a0, 0xb($s1)
    v1 = 0x75 << 16;                                            // 0x005d5c64: lui $v1, 0x75
    v1 = 0x007530b2;  // v1 + 0x30b2                            // 0x005d5c68: addiu $v1, $v1, 0x30b2
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005d5c6c: lh $v0, 0x92($s1)
    a1 = *(int16_t*)((s1) + 0xbf6);                             // 0x005d5c70: lh $a1, 0xbf6($s1)
    a0 = a0 << 4;                                               // 0x005d5c74: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x005d5c78: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x005d5c7c: lh $v1, 0($v1)
    v0 = v1 - v0;                                               // 0x005d5c80: subu $v0, $v1, $v0
    s0 = (int64_t)v0 << 0x30;                                   // 0x005d5c84: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005d5c88: dsra32 $s0, $s0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005d5c8c: jal 0x6115b0
    a0 = s0;                                                    // 0x005d5c90: move $a0, $s0
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x005d5c94: lh $a0, 0x92($s1)
    v1 = 0x4120 << 16;                                          // 0x005d5c98: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005d5c9c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005d5ca0: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005d5ca4: c.le.s $f20, $f0
    v1 = a0 + v0;                                               // 0x005d5ca8: addu $v1, $a0, $v0
    if (!FPU_cond) goto label_0x5d5d9c;                         // 0x005d5cac: bc1f 0x5d5d9c
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x005d5cb0: sh $v1, 0x92($s1)
    v1 = (int64_t)s0 << 0x30;                                   // 0x005d5cb4: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d5cb8: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x100) ? 1 : 0;                                  // 0x005d5cbc: slti $at, $v1, 0x100
    if (at == 0) goto label_0x5d5d9c;                           // 0x005d5cc0: beqz $at, 0x5d5d9c
    at = (v1 < -0xff) ? 1 : 0;                                  // 0x005d5cc4: slti $at, $v1, -0xff
    if (at != 0) goto label_0x5d5d9c;                           // 0x005d5cc8: bnez $at, 0x5d5d9c
    /* nop */                                                   // 0x005d5ccc: nop 
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005d5cd0: lhu $v1, 0x546($s1)
    v0 = 0xff;                                                  // 0x005d5cd4: addiu $v0, $zero, 0xff
    a0 = s1;                                                    // 0x005d5cd8: move $a0, $s1
    a1 = 1;                                                     // 0x005d5cdc: addiu $a1, $zero, 1
    a2 = 0xa;                                                   // 0x005d5ce0: addiu $a2, $zero, 0xa
    v1 = v1 | 1;                                                // 0x005d5ce4: ori $v1, $v1, 1
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x005d5ce8: sh $v1, 0x546($s1)
    func_005d9860();  // 5d9860                                 // 0x005d5cec: jal 0x5d9860
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x005d5cf0: sb $v0, 0x32($s1)
    goto label_0x5d5d9c;                                        // 0x005d5cf4: b 0x5d5d9c
    /* nop */                                                   // 0x005d5cf8: nop 
label_0x5d5cfc:
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x005d5cfc: lbu $a1, 0xbb9($s1)
    v0 = 0x73 << 16;                                            // 0x005d5d00: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d5d04: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005d5d08: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d5d0c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d5d10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d5d14: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005d5d18: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d5d1c: lwc1 $f12, 0($v0)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d5d20: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d5d24: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5d5d58;                           // 0x005d5d28: blez $v0, 0x5d5d58
    a0 = s1 + 0x38;                                             // 0x005d5d2c: addiu $a0, $s1, 0x38
    v0 = 2;                                                     // 0x005d5d30: addiu $v0, $zero, 2
    a0 = s1;                                                    // 0x005d5d34: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d5d38: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005d5d3c: sb $v0, 0xa($s1)
    func_005d9db0();  // 5d9db0                                 // 0x005d5d40: jal 0x5d9db0
    a1 = 3;                                                     // 0x005d5d44: addiu $a1, $zero, 3
    func_0055efb0();  // 55efb0                                 // 0x005d5d48: jal 0x55efb0
    a0 = s1;                                                    // 0x005d5d4c: move $a0, $s1
    goto label_0x5d5d9c;                                        // 0x005d5d50: b 0x5d5d9c
    /* nop */                                                   // 0x005d5d54: nop 
label_0x5d5d58:
    func_00349ed0();  // 349ed0                                 // 0x005d5d58: jal 0x349ed0
    a1 = s1 + 0xd18;                                            // 0x005d5d5c: addiu $a1, $s1, 0xd18
    v1 = (int64_t)v0 << 0x30;                                   // 0x005d5d60: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s1) + 0xbf6);                             // 0x005d5d64: lh $a1, 0xbf6($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005d5d68: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d5d6c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005d5d70: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d5d74: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d5d78: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x7fff;                                           // 0x005d5d7c: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x005d5d80: addiu $v0, $v0, 1
    a0 = (int64_t)v0 << 0x30;                                   // 0x005d5d84: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005d5d88: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d5d8c: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005d5d90: lh $v1, 0x92($s1)
    v1 = v1 + v0;                                               // 0x005d5d94: addu $v1, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x005d5d98: sh $v1, 0x92($s1)
label_0x5d5d9c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005d5d9c: ld $ra, 0x30($sp)
label_0x5d5da0:
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005d5da0: lwc1 $f22, 8($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005d5da4: lq $s1, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005d5da8: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005d5dac: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005d5db0: lwc1 $f20, 0($sp)
    return;                                                     // 0x005d5db4: jr $ra
    sp = sp + 0x50;                                             // 0x005d5db8: addiu $sp, $sp, 0x50
}
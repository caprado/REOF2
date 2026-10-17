void func_005b5900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b5900: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b5904: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b5908: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b590c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x005b5910: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005b5914: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005b5918: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005b591c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x005b5920: addiu $a3, $s0, 0x50
    a1 = 1;                                                     // 0x005b5924: addiu $a1, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x005b5928: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005b592c: sb $a1, 1($s0)
    v1 = -1;                                                    // 0x005b5930: addiu $v1, $zero, -1
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x005b5934: sw $v0, 0xf0($s0)
    at = 0x25 << 16;                                            // 0x005b5938: lui $at, 0x25
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x005b593c: sb $zero, 0xc9c($s0)
    v0 = 0x20 << 16;                                            // 0x005b5940: lui $v0, 0x20
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x005b5944: sh $v1, 0x520($s0)
    v0 = 0x0020ffff;  // v0 | 0xffff                            // 0x005b5948: ori $v0, $v0, 0xffff
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x005b594c: sb $a1, 0xbbd($s0)
    a0 = s0 + 0xbfc;                                            // 0x005b5950: addiu $a0, $s0, 0xbfc
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005b5954: lw $v1, 0xcb0($s0)
    a1 = 0;                                                     // 0x005b5958: move $a1, $zero
    a2 = 4;                                                     // 0x005b595c: addiu $a2, $zero, 4
    v1 = v1 | 0x201;                                            // 0x005b5960: ori $v1, $v1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005b5964: sw $v1, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x1a8) = 0;                             // 0x005b5968: sw $zero, 0x1a8($s0)
    v1 = g_00249c6c;  // Global at 0x00249c6c                   // 0x005b596c: lw $v1, -0x6394($at)
    *(uint32_t*)((s0) + 0x1d8) = v1;                            // 0x005b5970: sw $v1, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x005b5974: lui $at, 0x73
    v1 = g_00735054;  // Global at 0x00735054                   // 0x005b5978: lw $v1, 0x5054($at)
    v1 = *(int32_t*)(v1);                                       // 0x005b597c: lw $v1, 0($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005b5980: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005b5984: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005b5988: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x005b598c: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005b5990: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005b5994: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005b5998: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005b599c: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005b59a0: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005b59a4: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005b59a8: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005b59ac: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005b59b0: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005b59b4: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005b59b8: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005b59bc: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005b59c0: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005b59c4: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005b59c8: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005b59cc: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005b59d0: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005b59d4: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005b59d8: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005b59dc: swc1 $f0, 0x1c8($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005b59e0: lw $v1, 0xcb0($s0)
    v1 = v1 | 4;                                                // 0x005b59e4: ori $v1, $v1, 4
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005b59e8: sw $v1, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x005b59ec: sw $v0, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x005b59f0: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x005b59f4: sb $zero, 0xd00($s0)
    func_00107c70();  // 107c70                                 // 0x005b59f8: jal 0x107c70
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x005b59fc: sb $zero, 0xd14($s0)
    a0 = s0 + 0xc;                                              // 0x005b5a00: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x005b5a04: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b5a08: jal 0x107c70
    a2 = 8;                                                     // 0x005b5a0c: addiu $a2, $zero, 8
    *(uint8_t*)((s0) + 0xd3f) = 0;                              // 0x005b5a10: sb $zero, 0xd3f($s0)
    v0 = 0xa;                                                   // 0x005b5a14: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x005b5a18: sb $v0, 0x54e($s0)
    a0 = s0;                                                    // 0x005b5a1c: move $a0, $s0
    v0 = 2;                                                     // 0x005b5a20: addiu $v0, $zero, 2
    a1 = s0 + 0x38;                                             // 0x005b5a24: addiu $a1, $s0, 0x38
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x005b5a28: sb $v0, 0x54d($s0)
    a2 = 0xff;                                                  // 0x005b5a2c: addiu $a2, $zero, 0xff
    func_005f2b10();  // 5f2b10                                 // 0x005b5a30: jal 0x5f2b10
    *(uint16_t*)((s0) + 0x12) = 0;                              // 0x005b5a34: sh $zero, 0x12($s0)
    v0 = *(uint8_t*)((s0) + 0x174);                             // 0x005b5a38: lbu $v0, 0x174($s0)
    a2 = 1;                                                     // 0x005b5a3c: addiu $a2, $zero, 1
    if (v0 != a2) goto label_0x5b5a54;                          // 0x005b5a40: bne $v0, $a2, 0x5b5a54
    a0 = s0 + 0x38;                                             // 0x005b5a44: addiu $a0, $s0, 0x38
    func_005f2b60();  // 5f2b60                                 // 0x005b5a48: jal 0x5f2b60
    a1 = sp + 0x2f;                                             // 0x005b5a4c: addiu $a1, $sp, 0x2f
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x005b5a50: swc1 $f0, 0x170($s0)
label_0x5b5a54:
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005b5a54: lwc1 $f0, 0x170($s0)
    v0 = 0x76 << 16;                                            // 0x005b5a58: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005b5a5c: addiu $v0, $v0, 0x675
    *(float*)((s0) + 0xd28) = FPU_F0;  // Store float           // 0x005b5a60: swc1 $f0, 0xd28($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005b5a64: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x005b5a68: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b5a6c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005b5a70: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005b5a74: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005b5a78: lbu $v0, 0($v0)
    v0 = v0 & 3;                                                // 0x005b5a7c: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x5b5adc;                           // 0x005b5a80: beqz $v0, 0x5b5adc
    /* nop */                                                   // 0x005b5a84: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b5a88: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b5a8c: move $a0, $s0
    func_005b9fc0();  // 5b9fc0                                 // 0x005b5a90: jal 0x5b9fc0
    a1 = 0x15;                                                  // 0x005b5a94: addiu $a1, $zero, 0x15
    v0 = 4;                                                     // 0x005b5a98: addiu $v0, $zero, 4
    v1 = 5;                                                     // 0x005b5a9c: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005b5aa0: sb $v0, 8($s0)
    a0 = *(uint8_t*)((s0) + 0xbb6);                             // 0x005b5aa4: lbu $a0, 0xbb6($s0)
    v0 = 0xff;                                                  // 0x005b5aa8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x005b5aac: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005b5ab0: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005b5ab4: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005b5ab8: sh $zero, 0x540($s0)
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x005b5abc: lbu $v1, 0x174($s0)
    if (v1 == v0) goto label_0x5b5ad4;                          // 0x005b5ac0: beq $v1, $v0, 0x5b5ad4
    v0 = 0xc57a << 16;                                          // 0x005b5ac4: lui $v0, 0xc57a
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005b5ac8: lwc1 $f0, 0x170($s0)
    goto label_0x5b5be0;                                        // 0x005b5acc: b 0x5b5be0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005b5ad0: swc1 $f0, 0x3c($s0)
label_0x5b5ad4:
    goto label_0x5b5be0;                                        // 0x005b5ad4: b 0x5b5be0
    *(uint32_t*)((s0) + 0x3c) = v0;                             // 0x005b5ad8: sw $v0, 0x3c($s0)
label_0x5b5adc:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005b5adc: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b5ae0: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005b5ae4: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0xd30) = FPU_F2;  // Store float           // 0x005b5ae8: swc1 $f2, 0xd30($s0)
    *(float*)((s0) + 0xd34) = FPU_F1;  // Store float           // 0x005b5aec: swc1 $f1, 0xd34($s0)
    *(float*)((s0) + 0xd38) = FPU_F0;  // Store float           // 0x005b5af0: swc1 $f0, 0xd38($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005b5af4: lbu $v0, 0xc48($s0)
    if (v0 != 0) goto label_0x5b5bb4;                           // 0x005b5af8: bnez $v0, 0x5b5bb4
    v0 = 5;                                                     // 0x005b5afc: addiu $v0, $zero, 5
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x005b5b00: lbu $v1, 0x174($s0)
    v0 = 0xff;                                                  // 0x005b5b04: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x5b5b40;                          // 0x005b5b08: beq $v1, $v0, 0x5b5b40
    v0 = 1;                                                     // 0x005b5b0c: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x005b5b10: lwc1 $f1, 0x170($s0)
    v0 = 0x3f80 << 16;                                          // 0x005b5b14: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b5b18: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b5b1c: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b5b20: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005b5b24: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x5b5b38;                          // 0x005b5b28: bc1t 0x5b5b38
    v0 = 1;                                                     // 0x005b5b2c: addiu $v0, $zero, 1
    goto label_0x5b5b44;                                        // 0x005b5b30: b 0x5b5b44
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005b5b34: sb $v0, 0xbbd($s0)
label_0x5b5b38:
    goto label_0x5b5b44;                                        // 0x005b5b38: b 0x5b5b44
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005b5b3c: sb $zero, 0xbbd($s0)
label_0x5b5b40:
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005b5b40: sb $v0, 0xbbd($s0)
label_0x5b5b44:
    v0 = *(uint8_t*)((s0) + 0xbbd);                             // 0x005b5b44: lbu $v0, 0xbbd($s0)
    if (v0 == 0) goto label_0x5b5b84;                           // 0x005b5b48: beqz $v0, 0x5b5b84
    v0 = 0x41a0 << 16;                                          // 0x005b5b4c: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x005b5b50: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b5b54: mtc1 $v0, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b5b58: jal 0x5b9fc0
    a1 = 7;                                                     // 0x005b5b5c: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005b5b60: jal 0x55efb0
    a0 = s0;                                                    // 0x005b5b64: move $a0, $s0
    v1 = 1;                                                     // 0x005b5b68: addiu $v1, $zero, 1
    v0 = 8;                                                     // 0x005b5b6c: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005b5b70: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005b5b74: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005b5b78: sb $zero, 0xa($s0)
    goto label_0x5b5be0;                                        // 0x005b5b7c: b 0x5b5be0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005b5b80: sb $zero, 0xb($s0)
label_0x5b5b84:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b5b84: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b5b88: move $a0, $s0
    func_005b9fc0();  // 5b9fc0                                 // 0x005b5b8c: jal 0x5b9fc0
    a1 = 0;                                                     // 0x005b5b90: move $a1, $zero
    func_0055efb0();  // 55efb0                                 // 0x005b5b94: jal 0x55efb0
    a0 = s0;                                                    // 0x005b5b98: move $a0, $s0
    v0 = 1;                                                     // 0x005b5b9c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005b5ba0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005b5ba4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005b5ba8: sb $zero, 0xa($s0)
    goto label_0x5b5be0;                                        // 0x005b5bac: b 0x5b5be0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005b5bb0: sb $zero, 0xb($s0)
label_0x5b5bb4:
    a0 = s0;                                                    // 0x005b5bb4: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005b5bb8: sb $v0, 8($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b5bbc: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005b5bc0: lbu $v0, 0xc48($s0)
    a1 = 0;                                                     // 0x005b5bc4: move $a1, $zero
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005b5bc8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005b5bcc: sb $zero, 0xa($s0)
    func_005b9fc0();  // 5b9fc0                                 // 0x005b5bd0: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005b5bd4: sb $zero, 0xb($s0)
    goto label_0x5b5bf0;                                        // 0x005b5bd8: b 0x5b5bf0
    *(uint8_t*)((s0) + 0xd3f) = 0;                              // 0x005b5bdc: sb $zero, 0xd3f($s0)
label_0x5b5be0:
    func_005b9b90();  // 5b9b90                                 // 0x005b5be0: jal 0x5b9b90
    a0 = s0;                                                    // 0x005b5be4: move $a0, $s0
    v1 = 1;                                                     // 0x005b5be8: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005b5bec: sb $v1, 0xc54($s0)
label_0x5b5bf0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5bf0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b5bf4: lq $s0, 0($sp)
    return;                                                     // 0x005b5bf8: jr $ra
    sp = sp + 0x30;                                             // 0x005b5bfc: addiu $sp, $sp, 0x30
}
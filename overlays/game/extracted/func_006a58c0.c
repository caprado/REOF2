void func_006a58c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a58c0: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x006a58c4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a58c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a58cc: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x170);  // Load float            // 0x006a58d0: lwc1 $f0, 0x170($a0)
    s0 = a0;                                                    // 0x006a58d4: move $s0, $a0
    *(float*)((a0) + 0xd40) = FPU_F0;  // Store float           // 0x006a58d8: swc1 $f0, 0xd40($a0)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006a58dc: lhu $a0, 0x37ba($at)
    if (a0 != 0) goto label_0x6a58f4;                           // 0x006a58e0: bnez $a0, 0x6a58f4
    v0 = 0x29;                                                  // 0x006a58e4: addiu $v0, $zero, 0x29
    v0 = 0x43c8 << 16;                                          // 0x006a58e8: lui $v0, 0x43c8
    goto label_0x6a5950;                                        // 0x006a58ec: b 0x6a5950
    *(uint32_t*)((s0) + 0xd44) = v0;                            // 0x006a58f0: sw $v0, 0xd44($s0)
label_0x6a58f4:
    if (a0 != v0) goto label_0x6a5918;                          // 0x006a58f4: bne $a0, $v0, 0x6a5918
    at = 0x31 << 16;                                            // 0x006a58f8: lui $at, 0x31
    v0 = 0x46;                                                  // 0x006a58fc: addiu $v0, $zero, 0x46
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006a5900: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x6a591c;                          // 0x006a5904: bne $v1, $v0, 0x6a591c
    v0 = 0x29;                                                  // 0x006a5908: addiu $v0, $zero, 0x29
    v0 = 0x43c8 << 16;                                          // 0x006a590c: lui $v0, 0x43c8
    goto label_0x6a5950;                                        // 0x006a5910: b 0x6a5950
    *(uint32_t*)((s0) + 0xd44) = v0;                            // 0x006a5914: sw $v0, 0xd44($s0)
label_0x6a5918:
    v0 = 0x29;                                                  // 0x006a5918: addiu $v0, $zero, 0x29
label_0x6a591c:
    if (a0 != v0) goto label_0x6a5944;                          // 0x006a591c: bne $a0, $v0, 0x6a5944
    /* nop */                                                   // 0x006a5920: nop 
    at = 0x31 << 16;                                            // 0x006a5924: lui $at, 0x31
    v0 = 0x3f;                                                  // 0x006a5928: addiu $v0, $zero, 0x3f
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006a592c: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x6a5944;                          // 0x006a5930: bne $v1, $v0, 0x6a5944
    /* nop */                                                   // 0x006a5934: nop 
    v0 = 0x4416 << 16;                                          // 0x006a5938: lui $v0, 0x4416
    goto label_0x6a5950;                                        // 0x006a593c: b 0x6a5950
    *(uint32_t*)((s0) + 0xd44) = v0;                            // 0x006a5940: sw $v0, 0xd44($s0)
label_0x6a5944:
    at = 0x47 << 16;                                            // 0x006a5944: lui $at, 0x47
    FPU_F0 = *(float*)((at) + 0x507c);  // Load float           // 0x006a5948: lwc1 $f0, 0x507c($at)
    *(float*)((s0) + 0xd44) = FPU_F0;  // Store float           // 0x006a594c: swc1 $f0, 0xd44($s0)
label_0x6a5950:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006a5950: lwc1 $f2, 0x38($s0)
    v1 = 0x10;                                                  // 0x006a5954: addiu $v1, $zero, 0x10
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a5958: lwc1 $f1, 0x3c($s0)
    v0 = 1;                                                     // 0x006a595c: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006a5960: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x006a5964: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x006a5968: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x006a596c: swc1 $f0, 0x4c($s0)
    t0 = *(int16_t*)((s0) + 0x90);                              // 0x006a5970: lh $t0, 0x90($s0)
    a3 = *(int16_t*)((s0) + 0x92);                              // 0x006a5974: lh $a3, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006a5978: lh $a2, 0x94($s0)
    a1 = *(int16_t*)((s0) + 0x96);                              // 0x006a597c: lh $a1, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = t0;                             // 0x006a5980: sh $t0, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a3;                             // 0x006a5984: sh $a3, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = a2;                             // 0x006a5988: sh $a2, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = a1;                             // 0x006a598c: sh $a1, 0xa6($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006a5990: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006a5994: sb $zero, 0xbbd($s0)
    *(uint8_t*)((s0) + 0xc9e) = 0;                              // 0x006a5998: sb $zero, 0xc9e($s0)
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x006a599c: sb $zero, 0x32($s0)
    *(uint8_t*)((s0) + 0xc54) = 0;                              // 0x006a59a0: sb $zero, 0xc54($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006a59a4: sb $v0, 1($s0)
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x006a59a8: lw $a1, 0x24($s0)
    func_0057e430();  // 57e430                                 // 0x006a59ac: jal 0x57e430
    a0 = s0;                                                    // 0x006a59b0: move $a0, $s0
    func_00615980();  // 615980                                 // 0x006a59b4: jal 0x615980
    a0 = s0;                                                    // 0x006a59b8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x006a59bc: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x6a59ec;                           // 0x006a59c0: beqz $v0, 0x6a59ec
    a0 = s0;                                                    // 0x006a59c4: move $a0, $s0
    func_006aa550();  // 6aa550                                 // 0x006a59c8: jal 0x6aa550
    /* nop */                                                   // 0x006a59cc: nop 
    if (v0 == 0) goto label_0x6a59ec;                           // 0x006a59d0: beqz $v0, 0x6a59ec
    a0 = s0;                                                    // 0x006a59d4: move $a0, $s0
    func_006aa290();  // 6aa290                                 // 0x006a59d8: jal 0x6aa290
    /* nop */                                                   // 0x006a59dc: nop 
    a0 = s0;                                                    // 0x006a59e0: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x006a59e4: jal 0x57b350
    a1 = 2;                                                     // 0x006a59e8: addiu $a1, $zero, 2
label_0x6a59ec:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a59ec: lbu $v0, 0xbbb($s0)
    at = 0x73 << 16;                                            // 0x006a59f0: lui $at, 0x73
    *(uint8_t*)((s0) + 0xc46) = v0;                             // 0x006a59f4: sb $v0, 0xc46($s0)
    v0 = g_00735058;  // Global at 0x00735058                   // 0x006a59f8: lw $v0, 0x5058($at)
    v0 = *(int32_t*)(v0);                                       // 0x006a59fc: lw $v0, 0($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006a5a00: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006a5a04: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006a5a08: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006a5a0c: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006a5a10: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006a5a14: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006a5a18: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006a5a1c: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006a5a20: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006a5a24: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006a5a28: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006a5a2c: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006a5a30: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006a5a34: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006a5a38: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006a5a3c: swc1 $f0, 0x1b8($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006a5a40: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6a5a5c;                            // 0x006a5a44: bgtz $v0, 0x6a5a5c
    /* nop */                                                   // 0x006a5a48: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006a5a4c: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x006a5a50: ori $v0, $v0, 0x201
    goto label_0x6a5a6c;                                        // 0x006a5a54: b 0x6a5a6c
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006a5a58: sw $v0, 0xcb0($s0)
label_0x6a5a5c:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006a5a5c: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x006a5a60: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x006a5a64: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006a5a68: sw $v0, 0xcb0($s0)
label_0x6a5a6c:
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006a5a6c: lw $a1, 0xcb0($s0)
    v1 = -0x109;                                                // 0x006a5a70: addiu $v1, $zero, -0x109
    v0 = 0x74 << 16;                                            // 0x006a5a74: lui $v0, 0x74
    v0 = 0x0073cce0;  // v0 + -0x3320                           // 0x006a5a78: addiu $v0, $v0, -0x3320
    v1 = a1 & v1;                                               // 0x006a5a7c: and $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006a5a80: sw $v1, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006a5a84: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x006a5a88: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a5a8c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a5a90: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006a5a94: jalr $v0
    a0 = s0;                                                    // 0x006a5a98: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006a5a9c: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x6a5ab8;                           // 0x006a5aa0: bnez $v0, 0x6a5ab8
    a0 = s0 + 0xc0;                                             // 0x006a5aa4: addiu $a0, $s0, 0xc0
    func_006aaa20();  // 6aaa20                                 // 0x006a5aa8: jal 0x6aaa20
    a0 = s0;                                                    // 0x006a5aac: move $a0, $s0
    goto label_0x6a5ac8;                                        // 0x006a5ab0: b 0x6a5ac8
    a0 = s0;                                                    // 0x006a5ab4: move $a0, $s0
label_0x6a5ab8:
    a1 = 0;                                                     // 0x006a5ab8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006a5abc: jal 0x107c70
    a2 = 0xc;                                                   // 0x006a5ac0: addiu $a2, $zero, 0xc
    a0 = s0;                                                    // 0x006a5ac4: move $a0, $s0
label_0x6a5ac8:
    func_00611280();  // 611280                                 // 0x006a5ac8: jal 0x611280
    /* nop */                                                   // 0x006a5acc: nop 
    a1 = 0x74 << 16;                                            // 0x006a5ad0: lui $a1, 0x74
    a0 = s0;                                                    // 0x006a5ad4: move $a0, $s0
    a1 = 0x0073cca8;  // a1 + -0x3358                           // 0x006a5ad8: addiu $a1, $a1, -0x3358
    func_0057c370();  // 57c370                                 // 0x006a5adc: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x006a5ae0: addiu $a2, $s0, 0xcf0
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a5ae4: lbu $v0, 0xbbb($s0)
    if (v0 == 0) goto label_0x6a5af4;                           // 0x006a5ae8: beqz $v0, 0x6a5af4
    v0 = 1;                                                     // 0x006a5aec: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006a5af0: sb $v0, 0xbbd($s0)
label_0x6a5af4:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006a5af4: lbu $v0, 8($s0)
    a0 = 1;                                                     // 0x006a5af8: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x6a5b6c;                          // 0x006a5afc: bne $v0, $a0, 0x6a5b6c
    /* nop */                                                   // 0x006a5b00: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006a5b04: lbu $v0, 9($s0)
    if (v0 != a0) goto label_0x6a5b6c;                          // 0x006a5b08: bne $v0, $a0, 0x6a5b6c
    /* nop */                                                   // 0x006a5b0c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a5b10: lbu $v0, 0xa($s0)
    if (v0 == 0) goto label_0x6a5b6c;                           // 0x006a5b14: beqz $v0, 0x6a5b6c
    /* nop */                                                   // 0x006a5b18: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a5b1c: lbu $v1, 0xbbb($s0)
    v0 = 2;                                                     // 0x006a5b20: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6a5b64;                          // 0x006a5b24: beq $v1, $v0, 0x6a5b64
    /* nop */                                                   // 0x006a5b28: nop 
    if (v1 == a0) goto label_0x6a5b54;                          // 0x006a5b2c: beq $v1, $a0, 0x6a5b54
    /* nop */                                                   // 0x006a5b30: nop 
    if (v1 == 0) goto label_0x6a5b44;                           // 0x006a5b34: beqz $v1, 0x6a5b44
    a0 = s0;                                                    // 0x006a5b38: move $a0, $s0
    goto label_0x6a5b70;                                        // 0x006a5b3c: b 0x6a5b70
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a5b40: lbu $v1, 0xbbb($s0)
label_0x6a5b44:
    func_006aae80();  // 6aae80                                 // 0x006a5b44: jal 0x6aae80
    /* nop */                                                   // 0x006a5b48: nop 
    goto label_0x6a5b6c;                                        // 0x006a5b4c: b 0x6a5b6c
    /* nop */                                                   // 0x006a5b50: nop 
label_0x6a5b54:
    func_006ab0c0();  // 6ab0c0                                 // 0x006a5b54: jal 0x6ab0c0
    a0 = s0;                                                    // 0x006a5b58: move $a0, $s0
    goto label_0x6a5b6c;                                        // 0x006a5b5c: b 0x6a5b6c
    /* nop */                                                   // 0x006a5b60: nop 
label_0x6a5b64:
    func_006aae80();  // 6aae80                                 // 0x006a5b64: jal 0x6aae80
    a0 = s0;                                                    // 0x006a5b68: move $a0, $s0
label_0x6a5b6c:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a5b6c: lbu $v1, 0xbbb($s0)
label_0x6a5b70:
    v0 = 2;                                                     // 0x006a5b70: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6a5b94;                          // 0x006a5b74: bne $v1, $v0, 0x6a5b94
    /* nop */                                                   // 0x006a5b78: nop 
    FPU_F1 = *(float*)((s0) + 0xd44);  // Load float            // 0x006a5b7c: lwc1 $f1, 0xd44($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a5b80: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006a5b84: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6a5b94;                          // 0x006a5b88: bc1t 0x6a5b94
    /* nop */                                                   // 0x006a5b8c: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006a5b90: swc1 $f1, 0x3c($s0)
label_0x6a5b94:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006a5b94: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x006a5b98: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6a5bbc;                          // 0x006a5b9c: bne $v1, $v0, 0x6a5bbc
    /* nop */                                                   // 0x006a5ba0: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006a5ba4: lbu $v1, 9($s0)
    v0 = 7;                                                     // 0x006a5ba8: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x6a5c18;                          // 0x006a5bac: beq $v1, $v0, 0x6a5c18
    v0 = 6;                                                     // 0x006a5bb0: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6a5c18;                          // 0x006a5bb4: beq $v1, $v0, 0x6a5c18
    /* nop */                                                   // 0x006a5bb8: nop 
label_0x6a5bbc:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a5bbc: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x006a5bc0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6a5c10;                          // 0x006a5bc4: bne $v1, $v0, 0x6a5c10
    a0 = s0;                                                    // 0x006a5bc8: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a5bcc: lwc1 $f0, 0xd40($s0)
    v0 = 0x4248 << 16;                                          // 0x006a5bd0: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a5bd4: mtc1 $v0, $f1
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a5bd8: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a5bdc: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x006a5be0: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x6a5bf4;                         // 0x006a5be4: bc1f 0x6a5bf4
    /* nop */                                                   // 0x006a5be8: nop 
    goto label_0x6a5c0c;                                        // 0x006a5bec: b 0x6a5c0c
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a5bf0: swc1 $f0, 0x3c($s0)
label_0x6a5bf4:
    FPU_F0 = *(float*)((s0) + 0xd44);  // Load float            // 0x006a5bf4: lwc1 $f0, 0xd44($s0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006a5bf8: sub.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x006a5bfc: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x6a5c0c;                          // 0x006a5c00: bc1t 0x6a5c0c
    /* nop */                                                   // 0x006a5c04: nop 
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a5c08: swc1 $f0, 0x3c($s0)
label_0x6a5c0c:
    a0 = s0;                                                    // 0x006a5c0c: move $a0, $s0
label_0x6a5c10:
    func_006aac10();  // 6aac10                                 // 0x006a5c10: jal 0x6aac10
    /* nop */                                                   // 0x006a5c14: nop 
label_0x6a5c18:
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006a5c18: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x006a5c1c: jal 0x57b350
    a0 = s0;                                                    // 0x006a5c20: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a5c24: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a5c28: lq $s0, 0($sp)
    return;                                                     // 0x006a5c2c: jr $ra
    sp = sp + 0x20;                                             // 0x006a5c30: addiu $sp, $sp, 0x20
}
void func_006d38b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d38b0: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006d38b4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d38b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d38bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d38c0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d38c4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d3b48;                          // 0x006d38c8: beq $a1, $v1, 0x6d3b48
    s1 = a0;                                                    // 0x006d38cc: move $s1, $a0
    v1 = 1;                                                     // 0x006d38d0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6d3ae8;                          // 0x006d38d4: beq $a1, $v1, 0x6d3ae8
    /* nop */                                                   // 0x006d38d8: nop 
    if (a1 == 0) goto label_0x6d38ec;                           // 0x006d38dc: beqz $a1, 0x6d38ec
    /* nop */                                                   // 0x006d38e0: nop 
    goto label_0x6d3b74;                                        // 0x006d38e4: b 0x6d3b74
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d38e8: ld $ra, 0x20($sp)
label_0x6d38ec:
    v0 = a1 + 1;                                                // 0x006d38ec: addiu $v0, $a1, 1
    a0 = 0x76 << 16;                                            // 0x006d38f0: lui $a0, 0x76
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006d38f4: sb $v0, 0xa($s1)
    at = 0x31 << 16;                                            // 0x006d38f8: lui $at, 0x31
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006d38fc: sb $zero, 0xb($s1)
    a0 = 0x00760654;  // a0 + 0x654                             // 0x006d3900: addiu $a0, $a0, 0x654
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x006d3904: sb $v1, 1($s1)
    *(uint8_t*)((s1) + 0x54f) = v1;                             // 0x006d3908: sb $v1, 0x54f($s1)
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x006d390c: sb $zero, 0xab8($s1)
    *(uint8_t*)((s1) + 0xab9) = 0;                              // 0x006d3910: sb $zero, 0xab9($s1)
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006d3914: lbu $a1, 0xbb0($s1)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x006d3918: lhu $v1, 0x37ba($at)
    v0 = a1 << 1;                                               // 0x006d391c: sll $v0, $a1, 1
    a1 = v0 + a1;                                               // 0x006d3920: addu $a1, $v0, $a1
    a1 = a1 << 5;                                               // 0x006d3924: sll $a1, $a1, 5
    v0 = (v1 < 0x15) ? 1 : 0;                                   // 0x006d3928: slti $v0, $v1, 0x15
    a0 = a0 + a1;                                               // 0x006d392c: addu $a0, $a0, $a1
    if (v0 != 0) goto label_0x6d3944;                           // 0x006d3930: bnez $v0, 0x6d3944
    s0 = *(uint8_t*)(a0);                                       // 0x006d3934: lbu $s0, 0($a0)
    at = (v1 < 0x18) ? 1 : 0;                                   // 0x006d3938: slti $at, $v1, 0x18
    if (at != 0) goto label_0x6d3958;                           // 0x006d393c: bnez $at, 0x6d3958
    v0 = s0 & 0xff;                                             // 0x006d3940: andi $v0, $s0, 0xff
label_0x6d3944:
    a0 = 0x50;                                                  // 0x006d3944: addiu $a0, $zero, 0x50
    a1 = 1;                                                     // 0x006d3948: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x006d394c: jal 0x543620
    a2 = 0;                                                     // 0x006d3950: move $a2, $zero
    v0 = s0 & 0xff;                                             // 0x006d3954: andi $v0, $s0, 0xff
label_0x6d3958:
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x006d3958: slti $at, $v0, 0x10
    if (at == 0) goto label_0x6d3a00;                           // 0x006d395c: beqz $at, 0x6d3a00
    a0 = 1;                                                     // 0x006d3960: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x006d3964: move $a1, $s0
    func_00550690();  // 550690                                 // 0x006d3968: jal 0x550690
    a2 = s1;                                                    // 0x006d396c: move $a2, $s1
    func_00550c80();  // 550c80                                 // 0x006d3970: jal 0x550c80
    a0 = s0 & 0xff;                                             // 0x006d3974: andi $a0, $s0, 0xff
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x006d3978: sltiu $at, $v0, 7
    if (at == 0) goto label_0x6d3ac4;                           // 0x006d397c: beqz $at, 0x6d3ac4
    a0 = 0x75 << 16;                                            // 0x006d3980: lui $a0, 0x75
    v1 = v0 << 2;                                               // 0x006d3984: sll $v1, $v0, 2
    a0 = 0x00755370;  // a0 + 0x5370                            // 0x006d3988: addiu $a0, $a0, 0x5370
    v1 = v1 + a0;                                               // 0x006d398c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006d3990: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006d3994: jr $v1
    /* nop */                                                   // 0x006d3998: nop 
label_0x6d399c:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d399c: lbu $v0, -0x5f20($gp)
    v1 = 0x5a;                                                  // 0x006d39a0: addiu $v1, $zero, 0x5a
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d39a4: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006d39a8: move $a0, $s1
    a1 = 0;                                                     // 0x006d39ac: move $a1, $zero
    a2 = 0;                                                     // 0x006d39b0: move $a2, $zero
    FPU_F13 = FPU_F12;                                          // 0x006d39b4: mov.s $f13, $f12
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d39b8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d39bc: nop 
    /* nop */                                                   // 0x006d39c0: nop 
    v0 = lo;                                                    // 0x006d39c4: mflo $v0
    func_006d4870();  // 6d4870                                 // 0x006d39c8: jal 0x6d4870
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x006d39cc: sh $v0, 0xc($s1)
    goto label_0x6d3ac8;                                        // 0x006d39d0: b 0x6d3ac8
    v1 = *(int32_t*)((s1) + 0xac8);                             // 0x006d39d4: lw $v1, 0xac8($s1)
label_0x6d39d8:
    v0 = 1;                                                     // 0x006d39d8: addiu $v0, $zero, 1
    a1 = s0;                                                    // 0x006d39dc: move $a1, $s0
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x006d39e0: sh $v0, 0xc($s1)
    func_00691420();  // 691420                                 // 0x006d39e4: jal 0x691420
    a0 = s1;                                                    // 0x006d39e8: move $a0, $s1
    goto label_0x6d3ac4;                                        // 0x006d39ec: b 0x6d3ac4
    /* nop */                                                   // 0x006d39f0: nop 
label_0x6d39f4:
    v1 = 1;                                                     // 0x006d39f4: addiu $v1, $zero, 1
    goto label_0x6d3ac4;                                        // 0x006d39f8: b 0x6d3ac4
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006d39fc: sh $v1, 0xc($s1)
label_0x6d3a00:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d3a00: lbu $v0, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x006d3a04: addiu $v1, $zero, 0x78
    a1 = s0;                                                    // 0x006d3a08: move $a1, $s0
    a0 = s1;                                                    // 0x006d3a0c: move $a0, $s1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d3a10: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d3a14: nop 
    /* nop */                                                   // 0x006d3a18: nop 
    v0 = lo;                                                    // 0x006d3a1c: mflo $v0
    func_006d3b90();  // 6d3b90                                 // 0x006d3a20: jal 0x6d3b90
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006d3a24: sh $v0, 0xe($s1)
    v1 = v0 & 0xff;                                             // 0x006d3a28: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x006d3a2c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6d3a74;                          // 0x006d3a30: beq $v1, $v0, 0x6d3a74
    /* nop */                                                   // 0x006d3a34: nop 
    if (v1 == 0) goto label_0x6d3a48;                           // 0x006d3a38: beqz $v1, 0x6d3a48
    v0 = 2;                                                     // 0x006d3a3c: addiu $v0, $zero, 2
    goto label_0x6d3aa0;                                        // 0x006d3a40: b 0x6d3aa0
    v0 = 2;                                                     // 0x006d3a44: addiu $v0, $zero, 2
label_0x6d3a48:
    a0 = s1;                                                    // 0x006d3a48: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3a4c: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006d3a50: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006d3a54: sb $zero, 0xa($s1)
    a1 = 3;                                                     // 0x006d3a58: addiu $a1, $zero, 3
    FPU_F13 = FPU_F12;                                          // 0x006d3a5c: mov.s $f13, $f12
    a2 = 0;                                                     // 0x006d3a60: move $a2, $zero
    func_006d4870();  // 6d4870                                 // 0x006d3a64: jal 0x6d4870
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006d3a68: sb $zero, 0xb($s1)
    goto label_0x6d3b70;                                        // 0x006d3a6c: b 0x6d3b70
    /* nop */                                                   // 0x006d3a70: nop 
label_0x6d3a74:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3a74: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006d3a78: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006d3a7c: sb $zero, 0xa($s1)
    a0 = s1;                                                    // 0x006d3a80: move $a0, $s1
    FPU_F13 = FPU_F12;                                          // 0x006d3a84: mov.s $f13, $f12
    a1 = 6;                                                     // 0x006d3a88: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x006d3a8c: move $a2, $zero
    func_006d4870();  // 6d4870                                 // 0x006d3a90: jal 0x6d4870
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006d3a94: sb $zero, 0xb($s1)
    goto label_0x6d3b70;                                        // 0x006d3a98: b 0x6d3b70
    /* nop */                                                   // 0x006d3a9c: nop 
label_0x6d3aa0:
    a0 = s1;                                                    // 0x006d3aa0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3aa4: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006d3aa8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006d3aac: sb $zero, 0xa($s1)
    a1 = 3;                                                     // 0x006d3ab0: addiu $a1, $zero, 3
    FPU_F13 = FPU_F12;                                          // 0x006d3ab4: mov.s $f13, $f12
    a2 = 0;                                                     // 0x006d3ab8: move $a2, $zero
    func_006d4870();  // 6d4870                                 // 0x006d3abc: jal 0x6d4870
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006d3ac0: sb $zero, 0xb($s1)
label_0x6d3ac4:
    v1 = *(int32_t*)((s1) + 0xac8);                             // 0x006d3ac4: lw $v1, 0xac8($s1)
label_0x6d3ac8:
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x006d3ac8: sh $v1, 0x92($s1)
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x006d3acc: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x006d3ad0: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x006d3ad4: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x006d3ad8: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x006d3adc: swc1 $f1, 0x3c($s1)
    goto label_0x6d3b70;                                        // 0x006d3ae0: b 0x6d3b70
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006d3ae4: swc1 $f0, 0x40($s1)
label_0x6d3ae8:
    v0 = 0x3f80 << 16;                                          // 0x006d3ae8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3aec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d3af0: jal 0x55eb00
    /* nop */                                                   // 0x006d3af4: nop 
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006d3af8: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006d3afc: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006d3b00: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d3b04: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d3b08: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d3b40;                            // 0x006d3b0c: bgtz $v1, 0x6d3b40
    v1 = 1;                                                     // 0x006d3b10: addiu $v1, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006d3b14: lbu $v1, 0xa($s1)
    v0 = 0x4120 << 16;                                          // 0x006d3b18: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d3b1c: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x006d3b20: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3b24: mtc1 $zero, $f12
    a1 = 0x12;                                                  // 0x006d3b28: addiu $a1, $zero, 0x12
    a2 = 0;                                                     // 0x006d3b2c: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006d3b30: addiu $v0, $v1, 1
    func_006d4870();  // 6d4870                                 // 0x006d3b34: jal 0x6d4870
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006d3b38: sb $v0, 0xa($s1)
    v1 = 1;                                                     // 0x006d3b3c: addiu $v1, $zero, 1
label_0x6d3b40:
    goto label_0x6d3b70;                                        // 0x006d3b40: b 0x6d3b70
    *(uint8_t*)((s1) + 0xc9e) = v1;                             // 0x006d3b44: sb $v1, 0xc9e($s1)
label_0x6d3b48:
    v0 = 0x3f80 << 16;                                          // 0x006d3b48: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3b4c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d3b50: jal 0x55eb00
    /* nop */                                                   // 0x006d3b54: nop 
    if (v0 == 0) goto label_0x6d3b70;                           // 0x006d3b58: beqz $v0, 0x6d3b70
    a0 = s1;                                                    // 0x006d3b5c: move $a0, $s1
    func_006d4980();  // 6d4980                                 // 0x006d3b60: jal 0x6d4980
    /* nop */                                                   // 0x006d3b64: nop 
    func_00613780();  // 613780                                 // 0x006d3b68: jal 0x613780
    a0 = s1;                                                    // 0x006d3b6c: move $a0, $s1
label_0x6d3b70:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d3b70: ld $ra, 0x20($sp)
label_0x6d3b74:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d3b74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d3b78: lq $s0, 0($sp)
    return;                                                     // 0x006d3b7c: jr $ra
    sp = sp + 0x30;                                             // 0x006d3b80: addiu $sp, $sp, 0x30
}
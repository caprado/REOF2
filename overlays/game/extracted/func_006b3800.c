void func_006b3800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0xffff << 16;                                          // 0x006b3800: lui $at, 0xffff
    at = 0xffff6cc0;  // at | 0x6cc0                            // 0x006b3804: ori $at, $at, 0x6cc0
    sp = sp + at;                                               // 0x006b3808: addu $sp, $sp, $at
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006b380c: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006b3810: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006b3814: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006b3818: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006b381c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b3820: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b3824: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b3828: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b382c: sq $s1, 0x10($sp)
    func_001afb10();  // 1afb10                                 // 0x006b3830: jal 0x1afb10
    *(vec128_t*)(sp) = s0;                                      // 0x006b3834: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x006b3838: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6b38dc;                          // 0x006b383c: bne $v0, $v1, 0x6b38dc
    s5 = 0;                                                     // 0x006b3840: move $s5, $zero
    s4 = 0;                                                     // 0x006b3844: move $s4, $zero
label_0x6b3848:
    v0 = s4 << 4;                                               // 0x006b3848: sll $v0, $s4, 4
    s3 = 0;                                                     // 0x006b384c: move $s3, $zero
    v1 = v0 + s4;                                               // 0x006b3850: addu $v1, $v0, $s4
    v0 = 0x48 << 16;                                            // 0x006b3854: lui $v0, 0x48
    a0 = v1 << 8;                                               // 0x006b3858: sll $a0, $v1, 8
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006b385c: addiu $v0, $v0, -0x42d0
    v1 = s4 << 6;                                               // 0x006b3860: sll $v1, $s4, 6
    a0 = v0 + a0;                                               // 0x006b3864: addu $a0, $v0, $a0
    v0 = 0x38 << 16;                                            // 0x006b3868: lui $v0, 0x38
    s2 = a0 + 0x38;                                             // 0x006b386c: addiu $s2, $a0, 0x38
    v0 = 0x00387890;  // v0 + 0x7890                            // 0x006b3870: addiu $v0, $v0, 0x7890
    s1 = v0 + v1;                                               // 0x006b3874: addu $s1, $v0, $v1
label_0x6b3878:
    v0 = s3 << 4;                                               // 0x006b3878: sll $v0, $s3, 4
    v1 = 0x48 << 16;                                            // 0x006b387c: lui $v1, 0x48
    a0 = v0 + s3;                                               // 0x006b3880: addu $a0, $v0, $s3
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006b3884: addiu $v1, $v1, -0x42d0
    v0 = s3 << 3;                                               // 0x006b3888: sll $v0, $s3, 3
    a0 = a0 << 8;                                               // 0x006b388c: sll $a0, $a0, 8
    s0 = s1 + v0;                                               // 0x006b3890: addu $s0, $s1, $v0
    v0 = v1 + a0;                                               // 0x006b3894: addu $v0, $v1, $a0
    s5 = v0 + 0x38;                                             // 0x006b3898: addiu $s5, $v0, 0x38
    a0 = s2;                                                    // 0x006b389c: move $a0, $s2
    func_00191ac0();  // 191ac0                                 // 0x006b38a0: jal 0x191ac0
    a1 = s5;                                                    // 0x006b38a4: move $a1, $s5
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006b38a8: swc1 $f0, 0($s0)
    a1 = s5;                                                    // 0x006b38ac: move $a1, $s5
    func_00349ed0();  // 349ed0                                 // 0x006b38b0: jal 0x349ed0
    a0 = s2;                                                    // 0x006b38b4: move $a0, $s2
    s3 = s3 + 1;                                                // 0x006b38b8: addiu $s3, $s3, 1
    v1 = (s3 < 8) ? 1 : 0;                                      // 0x006b38bc: slti $v1, $s3, 8
    if (v1 != 0) goto label_0x6b3878;                           // 0x006b38c0: bnez $v1, 0x6b3878
    *(uint16_t*)((s0) + 4) = v0;                                // 0x006b38c4: sh $v0, 4($s0)
    s4 = s4 + 1;                                                // 0x006b38c8: addiu $s4, $s4, 1
    v1 = (s4 < 8) ? 1 : 0;                                      // 0x006b38cc: slti $v1, $s4, 8
    if (v1 != 0) goto label_0x6b3848;                           // 0x006b38d0: bnez $v1, 0x6b3848
    /* nop */                                                   // 0x006b38d4: nop 
    s5 = 0;                                                     // 0x006b38d8: move $s5, $zero
label_0x6b38dc:
    t1 = 0;                                                     // 0x006b38dc: move $t1, $zero
    a3 = 0x38 << 16;                                            // 0x006b38e0: lui $a3, 0x38
    a2 = 0x38 << 16;                                            // 0x006b38e4: lui $a2, 0x38
    a1 = 0xff;                                                  // 0x006b38e8: addiu $a1, $zero, 0xff
    a3 = 0x003856d0;  // a3 + 0x56d0                            // 0x006b38ec: addiu $a3, $a3, 0x56d0
    a2 = 0x00385860;  // a2 + 0x5860                            // 0x006b38f0: addiu $a2, $a2, 0x5860
    v1 = t1 << 2;                                               // 0x006b38f4: sll $v1, $t1, 2
label_0x6b38f8:
    t0 = 0;                                                     // 0x006b38f8: move $t0, $zero
    a0 = v1 + t1;                                               // 0x006b38fc: addu $a0, $v1, $t1
    t3 = a3 + t1;                                               // 0x006b3900: addu $t3, $a3, $t1
    v1 = a0 << 2;                                               // 0x006b3904: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x006b3908: addu $v1, $a0, $v1
    v1 = v1 << 1;                                               // 0x006b390c: sll $v1, $v1, 1
    t2 = a2 + v1;                                               // 0x006b3910: addu $t2, $a2, $v1
label_0x6b3914:
    v1 = t0 << 3;                                               // 0x006b3914: sll $v1, $t0, 3
    a0 = t2 + t0;                                               // 0x006b3918: addu $a0, $t2, $t0
    v1 = t3 + v1;                                               // 0x006b391c: addu $v1, $t3, $v1
    t0 = t0 + 1;                                                // 0x006b3920: addiu $t0, $t0, 1
    *(uint8_t*)(v1) = a1;                                       // 0x006b3924: sb $a1, 0($v1)
    v1 = (t0 < 0x32) ? 1 : 0;                                   // 0x006b3928: slti $v1, $t0, 0x32
    if (v1 != 0) goto label_0x6b3914;                           // 0x006b392c: bnez $v1, 0x6b3914
    *(uint8_t*)(a0) = a1;                                       // 0x006b3930: sb $a1, 0($a0)
    t1 = t1 + 1;                                                // 0x006b3934: addiu $t1, $t1, 1
    v1 = (t1 < 8) ? 1 : 0;                                      // 0x006b3938: slti $v1, $t1, 8
    if (v1 != 0) goto label_0x6b38f8;                           // 0x006b393c: bnez $v1, 0x6b38f8
    v1 = t1 << 2;                                               // 0x006b3940: sll $v1, $t1, 2
    s1 = 0;                                                     // 0x006b3944: move $s1, $zero
    s6 = sp + 0x1a4;                                            // 0x006b3948: addiu $s6, $sp, 0x1a4
label_0x6b394c:
    a1 = s1 << 2;                                               // 0x006b394c: sll $a1, $s1, 2
    v1 = s1 << 4;                                               // 0x006b3950: sll $v1, $s1, 4
    a0 = a1 + sp;                                               // 0x006b3954: addu $a0, $a1, $sp
    at = 0 | 0x9230;                                            // 0x006b3958: ori $at, $zero, 0x9230
    s4 = a0 + at;                                               // 0x006b395c: addu $s4, $a0, $at
    v1 = v1 + s1;                                               // 0x006b3960: addu $v1, $v1, $s1
    a0 = v1 << 8;                                               // 0x006b3964: sll $a0, $v1, 8
    *(uint32_t*)(s4) = 0;                                       // 0x006b3968: sw $zero, 0($s4)
    v1 = 0x48 << 16;                                            // 0x006b396c: lui $v1, 0x48
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006b3970: addiu $v1, $v1, -0x42d0
    a0 = v1 + a0;                                               // 0x006b3974: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x006b3978: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x6b3c28;                           // 0x006b397c: beqz $v1, 0x6b3c28
    /* nop */                                                   // 0x006b3980: nop 
    t0 = *(int32_t*)((a0) + 0x34);                              // 0x006b3984: lw $t0, 0x34($a0)
    s7 = a0 + 0x1e2;                                            // 0x006b3988: addiu $s7, $a0, 0x1e2
    a3 = 0x38 << 16;                                            // 0x006b398c: lui $a3, 0x38
    a2 = a1 + s1;                                               // 0x006b3990: addu $a2, $a1, $s1
    a3 = 0x00385860;  // a3 + 0x5860                            // 0x006b3994: addiu $a3, $a3, 0x5860
    v1 = sp + 0x190;                                            // 0x006b3998: addiu $v1, $sp, 0x190
    s0 = 0;                                                     // 0x006b399c: move $s0, $zero
    a0 = a0 + 0x38;                                             // 0x006b39a0: addiu $a0, $a0, 0x38
    *(uint32_t*)((sp) + 0xd0) = a0;                             // 0x006b39a4: sw $a0, 0xd0($sp)
    a0 = s5 << 2;                                               // 0x006b39a8: sll $a0, $s5, 2
    a1 = a0 + s5;                                               // 0x006b39ac: addu $a1, $a0, $s5
    a0 = a0 + sp;                                               // 0x006b39b0: addu $a0, $a0, $sp
    a0 = a0 + 0x1b0;                                            // 0x006b39b4: addiu $a0, $a0, 0x1b0
    *(uint32_t*)((sp) + 0xb0) = a0;                             // 0x006b39b8: sw $a0, 0xb0($sp)
    a0 = a1 << 2;                                               // 0x006b39bc: sll $a0, $a1, 2
    a1 = a1 + a0;                                               // 0x006b39c0: addu $a1, $a1, $a0
    a0 = *(int32_t*)((t0) + 0x84c);                             // 0x006b39c4: lw $a0, 0x84c($t0)
    t0 = a1 << 1;                                               // 0x006b39c8: sll $t0, $a1, 1
    a1 = 0x38 << 16;                                            // 0x006b39cc: lui $a1, 0x38
    fp = a3 + t0;                                               // 0x006b39d0: addu $fp, $a3, $t0
    a1 = 0x003856d0;  // a1 + 0x56d0                            // 0x006b39d4: addiu $a1, $a1, 0x56d0
    a3 = 0x38 << 16;                                            // 0x006b39d8: lui $a3, 0x38
    a1 = a1 + s5;                                               // 0x006b39dc: addu $a1, $a1, $s5
    a3 = 0x00386c10;  // a3 + 0x6c10                            // 0x006b39e0: addiu $a3, $a3, 0x6c10
    *(uint32_t*)((sp) + 0xe0) = a1;                             // 0x006b39e4: sw $a1, 0xe0($sp)
    a1 = a2 << 2;                                               // 0x006b39e8: sll $a1, $a2, 2
    a2 = a2 + a1;                                               // 0x006b39ec: addu $a2, $a2, $a1
    a1 = s5 << 4;                                               // 0x006b39f0: sll $a1, $s5, 4
    t0 = a2 << 4;                                               // 0x006b39f4: sll $t0, $a2, 4
    a2 = a1 + s5;                                               // 0x006b39f8: addu $a2, $a1, $s5
    a1 = a3 + t0;                                               // 0x006b39fc: addu $a1, $a3, $t0
    *(uint32_t*)((sp) + 0xc0) = a1;                             // 0x006b3a00: sw $a1, 0xc0($sp)
    FPU_F2 = *(float*)((a0) + 0x30);  // Load float             // 0x006b3a04: lwc1 $f2, 0x30($a0)
    a1 = a2 << 4;                                               // 0x006b3a08: sll $a1, $a2, 4
    a1 = a1 + sp;                                               // 0x006b3a0c: addu $a1, $a1, $sp
    a1 = a1 + 0x49f0;                                           // 0x006b3a10: addiu $a1, $a1, 0x49f0
    *(uint32_t*)((sp) + 0xa0) = a1;                             // 0x006b3a14: sw $a1, 0xa0($sp)
    FPU_F1 = *(float*)((a0) + 0x34);  // Load float             // 0x006b3a18: lwc1 $f1, 0x34($a0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006b3a1c: lwc1 $f0, 0x38($a0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x006b3a20: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x006b3a24: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006b3a28: swc1 $f0, 8($v1)
    a0 = 0xdb0;                                                 // 0x006b3a2c: addiu $a0, $zero, 0xdb0
label_0x6b3a30:
    v1 = 0x40 << 16;                                            // 0x006b3a30: lui $v1, 0x40
    a1 = lo = (uint64_t)s0 * a0; hi = high32;                   // 0x006b3a34: mult $a1, $s0, $a0
    v1 = 0x00403db0;  // v1 + 0x3db0                            // 0x006b3a38: addiu $v1, $v1, 0x3db0
    s3 = v1 + a1;                                               // 0x006b3a3c: addu $s3, $v1, $a1
    a0 = *(uint16_t*)(s7);                                      // 0x006b3a40: lhu $a0, 0($s7)
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x006b3a44: lhu $v1, 0x1e2($s3)
    if (a0 != v1) goto label_0x6b3c18;                          // 0x006b3a48: bne $a0, $v1, 0x6b3c18
    /* nop */                                                   // 0x006b3a4c: nop 
    v1 = *(int8_t*)(s3);                                        // 0x006b3a50: lb $v1, 0($s3)
    if (v1 == 0) goto label_0x6b3c18;                           // 0x006b3a54: beqz $v1, 0x6b3c18
    /* nop */                                                   // 0x006b3a58: nop 
    v1 = *(int32_t*)((s3) + 0xcb0);                             // 0x006b3a5c: lw $v1, 0xcb0($s3)
    v1 = v1 & 0x100;                                            // 0x006b3a60: andi $v1, $v1, 0x100
    if (v1 != 0) goto label_0x6b3c18;                           // 0x006b3a64: bnez $v1, 0x6b3c18
    /* nop */                                                   // 0x006b3a68: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x006b3a6c: lw $v0, 0xc0($sp)
    a0 = s0 << 3;                                               // 0x006b3a70: sll $a0, $s0, 3
    v1 = *(int32_t*)(s4);                                       // 0x006b3a74: lw $v1, 0($s4)
    a1 = s3 + 0x38;                                             // 0x006b3a78: addiu $a1, $s3, 0x38
    s2 = v0 + a0;                                               // 0x006b3a7c: addu $s2, $v0, $a0
    a0 = *(int32_t*)((sp) + 0xd0);                              // 0x006b3a80: lw $a0, 0xd0($sp)
    v0 = fp + v1;                                               // 0x006b3a84: addu $v0, $fp, $v1
    *(uint8_t*)(v0) = s0;                                       // 0x006b3a88: sb $s0, 0($v0)
    v0 = *(int32_t*)(s4);                                       // 0x006b3a8c: lw $v0, 0($s4)
    v1 = v0 << 3;                                               // 0x006b3a90: sll $v1, $v0, 3
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x006b3a94: lw $v0, 0xe0($sp)
    v0 = v0 + v1;                                               // 0x006b3a98: addu $v0, $v0, $v1
    func_00191ac0();  // 191ac0                                 // 0x006b3a9c: jal 0x191ac0
    *(uint8_t*)(v0) = s1;                                       // 0x006b3aa0: sb $s1, 0($v0)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x006b3aa4: swc1 $f0, 0($s2)
    v1 = *(int32_t*)(s4);                                       // 0x006b3aa8: lw $v1, 0($s4)
    v0 = v1 << 4;                                               // 0x006b3aac: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x006b3ab0: addu $v0, $v0, $v1
    v1 = v0 << 4;                                               // 0x006b3ab4: sll $v1, $v0, 4
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x006b3ab8: lw $v0, 0xb0($sp)
    v0 = v0 + v1;                                               // 0x006b3abc: addu $v0, $v0, $v1
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006b3ac0: swc1 $f0, 0($v0)
    v0 = *(int32_t*)(s4);                                       // 0x006b3ac4: lw $v0, 0($s4)
    v1 = v0 << 2;                                               // 0x006b3ac8: sll $v1, $v0, 2
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006b3acc: lw $v0, 0xa0($sp)
    v0 = v0 + v1;                                               // 0x006b3ad0: addu $v0, $v0, $v1
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006b3ad4: swc1 $f0, 0($v0)
    a0 = *(int32_t*)((s3) + 0x34);                              // 0x006b3ad8: lw $a0, 0x34($s3)
    if (a0 != 0) goto label_0x6b3b04;                           // 0x006b3adc: bnez $a0, 0x6b3b04
    /* nop */                                                   // 0x006b3ae0: nop 
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x006b3ae4: lwc1 $f2, 0x38($s3)
    v0 = sp + 0x1a0;                                            // 0x006b3ae8: addiu $v0, $sp, 0x1a0
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x006b3aec: lwc1 $f1, 0x3c($s3)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x006b3af0: lwc1 $f0, 0x40($s3)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006b3af4: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006b3af8: swc1 $f1, 4($v0)
    goto label_0x6b3b5c;                                        // 0x006b3afc: b 0x6b3b5c
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006b3b00: swc1 $f0, 8($v0)
label_0x6b3b04:
    v0 = *(int32_t*)((a0) + 0x820);                             // 0x006b3b04: lw $v0, 0x820($a0)
    if (v0 == 0) goto label_0x6b3b40;                           // 0x006b3b08: beqz $v0, 0x6b3b40
    /* nop */                                                   // 0x006b3b0c: nop 
    v1 = *(uint8_t*)((s3) + 0x54d);                             // 0x006b3b10: lbu $v1, 0x54d($s3)
    v0 = sp + 0x1a0;                                            // 0x006b3b14: addiu $v0, $sp, 0x1a0
    v1 = v1 << 2;                                               // 0x006b3b18: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006b3b1c: addu $v1, $a0, $v1
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x006b3b20: lw $v1, 0x820($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x006b3b24: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x006b3b28: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x006b3b2c: lwc1 $f0, 0x38($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006b3b30: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006b3b34: swc1 $f1, 4($v0)
    goto label_0x6b3b5c;                                        // 0x006b3b38: b 0x6b3b5c
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006b3b3c: swc1 $f0, 8($v0)
label_0x6b3b40:
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x006b3b40: lwc1 $f2, 0x38($s3)
    v0 = sp + 0x1a0;                                            // 0x006b3b44: addiu $v0, $sp, 0x1a0
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x006b3b48: lwc1 $f1, 0x3c($s3)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x006b3b4c: lwc1 $f0, 0x40($s3)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006b3b50: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006b3b54: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006b3b58: swc1 $f0, 8($v0)
label_0x6b3b5c:
    a0 = sp + 0x190;                                            // 0x006b3b5c: addiu $a0, $sp, 0x190
    func_00349ed0();  // 349ed0                                 // 0x006b3b60: jal 0x349ed0
    a1 = sp + 0x1a0;                                            // 0x006b3b64: addiu $a1, $sp, 0x1a0
    *(uint16_t*)((s2) + 4) = v0;                                // 0x006b3b68: sh $v0, 4($s2)
    v0 = 0xbb8;                                                 // 0x006b3b6c: addiu $v0, $zero, 0xbb8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b3b70: mtc1 $v0, $f0
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x006b3b74: lwc1 $f1, 0($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b3b78: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006b3b7c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6b3b94;                          // 0x006b3b80: bc1t 0x6b3b94
    /* nop */                                                   // 0x006b3b84: nop 
    v0 = 1;                                                     // 0x006b3b88: addiu $v0, $zero, 1
    goto label_0x6b3bb4;                                        // 0x006b3b8c: b 0x6b3bb4
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x006b3b90: sb $v0, 6($s2)
label_0x6b3b94:
    v0 = 4 << 16;                                               // 0x006b3b94: lui $v0, 4
    a0 = sp + 0x190;                                            // 0x006b3b98: addiu $a0, $sp, 0x190
    a1 = sp + 0x1a0;                                            // 0x006b3b9c: addiu $a1, $sp, 0x1a0
    a3 = 0;                                                     // 0x006b3ba0: move $a3, $zero
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x006b3ba4: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x006b3ba8: jal 0x549a00
    t0 = sp + 0x18c;                                            // 0x006b3bac: addiu $t0, $sp, 0x18c
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x006b3bb0: sb $v0, 6($s2)
label_0x6b3bb4:
    v0 = sp + 0x194;                                            // 0x006b3bb4: addiu $v0, $sp, 0x194
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006b3bb8: lwc1 $f0, 0($v0)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x006b3bbc: lwc1 $f1, 0($s6)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006b3bc0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6b3be4;                          // 0x006b3bc4: bc1t 0x6b3be4
    v0 = 0x3f80 << 16;                                          // 0x006b3bc8: lui $v0, 0x3f80
    v0 = 0x3f80 << 16;                                          // 0x006b3bcc: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b3bd0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b3bd4: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b3bd8: add.s $f0, $f1, $f0
    goto label_0x6b3bf4;                                        // 0x006b3bdc: b 0x6b3bf4
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x006b3be0: swc1 $f0, 0($s6)
label_0x6b3be4:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b3be4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b3be8: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006b3bec: sub.s $f0, $f1, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x006b3bf0: swc1 $f0, 0($s6)
label_0x6b3bf4:
    a0 = sp + 0x190;                                            // 0x006b3bf4: addiu $a0, $sp, 0x190
    a1 = sp + 0x1a0;                                            // 0x006b3bf8: addiu $a1, $sp, 0x1a0
    a2 = 0xff;                                                  // 0x006b3bfc: addiu $a2, $zero, 0xff
    func_0054bb80();  // 54bb80                                 // 0x006b3c00: jal 0x54bb80
    a3 = 0x81;                                                  // 0x006b3c04: addiu $a3, $zero, 0x81
    *(uint8_t*)((s2) + 7) = v0;                                 // 0x006b3c08: sb $v0, 7($s2)
    v1 = *(int32_t*)(s4);                                       // 0x006b3c0c: lw $v1, 0($s4)
    v1 = v1 + 1;                                                // 0x006b3c10: addiu $v1, $v1, 1
    *(uint32_t*)(s4) = v1;                                      // 0x006b3c14: sw $v1, 0($s4)
label_0x6b3c18:
    s0 = s0 + 1;                                                // 0x006b3c18: addiu $s0, $s0, 1
    v1 = (s0 < 0x32) ? 1 : 0;                                   // 0x006b3c1c: slti $v1, $s0, 0x32
    if (v1 != 0) goto label_0x6b3a30;                           // 0x006b3c20: bnez $v1, 0x6b3a30
    a0 = 0xdb0;                                                 // 0x006b3c24: addiu $a0, $zero, 0xdb0
label_0x6b3c28:
    s1 = s1 + 1;                                                // 0x006b3c28: addiu $s1, $s1, 1
    v1 = (s1 < 8) ? 1 : 0;                                      // 0x006b3c2c: slti $v1, $s1, 8
    if (v1 != 0) goto label_0x6b394c;                           // 0x006b3c30: bnez $v1, 0x6b394c
    s5 = s5 + 1;                                                // 0x006b3c34: addiu $s5, $s5, 1
    goto label_0x6b3cd0;                                        // 0x006b3c38: b 0x6b3cd0
    s1 = 0;                                                     // 0x006b3c3c: move $s1, $zero
label_0x6b3c40:
    at = 0 | 0x9230;                                            // 0x006b3c40: ori $at, $zero, 0x9230
    a0 = v1 + s1;                                               // 0x006b3c44: addu $a0, $v1, $s1
    s0 = 0;                                                     // 0x006b3c48: move $s0, $zero
    v1 = v1 + sp;                                               // 0x006b3c4c: addu $v1, $v1, $sp
    s3 = v1 + at;                                               // 0x006b3c50: addu $s3, $v1, $at
    v1 = a0 << 2;                                               // 0x006b3c54: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x006b3c58: addu $v1, $a0, $v1
    a1 = v1 << 1;                                               // 0x006b3c5c: sll $a1, $v1, 1
    a0 = 0x38 << 16;                                            // 0x006b3c60: lui $a0, 0x38
    v1 = s1 << 4;                                               // 0x006b3c64: sll $v1, $s1, 4
    a0 = 0x00385860;  // a0 + 0x5860                            // 0x006b3c68: addiu $a0, $a0, 0x5860
    v1 = v1 + s1;                                               // 0x006b3c6c: addu $v1, $v1, $s1
    s4 = a0 + a1;                                               // 0x006b3c70: addu $s4, $a0, $a1
    v1 = v1 << 4;                                               // 0x006b3c74: sll $v1, $v1, 4
    v1 = v1 + sp;                                               // 0x006b3c78: addu $v1, $v1, $sp
    goto label_0x6b3cbc;                                        // 0x006b3c7c: b 0x6b3cbc
    s2 = v1 + 0x49f0;                                           // 0x006b3c80: addiu $s2, $v1, 0x49f0
label_0x6b3c84:
    func_006b4330();  // 6b4330                                 // 0x006b3c84: jal 0x6b4330
    a2 = s4;                                                    // 0x006b3c88: move $a2, $s4
    v0 = s0 << 4;                                               // 0x006b3c8c: sll $v0, $s0, 4
    v1 = s0 << 3;                                               // 0x006b3c90: sll $v1, $s0, 3
    a0 = v0 + s0;                                               // 0x006b3c94: addu $a0, $v0, $s0
    a1 = s5;                                                    // 0x006b3c98: move $a1, $s5
    v0 = 0x38 << 16;                                            // 0x006b3c9c: lui $v0, 0x38
    v0 = 0x003856d0;  // v0 + 0x56d0                            // 0x006b3ca0: addiu $v0, $v0, 0x56d0
    a2 = v0 + v1;                                               // 0x006b3ca4: addu $a2, $v0, $v1
    v0 = a0 << 4;                                               // 0x006b3ca8: sll $v0, $a0, 4
    v0 = v0 + sp;                                               // 0x006b3cac: addu $v0, $v0, $sp
    func_006b4330();  // 6b4330                                 // 0x006b3cb0: jal 0x6b4330
    a0 = v0 + 0x1b0;                                            // 0x006b3cb4: addiu $a0, $v0, 0x1b0
    s0 = s0 + 1;                                                // 0x006b3cb8: addiu $s0, $s0, 1
label_0x6b3cbc:
    a1 = *(int32_t*)(s3);                                       // 0x006b3cbc: lw $a1, 0($s3)
    v1 = (s0 < a1) ? 1 : 0;                                     // 0x006b3cc0: slt $v1, $s0, $a1
    if (v1 != 0) goto label_0x6b3c84;                           // 0x006b3cc4: bnez $v1, 0x6b3c84
    a0 = s2;                                                    // 0x006b3cc8: move $a0, $s2
    s1 = s1 + 1;                                                // 0x006b3ccc: addiu $s1, $s1, 1
label_0x6b3cd0:
    v1 = (s1 < s5) ? 1 : 0;                                     // 0x006b3cd0: slt $v1, $s1, $s5
    if (v1 != 0) goto label_0x6b3c40;                           // 0x006b3cd4: bnez $v1, 0x6b3c40
    v1 = s1 << 2;                                               // 0x006b3cd8: sll $v1, $s1, 2
    s0 = 0;                                                     // 0x006b3cdc: move $s0, $zero
    t2 = 0;                                                     // 0x006b3ce0: move $t2, $zero
    t0 = 0x38 << 16;                                            // 0x006b3ce4: lui $t0, 0x38
    a3 = 0x38 << 16;                                            // 0x006b3ce8: lui $a3, 0x38
    a2 = 0xff;                                                  // 0x006b3cec: addiu $a2, $zero, 0xff
    t0 = 0x003852d0;  // t0 + 0x52d0                            // 0x006b3cf0: addiu $t0, $t0, 0x52d0
    a3 = 0x003854d0;  // a3 + 0x54d0                            // 0x006b3cf4: addiu $a3, $a3, 0x54d0
    v1 = t2 << 2;                                               // 0x006b3cf8: sll $v1, $t2, 2
label_0x6b3cfc:
    t1 = 0;                                                     // 0x006b3cfc: move $t1, $zero
    a0 = v1 + t2;                                               // 0x006b3d00: addu $a0, $v1, $t2
    t4 = t0 + t2;                                               // 0x006b3d04: addu $t4, $t0, $t2
    v1 = a0 << 2;                                               // 0x006b3d08: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x006b3d0c: addu $v1, $a0, $v1
    v1 = v1 << 1;                                               // 0x006b3d10: sll $v1, $v1, 1
    t3 = a3 + v1;                                               // 0x006b3d14: addu $t3, $a3, $v1
label_0x6b3d18:
    v1 = t1 << 2;                                               // 0x006b3d18: sll $v1, $t1, 2
    a0 = t3 + t1;                                               // 0x006b3d1c: addu $a0, $t3, $t1
    v1 = v1 + t1;                                               // 0x006b3d20: addu $v1, $v1, $t1
    v1 = v1 << 1;                                               // 0x006b3d24: sll $v1, $v1, 1
    t1 = t1 + 1;                                                // 0x006b3d28: addiu $t1, $t1, 1
    a1 = t4 + v1;                                               // 0x006b3d2c: addu $a1, $t4, $v1
    *(uint8_t*)(a1) = a2;                                       // 0x006b3d30: sb $a2, 0($a1)
    v1 = (t1 < 0x32) ? 1 : 0;                                   // 0x006b3d34: slti $v1, $t1, 0x32
    if (v1 != 0) goto label_0x6b3d18;                           // 0x006b3d38: bnez $v1, 0x6b3d18
    *(uint8_t*)(a0) = a2;                                       // 0x006b3d3c: sb $a2, 0($a0)
    t2 = t2 + 1;                                                // 0x006b3d40: addiu $t2, $t2, 1
    v1 = (t2 < 0xa) ? 1 : 0;                                    // 0x006b3d44: slti $v1, $t2, 0xa
    if (v1 != 0) goto label_0x6b3cfc;                           // 0x006b3d48: bnez $v1, 0x6b3cfc
    v1 = t2 << 2;                                               // 0x006b3d4c: sll $v1, $t2, 2
    s2 = 0;                                                     // 0x006b3d50: move $s2, $zero
label_0x6b3d54:
    v1 = s2 << 3;                                               // 0x006b3d54: sll $v1, $s2, 3
    a1 = s2 << 2;                                               // 0x006b3d58: sll $a1, $s2, 2
    a0 = v1 - s2;                                               // 0x006b3d5c: subu $a0, $v1, $s2
    at = 0 | 0x9230;                                            // 0x006b3d60: ori $at, $zero, 0x9230
    v1 = a1 + sp;                                               // 0x006b3d64: addu $v1, $a1, $sp
    s5 = v1 + at;                                               // 0x006b3d68: addu $s5, $v1, $at
    v1 = a0 << 2;                                               // 0x006b3d6c: sll $v1, $a0, 2
    *(uint32_t*)(s5) = 0;                                       // 0x006b3d70: sw $zero, 0($s5)
    v1 = a0 + v1;                                               // 0x006b3d74: addu $v1, $a0, $v1
    a0 = v1 << 7;                                               // 0x006b3d78: sll $a0, $v1, 7
    v1 = 0x3f << 16;                                            // 0x006b3d7c: lui $v1, 0x3f
    v1 = 0x003ec2a0;  // v1 + -0x3d60                           // 0x006b3d80: addiu $v1, $v1, -0x3d60
    a0 = v1 + a0;                                               // 0x006b3d84: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x006b3d88: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x6b3fa0;                           // 0x006b3d8c: beqz $v1, 0x6b3fa0
    /* nop */                                                   // 0x006b3d90: nop 
    t0 = *(int32_t*)((a0) + 0x34);                              // 0x006b3d94: lw $t0, 0x34($a0)
    s6 = a0 + 0x1e2;                                            // 0x006b3d98: addiu $s6, $a0, 0x1e2
    a3 = 0x38 << 16;                                            // 0x006b3d9c: lui $a3, 0x38
    a2 = a1 + s2;                                               // 0x006b3da0: addu $a2, $a1, $s2
    a3 = 0x003854d0;  // a3 + 0x54d0                            // 0x006b3da4: addiu $a3, $a3, 0x54d0
    v1 = sp + 0x190;                                            // 0x006b3da8: addiu $v1, $sp, 0x190
    s1 = 0;                                                     // 0x006b3dac: move $s1, $zero
    a0 = a0 + 0x38;                                             // 0x006b3db0: addiu $a0, $a0, 0x38
    *(uint32_t*)((sp) + 0x120) = a0;                            // 0x006b3db4: sw $a0, 0x120($sp)
    a0 = s0 << 2;                                               // 0x006b3db8: sll $a0, $s0, 2
    a1 = a0 + s0;                                               // 0x006b3dbc: addu $a1, $a0, $s0
    a0 = a0 + sp;                                               // 0x006b3dc0: addu $a0, $a0, $sp
    a0 = a0 + 0x1b0;                                            // 0x006b3dc4: addiu $a0, $a0, 0x1b0
    *(uint32_t*)((sp) + 0x100) = a0;                            // 0x006b3dc8: sw $a0, 0x100($sp)
    a0 = a1 << 2;                                               // 0x006b3dcc: sll $a0, $a1, 2
    a1 = a1 + a0;                                               // 0x006b3dd0: addu $a1, $a1, $a0
    a0 = *(int32_t*)((t0) + 0x84c);                             // 0x006b3dd4: lw $a0, 0x84c($t0)
    t0 = a1 << 1;                                               // 0x006b3dd8: sll $t0, $a1, 1
    a1 = 0x38 << 16;                                            // 0x006b3ddc: lui $a1, 0x38
    s7 = a3 + t0;                                               // 0x006b3de0: addu $s7, $a3, $t0
    a1 = 0x003852d0;  // a1 + 0x52d0                            // 0x006b3de4: addiu $a1, $a1, 0x52d0
    a3 = 0x38 << 16;                                            // 0x006b3de8: lui $a3, 0x38
    fp = a1 + s0;                                               // 0x006b3dec: addu $fp, $a1, $s0
    a3 = 0x00385c70;  // a3 + 0x5c70                            // 0x006b3df0: addiu $a3, $a3, 0x5c70
    a1 = a2 << 2;                                               // 0x006b3df4: sll $a1, $a2, 2
    a2 = a2 + a1;                                               // 0x006b3df8: addu $a2, $a2, $a1
    a1 = s0 << 4;                                               // 0x006b3dfc: sll $a1, $s0, 4
    t0 = a2 << 4;                                               // 0x006b3e00: sll $t0, $a2, 4
    a2 = a1 + s0;                                               // 0x006b3e04: addu $a2, $a1, $s0
    a1 = a3 + t0;                                               // 0x006b3e08: addu $a1, $a3, $t0
    *(uint32_t*)((sp) + 0x110) = a1;                            // 0x006b3e0c: sw $a1, 0x110($sp)
    FPU_F2 = *(float*)((a0) + 0x30);  // Load float             // 0x006b3e10: lwc1 $f2, 0x30($a0)
    a1 = a2 << 4;                                               // 0x006b3e14: sll $a1, $a2, 4
    a1 = a1 + sp;                                               // 0x006b3e18: addu $a1, $a1, $sp
    a1 = a1 + 0x49f0;                                           // 0x006b3e1c: addiu $a1, $a1, 0x49f0
    *(uint32_t*)((sp) + 0xf0) = a1;                             // 0x006b3e20: sw $a1, 0xf0($sp)
    FPU_F1 = *(float*)((a0) + 0x34);  // Load float             // 0x006b3e24: lwc1 $f1, 0x34($a0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006b3e28: lwc1 $f0, 0x38($a0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x006b3e2c: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x006b3e30: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006b3e34: swc1 $f0, 8($v1)
    a0 = 0xdb0;                                                 // 0x006b3e38: addiu $a0, $zero, 0xdb0
label_0x6b3e3c:
    v1 = 0x40 << 16;                                            // 0x006b3e3c: lui $v1, 0x40
    a1 = lo = (uint64_t)s1 * a0; hi = high32;                   // 0x006b3e40: mult $a1, $s1, $a0
    v1 = 0x00403db0;  // v1 + 0x3db0                            // 0x006b3e44: addiu $v1, $v1, 0x3db0
    s4 = v1 + a1;                                               // 0x006b3e48: addu $s4, $v1, $a1
    a0 = *(uint16_t*)(s6);                                      // 0x006b3e4c: lhu $a0, 0($s6)
    v1 = *(uint16_t*)((s4) + 0x1e2);                            // 0x006b3e50: lhu $v1, 0x1e2($s4)
    if (a0 != v1) goto label_0x6b3f90;                          // 0x006b3e54: bne $a0, $v1, 0x6b3f90
    /* nop */                                                   // 0x006b3e58: nop 
    v1 = *(int8_t*)(s4);                                        // 0x006b3e5c: lb $v1, 0($s4)
    if (v1 == 0) goto label_0x6b3f90;                           // 0x006b3e60: beqz $v1, 0x6b3f90
    /* nop */                                                   // 0x006b3e64: nop 
    v1 = *(int32_t*)((s4) + 0xcb0);                             // 0x006b3e68: lw $v1, 0xcb0($s4)
    v1 = v1 & 0x100;                                            // 0x006b3e6c: andi $v1, $v1, 0x100
    if (v1 != 0) goto label_0x6b3f90;                           // 0x006b3e70: bnez $v1, 0x6b3f90
    /* nop */                                                   // 0x006b3e74: nop 
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x006b3e78: lw $v0, 0x110($sp)
    a0 = s1 << 3;                                               // 0x006b3e7c: sll $a0, $s1, 3
    v1 = *(int32_t*)(s5);                                       // 0x006b3e80: lw $v1, 0($s5)
    a1 = s4 + 0x38;                                             // 0x006b3e84: addiu $a1, $s4, 0x38
    s3 = v0 + a0;                                               // 0x006b3e88: addu $s3, $v0, $a0
    a0 = *(int32_t*)((sp) + 0x120);                             // 0x006b3e8c: lw $a0, 0x120($sp)
    v0 = s7 + v1;                                               // 0x006b3e90: addu $v0, $s7, $v1
    *(uint8_t*)(v0) = s1;                                       // 0x006b3e94: sb $s1, 0($v0)
    v1 = *(int32_t*)(s5);                                       // 0x006b3e98: lw $v1, 0($s5)
    v0 = v1 << 2;                                               // 0x006b3e9c: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x006b3ea0: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006b3ea4: sll $v0, $v0, 1
    v0 = fp + v0;                                               // 0x006b3ea8: addu $v0, $fp, $v0
    func_00191ac0();  // 191ac0                                 // 0x006b3eac: jal 0x191ac0
    *(uint8_t*)(v0) = s2;                                       // 0x006b3eb0: sb $s2, 0($v0)
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x006b3eb4: swc1 $f0, 0($s3)
    v1 = *(int32_t*)(s5);                                       // 0x006b3eb8: lw $v1, 0($s5)
    v0 = v1 << 4;                                               // 0x006b3ebc: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x006b3ec0: addu $v0, $v0, $v1
    v1 = v0 << 4;                                               // 0x006b3ec4: sll $v1, $v0, 4
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006b3ec8: lw $v0, 0x100($sp)
    v0 = v0 + v1;                                               // 0x006b3ecc: addu $v0, $v0, $v1
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006b3ed0: swc1 $f0, 0($v0)
    v0 = *(int32_t*)(s5);                                       // 0x006b3ed4: lw $v0, 0($s5)
    v1 = v0 << 2;                                               // 0x006b3ed8: sll $v1, $v0, 2
    v0 = *(int32_t*)((sp) + 0xf0);                              // 0x006b3edc: lw $v0, 0xf0($sp)
    v0 = v0 + v1;                                               // 0x006b3ee0: addu $v0, $v0, $v1
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006b3ee4: swc1 $f0, 0($v0)
    a0 = *(int32_t*)((s4) + 0x34);                              // 0x006b3ee8: lw $a0, 0x34($s4)
    if (a0 != 0) goto label_0x6b3f14;                           // 0x006b3eec: bnez $a0, 0x6b3f14
    /* nop */                                                   // 0x006b3ef0: nop 
    FPU_F2 = *(float*)((s4) + 0x38);  // Load float             // 0x006b3ef4: lwc1 $f2, 0x38($s4)
    v0 = sp + 0x1a0;                                            // 0x006b3ef8: addiu $v0, $sp, 0x1a0
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x006b3efc: lwc1 $f1, 0x3c($s4)
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x006b3f00: lwc1 $f0, 0x40($s4)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006b3f04: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006b3f08: swc1 $f1, 4($v0)
    goto label_0x6b3f6c;                                        // 0x006b3f0c: b 0x6b3f6c
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006b3f10: swc1 $f0, 8($v0)
label_0x6b3f14:
    v0 = *(int32_t*)((a0) + 0x820);                             // 0x006b3f14: lw $v0, 0x820($a0)
    if (v0 == 0) goto label_0x6b3f50;                           // 0x006b3f18: beqz $v0, 0x6b3f50
    /* nop */                                                   // 0x006b3f1c: nop 
    v1 = *(uint8_t*)((s4) + 0x54d);                             // 0x006b3f20: lbu $v1, 0x54d($s4)
    v0 = sp + 0x1a0;                                            // 0x006b3f24: addiu $v0, $sp, 0x1a0
    v1 = v1 << 2;                                               // 0x006b3f28: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006b3f2c: addu $v1, $a0, $v1
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x006b3f30: lw $v1, 0x820($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x006b3f34: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x006b3f38: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x006b3f3c: lwc1 $f0, 0x38($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006b3f40: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006b3f44: swc1 $f1, 4($v0)
    goto label_0x6b3f6c;                                        // 0x006b3f48: b 0x6b3f6c
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006b3f4c: swc1 $f0, 8($v0)
label_0x6b3f50:
    FPU_F2 = *(float*)((s4) + 0x38);  // Load float             // 0x006b3f50: lwc1 $f2, 0x38($s4)
    v0 = sp + 0x1a0;                                            // 0x006b3f54: addiu $v0, $sp, 0x1a0
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x006b3f58: lwc1 $f1, 0x3c($s4)
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x006b3f5c: lwc1 $f0, 0x40($s4)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006b3f60: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006b3f64: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006b3f68: swc1 $f0, 8($v0)
label_0x6b3f6c:
    a0 = sp + 0x190;                                            // 0x006b3f6c: addiu $a0, $sp, 0x190
    func_00349ed0();  // 349ed0                                 // 0x006b3f70: jal 0x349ed0
    a1 = sp + 0x1a0;                                            // 0x006b3f74: addiu $a1, $sp, 0x1a0
    *(uint16_t*)((s3) + 4) = v0;                                // 0x006b3f78: sh $v0, 4($s3)
    *(uint8_t*)((s3) + 6) = 0;                                  // 0x006b3f7c: sb $zero, 6($s3)
    *(uint8_t*)((s3) + 7) = 0;                                  // 0x006b3f80: sb $zero, 7($s3)
    v1 = *(int32_t*)(s5);                                       // 0x006b3f84: lw $v1, 0($s5)
    v1 = v1 + 1;                                                // 0x006b3f88: addiu $v1, $v1, 1
    *(uint32_t*)(s5) = v1;                                      // 0x006b3f8c: sw $v1, 0($s5)
label_0x6b3f90:
    s1 = s1 + 1;                                                // 0x006b3f90: addiu $s1, $s1, 1
    v1 = (s1 < 0x32) ? 1 : 0;                                   // 0x006b3f94: slti $v1, $s1, 0x32
    if (v1 != 0) goto label_0x6b3e3c;                           // 0x006b3f98: bnez $v1, 0x6b3e3c
    a0 = 0xdb0;                                                 // 0x006b3f9c: addiu $a0, $zero, 0xdb0
label_0x6b3fa0:
    s2 = s2 + 1;                                                // 0x006b3fa0: addiu $s2, $s2, 1
    v1 = (s2 < 0xa) ? 1 : 0;                                    // 0x006b3fa4: slti $v1, $s2, 0xa
    if (v1 != 0) goto label_0x6b3d54;                           // 0x006b3fa8: bnez $v1, 0x6b3d54
    s0 = s0 + 1;                                                // 0x006b3fac: addiu $s0, $s0, 1
    goto label_0x6b4050;                                        // 0x006b3fb0: b 0x6b4050
    s2 = 0;                                                     // 0x006b3fb4: move $s2, $zero
label_0x6b3fb8:
    at = 0 | 0x9230;                                            // 0x006b3fb8: ori $at, $zero, 0x9230
    a0 = v1 + s2;                                               // 0x006b3fbc: addu $a0, $v1, $s2
    s1 = 0;                                                     // 0x006b3fc0: move $s1, $zero
    v1 = v1 + sp;                                               // 0x006b3fc4: addu $v1, $v1, $sp
    s4 = v1 + at;                                               // 0x006b3fc8: addu $s4, $v1, $at
    v1 = a0 << 2;                                               // 0x006b3fcc: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x006b3fd0: addu $v1, $a0, $v1
    a1 = v1 << 1;                                               // 0x006b3fd4: sll $a1, $v1, 1
    a0 = 0x38 << 16;                                            // 0x006b3fd8: lui $a0, 0x38
    v1 = s2 << 4;                                               // 0x006b3fdc: sll $v1, $s2, 4
    a0 = 0x003854d0;  // a0 + 0x54d0                            // 0x006b3fe0: addiu $a0, $a0, 0x54d0
    v1 = v1 + s2;                                               // 0x006b3fe4: addu $v1, $v1, $s2
    s5 = a0 + a1;                                               // 0x006b3fe8: addu $s5, $a0, $a1
    v1 = v1 << 4;                                               // 0x006b3fec: sll $v1, $v1, 4
    v1 = v1 + sp;                                               // 0x006b3ff0: addu $v1, $v1, $sp
    goto label_0x6b403c;                                        // 0x006b3ff4: b 0x6b403c
    s3 = v1 + 0x49f0;                                           // 0x006b3ff8: addiu $s3, $v1, 0x49f0
label_0x6b3ffc:
    func_006b4330();  // 6b4330                                 // 0x006b3ffc: jal 0x6b4330
    a2 = s5;                                                    // 0x006b4000: move $a2, $s5
    v1 = s1 << 4;                                               // 0x006b4004: sll $v1, $s1, 4
    v0 = s1 << 2;                                               // 0x006b4008: sll $v0, $s1, 2
    v1 = v1 + s1;                                               // 0x006b400c: addu $v1, $v1, $s1
    v0 = v0 + s1;                                               // 0x006b4010: addu $v0, $v0, $s1
    a0 = v1 << 4;                                               // 0x006b4014: sll $a0, $v1, 4
    a1 = s0;                                                    // 0x006b4018: move $a1, $s0
    v1 = v0 << 1;                                               // 0x006b401c: sll $v1, $v0, 1
    a0 = a0 + sp;                                               // 0x006b4020: addu $a0, $a0, $sp
    v0 = 0x38 << 16;                                            // 0x006b4024: lui $v0, 0x38
    a0 = a0 + 0x1b0;                                            // 0x006b4028: addiu $a0, $a0, 0x1b0
    v0 = 0x003852d0;  // v0 + 0x52d0                            // 0x006b402c: addiu $v0, $v0, 0x52d0
    func_006b4330();  // 6b4330                                 // 0x006b4030: jal 0x6b4330
    a2 = v0 + v1;                                               // 0x006b4034: addu $a2, $v0, $v1
    s1 = s1 + 1;                                                // 0x006b4038: addiu $s1, $s1, 1
label_0x6b403c:
    a1 = *(int32_t*)(s4);                                       // 0x006b403c: lw $a1, 0($s4)
    v1 = (s1 < a1) ? 1 : 0;                                     // 0x006b4040: slt $v1, $s1, $a1
    if (v1 != 0) goto label_0x6b3ffc;                           // 0x006b4044: bnez $v1, 0x6b3ffc
    a0 = s3;                                                    // 0x006b4048: move $a0, $s3
    s2 = s2 + 1;                                                // 0x006b404c: addiu $s2, $s2, 1
label_0x6b4050:
    v1 = (s2 < s0) ? 1 : 0;                                     // 0x006b4050: slt $v1, $s2, $s0
    if (v1 != 0) goto label_0x6b3fb8;                           // 0x006b4054: bnez $v1, 0x6b3fb8
    v1 = s2 << 2;                                               // 0x006b4058: sll $v1, $s2, 2
    s0 = 0;                                                     // 0x006b405c: move $s0, $zero
    t1 = 0;                                                     // 0x006b4060: move $t1, $zero
    a3 = 0x38 << 16;                                            // 0x006b4064: lui $a3, 0x38
    a2 = 0x38 << 16;                                            // 0x006b4068: lui $a2, 0x38
    a1 = 0xff;                                                  // 0x006b406c: addiu $a1, $zero, 0xff
    a3 = 0x00385230;  // a3 + 0x5230                            // 0x006b4070: addiu $a3, $a3, 0x5230
    a2 = 0x00385280;  // a2 + 0x5280                            // 0x006b4074: addiu $a2, $a2, 0x5280
    v1 = t1 << 2;                                               // 0x006b4078: sll $v1, $t1, 2
label_0x6b407c:
    t0 = 0;                                                     // 0x006b407c: move $t0, $zero
    v1 = v1 + t1;                                               // 0x006b4080: addu $v1, $v1, $t1
    t3 = a3 + t1;                                               // 0x006b4084: addu $t3, $a3, $t1
    v1 = v1 << 1;                                               // 0x006b4088: sll $v1, $v1, 1
    t2 = a2 + v1;                                               // 0x006b408c: addu $t2, $a2, $v1
label_0x6b4090:
    v1 = t0 << 3;                                               // 0x006b4090: sll $v1, $t0, 3
    a0 = t2 + t0;                                               // 0x006b4094: addu $a0, $t2, $t0
    v1 = t3 + v1;                                               // 0x006b4098: addu $v1, $t3, $v1
    t0 = t0 + 1;                                                // 0x006b409c: addiu $t0, $t0, 1
    *(uint8_t*)(v1) = a1;                                       // 0x006b40a0: sb $a1, 0($v1)
    v1 = (t0 < 0xa) ? 1 : 0;                                    // 0x006b40a4: slti $v1, $t0, 0xa
    if (v1 != 0) goto label_0x6b4090;                           // 0x006b40a8: bnez $v1, 0x6b4090
    *(uint8_t*)(a0) = a1;                                       // 0x006b40ac: sb $a1, 0($a0)
    t1 = t1 + 1;                                                // 0x006b40b0: addiu $t1, $t1, 1
    v1 = (t1 < 8) ? 1 : 0;                                      // 0x006b40b4: slti $v1, $t1, 8
    if (v1 != 0) goto label_0x6b407c;                           // 0x006b40b8: bnez $v1, 0x6b407c
    v1 = t1 << 2;                                               // 0x006b40bc: sll $v1, $t1, 2
    s2 = 0;                                                     // 0x006b40c0: move $s2, $zero
    a1 = s2 << 2;                                               // 0x006b40c4: sll $a1, $s2, 2
label_0x6b40c8:
    v1 = s2 << 4;                                               // 0x006b40c8: sll $v1, $s2, 4
    a0 = a1 + sp;                                               // 0x006b40cc: addu $a0, $a1, $sp
    at = 0 | 0x9230;                                            // 0x006b40d0: ori $at, $zero, 0x9230
    s5 = a0 + at;                                               // 0x006b40d4: addu $s5, $a0, $at
    v1 = v1 + s2;                                               // 0x006b40d8: addu $v1, $v1, $s2
    a0 = v1 << 8;                                               // 0x006b40dc: sll $a0, $v1, 8
    *(uint32_t*)(s5) = 0;                                       // 0x006b40e0: sw $zero, 0($s5)
    v1 = 0x48 << 16;                                            // 0x006b40e4: lui $v1, 0x48
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006b40e8: addiu $v1, $v1, -0x42d0
    a3 = v1 + a0;                                               // 0x006b40ec: addu $a3, $v1, $a0
    v1 = *(int8_t*)(a3);                                        // 0x006b40f0: lb $v1, 0($a3)
    if (v1 == 0) goto label_0x6b4248;                           // 0x006b40f4: beqz $v1, 0x6b4248
    v1 = a1 + s2;                                               // 0x006b40f8: addu $v1, $a1, $s2
    s1 = 0;                                                     // 0x006b40fc: move $s1, $zero
    a0 = v1 << 4;                                               // 0x006b4100: sll $a0, $v1, 4
    a1 = 0x38 << 16;                                            // 0x006b4104: lui $a1, 0x38
    v1 = s0 << 2;                                               // 0x006b4108: sll $v1, $s0, 2
    a1 = 0x00385280;  // a1 + 0x5280                            // 0x006b410c: addiu $a1, $a1, 0x5280
    a2 = v1 + s0;                                               // 0x006b4110: addu $a2, $v1, $s0
    s6 = a3 + 0x1e2;                                            // 0x006b4114: addiu $s6, $a3, 0x1e2
    v1 = v1 + sp;                                               // 0x006b4118: addu $v1, $v1, $sp
    a2 = a2 << 1;                                               // 0x006b411c: sll $a2, $a2, 1
    v1 = v1 + 0x1b0;                                            // 0x006b4120: addiu $v1, $v1, 0x1b0
    s7 = a1 + a2;                                               // 0x006b4124: addu $s7, $a1, $a2
    *(uint32_t*)((sp) + 0x150) = v1;                            // 0x006b4128: sw $v1, 0x150($sp)
    v1 = 0x38 << 16;                                            // 0x006b412c: lui $v1, 0x38
    v1 = 0x00385230;  // v1 + 0x5230                            // 0x006b4130: addiu $v1, $v1, 0x5230
    fp = v1 + s0;                                               // 0x006b4134: addu $fp, $v1, $s0
    v1 = a3 + 0x38;                                             // 0x006b4138: addiu $v1, $a3, 0x38
    *(uint32_t*)((sp) + 0x170) = v1;                            // 0x006b413c: sw $v1, 0x170($sp)
    v1 = a3 + 0x92;                                             // 0x006b4140: addiu $v1, $a3, 0x92
    *(uint32_t*)((sp) + 0x130) = v1;                            // 0x006b4144: sw $v1, 0x130($sp)
    v1 = 0x38 << 16;                                            // 0x006b4148: lui $v1, 0x38
    v1 = 0x003859f0;  // v1 + 0x59f0                            // 0x006b414c: addiu $v1, $v1, 0x59f0
    v1 = v1 + a0;                                               // 0x006b4150: addu $v1, $v1, $a0
    *(uint32_t*)((sp) + 0x160) = v1;                            // 0x006b4154: sw $v1, 0x160($sp)
    v1 = s0 << 4;                                               // 0x006b4158: sll $v1, $s0, 4
    v1 = v1 + s0;                                               // 0x006b415c: addu $v1, $v1, $s0
    v1 = v1 << 4;                                               // 0x006b4160: sll $v1, $v1, 4
    v1 = v1 + sp;                                               // 0x006b4164: addu $v1, $v1, $sp
    v1 = v1 + 0x49f0;                                           // 0x006b4168: addiu $v1, $v1, 0x49f0
    *(uint32_t*)((sp) + 0x140) = v1;                            // 0x006b416c: sw $v1, 0x140($sp)
    a3 = s1 << 3;                                               // 0x006b4170: sll $a3, $s1, 3
label_0x6b4174:
    v1 = 0x3f << 16;                                            // 0x006b4174: lui $v1, 0x3f
    a2 = a3 - s1;                                               // 0x006b4178: subu $a2, $a3, $s1
    v1 = 0x003ec2a0;  // v1 + -0x3d60                           // 0x006b417c: addiu $v1, $v1, -0x3d60
    a1 = a2 << 2;                                               // 0x006b4180: sll $a1, $a2, 2
    a0 = *(uint16_t*)(s6);                                      // 0x006b4184: lhu $a0, 0($s6)
    a1 = a2 + a1;                                               // 0x006b4188: addu $a1, $a2, $a1
    a1 = a1 << 7;                                               // 0x006b418c: sll $a1, $a1, 7
    s3 = v1 + a1;                                               // 0x006b4190: addu $s3, $v1, $a1
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x006b4194: lhu $v1, 0x1e2($s3)
    if (a0 != v1) goto label_0x6b4234;                          // 0x006b4198: bne $a0, $v1, 0x6b4234
    /* nop */                                                   // 0x006b419c: nop 
    v1 = *(int8_t*)(s3);                                        // 0x006b41a0: lb $v1, 0($s3)
    if (v1 == 0) goto label_0x6b4234;                           // 0x006b41a4: beqz $v1, 0x6b4234
    /* nop */                                                   // 0x006b41a8: nop 
    v0 = *(int32_t*)((sp) + 0x160);                             // 0x006b41ac: lw $v0, 0x160($sp)
    a1 = s3 + 0x38;                                             // 0x006b41b0: addiu $a1, $s3, 0x38
    a0 = *(int32_t*)((sp) + 0x170);                             // 0x006b41b4: lw $a0, 0x170($sp)
    s4 = v0 + a3;                                               // 0x006b41b8: addu $s4, $v0, $a3
    v0 = *(int32_t*)(s5);                                       // 0x006b41bc: lw $v0, 0($s5)
    v0 = s7 + v0;                                               // 0x006b41c0: addu $v0, $s7, $v0
    *(uint8_t*)(v0) = s1;                                       // 0x006b41c4: sb $s1, 0($v0)
    v0 = *(int32_t*)(s5);                                       // 0x006b41c8: lw $v0, 0($s5)
    v0 = v0 << 3;                                               // 0x006b41cc: sll $v0, $v0, 3
    v0 = fp + v0;                                               // 0x006b41d0: addu $v0, $fp, $v0
    func_00191ac0();  // 191ac0                                 // 0x006b41d4: jal 0x191ac0
    *(uint8_t*)(v0) = s2;                                       // 0x006b41d8: sb $s2, 0($v0)
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x006b41dc: swc1 $f0, 0($s4)
    a0 = *(int32_t*)(s5);                                       // 0x006b41e0: lw $a0, 0($s5)
    v1 = a0 << 4;                                               // 0x006b41e4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006b41e8: addu $v1, $v1, $a0
    a0 = v1 << 4;                                               // 0x006b41ec: sll $a0, $v1, 4
    v1 = *(int32_t*)((sp) + 0x150);                             // 0x006b41f0: lw $v1, 0x150($sp)
    v1 = v1 + a0;                                               // 0x006b41f4: addu $v1, $v1, $a0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006b41f8: swc1 $f0, 0($v1)
    v1 = *(int32_t*)(s5);                                       // 0x006b41fc: lw $v1, 0($s5)
    a0 = v1 << 2;                                               // 0x006b4200: sll $a0, $v1, 2
    v1 = *(int32_t*)((sp) + 0x140);                             // 0x006b4204: lw $v1, 0x140($sp)
    v1 = v1 + a0;                                               // 0x006b4208: addu $v1, $v1, $a0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006b420c: swc1 $f0, 0($v1)
    v1 = *(int32_t*)((sp) + 0x130);                             // 0x006b4210: lw $v1, 0x130($sp)
    a0 = *(int16_t*)((s3) + 0x92);                              // 0x006b4214: lh $a0, 0x92($s3)
    v1 = *(int16_t*)(v1);                                       // 0x006b4218: lh $v1, 0($v1)
    v1 = v1 - a0;                                               // 0x006b421c: subu $v1, $v1, $a0
    *(uint16_t*)((s4) + 4) = v1;                                // 0x006b4220: sh $v1, 4($s4)
    *(uint8_t*)((s4) + 6) = 0;                                  // 0x006b4224: sb $zero, 6($s4)
    v1 = *(int32_t*)(s5);                                       // 0x006b4228: lw $v1, 0($s5)
    v1 = v1 + 1;                                                // 0x006b422c: addiu $v1, $v1, 1
    *(uint32_t*)(s5) = v1;                                      // 0x006b4230: sw $v1, 0($s5)
label_0x6b4234:
    s1 = s1 + 1;                                                // 0x006b4234: addiu $s1, $s1, 1
    v1 = (s1 < 0xa) ? 1 : 0;                                    // 0x006b4238: slti $v1, $s1, 0xa
    if (v1 != 0) goto label_0x6b4174;                           // 0x006b423c: bnez $v1, 0x6b4174
    a3 = s1 << 3;                                               // 0x006b4240: sll $a3, $s1, 3
    s0 = s0 + 1;                                                // 0x006b4244: addiu $s0, $s0, 1
label_0x6b4248:
    s2 = s2 + 1;                                                // 0x006b4248: addiu $s2, $s2, 1
    v1 = (s2 < 8) ? 1 : 0;                                      // 0x006b424c: slti $v1, $s2, 8
    if (v1 != 0) goto label_0x6b40c8;                           // 0x006b4250: bnez $v1, 0x6b40c8
    a1 = s2 << 2;                                               // 0x006b4254: sll $a1, $s2, 2
    goto label_0x6b42f0;                                        // 0x006b4258: b 0x6b42f0
    s2 = 0;                                                     // 0x006b425c: move $s2, $zero
label_0x6b4260:
    at = 0 | 0x9230;                                            // 0x006b4260: ori $at, $zero, 0x9230
    a0 = v1 + s2;                                               // 0x006b4264: addu $a0, $v1, $s2
    s1 = 0;                                                     // 0x006b4268: move $s1, $zero
    v1 = v1 + sp;                                               // 0x006b426c: addu $v1, $v1, $sp
    a1 = a0 << 1;                                               // 0x006b4270: sll $a1, $a0, 1
    s4 = v1 + at;                                               // 0x006b4274: addu $s4, $v1, $at
    a0 = 0x38 << 16;                                            // 0x006b4278: lui $a0, 0x38
    s6 = *(int32_t*)(s4);                                       // 0x006b427c: lw $s6, 0($s4)
    v1 = s2 << 4;                                               // 0x006b4280: sll $v1, $s2, 4
    v1 = v1 + s2;                                               // 0x006b4284: addu $v1, $v1, $s2
    a0 = 0x00385280;  // a0 + 0x5280                            // 0x006b4288: addiu $a0, $a0, 0x5280
    v1 = v1 << 4;                                               // 0x006b428c: sll $v1, $v1, 4
    s5 = a0 + a1;                                               // 0x006b4290: addu $s5, $a0, $a1
    v1 = v1 + sp;                                               // 0x006b4294: addu $v1, $v1, $sp
    goto label_0x6b42e0;                                        // 0x006b4298: b 0x6b42e0
    s3 = v1 + 0x49f0;                                           // 0x006b429c: addiu $s3, $v1, 0x49f0
label_0x6b42a0:
    a1 = *(int32_t*)(s4);                                       // 0x006b42a0: lw $a1, 0($s4)
    a0 = s3;                                                    // 0x006b42a4: move $a0, $s3
    func_006b4330();  // 6b4330                                 // 0x006b42a8: jal 0x6b4330
    a2 = s5;                                                    // 0x006b42ac: move $a2, $s5
    v0 = s1 << 4;                                               // 0x006b42b0: sll $v0, $s1, 4
    v1 = s1 << 3;                                               // 0x006b42b4: sll $v1, $s1, 3
    a0 = v0 + s1;                                               // 0x006b42b8: addu $a0, $v0, $s1
    a1 = s0;                                                    // 0x006b42bc: move $a1, $s0
    v0 = 0x38 << 16;                                            // 0x006b42c0: lui $v0, 0x38
    v0 = 0x00385230;  // v0 + 0x5230                            // 0x006b42c4: addiu $v0, $v0, 0x5230
    a2 = v0 + v1;                                               // 0x006b42c8: addu $a2, $v0, $v1
    v0 = a0 << 4;                                               // 0x006b42cc: sll $v0, $a0, 4
    v0 = v0 + sp;                                               // 0x006b42d0: addu $v0, $v0, $sp
    func_006b4330();  // 6b4330                                 // 0x006b42d4: jal 0x6b4330
    a0 = v0 + 0x1b0;                                            // 0x006b42d8: addiu $a0, $v0, 0x1b0
    s1 = s1 + 1;                                                // 0x006b42dc: addiu $s1, $s1, 1
label_0x6b42e0:
    v1 = (s1 < s6) ? 1 : 0;                                     // 0x006b42e0: slt $v1, $s1, $s6
    if (v1 != 0) goto label_0x6b42a0;                           // 0x006b42e4: bnez $v1, 0x6b42a0
    /* nop */                                                   // 0x006b42e8: nop 
    s2 = s2 + 1;                                                // 0x006b42ec: addiu $s2, $s2, 1
label_0x6b42f0:
    v1 = (s2 < s0) ? 1 : 0;                                     // 0x006b42f0: slt $v1, $s2, $s0
    if (v1 != 0) goto label_0x6b4260;                           // 0x006b42f4: bnez $v1, 0x6b4260
    v1 = s2 << 2;                                               // 0x006b42f8: sll $v1, $s2, 2
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006b42fc: ld $ra, 0x90($sp)
    at = 0 | 0x9340;                                            // 0x006b4300: ori $at, $zero, 0x9340
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006b4304: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006b4308: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006b430c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006b4310: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b4314: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b4318: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b431c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b4320: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b4324: lq $s0, 0($sp)
    return;                                                     // 0x006b4328: jr $ra
    sp = sp + at;                                               // 0x006b432c: addu $sp, $sp, $at
}
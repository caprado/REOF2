void func_005d4860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d4860: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d4864: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d4868: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005d486c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x005d4870: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005d4874: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005d4878: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005d487c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x005d4880: addiu $a3, $s0, 0x50
    a1 = 1;                                                     // 0x005d4884: addiu $a1, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x005d4888: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005d488c: sb $a1, 1($s0)
    v1 = -1;                                                    // 0x005d4890: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = a1;                             // 0x005d4894: sb $a1, 0x54f($s0)
    at = 0x31 << 16;                                            // 0x005d4898: lui $at, 0x31
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x005d489c: sw $v0, 0xf0($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d48a0: mtc1 $v0, $f0
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x005d48a4: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x005d48a8: sh $v1, 0x520($s0)
    v0 = 0x28;                                                  // 0x005d48ac: addiu $v0, $zero, 0x28
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005d48b0: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x5d4978;                          // 0x005d48b4: bne $v1, $v0, 0x5d4978
    v0 = 5;                                                     // 0x005d48b8: addiu $v0, $zero, 5
    at = 0x31 << 16;                                            // 0x005d48bc: lui $at, 0x31
    v0 = 0x1b;                                                  // 0x005d48c0: addiu $v0, $zero, 0x1b
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005d48c4: lhu $a0, 0x37bc($at)
    if (a0 == v0) goto label_0x5d4968;                          // 0x005d48c8: beq $a0, $v0, 0x5d4968
    v0 = 3;                                                     // 0x005d48cc: addiu $v0, $zero, 3
    v0 = 0xc;                                                   // 0x005d48d0: addiu $v0, $zero, 0xc
    if (a0 == v0) goto label_0x5d4924;                          // 0x005d48d4: beq $a0, $v0, 0x5d4924
    v0 = 7;                                                     // 0x005d48d8: addiu $v0, $zero, 7
    if (a0 == v0) goto label_0x5d4910;                          // 0x005d48dc: beq $a0, $v0, 0x5d4910
    /* nop */                                                   // 0x005d48e0: nop 
    v0 = 6;                                                     // 0x005d48e4: addiu $v0, $zero, 6
    if (a0 == v0) goto label_0x5d4908;                          // 0x005d48e8: beq $a0, $v0, 0x5d4908
    v1 = 5;                                                     // 0x005d48ec: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5d4908;                          // 0x005d48f0: beq $a0, $v1, 0x5d4908
    v0 = 4;                                                     // 0x005d48f4: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x5d4908;                          // 0x005d48f8: beq $a0, $v0, 0x5d4908
    /* nop */                                                   // 0x005d48fc: nop 
    goto label_0x5d4970;                                        // 0x005d4900: b 0x5d4970
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x005d4904: sb $v1, 4($s0)
label_0x5d4908:
    goto label_0x5d497c;                                        // 0x005d4908: b 0x5d497c
    *(uint8_t*)((s0) + 4) = 0;                                  // 0x005d490c: sb $zero, 4($s0)
label_0x5d4910:
    *(uint8_t*)((s0) + 4) = a1;                                 // 0x005d4910: sb $a1, 4($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005d4914: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005d4918: swc1 $f0, 0xb8($s0)
    goto label_0x5d497c;                                        // 0x005d491c: b 0x5d497c
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005d4920: swc1 $f0, 0xb4($s0)
label_0x5d4924:
    v0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x005d4924: lbu $v0, 0xbb2($s0)
    if (v0 != 0) goto label_0x5d4960;                           // 0x005d4928: bnez $v0, 0x5d4960
    v0 = 2;                                                     // 0x005d492c: addiu $v0, $zero, 2
    v1 = 4;                                                     // 0x005d4930: addiu $v1, $zero, 4
    at = 0x49 << 16;                                            // 0x005d4934: lui $at, 0x49
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x005d4938: sb $v1, 4($s0)
    v0 = 1 << 16;                                               // 0x005d493c: lui $v0, 1
    v1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x005d4940: lw $v1, -4($at)
    v0 = v1 & v0;                                               // 0x005d4944: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d497c;                           // 0x005d4948: bnez $v0, 0x5d497c
    a0 = 0x70;                                                  // 0x005d494c: addiu $a0, $zero, 0x70
    func_005433f0();  // 5433f0                                 // 0x005d4950: jal 0x5433f0
    /* nop */                                                   // 0x005d4954: nop 
    goto label_0x5d4980;                                        // 0x005d4958: b 0x5d4980
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005d495c: lbu $v1, 4($s0)
label_0x5d4960:
    goto label_0x5d497c;                                        // 0x005d4960: b 0x5d497c
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005d4964: sb $v0, 4($s0)
label_0x5d4968:
    goto label_0x5d497c;                                        // 0x005d4968: b 0x5d497c
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005d496c: sb $v0, 4($s0)
label_0x5d4970:
    goto label_0x5d497c;                                        // 0x005d4970: b 0x5d497c
    /* nop */                                                   // 0x005d4974: nop 
label_0x5d4978:
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005d4978: sb $v0, 4($s0)
label_0x5d497c:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005d497c: lbu $v1, 4($s0)
label_0x5d4980:
    v0 = 1;                                                     // 0x005d4980: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5d49f0;                          // 0x005d4984: bne $v1, $v0, 0x5d49f0
    at = 0x72 << 16;                                            // 0x005d4988: lui $at, 0x72
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005d498c: lw $v0, 0xcb0($s0)
    at = 0x72 << 16;                                            // 0x005d4990: lui $at, 0x72
    v0 = v0 | 0x50;                                             // 0x005d4994: ori $v0, $v0, 0x50
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005d4998: sw $v0, 0xcb0($s0)
    v0 = g_0071e3cc;  // Global at 0x0071e3cc                   // 0x005d499c: lw $v0, -0x1c34($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x005d49a0: sw $v0, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x005d49a4: lui $at, 0x25
    v0 = g_00249ca4;  // Global at 0x00249ca4                   // 0x005d49a8: lw $v0, -0x635c($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x005d49ac: sw $v0, 0x1d8($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005d49b0: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x5d49c8;                           // 0x005d49b4: beqz $v0, 0x5d49c8
    a1 = 3;                                                     // 0x005d49b8: addiu $a1, $zero, 3
    v0 = (v0 < 6) ? 1 : 0;                                      // 0x005d49bc: slti $v0, $v0, 6
    if (v0 != 0) goto label_0x5d4a04;                           // 0x005d49c0: bnez $v0, 0x5d4a04
    /* nop */                                                   // 0x005d49c4: nop 
label_0x5d49c8:
    v0 = 0x76 << 16;                                            // 0x005d49c8: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a1;                             // 0x005d49cc: sb $a1, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d49d0: addiu $v0, $v0, 0x65a
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d49d4: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x005d49d8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005d49dc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005d49e0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d49e4: addu $v0, $v0, $v1
    goto label_0x5d4a04;                                        // 0x005d49e8: b 0x5d4a04
    *(uint8_t*)(v0) = a1;                                       // 0x005d49ec: sb $a1, 0($v0)
label_0x5d49f0:
    v0 = g_0071e3c8;  // Global at 0x0071e3c8                   // 0x005d49f0: lw $v0, -0x1c38($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x005d49f4: sw $v0, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x005d49f8: lui $at, 0x25
    v0 = g_00249ca0;  // Global at 0x00249ca0                   // 0x005d49fc: lw $v0, -0x6360($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x005d4a00: sw $v0, 0x1d8($s0)
label_0x5d4a04:
    at = 0x25 << 16;                                            // 0x005d4a04: lui $at, 0x25
    v1 = 0x1388;                                                // 0x005d4a08: addiu $v1, $zero, 0x1388
    t1 = g_00249ca8;  // Global at 0x00249ca8                   // 0x005d4a0c: lw $t1, -0x6358($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005d4a10: mtc1 $v1, $f0
    v0 = 0x20 << 16;                                            // 0x005d4a14: lui $v0, 0x20
    a3 = 0xe;                                                   // 0x005d4a18: addiu $a3, $zero, 0xe
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x005d4a1c: ori $t0, $v0, 0xffff
    a0 = s0 + 0xbfc;                                            // 0x005d4a20: addiu $a0, $s0, 0xbfc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d4a24: cvt.s.w $f0, $f0
    v0 = 0x44fa << 16;                                          // 0x005d4a28: lui $v0, 0x44fa
    a1 = 0;                                                     // 0x005d4a2c: move $a1, $zero
    a2 = 4;                                                     // 0x005d4a30: addiu $a2, $zero, 4
    FPU_F4 = *(float*)(t1);  // Load float                      // 0x005d4a34: lwc1 $f4, 0($t1)
    FPU_F3 = *(float*)((t1) + 4);  // Load float                // 0x005d4a38: lwc1 $f3, 4($t1)
    FPU_F2 = *(float*)((t1) + 8);  // Load float                // 0x005d4a3c: lwc1 $f2, 8($t1)
    FPU_F1 = *(float*)((t1) + 0xc);  // Load float              // 0x005d4a40: lwc1 $f1, 0xc($t1)
    *(float*)((s0) + 0x1ac) = FPU_F4;  // Store float           // 0x005d4a44: swc1 $f4, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F3;  // Store float           // 0x005d4a48: swc1 $f3, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F2;  // Store float           // 0x005d4a4c: swc1 $f2, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F1;  // Store float           // 0x005d4a50: swc1 $f1, 0x1b8($s0)
    FPU_F4 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005d4a54: lwc1 $f4, 0x1ac($s0)
    FPU_F3 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005d4a58: lwc1 $f3, 0x1b0($s0)
    FPU_F2 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005d4a5c: lwc1 $f2, 0x1b4($s0)
    FPU_F1 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005d4a60: lwc1 $f1, 0x1b8($s0)
    *(float*)((s0) + 0xc8c) = FPU_F4;  // Store float           // 0x005d4a64: swc1 $f4, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F3;  // Store float           // 0x005d4a68: swc1 $f3, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F2;  // Store float           // 0x005d4a6c: swc1 $f2, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F1;  // Store float           // 0x005d4a70: swc1 $f1, 0xc98($s0)
    FPU_F4 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005d4a74: lwc1 $f4, 0xc8c($s0)
    FPU_F3 = *(float*)((s0) + 0xc90);  // Load float            // 0x005d4a78: lwc1 $f3, 0xc90($s0)
    FPU_F2 = *(float*)((s0) + 0xc94);  // Load float            // 0x005d4a7c: lwc1 $f2, 0xc94($s0)
    FPU_F1 = *(float*)((s0) + 0xc98);  // Load float            // 0x005d4a80: lwc1 $f1, 0xc98($s0)
    *(float*)((s0) + 0x1bc) = FPU_F4;  // Store float           // 0x005d4a84: swc1 $f4, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F3;  // Store float           // 0x005d4a88: swc1 $f3, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F2;  // Store float           // 0x005d4a8c: swc1 $f2, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F1;  // Store float           // 0x005d4a90: swc1 $f1, 0x1c8($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005d4a94: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x201;                                            // 0x005d4a98: ori $v1, $v1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005d4a9c: sw $v1, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = t0;                            // 0x005d4aa0: sw $t0, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x005d4aa4: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = a3;                             // 0x005d4aa8: sb $a3, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = a3;                             // 0x005d4aac: sb $a3, 0x54e($s0)
    *(float*)((s0) + 0xbd4) = FPU_F0;  // Store float           // 0x005d4ab0: swc1 $f0, 0xbd4($s0)
    func_00107c70();  // 107c70                                 // 0x005d4ab4: jal 0x107c70
    *(uint32_t*)((s0) + 0xbd8) = v0;                            // 0x005d4ab8: sw $v0, 0xbd8($s0)
    a0 = s0 + 0xc;                                              // 0x005d4abc: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x005d4ac0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d4ac4: jal 0x107c70
    a2 = 8;                                                     // 0x005d4ac8: addiu $a2, $zero, 8
    v0 = 0xb6;                                                  // 0x005d4acc: addiu $v0, $zero, 0xb6
    v1 = 0x16c;                                                 // 0x005d4ad0: addiu $v1, $zero, 0x16c
    *(uint16_t*)((s0) + 0xbf6) = v0;                            // 0x005d4ad4: sh $v0, 0xbf6($s0)
    at = 0x31 << 16;                                            // 0x005d4ad8: lui $at, 0x31
    *(uint16_t*)((s0) + 0xbf8) = v1;                            // 0x005d4adc: sh $v1, 0xbf8($s0)
    v0 = 0x76 << 16;                                            // 0x005d4ae0: lui $v0, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d4ae4: lbu $a1, 0xbb0($s0)
    v0 = 0x00760652;  // v0 + 0x652                             // 0x005d4ae8: addiu $v0, $v0, 0x652
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005d4aec: lhu $v1, 0x37bc($at)
    a0 = a1 << 1;                                               // 0x005d4af0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d4af4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005d4af8: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x005d4afc: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005d4b00: lbu $v0, 0($v0)
    if (v1 == v0) goto label_0x5d4b28;                          // 0x005d4b04: beq $v1, $v0, 0x5d4b28
    v1 = 5;                                                     // 0x005d4b08: addiu $v1, $zero, 5
    v0 = 6;                                                     // 0x005d4b0c: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d4b10: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005d4b14: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d4b18: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d4b1c: sb $zero, 0xb($s0)
    goto label_0x5d4dd0;                                        // 0x005d4b20: b 0x5d4dd0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d4b24: sb $zero, 1($s0)
label_0x5d4b28:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x005d4b28: lbu $v1, 0xbb2($s0)
    if (v1 == 0) goto label_0x5d4b68;                           // 0x005d4b2c: beqz $v1, 0x5d4b68
    v0 = 0x76 << 16;                                            // 0x005d4b30: lui $v0, 0x76
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x005d4b34: addiu $v0, $v0, 0x65e
    v0 = v0 + a0;                                               // 0x005d4b38: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005d4b3c: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x5d4b68;                           // 0x005d4b40: bnez $v0, 0x5d4b68
    /* nop */                                                   // 0x005d4b44: nop 
    v1 = 5;                                                     // 0x005d4b48: addiu $v1, $zero, 5
    v0 = 6;                                                     // 0x005d4b4c: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d4b50: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005d4b54: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d4b58: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d4b5c: sb $zero, 0xb($s0)
    goto label_0x5d4dd0;                                        // 0x005d4b60: b 0x5d4dd0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d4b64: sb $zero, 1($s0)
label_0x5d4b68:
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005d4b68: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x5d4c68;                           // 0x005d4b6c: beqz $v0, 0x5d4c68
    v0 = 0x76 << 16;                                            // 0x005d4b70: lui $v0, 0x76
    v1 = 5;                                                     // 0x005d4b74: addiu $v1, $zero, 5
    v0 = 3;                                                     // 0x005d4b78: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d4b7c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xc48);                             // 0x005d4b80: lbu $v1, 0xc48($s0)
    v1 = v1 + -1;                                               // 0x005d4b84: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005d4b88: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d4b8c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d4b90: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d4b94: sb $zero, 1($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005d4b98: lbu $v1, 9($s0)
    if (v1 == v0) goto label_0x5d4bb0;                          // 0x005d4b9c: beq $v1, $v0, 0x5d4bb0
    at = 0x49 << 16;                                            // 0x005d4ba0: lui $at, 0x49
    v0 = 4;                                                     // 0x005d4ba4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5d4dd4;                          // 0x005d4ba8: bne $v1, $v0, 0x5d4dd4
    a0 = s0;                                                    // 0x005d4bac: move $a0, $s0
label_0x5d4bb0:
    v0 = 0x10 << 16;                                            // 0x005d4bb0: lui $v0, 0x10
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d4bb4: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x005d4bb8: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d4bd4;                           // 0x005d4bbc: bnez $v0, 0x5d4bd4
    a3 = 3;                                                     // 0x005d4bc0: addiu $a3, $zero, 3
    v0 = 0x1000 << 16;                                          // 0x005d4bc4: lui $v0, 0x1000
    v0 = v1 & v0;                                               // 0x005d4bc8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d4c10;                           // 0x005d4bcc: beqz $v0, 0x5d4c10
    v0 = 0x40 << 16;                                            // 0x005d4bd0: lui $v0, 0x40
label_0x5d4bd4:
    v0 = 0x76 << 16;                                            // 0x005d4bd4: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005d4bd8: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d4bdc: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d4be0: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x005d4be4: move $a0, $s0
    a1 = 0x32;                                                  // 0x005d4be8: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005d4bec: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d4bf0: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d4bf4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d4bf8: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d4bfc: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005d4c00: sb $a3, 0($v0)
    v0 = 2;                                                     // 0x005d4c04: addiu $v0, $zero, 2
    goto label_0x5d4dd0;                                        // 0x005d4c08: b 0x5d4dd0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005d4c0c: sb $v0, 9($s0)
label_0x5d4c10:
    v0 = v1 & v0;                                               // 0x005d4c10: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d4dd0;                           // 0x005d4c14: beqz $v0, 0x5d4dd0
    /* nop */                                                   // 0x005d4c18: nop 
    v0 = 0x80 << 16;                                            // 0x005d4c1c: lui $v0, 0x80
    v0 = v1 & v0;                                               // 0x005d4c20: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d4dd0;                           // 0x005d4c24: bnez $v0, 0x5d4dd0
    a3 = 3;                                                     // 0x005d4c28: addiu $a3, $zero, 3
    v0 = 0x76 << 16;                                            // 0x005d4c2c: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005d4c30: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d4c34: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d4c38: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x005d4c3c: move $a0, $s0
    a1 = 0x32;                                                  // 0x005d4c40: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005d4c44: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d4c48: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d4c4c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d4c50: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d4c54: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005d4c58: sb $a3, 0($v0)
    v0 = 2;                                                     // 0x005d4c5c: addiu $v0, $zero, 2
    goto label_0x5d4dd0;                                        // 0x005d4c60: b 0x5d4dd0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005d4c64: sb $v0, 9($s0)
label_0x5d4c68:
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005d4c68: addiu $v0, $v0, 0x675
    v0 = v0 + a0;                                               // 0x005d4c6c: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005d4c70: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x005d4c74: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5d4d60;                           // 0x005d4c78: beqz $v0, 0x5d4d60
    /* nop */                                                   // 0x005d4c7c: nop 
    v0 = 4;                                                     // 0x005d4c80: addiu $v0, $zero, 4
    v1 = 5;                                                     // 0x005d4c84: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005d4c88: sb $v0, 8($s0)
    at = 0x49 << 16;                                            // 0x005d4c8c: lui $at, 0x49
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005d4c90: sb $zero, 9($s0)
    v0 = 0x40 << 16;                                            // 0x005d4c94: lui $v0, 0x40
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d4c98: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d4c9c: sb $zero, 0xb($s0)
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d4ca0: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x005d4ca4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d4cfc;                           // 0x005d4ca8: beqz $v0, 0x5d4cfc
    v0 = 0x80 << 16;                                            // 0x005d4cac: lui $v0, 0x80
    v0 = v1 & v0;                                               // 0x005d4cb0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d4cfc;                           // 0x005d4cb4: bnez $v0, 0x5d4cfc
    /* nop */                                                   // 0x005d4cb8: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005d4cbc: lbu $v1, 4($s0)
    v0 = 2;                                                     // 0x005d4cc0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5d4cfc;                          // 0x005d4cc4: bne $v1, $v0, 0x5d4cfc
    v0 = 0xed8;                                                 // 0x005d4cc8: addiu $v0, $zero, 0xed8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d4ccc: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0x40);  // Load float             // 0x005d4cd0: lwc1 $f2, 0x40($s0)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d4cd4: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x005d4cd8: c.le.s $f2, $f1
    if (FPU_cond) goto label_0x5d4cfc;                          // 0x005d4cdc: bc1t 0x5d4cfc
    /* nop */                                                   // 0x005d4ce0: nop 
    v0 = 0x29fe;                                                // 0x005d4ce4: addiu $v0, $zero, 0x29fe
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d4ce8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d4cec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d4cf0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005d4cf4: swc1 $f0, 0x38($s0)
    *(float*)((s0) + 0x40) = FPU_F1;  // Store float            // 0x005d4cf8: swc1 $f1, 0x40($s0)
label_0x5d4cfc:
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005d4cfc: lhu $v1, 0x1e2($s0)
    v0 = 0x1b;                                                  // 0x005d4d00: addiu $v0, $zero, 0x1b
    if (v1 != v0) goto label_0x5d4d38;                          // 0x005d4d04: bne $v1, $v0, 0x5d4d38
    at = 0x49 << 16;                                            // 0x005d4d08: lui $at, 0x49
    at = 0x49 << 16;                                            // 0x005d4d0c: lui $at, 0x49
    v0 = 0x1000 << 16;                                          // 0x005d4d10: lui $v0, 0x1000
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d4d14: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x005d4d18: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d4d58;                           // 0x005d4d1c: bnez $v0, 0x5d4d58
    v0 = 1;                                                     // 0x005d4d20: addiu $v0, $zero, 1
    a0 = 0x3c;                                                  // 0x005d4d24: addiu $a0, $zero, 0x3c
    func_005433f0();  // 5433f0                                 // 0x005d4d28: jal 0x5433f0
    a1 = 1;                                                     // 0x005d4d2c: addiu $a1, $zero, 1
    goto label_0x5d4d54;                                        // 0x005d4d30: b 0x5d4d54
    /* nop */                                                   // 0x005d4d34: nop 
label_0x5d4d38:
    v0 = 0x10 << 16;                                            // 0x005d4d38: lui $v0, 0x10
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d4d3c: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x005d4d40: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d4d54;                           // 0x005d4d44: bnez $v0, 0x5d4d54
    a0 = 0x34;                                                  // 0x005d4d48: addiu $a0, $zero, 0x34
    func_005433f0();  // 5433f0                                 // 0x005d4d4c: jal 0x5433f0
    a1 = 1;                                                     // 0x005d4d50: addiu $a1, $zero, 1
label_0x5d4d54:
    v0 = 1;                                                     // 0x005d4d54: addiu $v0, $zero, 1
label_0x5d4d58:
    goto label_0x5d4dd0;                                        // 0x005d4d58: b 0x5d4dd0
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x005d4d5c: sb $v0, 0xc54($s0)
label_0x5d4d60:
    if (v1 == 0) goto label_0x5d4db0;                           // 0x005d4d60: beqz $v1, 0x5d4db0
    v0 = 1;                                                     // 0x005d4d64: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x005d4d68: lui $at, 0x49
    v0 = 0x40 << 16;                                            // 0x005d4d6c: lui $v0, 0x40
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d4d70: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x005d4d74: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d4dac;                           // 0x005d4d78: beqz $v0, 0x5d4dac
    v0 = 0x80 << 16;                                            // 0x005d4d7c: lui $v0, 0x80
    v0 = v1 & v0;                                               // 0x005d4d80: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d4dac;                           // 0x005d4d84: bnez $v0, 0x5d4dac
    /* nop */                                                   // 0x005d4d88: nop 
    v1 = 5;                                                     // 0x005d4d8c: addiu $v1, $zero, 5
    v0 = 6;                                                     // 0x005d4d90: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d4d94: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005d4d98: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d4d9c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d4da0: sb $zero, 0xb($s0)
    goto label_0x5d4dd0;                                        // 0x005d4da4: b 0x5d4dd0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d4da8: sb $zero, 1($s0)
label_0x5d4dac:
    v0 = 1;                                                     // 0x005d4dac: addiu $v0, $zero, 1
label_0x5d4db0:
    a0 = s0;                                                    // 0x005d4db0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005d4db4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005d4db8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d4dbc: sb $zero, 0xa($s0)
    func_005d98b0();  // 5d98b0                                 // 0x005d4dc0: jal 0x5d98b0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d4dc4: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x005d4dc8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x005d4dcc: sb $v0, 0xc54($s0)
label_0x5d4dd0:
    a0 = s0;                                                    // 0x005d4dd0: move $a0, $s0
label_0x5d4dd4:
    func_005d9e40();  // 5d9e40                                 // 0x005d4dd4: jal 0x5d9e40
    /* nop */                                                   // 0x005d4dd8: nop 
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x005d4ddc: lbu $a0, 4($s0)
    v1 = 1;                                                     // 0x005d4de0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5d4e04;                          // 0x005d4de4: beq $a0, $v1, 0x5d4e04
    v1 = 0xa;                                                   // 0x005d4de8: addiu $v1, $zero, 0xa
    v1 = *(uint8_t*)((s0) + 0xd30);                             // 0x005d4dec: lbu $v1, 0xd30($s0)
    if (v1 != 0) goto label_0x5d4e00;                           // 0x005d4df0: bnez $v1, 0x5d4e00
    a0 = s0;                                                    // 0x005d4df4: move $a0, $s0
    func_005b29c0();  // 5b29c0                                 // 0x005d4df8: jal 0x5b29c0
    a1 = 0;                                                     // 0x005d4dfc: move $a1, $zero
label_0x5d4e00:
    v1 = 0xa;                                                   // 0x005d4e00: addiu $v1, $zero, 0xa
label_0x5d4e04:
    *(uint8_t*)((s0) + 0xbc6) = v1;                             // 0x005d4e04: sb $v1, 0xbc6($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d4e08: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x5d4e1c;                           // 0x005d4e0c: beqz $v1, 0x5d4e1c
    v1 = 1;                                                     // 0x005d4e10: addiu $v1, $zero, 1
    goto label_0x5d4e20;                                        // 0x005d4e14: b 0x5d4e20
    *(uint8_t*)((s0) + 0xbc4) = v1;                             // 0x005d4e18: sb $v1, 0xbc4($s0)
label_0x5d4e1c:
    *(uint8_t*)((s0) + 0xbc4) = 0;                              // 0x005d4e1c: sb $zero, 0xbc4($s0)
label_0x5d4e20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d4e20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d4e24: lq $s0, 0($sp)
    return;                                                     // 0x005d4e28: jr $ra
    sp = sp + 0x20;                                             // 0x005d4e2c: addiu $sp, $sp, 0x20
}
void func_00346970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x00346970: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00346974: sd $ra, 0x90($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00346978: mtc1 $zero, $f12
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0034697c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00346980: sq $s7, 0x70($sp)
    fp = a3;                                                    // 0x00346984: move $fp, $a3
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00346988: sq $s6, 0x60($sp)
    FPU_F13 = FPU_F12;                                          // 0x0034698c: mov.s $f13, $f12
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00346990: sq $s5, 0x50($sp)
    FPU_F14 = FPU_F12;                                          // 0x00346994: mov.s $f14, $f12
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00346998: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0034699c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x003469a0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x003469a4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x003469a8: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x003469ac: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x003469b0: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0xbc) = t0;                             // 0x003469b4: sw $t0, 0xbc($sp)
    *(uint32_t*)((sp) + 0xb8) = a1;                             // 0x003469b8: sw $a1, 0xb8($sp)
    s1 = *(int32_t*)((a0) + 0x34);                              // 0x003469bc: lw $s1, 0x34($a0)
    func_0018fcc0();  // 18fcc0                                 // 0x003469c0: jal 0x18fcc0
    a0 = sp + 0xd0;                                             // 0x003469c4: addiu $a0, $sp, 0xd0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x003469c8: mtc1 $zero, $f12
    a0 = sp + 0xd0;                                             // 0x003469cc: addiu $a0, $sp, 0xd0
    FPU_F13 = FPU_F12;                                          // 0x003469d0: mov.s $f13, $f12
    func_00190080();  // 190080                                 // 0x003469d4: jal 0x190080
    FPU_F14 = FPU_F12;                                          // 0x003469d8: mov.s $f14, $f12
    a1 = sp + 0xd0;                                             // 0x003469dc: addiu $a1, $sp, 0xd0
    func_001aefd0();  // 1aefd0                                 // 0x003469e0: jal 0x1aefd0
    a0 = 0x19;                                                  // 0x003469e4: addiu $a0, $zero, 0x19
    a0 = 0x5e;                                                  // 0x003469e8: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x003469ec: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x003469f0: addiu $a1, $zero, 0x32
    a0 = 0xff;                                                  // 0x003469f4: addiu $a0, $zero, 0xff
    func_00347e30();  // 347e30                                 // 0x003469f8: jal 0x347e30
    *(uint8_t*)((sp) + 0xa0) = 0;                               // 0x003469fc: sb $zero, 0xa0($sp)
    *(uint32_t*)((sp) + 0xb4) = v0;                             // 0x00346a00: sw $v0, 0xb4($sp)
    v0 = *(int32_t*)((s1) + 0x818);                             // 0x00346a04: lw $v0, 0x818($s1)
    if (v0 == 0) goto label_0x346a28;                           // 0x00346a08: beqz $v0, 0x346a28
    /* nop */                                                   // 0x00346a0c: nop 
    v0 = *(int32_t*)(s1);                                       // 0x00346a10: lw $v0, 0($s1)
    a1 = *(int32_t*)(v0);                                       // 0x00346a14: lw $a1, 0($v0)
    func_00192690();  // 192690                                 // 0x00346a18: jal 0x192690
    a0 = *(int32_t*)((sp) + 0xb4);                              // 0x00346a1c: lw $a0, 0xb4($sp)
    goto label_0x346a38;                                        // 0x00346a20: b 0x346a38
    s3 = 0;                                                     // 0x00346a24: move $s3, $zero
label_0x346a28:
    v0 = *(int32_t*)(s1);                                       // 0x00346a28: lw $v0, 0($s1)
    func_001925f0();  // 1925f0                                 // 0x00346a2c: jal 0x1925f0
    a0 = *(int32_t*)(v0);                                       // 0x00346a30: lw $a0, 0($v0)
    s3 = 0;                                                     // 0x00346a34: move $s3, $zero
label_0x346a38:
    s6 = sp + 0xc4;                                             // 0x00346a38: addiu $s6, $sp, 0xc4
    goto label_0x347138;                                        // 0x00346a3c: b 0x347138
    s7 = sp + 0xc8;                                             // 0x00346a40: addiu $s7, $sp, 0xc8
label_0x346a44:
    a0 = *(int32_t*)((s1) + 0x808);                             // 0x00346a44: lw $a0, 0x808($s1)
    v1 = s3 << 3;                                               // 0x00346a48: sll $v1, $s3, 3
    a1 = v1 + s3;                                               // 0x00346a4c: addu $a1, $v1, $s3
    a1 = a1 << 1;                                               // 0x00346a50: sll $a1, $a1, 1
    v1 = -1;                                                    // 0x00346a54: addiu $v1, $zero, -1
    a1 = a1 + s3;                                               // 0x00346a58: addu $a1, $a1, $s3
    s5 = a1 << 3;                                               // 0x00346a5c: sll $s5, $a1, 3
    a0 = a0 + s5;                                               // 0x00346a60: addu $a0, $a0, $s5
    a0 = *(int32_t*)(a0);                                       // 0x00346a64: lw $a0, 0($a0)
    if (a0 == v1) goto label_0x347134;                          // 0x00346a68: beq $a0, $v1, 0x347134
    /* nop */                                                   // 0x00346a6c: nop 
    if (a0 == 0) goto label_0x347134;                           // 0x00346a70: beqz $a0, 0x347134
    /* nop */                                                   // 0x00346a74: nop 
    v1 = *(int32_t*)((sp) + 0xb8);                              // 0x00346a78: lw $v1, 0xb8($sp)
    v1 = v1 + s3;                                               // 0x00346a7c: addu $v1, $v1, $s3
    v1 = *(uint8_t*)(v1);                                       // 0x00346a80: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x347134;                           // 0x00346a84: beqz $v1, 0x347134
    /* nop */                                                   // 0x00346a88: nop 
    if (s2 == 0) goto label_0x346d98;                           // 0x00346a8c: beqz $s2, 0x346d98
    /* nop */                                                   // 0x00346a90: nop 
    a0 = *(int16_t*)(s2);                                       // 0x00346a94: lh $a0, 0($s2)
    at = (s3 < a0) ? 1 : 0;                                     // 0x00346a98: slt $at, $s3, $a0
    if (at != 0) goto label_0x346d98;                           // 0x00346a9c: bnez $at, 0x346d98
    /* nop */                                                   // 0x00346aa0: nop 
    v1 = *(int16_t*)((s2) + 2);                                 // 0x00346aa4: lh $v1, 2($s2)
    v1 = a0 + v1;                                               // 0x00346aa8: addu $v1, $a0, $v1
    at = (s3 < v1) ? 1 : 0;                                     // 0x00346aac: slt $at, $s3, $v1
    if (at == 0) goto label_0x346d98;                           // 0x00346ab0: beqz $at, 0x346d98
    /* nop */                                                   // 0x00346ab4: nop 
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346ab8: lw $a0, -0x60fc($gp)
    at = (a0 < 0x100) ? 1 : 0;                                  // 0x00346abc: slti $at, $a0, 0x100
    if (at == 0) goto label_0x347134;                           // 0x00346ac0: beqz $at, 0x347134
    /* nop */                                                   // 0x00346ac4: nop 
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346ac8: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346acc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346ad0: addu $v1, $v1, $a0
    a1 = 8;                                                     // 0x00346ad4: addiu $a1, $zero, 8
    v1 = v1 << 5;                                               // 0x00346ad8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346adc: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = s4;                                      // 0x00346ae0: sw $s4, 0($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346ae4: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346ae8: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346aec: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346af0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346af4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346af8: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 4) = s1;                                // 0x00346afc: sw $s1, 4($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346b00: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346b04: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346b08: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346b0c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346b10: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346b14: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 8) = s3;                                // 0x00346b18: sw $s3, 8($v0)
    a0 = *(int16_t*)(s2);                                       // 0x00346b1c: lh $a0, 0($s2)
    t0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346b20: lw $t0, -0x60fc($gp)
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x00346b24: lw $v0, 0xc($s2)
    a2 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346b28: lw $a2, -0x6100($gp)
    v1 = *(int32_t*)(s1);                                       // 0x00346b2c: lw $v1, 0($s1)
    a0 = s3 - a0;                                               // 0x00346b30: subu $a0, $s3, $a0
    a0 = a0 << 4;                                               // 0x00346b34: sll $a0, $a0, 4
    a3 = t0 << 1;                                               // 0x00346b38: sll $a3, $t0, 1
    a0 = v0 + a0;                                               // 0x00346b3c: addu $a0, $v0, $a0
    a3 = a3 + t0;                                               // 0x00346b40: addu $a3, $a3, $t0
    a0 = *(int32_t*)(a0);                                       // 0x00346b44: lw $a0, 0($a0)
    a3 = a3 << 5;                                               // 0x00346b48: sll $a3, $a3, 5
    t0 = a2 + a3;                                               // 0x00346b4c: addu $t0, $a2, $a3
    a2 = t0 + 0x10;                                             // 0x00346b50: addiu $a2, $t0, 0x10
    a0 = a0 << 2;                                               // 0x00346b54: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00346b58: addu $v1, $v1, $a0
    a3 = *(int32_t*)(v1);                                       // 0x00346b5c: lw $a3, 0($v1)
label_0x346b60:
    a0 = *(int32_t*)(a3);                                       // 0x00346b60: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x00346b64: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00346b68: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x00346b6c: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x00346b70: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00346b74: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x346b60;                            // 0x00346b78: bgtz $a1, 0x346b60
    a2 = a2 + 8;                                                // 0x00346b7c: addiu $a2, $a2, 8
    v1 = *(int16_t*)(s2);                                       // 0x00346b80: lh $v1, 0($s2)
    a2 = t0 + 0x10;                                             // 0x00346b84: addiu $a2, $t0, 0x10
    a0 = sp + 0xc0;                                             // 0x00346b88: addiu $a0, $sp, 0xc0
    v1 = s3 - v1;                                               // 0x00346b8c: subu $v1, $s3, $v1
    v1 = v1 << 4;                                               // 0x00346b90: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x00346b94: addu $v0, $v0, $v1
    func_00191780();  // 191780                                 // 0x00346b98: jal 0x191780
    a1 = v0 + 4;                                                // 0x00346b9c: addiu $a1, $v0, 4
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346ba0: lw $a1, -0x60fc($gp)
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x00346ba4: lwc1 $f0, 0xc0($sp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346ba8: lw $v0, -0x6100($gp)
    v1 = 0x3f80 << 16;                                          // 0x00346bac: lui $v1, 0x3f80
    a0 = a1 << 1;                                               // 0x00346bb0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00346bb4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00346bb8: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x00346bbc: addu $v0, $v0, $a0
    FPU_F1 = *(float*)((v0) + 0x40);  // Load float             // 0x00346bc0: lwc1 $f1, 0x40($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00346bc4: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x00346bc8: swc1 $f0, 0xc0($sp)
    FPU_F1 = *(float*)((v0) + 0x44);  // Load float             // 0x00346bcc: lwc1 $f1, 0x44($v0)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00346bd0: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00346bd4: add.s $f0, $f0, $f1
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00346bd8: swc1 $f0, 0($s6)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346bdc: lw $a1, -0x60fc($gp)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x00346be0: lwc1 $f0, 0($s7)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346be4: lw $v0, -0x6100($gp)
    a0 = a1 << 1;                                               // 0x00346be8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00346bec: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00346bf0: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x00346bf4: addu $v0, $v0, $a0
    FPU_F1 = *(float*)((v0) + 0x48);  // Load float             // 0x00346bf8: lwc1 $f1, 0x48($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00346bfc: add.s $f0, $f0, $f1
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00346c00: swc1 $f0, 0($s7)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346c04: lw $a1, -0x60fc($gp)
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x00346c08: lwc1 $f0, 0xc0($sp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346c0c: lw $v0, -0x6100($gp)
    a0 = a1 << 1;                                               // 0x00346c10: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00346c14: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00346c18: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x00346c1c: addu $v0, $v0, $a0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x00346c20: swc1 $f0, 0x40($v0)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346c24: lw $a1, -0x60fc($gp)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00346c28: lwc1 $f0, 0($s6)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346c2c: lw $v0, -0x6100($gp)
    a0 = a1 << 1;                                               // 0x00346c30: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00346c34: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00346c38: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x00346c3c: addu $v0, $v0, $a0
    *(float*)((v0) + 0x44) = FPU_F0;  // Store float            // 0x00346c40: swc1 $f0, 0x44($v0)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346c44: lw $a1, -0x60fc($gp)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x00346c48: lwc1 $f0, 0($s7)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346c4c: lw $v0, -0x6100($gp)
    a0 = a1 << 1;                                               // 0x00346c50: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00346c54: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00346c58: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x00346c5c: addu $v0, $v0, $a0
    *(float*)((v0) + 0x48) = FPU_F0;  // Store float            // 0x00346c60: swc1 $f0, 0x48($v0)
    v0 = sp + 0xcc;                                             // 0x00346c64: addiu $v0, $sp, 0xcc
    *(uint32_t*)(v0) = v1;                                      // 0x00346c68: sw $v1, 0($v0)
    v1 = *(int16_t*)((s2) + 4);                                 // 0x00346c6c: lh $v1, 4($s2)
    at = (s3 < v1) ? 1 : 0;                                     // 0x00346c70: slt $at, $s3, $v1
    if (at != 0) goto label_0x346cf0;                           // 0x00346c74: bnez $at, 0x346cf0
    /* nop */                                                   // 0x00346c78: nop 
    v0 = *(int16_t*)((s2) + 6);                                 // 0x00346c7c: lh $v0, 6($s2)
    v0 = v1 + v0;                                               // 0x00346c80: addu $v0, $v1, $v0
    at = (s3 < v0) ? 1 : 0;                                     // 0x00346c84: slt $at, $s3, $v0
    if (at == 0) goto label_0x346cf0;                           // 0x00346c88: beqz $at, 0x346cf0
    /* nop */                                                   // 0x00346c8c: nop 
    a2 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346c90: lw $a2, -0x60fc($gp)
    a3 = 1;                                                     // 0x00346c94: addiu $a3, $zero, 1
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346c98: lw $v0, -0x6100($gp)
    a0 = s4 + 0x38;                                             // 0x00346c9c: addiu $a0, $s4, 0x38
    a1 = s4 + 0x90;                                             // 0x00346ca0: addiu $a1, $s4, 0x90
    v1 = a2 << 1;                                               // 0x00346ca4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00346ca8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x00346cac: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346cb0: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0xc) = a3;                               // 0x00346cb4: sb $a3, 0xc($v0)
    v0 = *(int32_t*)(s1);                                       // 0x00346cb8: lw $v0, 0($s1)
    a3 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346cbc: lw $a3, -0x60fc($gp)
    v1 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346cc0: lw $v1, -0x6100($gp)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x00346cc4: lw $v0, 0xc($v0)
    a2 = a3 << 1;                                               // 0x00346cc8: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00346ccc: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00346cd0: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00346cd4: addu $v1, $v1, $a2
    a3 = v1 + 0x50;                                             // 0x00346cd8: addiu $a3, $v1, 0x50
    t0 = v1 + 0x54;                                             // 0x00346cdc: addiu $t0, $v1, 0x54
    func_00347e80();  // 347e80                                 // 0x00346ce0: jal 0x347e80
    a2 = v0 + 0x40;                                             // 0x00346ce4: addiu $a2, $v0, 0x40
    goto label_0x346d64;                                        // 0x00346ce8: b 0x346d64
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346cec: lw $a1, -0x60fc($gp)
label_0x346cf0:
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346cf0: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346cf4: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346cf8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346cfc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346d00: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346d04: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0xc) = 0;                                // 0x00346d08: sb $zero, 0xc($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346d0c: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346d10: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346d14: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346d18: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346d1c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346d20: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x58) = 0;                              // 0x00346d24: sw $zero, 0x58($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346d28: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346d2c: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346d30: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346d34: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346d38: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346d3c: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x54) = 0;                              // 0x00346d40: sw $zero, 0x54($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346d44: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346d48: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346d4c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346d50: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346d54: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346d58: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x00346d5c: sw $zero, 0x50($v0)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346d60: lw $a1, -0x60fc($gp)
label_0x346d64:
    a0 = 0x34 << 16;                                            // 0x00346d64: lui $a0, 0x34
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346d68: lw $v0, -0x6100($gp)
    a0 = 0x00347510;  // a0 + 0x7510                            // 0x00346d6c: addiu $a0, $a0, 0x7510
    a2 = sp + 0xc0;                                             // 0x00346d70: addiu $a2, $sp, 0xc0
    v1 = a1 << 1;                                               // 0x00346d74: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00346d78: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x00346d7c: sll $v1, $v1, 5
    func_001b2110();  // 1b2110                                 // 0x00346d80: jal 0x1b2110
    a1 = v0 + v1;                                               // 0x00346d84: addu $a1, $v0, $v1
    v1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346d88: lw $v1, -0x60fc($gp)
    v1 = v1 + 1;                                                // 0x00346d8c: addiu $v1, $v1, 1
    goto label_0x347134;                                        // 0x00346d90: b 0x347134
    g_0024aff4 = v1;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346d94: sw $v1, -0x60fc($gp)
label_0x346d98:
    if (s2 == 0) goto label_0x346fec;                           // 0x00346d98: beqz $s2, 0x346fec
    s0 = 0;                                                     // 0x00346d9c: move $s0, $zero
    a0 = *(int16_t*)((s2) + 8);                                 // 0x00346da0: lh $a0, 8($s2)
    at = (s3 < a0) ? 1 : 0;                                     // 0x00346da4: slt $at, $s3, $a0
    if (at != 0) goto label_0x346fe8;                           // 0x00346da8: bnez $at, 0x346fe8
    /* nop */                                                   // 0x00346dac: nop 
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x00346db0: lh $v1, 0xa($s2)
    v1 = a0 + v1;                                               // 0x00346db4: addu $v1, $a0, $v1
    at = (s3 < v1) ? 1 : 0;                                     // 0x00346db8: slt $at, $s3, $v1
    if (at == 0) goto label_0x346fe8;                           // 0x00346dbc: beqz $at, 0x346fe8
    /* nop */                                                   // 0x00346dc0: nop 
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346dc4: lw $a0, -0x60fc($gp)
    at = (a0 < 0x100) ? 1 : 0;                                  // 0x00346dc8: slti $at, $a0, 0x100
    if (at == 0) goto label_0x347134;                           // 0x00346dcc: beqz $at, 0x347134
    /* nop */                                                   // 0x00346dd0: nop 
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346dd4: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346dd8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346ddc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346de0: sll $v1, $v1, 5
    a0 = sp + 0xc0;                                             // 0x00346de4: addiu $a0, $sp, 0xc0
    v0 = v0 + v1;                                               // 0x00346de8: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = s4;                                      // 0x00346dec: sw $s4, 0($v0)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346df0: lw $a1, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346df4: lw $v0, -0x6100($gp)
    v1 = a1 << 1;                                               // 0x00346df8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00346dfc: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x00346e00: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346e04: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 4) = s1;                                // 0x00346e08: sw $s1, 4($v0)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346e0c: lw $a1, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346e10: lw $v0, -0x6100($gp)
    v1 = a1 << 1;                                               // 0x00346e14: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00346e18: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x00346e1c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346e20: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 8) = s3;                                // 0x00346e24: sw $s3, 8($v0)
    a1 = *(int16_t*)((s2) + 8);                                 // 0x00346e28: lh $a1, 8($s2)
    v1 = *(int32_t*)((s2) + 0x10);                              // 0x00346e2c: lw $v1, 0x10($s2)
    v0 = *(int32_t*)(s1);                                       // 0x00346e30: lw $v0, 0($s1)
    a1 = s3 - a1;                                               // 0x00346e34: subu $a1, $s3, $a1
    a1 = a1 << 4;                                               // 0x00346e38: sll $a1, $a1, 4
    a1 = v1 + a1;                                               // 0x00346e3c: addu $a1, $v1, $a1
    v1 = *(int32_t*)(a1);                                       // 0x00346e40: lw $v1, 0($a1)
    v1 = v1 << 2;                                               // 0x00346e44: sll $v1, $v1, 2
    a1 = a1 + 4;                                                // 0x00346e48: addiu $a1, $a1, 4
    v0 = v0 + v1;                                               // 0x00346e4c: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x00346e50: lw $s0, 0($v0)
    func_00191780();  // 191780                                 // 0x00346e54: jal 0x191780
    a2 = s0;                                                    // 0x00346e58: move $a2, $s0
    FPU_F1 = *(float*)((s0) + 0x30);  // Load float             // 0x00346e5c: lwc1 $f1, 0x30($s0)
    v0 = 1;                                                     // 0x00346e60: daddiu $v0, $zero, 1
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x00346e64: lwc1 $f0, 0xc0($sp)
    v1 = 0x3f80 << 16;                                          // 0x00346e68: lui $v1, 0x3f80
    *(uint8_t*)((sp) + 0xa0) = v0;                              // 0x00346e6c: sb $v0, 0xa0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00346e70: add.s $f0, $f0, $f1
    v0 = sp + 0xcc;                                             // 0x00346e74: addiu $v0, $sp, 0xcc
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x00346e78: swc1 $f0, 0xc0($sp)
    FPU_F1 = *(float*)((s0) + 0x34);  // Load float             // 0x00346e7c: lwc1 $f1, 0x34($s0)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00346e80: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00346e84: add.s $f0, $f0, $f1
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00346e88: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00346e8c: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x00346e90: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00346e94: add.s $f0, $f0, $f1
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00346e98: swc1 $f0, 0($s7)
    *(uint32_t*)(v0) = v1;                                      // 0x00346e9c: sw $v1, 0($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346ea0: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346ea4: lw $v0, -0x6100($gp)
    a1 = g_0024afec;  // Global at 0x0024afec (gp-0x6104)       // 0x00346ea8: lbu $a1, -0x6104($gp)
    v1 = a0 << 1;                                               // 0x00346eac: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346eb0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346eb4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346eb8: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0xd) = a1;                               // 0x00346ebc: sb $a1, 0xd($v0)
    v1 = *(int16_t*)((s2) + 4);                                 // 0x00346ec0: lh $v1, 4($s2)
    at = (s3 < v1) ? 1 : 0;                                     // 0x00346ec4: slt $at, $s3, $v1
    if (at != 0) goto label_0x346f40;                           // 0x00346ec8: bnez $at, 0x346f40
    a3 = 1;                                                     // 0x00346ecc: addiu $a3, $zero, 1
    v0 = *(int16_t*)((s2) + 6);                                 // 0x00346ed0: lh $v0, 6($s2)
    v0 = v1 + v0;                                               // 0x00346ed4: addu $v0, $v1, $v0
    at = (s3 < v0) ? 1 : 0;                                     // 0x00346ed8: slt $at, $s3, $v0
    if (at == 0) goto label_0x346f40;                           // 0x00346edc: beqz $at, 0x346f40
    /* nop */                                                   // 0x00346ee0: nop 
    a2 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346ee4: lw $a2, -0x60fc($gp)
    a0 = s4 + 0x38;                                             // 0x00346ee8: addiu $a0, $s4, 0x38
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346eec: lw $v0, -0x6100($gp)
    a1 = s4 + 0x90;                                             // 0x00346ef0: addiu $a1, $s4, 0x90
    v1 = a2 << 1;                                               // 0x00346ef4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00346ef8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x00346efc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346f00: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0xc) = a3;                               // 0x00346f04: sb $a3, 0xc($v0)
    v0 = *(int32_t*)(s1);                                       // 0x00346f08: lw $v0, 0($s1)
    a3 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346f0c: lw $a3, -0x60fc($gp)
    v1 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346f10: lw $v1, -0x6100($gp)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x00346f14: lw $v0, 0xc($v0)
    a2 = a3 << 1;                                               // 0x00346f18: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00346f1c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00346f20: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00346f24: addu $v1, $v1, $a2
    a3 = v1 + 0x50;                                             // 0x00346f28: addiu $a3, $v1, 0x50
    t0 = v1 + 0x54;                                             // 0x00346f2c: addiu $t0, $v1, 0x54
    func_00347e80();  // 347e80                                 // 0x00346f30: jal 0x347e80
    a2 = v0 + 0x40;                                             // 0x00346f34: addiu $a2, $v0, 0x40
    goto label_0x346fb4;                                        // 0x00346f38: b 0x346fb4
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346f3c: lw $a1, -0x60fc($gp)
label_0x346f40:
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346f40: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346f44: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346f48: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346f4c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346f50: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346f54: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0xc) = 0;                                // 0x00346f58: sb $zero, 0xc($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346f5c: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346f60: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346f64: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346f68: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346f6c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346f70: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x58) = 0;                              // 0x00346f74: sw $zero, 0x58($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346f78: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346f7c: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346f80: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346f84: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346f88: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346f8c: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x54) = 0;                              // 0x00346f90: sw $zero, 0x54($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346f94: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346f98: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00346f9c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00346fa0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00346fa4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00346fa8: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x00346fac: sw $zero, 0x50($v0)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346fb0: lw $a1, -0x60fc($gp)
label_0x346fb4:
    a0 = 0x34 << 16;                                            // 0x00346fb4: lui $a0, 0x34
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00346fb8: lw $v0, -0x6100($gp)
    a0 = 0x00347720;  // a0 + 0x7720                            // 0x00346fbc: addiu $a0, $a0, 0x7720
    a2 = sp + 0xc0;                                             // 0x00346fc0: addiu $a2, $sp, 0xc0
    v1 = a1 << 1;                                               // 0x00346fc4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00346fc8: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x00346fcc: sll $v1, $v1, 5
    func_001b2110();  // 1b2110                                 // 0x00346fd0: jal 0x1b2110
    a1 = v0 + v1;                                               // 0x00346fd4: addu $a1, $v0, $v1
    v1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346fd8: lw $v1, -0x60fc($gp)
    v1 = v1 + 1;                                                // 0x00346fdc: addiu $v1, $v1, 1
    goto label_0x347134;                                        // 0x00346fe0: b 0x347134
    g_0024aff4 = v1;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00346fe4: sw $v1, -0x60fc($gp)
label_0x346fe8:
    s0 = 0;                                                     // 0x00346fe8: move $s0, $zero
label_0x346fec:
    goto label_0x34703c;                                        // 0x00346fec: b 0x34703c
    v0 = *(int32_t*)((s1) + 0x808);                             // 0x00346ff0: lw $v0, 0x808($s1)
label_0x346ff4:
    v1 = s0 + 0x3a;                                             // 0x00346ff4: addiu $v1, $s0, 0x3a
    v0 = a0 + v0;                                               // 0x00346ff8: addu $v0, $a0, $v0
    a0 = v1 & 0xff;                                             // 0x00346ffc: andi $a0, $v1, 0xff
    v1 = *(int32_t*)((v0) + 8);                                 // 0x00347000: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x00347004: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x00347008: lui $v0, 0x4c
    v1 = s1 + v1;                                               // 0x0034700c: addu $v1, $s1, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x00347010: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x00347014: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x00347018: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x0034701c: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00347020: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x00347024: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00347028: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x0034702c: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x00347030: addu $a1, $v0, $v1
    s0 = s0 + 1;                                                // 0x00347034: addiu $s0, $s0, 1
    v0 = *(int32_t*)((s1) + 0x808);                             // 0x00347038: lw $v0, 0x808($s1)
label_0x34703c:
    a0 = s5 + v0;                                               // 0x0034703c: addu $a0, $s5, $v0
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00347040: lw $v0, 4($a0)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00347044: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x346ff4;                           // 0x00347048: bnez $v0, 0x346ff4
    v0 = s0 << 2;                                               // 0x0034704c: sll $v0, $s0, 2
    v0 = *(uint8_t*)((a0) + 0x88);                              // 0x00347050: lbu $v0, 0x88($a0)
    if (v0 == 0) goto label_0x34706c;                           // 0x00347054: beqz $v0, 0x34706c
    a1 = sp + 0xbc;                                             // 0x00347058: addiu $a1, $sp, 0xbc
    func_00347ce0();  // 347ce0                                 // 0x0034705c: jal 0x347ce0
    /* nop */                                                   // 0x00347060: nop 
    goto label_0x347078;                                        // 0x00347064: b 0x347078
    a1 = *(int32_t*)((sp) + 0xbc);                              // 0x00347068: lw $a1, 0xbc($sp)
label_0x34706c:
    func_00347dc0();  // 347dc0                                 // 0x0034706c: jal 0x347dc0
    /* nop */                                                   // 0x00347070: nop 
    a1 = *(int32_t*)((sp) + 0xbc);                              // 0x00347074: lw $a1, 0xbc($sp)
label_0x347078:
    func_001aefd0();  // 1aefd0                                 // 0x00347078: jal 0x1aefd0
    a0 = 0x67;                                                  // 0x0034707c: addiu $a0, $zero, 0x67
    if (s2 == 0) goto label_0x3470ec;                           // 0x00347080: beqz $s2, 0x3470ec
    /* nop */                                                   // 0x00347084: nop 
    v0 = *(int16_t*)((s2) + 6);                                 // 0x00347088: lh $v0, 6($s2)
    if (v0 == 0) goto label_0x3470ec;                           // 0x0034708c: beqz $v0, 0x3470ec
    /* nop */                                                   // 0x00347090: nop 
    v0 = *(int16_t*)((s2) + 4);                                 // 0x00347094: lh $v0, 4($s2)
    if (v0 != s3) goto label_0x3470c4;                          // 0x00347098: bne $v0, $s3, 0x3470c4
    /* nop */                                                   // 0x0034709c: nop 
    v0 = *(int32_t*)(s1);                                       // 0x003470a0: lw $v0, 0($s1)
    a0 = s4 + 0x38;                                             // 0x003470a4: addiu $a0, $s4, 0x38
    a1 = s4 + 0x90;                                             // 0x003470a8: addiu $a1, $s4, 0x90
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x003470ac: lw $v0, 0xc($v0)
    func_003480d0();  // 3480d0                                 // 0x003470b0: jal 0x3480d0
    a2 = v0 + 0x40;                                             // 0x003470b4: addiu $a2, $v0, 0x40
    a0 = 0x5e;                                                  // 0x003470b8: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x003470bc: jal 0x1aefd0
    a1 = 0x12;                                                  // 0x003470c0: addiu $a1, $zero, 0x12
label_0x3470c4:
    v1 = *(int16_t*)((s2) + 4);                                 // 0x003470c4: lh $v1, 4($s2)
    v0 = *(int16_t*)((s2) + 6);                                 // 0x003470c8: lh $v0, 6($s2)
    v0 = v1 + v0;                                               // 0x003470cc: addu $v0, $v1, $v0
    if (s3 != v0) goto label_0x3470ec;                          // 0x003470d0: bne $s3, $v0, 0x3470ec
    /* nop */                                                   // 0x003470d4: nop 
    func_00348370();  // 348370                                 // 0x003470d8: jal 0x348370
    /* nop */                                                   // 0x003470dc: nop 
    a0 = 0x5e;                                                  // 0x003470e0: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x003470e4: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x003470e8: addiu $a1, $zero, 0x32
label_0x3470ec:
    if (fp == 0) goto label_0x3470fc;                           // 0x003470ec: beqz $fp, 0x3470fc
    a0 = s4;                                                    // 0x003470f0: move $a0, $s4
    /* call function at address in fp */                        // 0x003470f4: jalr $fp
    a1 = s3;                                                    // 0x003470f8: move $a1, $s3
label_0x3470fc:
    v1 = *(int32_t*)((s1) + 0x818);                             // 0x003470fc: lw $v1, 0x818($s1)
    if (v1 == 0) goto label_0x347120;                           // 0x00347100: beqz $v1, 0x347120
    /* nop */                                                   // 0x00347104: nop 
    a1 = *(int32_t*)((sp) + 0xb4);                              // 0x00347108: lw $a1, 0xb4($sp)
    v0 = s3 << 5;                                               // 0x0034710c: sll $v0, $s3, 5
    v0 = v0 + s3;                                               // 0x00347110: addu $v0, $v0, $s3
    v0 = v0 << 1;                                               // 0x00347114: sll $v0, $v0, 1
    func_00192730();  // 192730                                 // 0x00347118: jal 0x192730
    a0 = v1 + v0;                                               // 0x0034711c: addu $a0, $v1, $v0
label_0x347120:
    v0 = *(int32_t*)((s1) + 0x808);                             // 0x00347120: lw $v0, 0x808($s1)
    v0 = v0 + s5;                                               // 0x00347124: addu $v0, $v0, $s5
    a0 = *(int32_t*)(v0);                                       // 0x00347128: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x0034712c: jal 0x18c030
    a1 = 0;                                                     // 0x00347130: move $a1, $zero
label_0x347134:
    s3 = s3 + 1;                                                // 0x00347134: addiu $s3, $s3, 1
label_0x347138:
    v1 = *(uint16_t*)((s1) + 0x812);                            // 0x00347138: lhu $v1, 0x812($s1)
    v1 = (s3 < v1) ? 1 : 0;                                     // 0x0034713c: slt $v1, $s3, $v1
    if (v1 != 0) goto label_0x346a44;                           // 0x00347140: bnez $v1, 0x346a44
    /* nop */                                                   // 0x00347144: nop 
    v1 = *(uint8_t*)((sp) + 0xa0);                              // 0x00347148: lbu $v1, 0xa0($sp)
    if (v1 == 0) goto label_0x347160;                           // 0x0034714c: beqz $v1, 0x347160
    /* nop */                                                   // 0x00347150: nop 
    v1 = g_0024afec;  // Global at 0x0024afec (gp-0x6104)       // 0x00347154: lbu $v1, -0x6104($gp)
    v1 = v1 + 1;                                                // 0x00347158: addiu $v1, $v1, 1
    g_0024afec = v1;  // Global at 0x0024afec (gp-0x6104)       // 0x0034715c: sb $v1, -0x6104($gp)
label_0x347160:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00347160: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00347164: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00347168: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0034716c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00347170: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00347174: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00347178: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034717c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00347180: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00347184: lq $s0, 0($sp)
    return;                                                     // 0x00347188: jr $ra
    sp = sp + 0x110;                                            // 0x0034718c: addiu $sp, $sp, 0x110
}
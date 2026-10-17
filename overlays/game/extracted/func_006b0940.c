void func_006b0940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006b0940: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b0944: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b0948: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b094c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006b0950: move $s1, $a0
    v0 = *(uint8_t*)((a0) + 4);                                 // 0x006b0954: lbu $v0, 4($a0)
    if (v0 == 0) goto label_0x6b0968;                           // 0x006b0958: beqz $v0, 0x6b0968
    s0 = 0;                                                     // 0x006b095c: move $s0, $zero
    goto label_0x6b0c04;                                        // 0x006b0960: b 0x6b0c04
    v0 = 0;                                                     // 0x006b0964: move $v0, $zero
label_0x6b0968:
    func_00191a70();  // 191a70                                 // 0x006b0968: jal 0x191a70
    a0 = s1 + 0xc0;                                             // 0x006b096c: addiu $a0, $s1, 0xc0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006b0970: mtc1 $zero, $f1
    /* nop */                                                   // 0x006b0974: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006b0978: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6b098c;                         // 0x006b097c: bc1f 0x6b098c
    v0 = 0x4383 << 16;                                          // 0x006b0980: lui $v0, 0x4383
    goto label_0x6b0c04;                                        // 0x006b0984: b 0x6b0c04
    v0 = 0;                                                     // 0x006b0988: move $v0, $zero
label_0x6b098c:
    a0 = sp + 0x70;                                             // 0x006b098c: addiu $a0, $sp, 0x70
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b0990: mtc1 $v0, $f1
    a1 = s1 + 0xc0;                                             // 0x006b0994: addiu $a1, $s1, 0xc0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006b0998: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006b099c: nop 
    /* nop */                                                   // 0x006b09a0: nop 
    func_003435d0();  // 3435d0                                 // 0x006b09a4: jal 0x3435d0
    /* nop */                                                   // 0x006b09a8: nop 
    a0 = sp + 0x70;                                             // 0x006b09ac: addiu $a0, $sp, 0x70
    a2 = s1 + 0x38;                                             // 0x006b09b0: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x006b09b4: jal 0x3434f0
    a1 = a0;                                                    // 0x006b09b8: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xd18);  // Load float            // 0x006b09bc: lwc1 $f2, 0xd18($s1)
    v0 = 0x41a0 << 16;                                          // 0x006b09c0: lui $v0, 0x41a0
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x006b09c4: mtc1 $v0, $f4
    a0 = sp + 0x74;                                             // 0x006b09c8: addiu $a0, $sp, 0x74
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x006b09cc: lwc1 $f3, 0x38($s1)
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x006b09d0: lwc1 $f1, 0x70($sp)
    v0 = 1;                                                     // 0x006b09d4: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x006b09d8: lwc1 $f0, 0x78($sp)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x006b09dc: mul.s $f2, $f2, $f4
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006b09e0: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0x40) = FPU_F2;  // Store float            // 0x006b09e4: swc1 $f2, 0x40($sp)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x006b09e8: lwc1 $f2, 0x3c($s1)
    *(float*)((sp) + 0x44) = FPU_F2;  // Store float            // 0x006b09ec: swc1 $f2, 0x44($sp)
    FPU_F2 = *(float*)((s1) + 0xd20);  // Load float            // 0x006b09f0: lwc1 $f2, 0xd20($s1)
    FPU_F3 = *(float*)((s1) + 0x40);  // Load float             // 0x006b09f4: lwc1 $f3, 0x40($s1)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x006b09f8: mul.s $f2, $f2, $f4
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006b09fc: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0x48) = FPU_F2;  // Store float            // 0x006b0a00: swc1 $f2, 0x48($sp)
    FPU_F2 = *(float*)((s1) + 0xd18);  // Load float            // 0x006b0a04: lwc1 $f2, 0xd18($s1)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x006b0a08: mul.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006b0a0c: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0x30) = FPU_F1;  // Store float            // 0x006b0a10: swc1 $f1, 0x30($sp)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x006b0a14: lwc1 $f2, 0($a0)
    *(float*)((sp) + 0x34) = FPU_F2;  // Store float            // 0x006b0a18: swc1 $f2, 0x34($sp)
    FPU_F1 = *(float*)((s1) + 0xd20);  // Load float            // 0x006b0a1c: lwc1 $f1, 0xd20($s1)
    FPU_F1 = FPU_F1 * FPU_F4;                                   // 0x006b0a20: mul.s $f1, $f1, $f4
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006b0a24: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x006b0a28: swc1 $f0, 0x38($sp)
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006b0a2c: lbu $v1, 0xbbb($s1)
    if (v1 != v0) goto label_0x6b0a84;                          // 0x006b0a30: bne $v1, $v0, 0x6b0a84
    /* nop */                                                   // 0x006b0a34: nop 
    FPU_F0 = *(float*)((s1) + 0xd44);  // Load float            // 0x006b0a38: lwc1 $f0, 0xd44($s1)
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x006b0a3c: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x6b0a84;                         // 0x006b0a40: bc1f 0x6b0a84
    /* nop */                                                   // 0x006b0a44: nop 
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x006b0a48: lwc1 $f3, 0x38($s1)
    s0 = (int64_t)v0 << 0x30;                                   // 0x006b0a4c: dsll32 $s0, $v0, 0x10
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x006b0a50: lwc1 $f2, 0x3c($s1)
    v0 = 0x4383 << 16;                                          // 0x006b0a54: lui $v0, 0x4383
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x006b0a58: lwc1 $f1, 0x40($s1)
    v1 = sp + 0x70;                                             // 0x006b0a5c: addiu $v1, $sp, 0x70
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b0a60: mtc1 $v0, $f0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006b0a64: dsra32 $s0, $s0, 0x10
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x006b0a68: swc1 $f3, 0($v1)
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x006b0a6c: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x006b0a70: swc1 $f1, 8($v1)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x006b0a74: lwc1 $f1, 0($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006b0a78: sub.s $f0, $f1, $f0
    goto label_0x6b0bbc;                                        // 0x006b0a7c: b 0x6b0bbc
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006b0a80: swc1 $f0, 0($a0)
label_0x6b0a84:
    v0 = 1;                                                     // 0x006b0a84: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6b0adc;                          // 0x006b0a88: bne $v1, $v0, 0x6b0adc
    /* nop */                                                   // 0x006b0a8c: nop 
    FPU_F0 = *(float*)((s1) + 0xd40);  // Load float            // 0x006b0a90: lwc1 $f0, 0xd40($s1)
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x006b0a94: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x6b0adc;                          // 0x006b0a98: bc1t 0x6b0adc
    /* nop */                                                   // 0x006b0a9c: nop 
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x006b0aa0: lwc1 $f3, 0x38($s1)
    s0 = (int64_t)v0 << 0x30;                                   // 0x006b0aa4: dsll32 $s0, $v0, 0x10
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x006b0aa8: lwc1 $f2, 0x3c($s1)
    v0 = 0x4383 << 16;                                          // 0x006b0aac: lui $v0, 0x4383
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x006b0ab0: lwc1 $f1, 0x40($s1)
    v1 = sp + 0x70;                                             // 0x006b0ab4: addiu $v1, $sp, 0x70
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b0ab8: mtc1 $v0, $f0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006b0abc: dsra32 $s0, $s0, 0x10
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x006b0ac0: swc1 $f3, 0($v1)
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x006b0ac4: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x006b0ac8: swc1 $f1, 8($v1)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x006b0acc: lwc1 $f1, 0($a0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b0ad0: add.s $f0, $f1, $f0
    goto label_0x6b0bbc;                                        // 0x006b0ad4: b 0x6b0bbc
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006b0ad8: swc1 $f0, 0($a0)
label_0x6b0adc:
    a0 = s1 + 0x38;                                             // 0x006b0adc: addiu $a0, $s1, 0x38
    a1 = sp + 0x70;                                             // 0x006b0ae0: addiu $a1, $sp, 0x70
    a2 = sp + 0x60;                                             // 0x006b0ae4: addiu $a2, $sp, 0x60
    a3 = sp + 0x50;                                             // 0x006b0ae8: addiu $a3, $sp, 0x50
    t0 = -1;                                                    // 0x006b0aec: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x006b0af0: move $t1, $zero
    func_00549660();  // 549660                                 // 0x006b0af4: jal 0x549660
    t2 = sp + 0x7c;                                             // 0x006b0af8: addiu $t2, $sp, 0x7c
    if (v0 == 0) goto label_0x6b0b54;                           // 0x006b0afc: beqz $v0, 0x6b0b54
    a0 = sp + 0x30;                                             // 0x006b0b00: addiu $a0, $sp, 0x30
    v1 = *(int32_t*)((sp) + 0x7c);                              // 0x006b0b04: lw $v1, 0x7c($sp)
    v0 = v1 & 1;                                                // 0x006b0b08: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6b0b50;                           // 0x006b0b0c: beqz $v0, 0x6b0b50
    v0 = 0x10 << 16;                                            // 0x006b0b10: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x006b0b14: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6b0b50;                           // 0x006b0b18: beqz $v0, 0x6b0b50
    /* nop */                                                   // 0x006b0b1c: nop 
    v0 = 0x4383 << 16;                                          // 0x006b0b20: lui $v0, 0x4383
    a0 = sp + 0x70;                                             // 0x006b0b24: addiu $a0, $sp, 0x70
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b0b28: mtc1 $v0, $f0
    a1 = sp + 0x50;                                             // 0x006b0b2c: addiu $a1, $sp, 0x50
    func_003435d0();  // 3435d0                                 // 0x006b0b30: jal 0x3435d0
    FPU_F12 = -FPU_F0;                                          // 0x006b0b34: neg.s $f12, $f0
    a0 = sp + 0x70;                                             // 0x006b0b38: addiu $a0, $sp, 0x70
    a2 = s1 + 0x38;                                             // 0x006b0b3c: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x006b0b40: jal 0x3434f0
    a1 = a0;                                                    // 0x006b0b44: move $a1, $a0
    goto label_0x6b0bbc;                                        // 0x006b0b48: b 0x6b0bbc
    s0 = 1;                                                     // 0x006b0b4c: addiu $s0, $zero, 1
label_0x6b0b50:
    a0 = sp + 0x30;                                             // 0x006b0b50: addiu $a0, $sp, 0x30
label_0x6b0b54:
    a1 = sp + 0x40;                                             // 0x006b0b54: addiu $a1, $sp, 0x40
    a2 = sp + 0x60;                                             // 0x006b0b58: addiu $a2, $sp, 0x60
    a3 = sp + 0x50;                                             // 0x006b0b5c: addiu $a3, $sp, 0x50
    t0 = -1;                                                    // 0x006b0b60: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x006b0b64: move $t1, $zero
    func_00549660();  // 549660                                 // 0x006b0b68: jal 0x549660
    t2 = sp + 0x7c;                                             // 0x006b0b6c: addiu $t2, $sp, 0x7c
    if (v0 == 0) goto label_0x6b0bbc;                           // 0x006b0b70: beqz $v0, 0x6b0bbc
    /* nop */                                                   // 0x006b0b74: nop 
    v1 = *(int32_t*)((sp) + 0x7c);                              // 0x006b0b78: lw $v1, 0x7c($sp)
    v0 = v1 & 1;                                                // 0x006b0b7c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6b0bbc;                           // 0x006b0b80: beqz $v0, 0x6b0bbc
    v0 = 0x10 << 16;                                            // 0x006b0b84: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x006b0b88: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6b0bbc;                           // 0x006b0b8c: beqz $v0, 0x6b0bbc
    /* nop */                                                   // 0x006b0b90: nop 
    v0 = 0x4383 << 16;                                          // 0x006b0b94: lui $v0, 0x4383
    a0 = sp + 0x70;                                             // 0x006b0b98: addiu $a0, $sp, 0x70
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006b0b9c: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x006b0ba0: jal 0x3435d0
    a1 = sp + 0x50;                                             // 0x006b0ba4: addiu $a1, $sp, 0x50
    a0 = sp + 0x70;                                             // 0x006b0ba8: addiu $a0, $sp, 0x70
    a2 = s1 + 0x38;                                             // 0x006b0bac: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x006b0bb0: jal 0x3434f0
    a1 = a0;                                                    // 0x006b0bb4: move $a1, $a0
    s0 = 1;                                                     // 0x006b0bb8: addiu $s0, $zero, 1
label_0x6b0bbc:
    if (s0 == 0) goto label_0x6b0c00;                           // 0x006b0bbc: beqz $s0, 0x6b0c00
    v0 = (int64_t)s0 << 0x38;                                   // 0x006b0bc0: dsll32 $v0, $s0, 0x18
    a0 = s1;                                                    // 0x006b0bc4: move $a0, $s1
    func_006b1530();  // 6b1530                                 // 0x006b0bc8: jal 0x6b1530
    a1 = sp + 0x70;                                             // 0x006b0bcc: addiu $a1, $sp, 0x70
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b0bd0: dsll32 $v1, $v0, 0x10
    a1 = 0x800;                                                 // 0x006b0bd4: addiu $a1, $zero, 0x800
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006b0bd8: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b0bdc: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006b0be0: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x006b0be4: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x006b0be8: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006b0bec: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006b0bf0: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x006b0bf4: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006b0bf8: sh $v0, 0x92($s1)
    v0 = (int64_t)s0 << 0x38;                                   // 0x006b0bfc: dsll32 $v0, $s0, 0x18
label_0x6b0c00:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b0c00: dsra32 $v0, $v0, 0x18
label_0x6b0c04:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b0c04: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b0c08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b0c0c: lq $s0, 0($sp)
    return;                                                     // 0x006b0c10: jr $ra
    sp = sp + 0x80;                                             // 0x006b0c14: addiu $sp, $sp, 0x80
}
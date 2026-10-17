void func_00662a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00662a00: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00662a04: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00662a08: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00662a0c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00662a10: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00662a14: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00662a18: move $s2, $a1
    a0 = 1;                                                     // 0x00662a1c: addiu $a0, $zero, 1
    func_00661f70();  // 661f70                                 // 0x00662a20: jal 0x661f70
    *(vec128_t*)(sp) = s0;                                      // 0x00662a24: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x662a38;                           // 0x00662a28: bnez $v0, 0x662a38
    s1 = v0;                                                    // 0x00662a2c: move $s1, $v0
    goto label_0x662ca4;                                        // 0x00662a30: b 0x662ca4
    v0 = 0;                                                     // 0x00662a34: move $v0, $zero
label_0x662a38:
    a0 = s3 & 0xffff;                                           // 0x00662a38: andi $a0, $s3, 0xffff
    v0 = 0x72 << 16;                                            // 0x00662a3c: lui $v0, 0x72
    v1 = a0 << 2;                                               // 0x00662a40: sll $v1, $a0, 2
    t3 = 1;                                                     // 0x00662a44: addiu $t3, $zero, 1
    v1 = v1 + a0;                                               // 0x00662a48: addu $v1, $v1, $a0
    t0 = 3;                                                     // 0x00662a4c: addiu $t0, $zero, 3
    v0 = 0x00724140;  // v0 + 0x4140                            // 0x00662a50: addiu $v0, $v0, 0x4140
    v1 = v1 << 2;                                               // 0x00662a54: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x00662a58: addu $s0, $v0, $v1
    *(uint8_t*)(s1) = t3;                                       // 0x00662a5c: sb $t3, 0($s1)
    t2 = *(uint8_t*)((s0) + 2);                                 // 0x00662a60: lbu $t2, 2($s0)
    a2 = 0x64 << 16;                                            // 0x00662a64: lui $a2, 0x64
    a1 = 0x34 << 16;                                            // 0x00662a68: lui $a1, 0x34
    v1 = 0x3f << 16;                                            // 0x00662a6c: lui $v1, 0x3f
    t1 = 5;                                                     // 0x00662a70: addiu $t1, $zero, 5
    a3 = t0;                                                    // 0x00662a74: move $a3, $t0
    a2 = 0x0063ef80;  // a2 + -0x1080                           // 0x00662a78: addiu $a2, $a2, -0x1080
    a1 = 0x00345030;  // a1 + 0x5030                            // 0x00662a7c: addiu $a1, $a1, 0x5030
    a0 = 0x1468;                                                // 0x00662a80: addiu $a0, $zero, 0x1468
    v1 = 0x003f71a0;  // v1 + 0x71a0                            // 0x00662a84: addiu $v1, $v1, 0x71a0
    v0 = s2 & 0xff;                                             // 0x00662a88: andi $v0, $s2, 0xff
    if (t2 != 0) t0 = t1;                                       // 0x00662a8c: movn $t0, $t1, $t2
    *(uint8_t*)((s1) + 0xbb0) = t0;                             // 0x00662a90: sb $t0, 0xbb0($s1)
    *(uint16_t*)((s1) + 0xbc8) = s3;                            // 0x00662a94: sh $s3, 0xbc8($s1)
    t0 = *(uint8_t*)((s0) + 2);                                 // 0x00662a98: lbu $t0, 2($s0)
    if (t0 != 0) a3 = t1;                                       // 0x00662a9c: movn $a3, $t1, $t0
    *(uint8_t*)((s1) + 4) = a3;                                 // 0x00662aa0: sb $a3, 4($s1)
    *(uint8_t*)((s1) + 2) = t3;                                 // 0x00662aa4: sb $t3, 2($s1)
    *(uint32_t*)((s1) + 0x14) = a2;                             // 0x00662aa8: sw $a2, 0x14($s1)
    *(uint32_t*)((s1) + 0x18) = a1;                             // 0x00662aac: sw $a1, 0x18($s1)
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x00662ab0: lbu $a1, 3($s1)
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x00662ab4: mult $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x00662ab8: addu $v1, $v1, $a0
    *(uint32_t*)((s1) + 0x34) = v1;                             // 0x00662abc: sw $v1, 0x34($s1)
    if (v0 != t3) goto label_0x662ad8;                          // 0x00662ac0: bne $v0, $t3, 0x662ad8
    *(uint8_t*)((s1) + 0x549) = s2;                             // 0x00662ac4: sb $s2, 0x549($s1)
    func_00662d40();  // 662d40                                 // 0x00662ac8: jal 0x662d40
    /* nop */                                                   // 0x00662acc: nop 
    goto label_0x662adc;                                        // 0x00662ad0: b 0x662adc
    v0 = v0 & 0xff;                                             // 0x00662ad4: andi $v0, $v0, 0xff
label_0x662ad8:
    v0 = 0xff;                                                  // 0x00662ad8: addiu $v0, $zero, 0xff
label_0x662adc:
    *(uint8_t*)((s1) + 0xfd0) = v0;                             // 0x00662adc: sb $v0, 0xfd0($s1)
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00662ae0: lbu $a0, 3($s1)
    a2 = *(uint8_t*)((s1) + 0x549);                             // 0x00662ae4: lbu $a2, 0x549($s1)
    a3 = *(uint8_t*)((s1) + 0xfd0);                             // 0x00662ae8: lbu $a3, 0xfd0($s1)
    func_005bfe60();  // 5bfe60                                 // 0x00662aec: jal 0x5bfe60
    a1 = *(uint8_t*)((s1) + 0xbc8);                             // 0x00662af0: lbu $a1, 0xbc8($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00662af4: lbu $v0, 2($s0)
    a1 = 0;                                                     // 0x00662af8: move $a1, $zero
    a0 = 1;                                                     // 0x00662afc: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0xbb1) = v0;                             // 0x00662b00: sb $v0, 0xbb1($s1)
    v0 = *(uint16_t*)((s0) + 6);                                // 0x00662b04: lhu $v0, 6($s0)
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x00662b08: sh $v0, 0x540($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x00662b0c: lh $v0, 0x540($s1)
    *(uint16_t*)((s1) + 0x542) = v0;                            // 0x00662b10: sh $v0, 0x542($s1)
    FPU_F0 = *(float*)((s0) + 0xc);  // Load float              // 0x00662b14: lwc1 $f0, 0xc($s0)
    goto label_0x662b30;                                        // 0x00662b18: b 0x662b30
    *(float*)((s1) + 0xaa8) = FPU_F0;  // Store float           // 0x00662b1c: swc1 $f0, 0xaa8($s1)
label_0x662b20:
    v0 = a1 + 1;                                                // 0x00662b20: addiu $v0, $a1, 1
    v1 = s1 + v1;                                               // 0x00662b24: addu $v1, $s1, $v1
    a1 = v0 & 0xff;                                             // 0x00662b28: andi $a1, $v0, 0xff
    *(uint8_t*)((v1) + 0xf4) = a0;                              // 0x00662b2c: sb $a0, 0xf4($v1)
label_0x662b30:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00662b30: lw $v0, 0x34($s1)
    v1 = a1 & 0xff;                                             // 0x00662b34: andi $v1, $a1, 0xff
    v0 = *(uint16_t*)((v0) + 0x812);                            // 0x00662b38: lhu $v0, 0x812($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00662b3c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x662b20;                           // 0x00662b40: bnez $v0, 0x662b20
    v1 = a1 & 0xff;                                             // 0x00662b44: andi $v1, $a1, 0xff
    v1 = *(uint8_t*)((s1) + 0x549);                             // 0x00662b48: lbu $v1, 0x549($s1)
    v0 = 1;                                                     // 0x00662b4c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x662b5c;                          // 0x00662b50: beq $v1, $v0, 0x662b5c
    /* nop */                                                   // 0x00662b54: nop 
    *(uint8_t*)((s1) + 0xf5) = 0;                               // 0x00662b58: sb $zero, 0xf5($s1)
label_0x662b5c:
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x00662b5c: sw $zero, 0x40($s1)
    a0 = 0x72 << 16;                                            // 0x00662b60: lui $a0, 0x72
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x00662b64: sw $zero, 0x3c($s1)
    v0 = 0x49 << 16;                                            // 0x00662b68: lui $v0, 0x49
    *(uint32_t*)((s1) + 0x38) = 0;                              // 0x00662b6c: sw $zero, 0x38($s1)
    a1 = 0x3f80 << 16;                                          // 0x00662b70: lui $a1, 0x3f80
    *(uint16_t*)((s1) + 0x94) = 0;                              // 0x00662b74: sh $zero, 0x94($s1)
    at = 0x73 << 16;                                            // 0x00662b78: lui $at, 0x73
    *(uint16_t*)((s1) + 0x92) = 0;                              // 0x00662b7c: sh $zero, 0x92($s1)
    a0 = 0x00724130;  // a0 + 0x4130                            // 0x00662b80: addiu $a0, $a0, 0x4130
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x00662b84: sh $zero, 0x90($s1)
    v1 = s1 + 0xaec;                                            // 0x00662b88: addiu $v1, $s1, 0xaec
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x00662b8c: lwc1 $f0, 8($s0)
    v0 = 0x00492cf0;  // v0 + 0x2cf0                            // 0x00662b90: addiu $v0, $v0, 0x2cf0
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x00662b94: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x00662b98: swc1 $f0, 0xb8($s1)
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x00662b9c: swc1 $f0, 0xb4($s1)
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x00662ba0: sw $zero, 0xe0($s1)
    *(uint32_t*)((s1) + 0xdc) = 0;                              // 0x00662ba4: sw $zero, 0xdc($s1)
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x00662ba8: sw $zero, 0xd8($s1)
    *(uint32_t*)((s1) + 0xec) = 0;                              // 0x00662bac: sw $zero, 0xec($s1)
    *(uint32_t*)((s1) + 0xe8) = 0;                              // 0x00662bb0: sw $zero, 0xe8($s1)
    *(uint32_t*)((s1) + 0xe4) = 0;                              // 0x00662bb4: sw $zero, 0xe4($s1)
    *(uint32_t*)((s1) + 0xf0) = a1;                             // 0x00662bb8: sw $a1, 0xf0($s1)
    a1 = g_00729430;  // Global at 0x00729430                   // 0x00662bbc: lw $a1, -0x6bd0($at)
    *(uint32_t*)((s1) + 0x1a8) = a1;                            // 0x00662bc0: sw $a1, 0x1a8($s1)
    at = 0x73 << 16;                                            // 0x00662bc4: lui $at, 0x73
    a2 = g_00729450;  // Global at 0x00729450                   // 0x00662bc8: lw $a2, -0x6bb0($at)
    a1 = *(int32_t*)(a2);                                       // 0x00662bcc: lw $a1, 0($a2)
    at = 0x25 << 16;                                            // 0x00662bd0: lui $at, 0x25
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x00662bd4: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x00662bd8: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00662bdc: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x00662be0: lwc1 $f0, 0xc($a1)
    *(float*)((s1) + 0x1ac) = FPU_F3;  // Store float           // 0x00662be4: swc1 $f3, 0x1ac($s1)
    *(float*)((s1) + 0x1b0) = FPU_F2;  // Store float           // 0x00662be8: swc1 $f2, 0x1b0($s1)
    *(float*)((s1) + 0x1b4) = FPU_F1;  // Store float           // 0x00662bec: swc1 $f1, 0x1b4($s1)
    *(float*)((s1) + 0x1b8) = FPU_F0;  // Store float           // 0x00662bf0: swc1 $f0, 0x1b8($s1)
    FPU_F3 = *(float*)((s1) + 0x1ac);  // Load float            // 0x00662bf4: lwc1 $f3, 0x1ac($s1)
    FPU_F2 = *(float*)((s1) + 0x1b0);  // Load float            // 0x00662bf8: lwc1 $f2, 0x1b0($s1)
    FPU_F1 = *(float*)((s1) + 0x1b4);  // Load float            // 0x00662bfc: lwc1 $f1, 0x1b4($s1)
    FPU_F0 = *(float*)((s1) + 0x1b8);  // Load float            // 0x00662c00: lwc1 $f0, 0x1b8($s1)
    *(float*)((s1) + 0x1bc) = FPU_F3;  // Store float           // 0x00662c04: swc1 $f3, 0x1bc($s1)
    *(float*)((s1) + 0x1c0) = FPU_F2;  // Store float           // 0x00662c08: swc1 $f2, 0x1c0($s1)
    *(float*)((s1) + 0x1c4) = FPU_F1;  // Store float           // 0x00662c0c: swc1 $f1, 0x1c4($s1)
    *(float*)((s1) + 0x1c8) = FPU_F0;  // Store float           // 0x00662c10: swc1 $f0, 0x1c8($s1)
    a1 = *(int32_t*)(a2);                                       // 0x00662c14: lw $a1, 0($a2)
    *(uint32_t*)((s1) + 0xcc8) = a1;                            // 0x00662c18: sw $a1, 0xcc8($s1)
    a1 = g_00249e38;  // Global at 0x00249e38                   // 0x00662c1c: lw $a1, -0x61c8($at)
    *(uint32_t*)((s1) + 0xab0) = a1;                            // 0x00662c20: sw $a1, 0xab0($s1)
    a1 = *(uint8_t*)((s0) + 4);                                 // 0x00662c24: lbu $a1, 4($s0)
    a1 = a1 << 2;                                               // 0x00662c28: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00662c2c: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00662c30: lw $a0, 0($a0)
    *(uint32_t*)((s1) + 0x1d8) = a0;                            // 0x00662c34: sw $a0, 0x1d8($s1)
    *(uint32_t*)((s1) + 0x1dc) = v1;                            // 0x00662c38: sw $v1, 0x1dc($s1)
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x00662c3c: lw $v1, 0xbbc($s1)
    v1 = v1 | 2;                                                // 0x00662c40: ori $v1, $v1, 2
    *(uint32_t*)((s1) + 0xbbc) = v1;                            // 0x00662c44: sw $v1, 0xbbc($s1)
    *(uint32_t*)((s1) + 0x514) = v0;                            // 0x00662c48: sw $v0, 0x514($s1)
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x00662c4c: lbu $v0, 0xbb1($s1)
    if (v0 == 0) goto label_0x662c64;                           // 0x00662c50: beqz $v0, 0x662c64
    v0 = 0x4c << 16;                                            // 0x00662c54: lui $v0, 0x4c
    v0 = 0x4c << 16;                                            // 0x00662c58: lui $v0, 0x4c
    goto label_0x662c68;                                        // 0x00662c5c: b 0x662c68
    v0 = 0x004bcf40;  // v0 + -0x30c0                           // 0x00662c60: addiu $v0, $v0, -0x30c0
label_0x662c64:
    v0 = 0x004bee90;  // v0 + -0x1170                           // 0x00662c64: addiu $v0, $v0, -0x1170
label_0x662c68:
    *(uint32_t*)((s1) + 0x518) = v0;                            // 0x00662c68: sw $v0, 0x518($s1)
    a2 = 1;                                                     // 0x00662c6c: addiu $a2, $zero, 1
    *(uint8_t*)((s1) + 0x522) = a2;                             // 0x00662c70: sb $a2, 0x522($s1)
    v1 = 0x4b << 16;                                            // 0x00662c74: lui $v1, 0x4b
    a1 = *(uint8_t*)((s1) + 4);                                 // 0x00662c78: lbu $a1, 4($s1)
    a0 = 0x1f48;                                                // 0x00662c7c: addiu $a0, $zero, 0x1f48
    v1 = 0x004ad500;  // v1 + -0x2b00                           // 0x00662c80: addiu $v1, $v1, -0x2b00
    at = 0x31 << 16;                                            // 0x00662c84: lui $at, 0x31
    v0 = s1;                                                    // 0x00662c88: move $v0, $s1
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x00662c8c: mult $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x00662c90: addu $v1, $v1, $a0
    *(uint32_t*)((s1) + 0x51c) = v1;                            // 0x00662c94: sw $v1, 0x51c($s1)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00662c98: lhu $v1, 0x37bc($at)
    *(uint16_t*)((s1) + 0x1e2) = v1;                            // 0x00662c9c: sh $v1, 0x1e2($s1)
    *(uint8_t*)((s1) + 0xff5) = a2;                             // 0x00662ca0: sb $a2, 0xff5($s1)
label_0x662ca4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00662ca4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00662ca8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00662cac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00662cb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00662cb4: lq $s0, 0($sp)
    return;                                                     // 0x00662cb8: jr $ra
    sp = sp + 0x50;                                             // 0x00662cbc: addiu $sp, $sp, 0x50
}
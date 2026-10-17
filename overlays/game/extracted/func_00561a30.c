void func_00561a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00561a30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00561a34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00561a38: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00561a3c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x00561a40: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00561a44: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00561a48: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00561a4c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x00561a50: addiu $a3, $s0, 0x50
    a3 = 1;                                                     // 0x00561a54: addiu $a3, $zero, 1
    v0 = 0x20 << 16;                                            // 0x00561a58: lui $v0, 0x20
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x00561a5c: sb $a3, 1($s0)
    v1 = 0x3f80 << 16;                                          // 0x00561a60: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 0x54f) = a3;                             // 0x00561a64: sb $a3, 0x54f($s0)
    at = 0x25 << 16;                                            // 0x00561a68: lui $at, 0x25
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x00561a6c: sw $v1, 0xf0($s0)
    v0 = 0x0020ffff;  // v0 | 0xffff                            // 0x00561a70: ori $v0, $v0, 0xffff
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x00561a74: sb $zero, 0xc9c($s0)
    a0 = s0 + 0xbfc;                                            // 0x00561a78: addiu $a0, $s0, 0xbfc
    v1 = g_00249ae0;  // Global at 0x00249ae0                   // 0x00561a7c: lw $v1, -0x6520($at)
    a1 = 0;                                                     // 0x00561a80: move $a1, $zero
    a2 = 4;                                                     // 0x00561a84: addiu $a2, $zero, 4
    *(uint32_t*)((s0) + 0x1a8) = v1;                            // 0x00561a88: sw $v1, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x00561a8c: lui $at, 0x25
    v1 = g_00249ae4;  // Global at 0x00249ae4                   // 0x00561a90: lw $v1, -0x651c($at)
    *(uint32_t*)((s0) + 0x1d8) = v1;                            // 0x00561a94: sw $v1, 0x1d8($s0)
    at = 0x25 << 16;                                            // 0x00561a98: lui $at, 0x25
    v1 = g_00249ae8;  // Global at 0x00249ae8                   // 0x00561a9c: lw $v1, -0x6518($at)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x00561aa0: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x00561aa4: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x00561aa8: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x00561aac: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00561ab0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x00561ab4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00561ab8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00561abc: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00561ac0: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00561ac4: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00561ac8: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00561acc: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00561ad0: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00561ad4: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00561ad8: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00561adc: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00561ae0: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00561ae4: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00561ae8: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00561aec: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00561af0: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00561af4: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00561af8: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00561afc: swc1 $f0, 0x1c8($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00561b00: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x1040;                                           // 0x00561b04: ori $v1, $v1, 0x1040
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x00561b08: sw $v1, 0xcb0($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00561b0c: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x201;                                            // 0x00561b10: ori $v1, $v1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x00561b14: sw $v1, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x00561b18: sw $v0, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x00561b1c: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = a3;                             // 0x00561b20: sb $a3, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = a3;                             // 0x00561b24: sb $a3, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x00561b28: sb $zero, 0xd00($s0)
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x00561b2c: sb $zero, 0xd14($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00561b30: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00561b34: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00561b38: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00561b3c: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00561b40: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00561b44: swc1 $f0, 0x4c($s0)
    t0 = *(int16_t*)((s0) + 0x90);                              // 0x00561b48: lh $t0, 0x90($s0)
    a3 = *(int16_t*)((s0) + 0x92);                              // 0x00561b4c: lh $a3, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x00561b50: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x96);                              // 0x00561b54: lh $v0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = t0;                             // 0x00561b58: sh $t0, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a3;                             // 0x00561b5c: sh $a3, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = v1;                             // 0x00561b60: sh $v1, 0xa4($s0)
    func_00107c70();  // 107c70                                 // 0x00561b64: jal 0x107c70
    *(uint16_t*)((s0) + 0xa6) = v0;                             // 0x00561b68: sh $v0, 0xa6($s0)
    a0 = s0 + 0xc;                                              // 0x00561b6c: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x00561b70: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00561b74: jal 0x107c70
    a2 = 8;                                                     // 0x00561b78: addiu $a2, $zero, 8
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00561b7c: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00561b80: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00561b84: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x00561b88: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00561b8c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00561b90: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00561b94: addu $v0, $v0, $v1
    v1 = *(uint8_t*)(v0);                                       // 0x00561b98: lbu $v1, 0($v0)
    v0 = v1 & 1;                                                // 0x00561b9c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x561bcc;                           // 0x00561ba0: beqz $v0, 0x561bcc
    v0 = v1 & 2;                                                // 0x00561ba4: andi $v0, $v1, 2
    v0 = 4;                                                     // 0x00561ba8: addiu $v0, $zero, 4
    v1 = 2;                                                     // 0x00561bac: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00561bb0: sb $v0, 8($s0)
    v0 = 5;                                                     // 0x00561bb4: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00561bb8: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00561bbc: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00561bc0: sb $zero, 0xb($s0)
    goto label_0x561c00;                                        // 0x00561bc4: b 0x561c00
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00561bc8: sb $zero, 1($s0)
label_0x561bcc:
    if (v0 == 0) goto label_0x561bec;                           // 0x00561bcc: beqz $v0, 0x561bec
    v1 = 4;                                                     // 0x00561bd0: addiu $v1, $zero, 4
    v0 = 5;                                                     // 0x00561bd4: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00561bd8: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00561bdc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00561be0: sb $v0, 0xa($s0)
    goto label_0x561c00;                                        // 0x00561be4: b 0x561c00
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00561be8: sb $zero, 0xb($s0)
label_0x561bec:
    v0 = 1;                                                     // 0x00561bec: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00561bf0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00561bf4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00561bf8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00561bfc: sb $zero, 0xb($s0)
label_0x561c00:
    func_00562600();  // 562600                                 // 0x00561c00: jal 0x562600
    a0 = s0;                                                    // 0x00561c04: move $a0, $s0
    v0 = 0x18;                                                  // 0x00561c08: addiu $v0, $zero, 0x18
    a0 = s0;                                                    // 0x00561c0c: move $a0, $s0
    func_00562920();  // 562920                                 // 0x00561c10: jal 0x562920
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00561c14: sb $v0, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561c18: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00561c1c: lq $s0, 0($sp)
    return;                                                     // 0x00561c20: jr $ra
    sp = sp + 0x20;                                             // 0x00561c24: addiu $sp, $sp, 0x20
}
void func_006a5c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006a5c40: addiu $sp, $sp, -0x40
    v0 = 0xc;                                                   // 0x006a5c44: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a5c48: sd $ra, 0x10($sp)
    v1 = sp + 0x20;                                             // 0x006a5c4c: addiu $v1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x006a5c50: sq $s0, 0($sp)
    if (v1 == 0) goto label_0x6a5c78;                           // 0x006a5c54: beqz $v1, 0x6a5c78
    s0 = a0;                                                    // 0x006a5c58: move $s0, $a0
label_0x6a5c5c:
    *(uint8_t*)(v1) = 0;                                        // 0x006a5c5c: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x006a5c60: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x006a5c64: addiu $v1, $v1, 1
    /* nop */                                                   // 0x006a5c68: nop 
    /* nop */                                                   // 0x006a5c6c: nop 
    if (v0 != 0) goto label_0x6a5c5c;                           // 0x006a5c70: bnez $v0, 0x6a5c5c
    /* nop */                                                   // 0x006a5c74: nop 
label_0x6a5c78:
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006a5c78: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006a5c7c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006a5c80: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006a5c84: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006a5c88: addiu $a3, $s0, 0x50
    v1 = 1;                                                     // 0x006a5c8c: addiu $v1, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x006a5c90: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006a5c94: sb $v1, 1($s0)
    at = 0x25 << 16;                                            // 0x006a5c98: lui $at, 0x25
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x006a5c9c: sw $v0, 0xf0($s0)
    v1 = -1;                                                    // 0x006a5ca0: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006a5ca4: sb $zero, 0xc9c($s0)
    v0 = 0x20 << 16;                                            // 0x006a5ca8: lui $v0, 0x20
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x006a5cac: sh $v1, 0x520($s0)
    v0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006a5cb0: ori $v0, $v0, 0xffff
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006a5cb4: sh $zero, 0xc4c($s0)
    a0 = s0;                                                    // 0x006a5cb8: move $a0, $s0
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006a5cbc: sb $zero, 0xbbd($s0)
    a1 = s0 + 0x38;                                             // 0x006a5cc0: addiu $a1, $s0, 0x38
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006a5cc4: lw $v1, 0xcb0($s0)
    a2 = 0xff;                                                  // 0x006a5cc8: addiu $a2, $zero, 0xff
    v1 = v1 | 0x201;                                            // 0x006a5ccc: ori $v1, $v1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006a5cd0: sw $v1, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x1a8) = 0;                             // 0x006a5cd4: sw $zero, 0x1a8($s0)
    v1 = g_0024a06c;  // Global at 0x0024a06c                   // 0x006a5cd8: lw $v1, -0x5f94($at)
    *(uint32_t*)((s0) + 0x1d8) = v1;                            // 0x006a5cdc: sw $v1, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x006a5ce0: lui $at, 0x73
    v1 = g_00735058;  // Global at 0x00735058                   // 0x006a5ce4: lw $v1, 0x5058($at)
    v1 = *(int32_t*)(v1);                                       // 0x006a5ce8: lw $v1, 0($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006a5cec: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x006a5cf0: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006a5cf4: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x006a5cf8: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006a5cfc: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006a5d00: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006a5d04: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006a5d08: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006a5d0c: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006a5d10: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006a5d14: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006a5d18: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006a5d1c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006a5d20: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006a5d24: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006a5d28: swc1 $f0, 0x1b8($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006a5d2c: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x44;                                             // 0x006a5d30: ori $v1, $v1, 0x44
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006a5d34: sw $v1, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x006a5d38: sw $v0, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006a5d3c: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x006a5d40: sb $zero, 0xd00($s0)
    func_005f2b10();  // 5f2b10                                 // 0x006a5d44: jal 0x5f2b10
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x006a5d48: sb $zero, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0x174);                             // 0x006a5d4c: lbu $v0, 0x174($s0)
    a2 = 1;                                                     // 0x006a5d50: addiu $a2, $zero, 1
    if (v0 != a2) goto label_0x6a5d68;                          // 0x006a5d54: bne $v0, $a2, 0x6a5d68
    a0 = s0 + 0x38;                                             // 0x006a5d58: addiu $a0, $s0, 0x38
    func_005f2b60();  // 5f2b60                                 // 0x006a5d5c: jal 0x5f2b60
    a1 = sp + 0x3f;                                             // 0x006a5d60: addiu $a1, $sp, 0x3f
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x006a5d64: swc1 $f0, 0x170($s0)
label_0x6a5d68:
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006a5d68: lwc1 $f0, 0x170($s0)
    v1 = 0x18;                                                  // 0x006a5d6c: addiu $v1, $zero, 0x18
    v0 = 0x1d;                                                  // 0x006a5d70: addiu $v0, $zero, 0x1d
    a0 = s0 + 0xbfc;                                            // 0x006a5d74: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x006a5d78: move $a1, $zero
    a2 = 4;                                                     // 0x006a5d7c: addiu $a2, $zero, 4
    *(float*)((s0) + 0xd40) = FPU_F0;  // Store float           // 0x006a5d80: swc1 $f0, 0xd40($s0)
    *(uint8_t*)((s0) + 0x54e) = v1;                             // 0x006a5d84: sb $v1, 0x54e($s0)
    func_00107c70();  // 107c70                                 // 0x006a5d88: jal 0x107c70
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x006a5d8c: sb $v0, 0x54d($s0)
    a0 = s0 + 0xc;                                              // 0x006a5d90: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006a5d94: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006a5d98: jal 0x107c70
    a2 = 8;                                                     // 0x006a5d9c: addiu $a2, $zero, 8
    v1 = 1;                                                     // 0x006a5da0: addiu $v1, $zero, 1
    v0 = 0x76 << 16;                                            // 0x006a5da4: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xd72) = v1;                             // 0x006a5da8: sb $v1, 0xd72($s0)
    v0 = 0x00760650;  // v0 + 0x650                             // 0x006a5dac: addiu $v0, $v0, 0x650
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a5db0: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x006a5db4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006a5db8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006a5dbc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006a5dc0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006a5dc4: lbu $v0, 0($v0)
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x006a5dc8: sb $v0, 0xbbb($s0)
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x006a5dcc: lbu $v0, 5($s0)
    if (v0 == 0) goto label_0x6a5ddc;                           // 0x006a5dd0: beqz $v0, 0x6a5ddc
    v0 = 3;                                                     // 0x006a5dd4: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x006a5dd8: sb $v0, 0xbbb($s0)
label_0x6a5ddc:
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x006a5ddc: lbu $v0, 4($s0)
    a0 = 1;                                                     // 0x006a5de0: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x6a5e4c;                          // 0x006a5de4: bne $v0, $a0, 0x6a5e4c
    /* nop */                                                   // 0x006a5de8: nop 
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006a5dec: sb $a0, 8($s0)
    v0 = 0xd;                                                   // 0x006a5df0: addiu $v0, $zero, 0xd
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006a5df4: sb $v0, 9($s0)
    v1 = 0x76 << 16;                                            // 0x006a5df8: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a5dfc: sb $zero, 0xa($s0)
    v0 = 0x43c8 << 16;                                          // 0x006a5e00: lui $v0, 0x43c8
    a0 = 3;                                                     // 0x006a5e04: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a5e08: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xbbb) = a0;                             // 0x006a5e0c: sb $a0, 0xbbb($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a5e10: mtc1 $v0, $f1
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a5e14: lbu $a0, 0xbb0($s0)
    v1 = 0x0076064c;  // v1 + 0x64c                             // 0x006a5e18: addiu $v1, $v1, 0x64c
    a1 = *(int16_t*)((s0) + 0x542);                             // 0x006a5e1c: lh $a1, 0x542($s0)
    at = 0x74 << 16;                                            // 0x006a5e20: lui $at, 0x74
    v0 = a0 << 1;                                               // 0x006a5e24: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x006a5e28: addu $v0, $v0, $a0
    v0 = v0 << 5;                                               // 0x006a5e2c: sll $v0, $v0, 5
    v0 = v1 + v0;                                               // 0x006a5e30: addu $v0, $v1, $v0
    *(uint16_t*)(v0) = a1;                                      // 0x006a5e34: sh $a1, 0($v0)
    *(uint16_t*)((s0) + 0x540) = a1;                            // 0x006a5e38: sh $a1, 0x540($s0)
    FPU_F0 = *(float*)((at) + -0x3344);  // Load float          // 0x006a5e3c: lwc1 $f0, -0x3344($at)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a5e40: add.s $f0, $f1, $f0
    goto label_0x6a602c;                                        // 0x006a5e44: b 0x6a602c
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a5e48: swc1 $f0, 0x3c($s0)
label_0x6a5e4c:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006a5e4c: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6a5eb0;                            // 0x006a5e50: bgtz $v0, 0x6a5eb0
    v0 = 4;                                                     // 0x006a5e54: addiu $v0, $zero, 4
    a0 = sp + 0x30;                                             // 0x006a5e58: addiu $a0, $sp, 0x30
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006a5e5c: sb $v0, 8($s0)
    v1 = 5;                                                     // 0x006a5e60: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a5e64: sb $zero, 9($s0)
    v0 = 0xc47a << 16;                                          // 0x006a5e68: lui $v0, 0xc47a
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a5e6c: sb $v1, 0xa($s0)
    a1 = a0;                                                    // 0x006a5e70: move $a1, $a0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a5e74: sb $zero, 0xb($s0)
    a2 = s0 + 0x38;                                             // 0x006a5e78: addiu $a2, $s0, 0x38
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006a5e7c: sw $v0, 0x34($sp)
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x006a5e80: sw $zero, 0x30($sp)
    func_003434f0();  // 3434f0                                 // 0x006a5e84: jal 0x3434f0
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x006a5e88: sw $zero, 0x38($sp)
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x006a5e8c: lbu $v1, 0x174($s0)
    v0 = 0xff;                                                  // 0x006a5e90: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6a5ea8;                          // 0x006a5e94: beq $v1, $v0, 0x6a5ea8
    v0 = 0xc57a << 16;                                          // 0x006a5e98: lui $v0, 0xc57a
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006a5e9c: lwc1 $f0, 0x170($s0)
    goto label_0x6a602c;                                        // 0x006a5ea0: b 0x6a602c
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a5ea4: swc1 $f0, 0x3c($s0)
label_0x6a5ea8:
    goto label_0x6a602c;                                        // 0x006a5ea8: b 0x6a602c
    *(uint32_t*)((s0) + 0x3c) = v0;                             // 0x006a5eac: sw $v0, 0x3c($s0)
label_0x6a5eb0:
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x006a5eb0: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x6a5ef4;                           // 0x006a5eb4: beqz $v0, 0x6a5ef4
    v1 = v0 & 0xff;                                             // 0x006a5eb8: andi $v1, $v0, 0xff
    v0 = 0x0024b218;  // gp-0x5ed8                              // 0x006a5ebc: addiu $v0, $gp, -0x5ed8
    v0 = v0 + v1;                                               // 0x006a5ec0: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x006a5ec4: lbu $a1, 0($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a5ec8: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a5ecc: jal 0x6aa920
    a0 = s0;                                                    // 0x006a5ed0: move $a0, $s0
    v1 = 5;                                                     // 0x006a5ed4: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006a5ed8: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xc48);                             // 0x006a5edc: lbu $v1, 0xc48($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006a5ee0: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a5ee4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a5ee8: sb $zero, 0xb($s0)
    goto label_0x6a6040;                                        // 0x006a5eec: b 0x6a6040
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a5ef0: sb $zero, 1($s0)
label_0x6a5ef4:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a5ef4: lbu $v1, 0xbbb($s0)
    if (v1 == a0) goto label_0x6a5f08;                          // 0x006a5ef8: beq $v1, $a0, 0x6a5f08
    v0 = 2;                                                     // 0x006a5efc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6a5fa0;                          // 0x006a5f00: bne $v1, $v0, 0x6a5fa0
    /* nop */                                                   // 0x006a5f04: nop 
label_0x6a5f08:
    a0 = s0;                                                    // 0x006a5f08: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x006a5f0c: addiu $a1, $s0, 0xd18
    func_006ab9e0();  // 6ab9e0                                 // 0x006a5f10: jal 0x6ab9e0
    a2 = s0 + 0xd24;                                            // 0x006a5f14: addiu $a2, $s0, 0xd24
    if (v0 == 0) goto label_0x6a5f98;                           // 0x006a5f18: beqz $v0, 0x6a5f98
    /* nop */                                                   // 0x006a5f1c: nop 
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006a5f20: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x006a5f24: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x006a5f28: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006a5f2c: addiu $a1, $s0, 0xd18
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a5f30: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x006a5f34: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6a5f64;                          // 0x006a5f38: bne $v1, $v0, 0x6a5f64
    v0 = 1;                                                     // 0x006a5f3c: addiu $v0, $zero, 1
    a0 = s0 + 0x38;                                             // 0x006a5f40: addiu $a0, $s0, 0x38
    a1 = s0 + 0xd24;                                            // 0x006a5f44: addiu $a1, $s0, 0xd24
    func_003434f0();  // 3434f0                                 // 0x006a5f48: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x006a5f4c: addiu $a2, $s0, 0xd18
    a0 = s0 + 0xd18;                                            // 0x006a5f50: addiu $a0, $s0, 0xd18
    func_00349ed0();  // 349ed0                                 // 0x006a5f54: jal 0x349ed0
    a1 = sp + 0x20;                                             // 0x006a5f58: addiu $a1, $sp, 0x20
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006a5f5c: sh $v0, 0x92($s0)
    v0 = 1;                                                     // 0x006a5f60: addiu $v0, $zero, 1
label_0x6a5f64:
    a0 = s0;                                                    // 0x006a5f64: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006a5f68: sb $v0, 8($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a5f6c: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a5f70: sb $zero, 9($s0)
    a1 = 0;                                                     // 0x006a5f74: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a5f78: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a5f7c: sb $zero, 0xb($s0)
    func_006aa920();  // 6aa920                                 // 0x006a5f80: jal 0x6aa920
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006a5f84: sb $v0, 0xbbd($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a5f88: jal 0x55efb0
    a0 = s0;                                                    // 0x006a5f8c: move $a0, $s0
    goto label_0x6a5fb4;                                        // 0x006a5f90: b 0x6a5fb4
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a5f94: lbu $v1, 0xbbb($s0)
label_0x6a5f98:
    goto label_0x6a5fb0;                                        // 0x006a5f98: b 0x6a5fb0
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006a5f9c: sb $zero, 0xbbb($s0)
label_0x6a5fa0:
    *(uint32_t*)((s0) + 0xd18) = 0;                             // 0x006a5fa0: sw $zero, 0xd18($s0)
    v0 = 0x3f80 << 16;                                          // 0x006a5fa4: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xd1c) = v0;                            // 0x006a5fa8: sw $v0, 0xd1c($s0)
    *(uint32_t*)((s0) + 0xd20) = 0;                             // 0x006a5fac: sw $zero, 0xd20($s0)
label_0x6a5fb0:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a5fb0: lbu $v1, 0xbbb($s0)
label_0x6a5fb4:
    if (v1 != 0) goto label_0x6a5ff0;                           // 0x006a5fb4: bnez $v1, 0x6a5ff0
    v0 = 3;                                                     // 0x006a5fb8: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x006a5fbc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006a5fc0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006a5fc4: sb $v0, 8($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a5fc8: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a5fcc: sb $zero, 9($s0)
    a1 = 0;                                                     // 0x006a5fd0: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a5fd4: sb $zero, 0xa($s0)
    func_006aa920();  // 6aa920                                 // 0x006a5fd8: jal 0x6aa920
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a5fdc: sb $zero, 0xb($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a5fe0: jal 0x55efb0
    a0 = s0;                                                    // 0x006a5fe4: move $a0, $s0
    goto label_0x6a6030;                                        // 0x006a5fe8: b 0x6a6030
    a0 = s0;                                                    // 0x006a5fec: move $a0, $s0
label_0x6a5ff0:
    if (v1 != v0) goto label_0x6a602c;                          // 0x006a5ff0: bne $v1, $v0, 0x6a602c
    a2 = 1;                                                     // 0x006a5ff4: addiu $a2, $zero, 1
    v0 = 0x4240 << 16;                                          // 0x006a5ff8: lui $v0, 0x4240
    v1 = 0xb;                                                   // 0x006a5ffc: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 8) = a2;                                 // 0x006a6000: sb $a2, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006a6004: sb $v1, 9($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6008: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a600c: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x006a6010: move $a0, $s0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a6014: sb $zero, 0xb($s0)
    a1 = 2;                                                     // 0x006a6018: addiu $a1, $zero, 2
    func_006aa920();  // 6aa920                                 // 0x006a601c: jal 0x6aa920
    *(uint8_t*)((s0) + 0xbbd) = a2;                             // 0x006a6020: sb $a2, 0xbbd($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a6024: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6028: move $a0, $s0
label_0x6a602c:
    a0 = s0;                                                    // 0x006a602c: move $a0, $s0
label_0x6a6030:
    func_006aa290();  // 6aa290                                 // 0x006a6030: jal 0x6aa290
    /* nop */                                                   // 0x006a6034: nop 
    v1 = 1;                                                     // 0x006a6038: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a603c: sb $v1, 0xc54($s0)
label_0x6a6040:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6040: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a6044: lq $s0, 0($sp)
    return;                                                     // 0x006a6048: jr $ra
    sp = sp + 0x40;                                             // 0x006a604c: addiu $sp, $sp, 0x40
}
void func_00636cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00636cb0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00636cb4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00636cb8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00636cbc: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00636cc0: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00636cc4: sq $s2, 0x20($sp)
    a1 = a1 & 0xff;                                             // 0x00636cc8: andi $a1, $a1, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00636ccc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00636cd0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00636cd4: sq $s0, 0($sp)
    if (a1 == 0) goto label_0x63709c;                           // 0x00636cd8: beqz $a1, 0x63709c
    s0 = a2 & 0xff;                                             // 0x00636cdc: andi $s0, $a2, 0xff
    a0 = a1 << 4;                                               // 0x00636ce0: sll $a0, $a1, 4
    v1 = 0x39 << 16;                                            // 0x00636ce4: lui $v1, 0x39
    a0 = a0 - a1;                                               // 0x00636ce8: subu $a0, $a0, $a1
    v1 = 0x00397b5c;  // v1 + 0x7b5c                            // 0x00636cec: addiu $v1, $v1, 0x7b5c
    a0 = a0 << 2;                                               // 0x00636cf0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00636cf4: addu $v1, $v1, $a0
    s1 = *(int32_t*)(v1);                                       // 0x00636cf8: lw $s1, 0($v1)
    if (s1 == 0) goto label_0x63709c;                           // 0x00636cfc: beqz $s1, 0x63709c
    /* nop */                                                   // 0x00636d00: nop 
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x00636d04: lw $v1, 0x34($s2)
    if (v1 == 0) goto label_0x63709c;                           // 0x00636d08: beqz $v1, 0x63709c
    a2 = v1 + 0x820;                                            // 0x00636d0c: addiu $a2, $v1, 0x820
    v1 = *(uint8_t*)((s2) + 0xcbd);                             // 0x00636d10: lbu $v1, 0xcbd($s2)
    if (v1 == 0) goto label_0x636d40;                           // 0x00636d14: beqz $v1, 0x636d40
    a1 = v1 & 0xff;                                             // 0x00636d18: andi $a1, $v1, 0xff
    a0 = a1 << 2;                                               // 0x00636d1c: sll $a0, $a1, 2
    v1 = 0x73 << 16;                                            // 0x00636d20: lui $v1, 0x73
    a0 = a0 + a1;                                               // 0x00636d24: addu $a0, $a0, $a1
    v1 = 0x007283c8;  // v1 + -0x7c38                           // 0x00636d28: addiu $v1, $v1, -0x7c38
    a0 = a0 << 1;                                               // 0x00636d2c: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x00636d30: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00636d34: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00636d38: addu $v1, $v1, $a0
    s0 = *(uint8_t*)(v1);                                       // 0x00636d3c: lbu $s0, 0($v1)
label_0x636d40:
    v1 = s0 & 0xff;                                             // 0x00636d40: andi $v1, $s0, 0xff
    v1 = v1 << 2;                                               // 0x00636d44: sll $v1, $v1, 2
    s3 = a2 + v1;                                               // 0x00636d48: addu $s3, $a2, $v1
    v1 = *(int32_t*)(s3);                                       // 0x00636d4c: lw $v1, 0($s3)
    if (v1 == 0) goto label_0x63709c;                           // 0x00636d50: beqz $v1, 0x63709c
    a0 = sp + 0x60;                                             // 0x00636d54: addiu $a0, $sp, 0x60
    func_0018fba0();  // 18fba0                                 // 0x00636d58: jal 0x18fba0
    /* nop */                                                   // 0x00636d5c: nop 
    a2 = *(int32_t*)(s3);                                       // 0x00636d60: lw $a2, 0($s3)
    a1 = s1 + 0x1c0;                                            // 0x00636d64: addiu $a1, $s1, 0x1c0
    a0 = 8;                                                     // 0x00636d68: addiu $a0, $zero, 8
label_0x636d6c:
    v1 = *(int32_t*)(a2);                                       // 0x00636d6c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00636d70: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00636d74: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00636d78: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00636d7c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00636d80: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x636d6c;                            // 0x00636d84: bgtz $a0, 0x636d6c
    a1 = a1 + 8;                                                // 0x00636d88: addiu $a1, $a1, 8
    func_00191b30();  // 191b30                                 // 0x00636d8c: jal 0x191b30
    a0 = s1 + 0x1c0;                                            // 0x00636d90: addiu $a0, $s1, 0x1c0
    func_00191b30();  // 191b30                                 // 0x00636d94: jal 0x191b30
    a0 = s1 + 0x1d0;                                            // 0x00636d98: addiu $a0, $s1, 0x1d0
    func_00191b30();  // 191b30                                 // 0x00636d9c: jal 0x191b30
    a0 = s1 + 0x1e0;                                            // 0x00636da0: addiu $a0, $s1, 0x1e0
    func_005c5b00();  // 5c5b00                                 // 0x00636da4: jal 0x5c5b00
    a0 = s4;                                                    // 0x00636da8: move $a0, $s4
    a1 = v0 & 0xffff;                                           // 0x00636dac: andi $a1, $v0, 0xffff
    v1 = 0x72 << 16;                                            // 0x00636db0: lui $v1, 0x72
    a0 = a1 << 4;                                               // 0x00636db4: sll $a0, $a1, 4
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x00636db8: addiu $v1, $v1, 0x6f90
    a0 = a0 + a1;                                               // 0x00636dbc: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00636dc0: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x00636dc4: addu $a0, $v1, $a0
    if (a0 == 0) goto label_0x63709c;                           // 0x00636dc8: beqz $a0, 0x63709c
    /* nop */                                                   // 0x00636dcc: nop 
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00636dd0: lbu $v1, 0xbb1($s2)
    a1 = sp + 0xa0;                                             // 0x00636dd4: addiu $a1, $sp, 0xa0
    v0 = v1 << 1;                                               // 0x00636dd8: sll $v0, $v1, 1
    a3 = v1 << 3;                                               // 0x00636ddc: sll $a3, $v1, 3
    v1 = v0 + v1;                                               // 0x00636de0: addu $v1, $v0, $v1
    t0 = v1 << 2;                                               // 0x00636de4: sll $t0, $v1, 2
    v0 = a0 + a3;                                               // 0x00636de8: addu $v0, $a0, $a3
    v1 = t0 + a0;                                               // 0x00636dec: addu $v1, $t0, $a0
    FPU_F2 = *(float*)((v1) + 0x10);  // Load float             // 0x00636df0: lwc1 $f2, 0x10($v1)
    FPU_F1 = *(float*)((v1) + 0x14);  // Load float             // 0x00636df4: lwc1 $f1, 0x14($v1)
    FPU_F0 = *(float*)((v1) + 0x18);  // Load float             // 0x00636df8: lwc1 $f0, 0x18($v1)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x00636dfc: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x00636e00: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00636e04: swc1 $f0, 8($a1)
    a2 = *(uint8_t*)((s2) + 0xcbd);                             // 0x00636e08: lbu $a2, 0xcbd($s2)
    if (a2 == 0) goto label_0x636e5c;                           // 0x00636e0c: beqz $a2, 0x636e5c
    v0 = v0 + 0x28;                                             // 0x00636e10: addiu $v0, $v0, 0x28
    a0 = a2 & 0xff;                                             // 0x00636e14: andi $a0, $a2, 0xff
    v0 = 0x73 << 16;                                            // 0x00636e18: lui $v0, 0x73
    v1 = a0 << 2;                                               // 0x00636e1c: sll $v1, $a0, 2
    v0 = 0x007283a0;  // v0 + -0x7c60                           // 0x00636e20: addiu $v0, $v0, -0x7c60
    v1 = v1 + a0;                                               // 0x00636e24: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x00636e28: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x00636e2c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00636e30: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00636e34: addu $v0, $v0, $v1
    v1 = v0 + t0;                                               // 0x00636e38: addu $v1, $v0, $t0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00636e3c: lwc1 $f2, 0($v1)
    v0 = v0 + a3;                                               // 0x00636e40: addu $v0, $v0, $a3
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00636e44: lwc1 $f1, 4($v1)
    v0 = v0 + 0x18;                                             // 0x00636e48: addiu $v0, $v0, 0x18
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00636e4c: lwc1 $f0, 8($v1)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x00636e50: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x00636e54: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00636e58: swc1 $f0, 8($a1)
label_0x636e5c:
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x00636e5c: lwc1 $f1, 0xa0($sp)
    s4 = sp + 0xa4;                                             // 0x00636e60: addiu $s4, $sp, 0xa4
    FPU_F0 = *(float*)((s2) + 0xb4);  // Load float             // 0x00636e64: lwc1 $f0, 0xb4($s2)
    s3 = sp + 0xa8;                                             // 0x00636e68: addiu $s3, $sp, 0xa8
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00636e6c: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00636e70: swc1 $f0, 0xa0($sp)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x00636e74: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)((s2) + 0xb8);  // Load float             // 0x00636e78: lwc1 $f0, 0xb8($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00636e7c: mul.s $f0, $f1, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x00636e80: swc1 $f0, 0($s4)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00636e84: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)((s2) + 0xbc);  // Load float             // 0x00636e88: lwc1 $f0, 0xbc($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00636e8c: mul.s $f0, $f1, $f0
    if (a2 != 0) goto label_0x636ec0;                           // 0x00636e90: bnez $a2, 0x636ec0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00636e94: swc1 $f0, 0($s3)
    a0 = s0 & 0xff;                                             // 0x00636e98: andi $a0, $s0, 0xff
    v1 = 0xf;                                                   // 0x00636e9c: addiu $v1, $zero, 0xf
    if (a0 != v1) goto label_0x636ec0;                          // 0x00636ea0: bne $a0, $v1, 0x636ec0
    /* nop */                                                   // 0x00636ea4: nop 
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x00636ea8: lwc1 $f0, 0xa0($sp)
    v1 = 0xbf80 << 16;                                          // 0x00636eac: lui $v1, 0xbf80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00636eb0: mtc1 $v1, $f1
    /* nop */                                                   // 0x00636eb4: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00636eb8: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00636ebc: swc1 $f0, 0xa0($sp)
label_0x636ec0:
    v1 = *(int16_t*)((s2) + 0x544);                             // 0x00636ec0: lh $v1, 0x544($s2)
    v1 = v1 & 2;                                                // 0x00636ec4: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x636ef0;                           // 0x00636ec8: beqz $v1, 0x636ef0
    a0 = s1 + 0x1c0;                                            // 0x00636ecc: addiu $a0, $s1, 0x1c0
    a1 = s1 + 0x180;                                            // 0x00636ed0: addiu $a1, $s1, 0x180
    func_00191030();  // 191030                                 // 0x00636ed4: jal 0x191030
    a2 = a0;                                                    // 0x00636ed8: move $a2, $a0
    a0 = s1 + 0x200;                                            // 0x00636edc: addiu $a0, $s1, 0x200
    func_0018fe90();  // 18fe90                                 // 0x00636ee0: jal 0x18fe90
    a1 = s1 + 0x1c0;                                            // 0x00636ee4: addiu $a1, $s1, 0x1c0
    goto label_0x6370a0;                                        // 0x00636ee8: b 0x6370a0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00636eec: ld $ra, 0x50($sp)
label_0x636ef0:
    a0 = *(uint8_t*)((s2) + 0x54b);                             // 0x00636ef0: lbu $a0, 0x54b($s2)
    v1 = 0x80;                                                  // 0x00636ef4: addiu $v1, $zero, 0x80
    if (a0 != v1) goto label_0x636fb8;                          // 0x00636ef8: bne $a0, $v1, 0x636fb8
    /* nop */                                                   // 0x00636efc: nop 
    a2 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00636f00: lhu $a2, 0xcb8($s2)
    a0 = 0x72 << 16;                                            // 0x00636f04: lui $a0, 0x72
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x00636f08: addiu $a0, $a0, 0x6f95
    v1 = 0xc;                                                   // 0x00636f0c: addiu $v1, $zero, 0xc
    a1 = a2 << 4;                                               // 0x00636f10: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x00636f14: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00636f18: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00636f1c: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x00636f20: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x636fb8;                          // 0x00636f24: bne $a0, $v1, 0x636fb8
    /* nop */                                                   // 0x00636f28: nop 
    FPU_F12 = *(float*)((gp) + -0x7f2c);  // Load float         // 0x00636f2c: lwc1 $f12, -0x7f2c($gp)
    FPU_F13 = *(float*)((gp) + -0x7f28);  // Load float         // 0x00636f30: lwc1 $f13, -0x7f28($gp)
    FPU_F14 = *(float*)((gp) + -0x7f24);  // Load float         // 0x00636f34: lwc1 $f14, -0x7f24($gp)
    func_00190080();  // 190080                                 // 0x00636f38: jal 0x190080
    a0 = sp + 0x60;                                             // 0x00636f3c: addiu $a0, $sp, 0x60
    FPU_F2 = *(float*)((gp) + -0x7f20);  // Load float          // 0x00636f40: lwc1 $f2, -0x7f20($gp)
    v1 = s0 & 0xff;                                             // 0x00636f44: andi $v1, $s0, 0xff
    FPU_F1 = *(float*)((gp) + -0x7f1c);  // Load float          // 0x00636f48: lwc1 $f1, -0x7f1c($gp)
    v0 = 0xf;                                                   // 0x00636f4c: addiu $v0, $zero, 0xf
    FPU_F0 = *(float*)((gp) + -0x7f18);  // Load float          // 0x00636f50: lwc1 $f0, -0x7f18($gp)
    *(float*)((sp) + 0x90) = FPU_F2;  // Store float            // 0x00636f54: swc1 $f2, 0x90($sp)
    *(float*)((sp) + 0x94) = FPU_F1;  // Store float            // 0x00636f58: swc1 $f1, 0x94($sp)
    if (v1 != v0) goto label_0x636f94;                          // 0x00636f5c: bne $v1, $v0, 0x636f94
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x00636f60: swc1 $f0, 0x98($sp)
    FPU_F2 = *(float*)((sp) + 0x60);  // Load float             // 0x00636f64: lwc1 $f2, 0x60($sp)
    v0 = 0xbf80 << 16;                                          // 0x00636f68: lui $v0, 0xbf80
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x00636f6c: lwc1 $f1, 0x70($sp)
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x00636f70: lwc1 $f0, 0x80($sp)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00636f74: mtc1 $v0, $f3
    /* nop */                                                   // 0x00636f78: nop 
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x00636f7c: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x00636f80: mul.s $f1, $f1, $f3
    FPU_F0 = FPU_F0 * FPU_F3;                                   // 0x00636f84: mul.s $f0, $f0, $f3
    *(float*)((sp) + 0x60) = FPU_F2;  // Store float            // 0x00636f88: swc1 $f2, 0x60($sp)
    *(float*)((sp) + 0x70) = FPU_F1;  // Store float            // 0x00636f8c: swc1 $f1, 0x70($sp)
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x00636f90: swc1 $f0, 0x80($sp)
label_0x636f94:
    a0 = s1 + 0x1c0;                                            // 0x00636f94: addiu $a0, $s1, 0x1c0
    a1 = sp + 0x60;                                             // 0x00636f98: addiu $a1, $sp, 0x60
    func_00191030();  // 191030                                 // 0x00636f9c: jal 0x191030
    a2 = a0;                                                    // 0x00636fa0: move $a2, $a0
    a0 = s1 + 0x200;                                            // 0x00636fa4: addiu $a0, $s1, 0x200
    func_0018fe90();  // 18fe90                                 // 0x00636fa8: jal 0x18fe90
    a1 = s1 + 0x1c0;                                            // 0x00636fac: addiu $a1, $s1, 0x1c0
    goto label_0x63709c;                                        // 0x00636fb0: b 0x63709c
    /* nop */                                                   // 0x00636fb4: nop 
label_0x636fb8:
    a1 = *(uint16_t*)(v0);                                      // 0x00636fb8: lhu $a1, 0($v0)
    v1 = 0x4780 << 16;                                          // 0x00636fbc: lui $v1, 0x4780
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00636fc0: mtc1 $v1, $f2
    a0 = sp + 0x60;                                             // 0x00636fc4: addiu $a0, $sp, 0x60
    FPU_F3 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x00636fc8: lwc1 $f3, -0x7f3c($gp)
    v1 = *(uint16_t*)((v0) + 2);                                // 0x00636fcc: lhu $v1, 2($v0)
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00636fd0: mtc1 $a1, $f0
    /* nop */                                                   // 0x00636fd4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00636fd8: cvt.s.w $f0, $f0
    v0 = *(uint16_t*)((v0) + 4);                                // 0x00636fdc: lhu $v0, 4($v0)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x00636fe0: mul.s $f0, $f3, $f0
    FPU_F12 = FPU_F0 / FPU_F2;                                  // 0x00636fe4: div.s $f12, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00636fe8: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00636fec: mtc1 $v0, $f0
    /* nop */                                                   // 0x00636ff0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00636ff4: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00636ff8: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00636ffc: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x00637000: mul.s $f0, $f3, $f0
    FPU_F13 = FPU_F1 / FPU_F2;                                  // 0x00637004: div.s $f13, $f1, $f2
    FPU_F14 = FPU_F0 / FPU_F2;                                  // 0x00637008: div.s $f14, $f0, $f2
    /* nop */                                                   // 0x0063700c: nop 
    /* nop */                                                   // 0x00637010: nop 
    func_00190080();  // 190080                                 // 0x00637014: jal 0x190080
    /* nop */                                                   // 0x00637018: nop 
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x0063701c: lwc1 $f0, 0xa0($sp)
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00637020: swc1 $f0, 0x90($sp)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00637024: lwc1 $f0, 0($s4)
    *(float*)((sp) + 0x94) = FPU_F0;  // Store float            // 0x00637028: swc1 $f0, 0x94($sp)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0063702c: lwc1 $f0, 0($s3)
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x00637030: swc1 $f0, 0x98($sp)
    v0 = *(uint8_t*)((s2) + 0xcbd);                             // 0x00637034: lbu $v0, 0xcbd($s2)
    if (v0 != 0) goto label_0x637084;                           // 0x00637038: bnez $v0, 0x637084
    a0 = s1 + 0x1c0;                                            // 0x0063703c: addiu $a0, $s1, 0x1c0
    v1 = s0 & 0xff;                                             // 0x00637040: andi $v1, $s0, 0xff
    v0 = 0xf;                                                   // 0x00637044: addiu $v0, $zero, 0xf
    if (v1 != v0) goto label_0x637080;                          // 0x00637048: bne $v1, $v0, 0x637080
    /* nop */                                                   // 0x0063704c: nop 
    FPU_F2 = *(float*)((sp) + 0x60);  // Load float             // 0x00637050: lwc1 $f2, 0x60($sp)
    v0 = 0xbf80 << 16;                                          // 0x00637054: lui $v0, 0xbf80
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x00637058: lwc1 $f1, 0x70($sp)
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x0063705c: lwc1 $f0, 0x80($sp)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00637060: mtc1 $v0, $f3
    /* nop */                                                   // 0x00637064: nop 
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x00637068: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x0063706c: mul.s $f1, $f1, $f3
    FPU_F0 = FPU_F0 * FPU_F3;                                   // 0x00637070: mul.s $f0, $f0, $f3
    *(float*)((sp) + 0x60) = FPU_F2;  // Store float            // 0x00637074: swc1 $f2, 0x60($sp)
    *(float*)((sp) + 0x70) = FPU_F1;  // Store float            // 0x00637078: swc1 $f1, 0x70($sp)
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x0063707c: swc1 $f0, 0x80($sp)
label_0x637080:
    a0 = s1 + 0x1c0;                                            // 0x00637080: addiu $a0, $s1, 0x1c0
label_0x637084:
    a1 = sp + 0x60;                                             // 0x00637084: addiu $a1, $sp, 0x60
    func_00191030();  // 191030                                 // 0x00637088: jal 0x191030
    a2 = a0;                                                    // 0x0063708c: move $a2, $a0
    a0 = s1 + 0x200;                                            // 0x00637090: addiu $a0, $s1, 0x200
    func_0018fe90();  // 18fe90                                 // 0x00637094: jal 0x18fe90
    a1 = s1 + 0x1c0;                                            // 0x00637098: addiu $a1, $s1, 0x1c0
label_0x63709c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0063709c: ld $ra, 0x50($sp)
label_0x6370a0:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006370a0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006370a4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006370a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006370ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006370b0: lq $s0, 0($sp)
    return;                                                     // 0x006370b4: jr $ra
    sp = sp + 0xb0;                                             // 0x006370b8: addiu $sp, $sp, 0xb0
}
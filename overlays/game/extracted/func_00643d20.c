void func_00643d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00643d20: addiu $sp, $sp, -0x90
    v1 = 1 << 16;                                               // 0x00643d24: lui $v1, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00643d28: sd $ra, 0x20($sp)
    v0 = 0xff;                                                  // 0x00643d2c: addiu $v0, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00643d30: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00643d34: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00643d38: move $s1, $a0
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00643d3c: lhu $a1, 0x546($a0)
    a1 = a1 | 0xd;                                              // 0x00643d40: ori $a1, $a1, 0xd
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00643d44: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00643d48: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x00643d4c: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x00643d50: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x00643d54: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00643d58: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x643d68;                           // 0x00643d5c: beqz $v0, 0x643d68
    /* nop */                                                   // 0x00643d60: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00643d64: sb $zero, 0xa($s1)
label_0x643d68:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00643d68: lbu $a0, 0xa($s1)
    v1 = 0xff;                                                  // 0x00643d6c: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x644130;                          // 0x00643d70: beq $a0, $v1, 0x644130
    at = 0x31 << 16;                                            // 0x00643d74: lui $at, 0x31
    v1 = 1;                                                     // 0x00643d78: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x643fc0;                          // 0x00643d7c: beq $a0, $v1, 0x643fc0
    /* nop */                                                   // 0x00643d80: nop 
    if (a0 == 0) goto label_0x643d94;                           // 0x00643d84: beqz $a0, 0x643d94
    /* nop */                                                   // 0x00643d88: nop 
    goto label_0x644198;                                        // 0x00643d8c: b 0x644198
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00643d90: ld $ra, 0x20($sp)
label_0x643d94:
    v0 = a0 + 1;                                                // 0x00643d94: addiu $v0, $a0, 1
    a0 = s1;                                                    // 0x00643d98: move $a0, $s1
    func_006332c0();  // 6332c0                                 // 0x00643d9c: jal 0x6332c0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00643da0: sb $v0, 0xa($s1)
    v1 = 0xa;                                                   // 0x00643da4: addiu $v1, $zero, 0xa
    v0 = 1;                                                     // 0x00643da8: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x00643dac: sb $v1, 0x54b($s1)
    a0 = s1;                                                    // 0x00643db0: move $a0, $s1
    func_0063b140();  // 63b140                                 // 0x00643db4: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x00643db8: sb $v0, 0xd14($s1)
    at = 0x31 << 16;                                            // 0x00643dbc: lui $at, 0x31
    a2 = 0xf;                                                   // 0x00643dc0: addiu $a2, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00643dc4: lbu $v1, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x00643dc8: addiu $v0, $zero, 0x1e
    a0 = s1;                                                    // 0x00643dcc: move $a0, $s1
    a1 = 0;                                                     // 0x00643dd0: move $a1, $zero
    func_00639430();  // 639430                                 // 0x00643dd4: jal 0x639430
    if (v1 == 0) a2 = v0;                                       // 0x00643dd8: movz $a2, $v0, $v1
    v1 = 0x3f80 << 16;                                          // 0x00643ddc: lui $v1, 0x3f80
    v0 = 0x73 << 16;                                            // 0x00643de0: lui $v0, 0x73
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x00643de4: sw $v1, 0xbc0($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00643de8: mtc1 $zero, $f12
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00643dec: lbu $v1, 0xab9($s1)
    v0 = 0x00729070;  // v0 + -0x6f90                           // 0x00643df0: addiu $v0, $v0, -0x6f90
    a0 = s1;                                                    // 0x00643df4: move $a0, $s1
    v1 = v1 << 4;                                               // 0x00643df8: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x00643dfc: addu $v0, $v0, $v1
    a1 = *(int16_t*)(v0);                                       // 0x00643e00: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00643e04: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00643e08: mov.s $f13, $f12
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x00643e0c: lw $v1, 0x34($s1)
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x00643e10: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x00643e14: lwc1 $f1, 0xac0($s1)
    a0 = s1 + 0xc50;                                            // 0x00643e18: addiu $a0, $s1, 0xc50
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x00643e1c: lwc1 $f0, 0xac4($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00643e20: mtc1 $zero, $f12
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00643e24: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00643e28: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00643e2c: swc1 $f0, 0x40($s1)
    v0 = *(int32_t*)((s1) + 0xac8);                             // 0x00643e30: lw $v0, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00643e34: sh $v0, 0x92($s1)
    a1 = *(int32_t*)((v1) + 0x824);                             // 0x00643e38: lw $a1, 0x824($v1)
    FPU_F13 = *(float*)((s1) + 0x1e8);  // Load float           // 0x00643e3c: lwc1 $f13, 0x1e8($s1)
    func_00192370();  // 192370                                 // 0x00643e40: jal 0x192370
    s0 = v1 + 0x820;                                            // 0x00643e44: addiu $s0, $v1, 0x820
    func_0018fba0();  // 18fba0                                 // 0x00643e48: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x00643e4c: addiu $a0, $sp, 0x30
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x00643e50: lh $a1, 0x92($s1)
    a0 = 0;                                                     // 0x00643e54: move $a0, $zero
    a2 = 0;                                                     // 0x00643e58: move $a2, $zero
    func_00343310();  // 343310                                 // 0x00643e5c: jal 0x343310
    a3 = sp + 0x30;                                             // 0x00643e60: addiu $a3, $sp, 0x30
    a0 = sp + 0x80;                                             // 0x00643e64: addiu $a0, $sp, 0x80
    a1 = s1 + 0xc50;                                            // 0x00643e68: addiu $a1, $s1, 0xc50
    func_00191780();  // 191780                                 // 0x00643e6c: jal 0x191780
    a2 = sp + 0x30;                                             // 0x00643e70: addiu $a2, $sp, 0x30
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00643e74: lwc1 $f2, 0x38($s1)
    v1 = 0xbf80 << 16;                                          // 0x00643e78: lui $v1, 0xbf80
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x00643e7c: lwc1 $f0, 0x80($sp)
    a1 = sp + 0x74;                                             // 0x00643e80: addiu $a1, $sp, 0x74
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00643e84: mtc1 $v1, $f1
    a0 = sp + 0x78;                                             // 0x00643e88: addiu $a0, $sp, 0x78
    v1 = 0x3f80 << 16;                                          // 0x00643e8c: lui $v1, 0x3f80
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00643e90: mtc1 $v1, $f3
    /* nop */                                                   // 0x00643e94: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00643e98: add.s $f0, $f2, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x00643e9c: swc1 $f0, 0x38($s1)
    FPU_F2 = *(float*)((sp) + 0x84);  // Load float             // 0x00643ea0: lwc1 $f2, 0x84($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00643ea4: lwc1 $f0, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00643ea8: add.s $f0, $f0, $f2
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00643eac: swc1 $f0, 0x3c($s1)
    FPU_F2 = *(float*)((sp) + 0x88);  // Load float             // 0x00643eb0: lwc1 $f2, 0x88($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00643eb4: lwc1 $f0, 0x40($s1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00643eb8: add.s $f0, $f0, $f2
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00643ebc: swc1 $f0, 0x40($s1)
    FPU_F4 = *(float*)((s1) + 0x38);  // Load float             // 0x00643ec0: lwc1 $f4, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x00643ec4: lwc1 $f2, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00643ec8: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0x44) = FPU_F4;  // Store float            // 0x00643ecc: swc1 $f4, 0x44($s1)
    *(float*)((s1) + 0x48) = FPU_F2;  // Store float            // 0x00643ed0: swc1 $f2, 0x48($s1)
    *(float*)((s1) + 0x4c) = FPU_F0;  // Store float            // 0x00643ed4: swc1 $f0, 0x4c($s1)
    FPU_F0 = *(float*)((s1) + 0xc50);  // Load float            // 0x00643ed8: lwc1 $f0, 0xc50($s1)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00643edc: mul.s $f0, $f0, $f1
    *(float*)((s1) + 0xc50) = FPU_F0;  // Store float           // 0x00643ee0: swc1 $f0, 0xc50($s1)
    FPU_F0 = *(float*)((s1) + 0xc54);  // Load float            // 0x00643ee4: lwc1 $f0, 0xc54($s1)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00643ee8: mul.s $f0, $f0, $f1
    *(float*)((s1) + 0xc54) = FPU_F0;  // Store float           // 0x00643eec: swc1 $f0, 0xc54($s1)
    FPU_F0 = *(float*)((s1) + 0xc58);  // Load float            // 0x00643ef0: lwc1 $f0, 0xc58($s1)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00643ef4: mul.s $f0, $f0, $f1
    *(float*)((s1) + 0xc58) = FPU_F0;  // Store float           // 0x00643ef8: swc1 $f0, 0xc58($s1)
    FPU_F1 = *(float*)((s1) + 0xb8);  // Load float             // 0x00643efc: lwc1 $f1, 0xb8($s1)
    FPU_F0 = *(float*)((s1) + 0xc50);  // Load float            // 0x00643f00: lwc1 $f0, 0xc50($s1)
    FPU_F1 = FPU_F3 / FPU_F1;                                   // 0x00643f04: div.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00643f08: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x00643f0c: swc1 $f0, 0x70($sp)
    FPU_F2 = *(float*)((s1) + 0xb8);  // Load float             // 0x00643f10: lwc1 $f2, 0xb8($s1)
    FPU_F1 = *(float*)((s1) + 0xc54);  // Load float            // 0x00643f14: lwc1 $f1, 0xc54($s1)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x00643f18: lwc1 $f0, 0x70($sp)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x00643f1c: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00643f20: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x74) = FPU_F1;  // Store float            // 0x00643f24: swc1 $f1, 0x74($sp)
    FPU_F2 = *(float*)((s1) + 0xb8);  // Load float             // 0x00643f28: lwc1 $f2, 0xb8($s1)
    FPU_F1 = *(float*)((s1) + 0xc58);  // Load float            // 0x00643f2c: lwc1 $f1, 0xc58($s1)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x00643f30: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00643f34: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x78) = FPU_F1;  // Store float            // 0x00643f38: swc1 $f1, 0x78($sp)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00643f3c: lw $v1, 8($s0)
    FPU_F1 = *(float*)((v1) + 0x11c);  // Load float            // 0x00643f40: lwc1 $f1, 0x11c($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643f44: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x11c) = FPU_F0;  // Store float           // 0x00643f48: swc1 $f0, 0x11c($v1)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00643f4c: lw $v1, 8($s0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00643f50: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x120);  // Load float            // 0x00643f54: lwc1 $f1, 0x120($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643f58: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x120) = FPU_F0;  // Store float           // 0x00643f5c: swc1 $f0, 0x120($v1)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00643f60: lw $v1, 8($s0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00643f64: lwc1 $f0, 0($a0)
    FPU_F1 = *(float*)((v1) + 0x124);  // Load float            // 0x00643f68: lwc1 $f1, 0x124($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643f6c: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x00643f70: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00643f74: lw $v1, 8($s0)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x00643f78: lwc1 $f0, 0x70($sp)
    FPU_F1 = *(float*)((v1) + 0x70);  // Load float             // 0x00643f7c: lwc1 $f1, 0x70($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643f80: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x00643f84: swc1 $f0, 0x70($v1)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00643f88: lw $v1, 8($s0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00643f8c: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x00643f90: lwc1 $f1, 0x74($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643f94: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x00643f98: swc1 $f0, 0x74($v1)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00643f9c: lw $v1, 8($s0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00643fa0: lwc1 $f0, 0($a0)
    FPU_F1 = *(float*)((v1) + 0x78);  // Load float             // 0x00643fa4: lwc1 $f1, 0x78($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643fa8: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x00643fac: swc1 $f0, 0x78($v1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00643fb0: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00643fb4: sw $zero, 0x4e8($s1)
    goto label_0x644194;                                        // 0x00643fb8: b 0x644194
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00643fbc: sw $zero, 0x4ec($s1)
label_0x643fc0:
    a2 = *(uint8_t*)((s1) + 0xab9);                             // 0x00643fc0: lbu $a2, 0xab9($s1)
    v1 = 0x73 << 16;                                            // 0x00643fc4: lui $v1, 0x73
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x00643fc8: lbu $v0, 0xbb1($s1)
    v1 = 0x00729074;  // v1 + -0x6f8c                           // 0x00643fcc: addiu $v1, $v1, -0x6f8c
    FPU_F13 = *(float*)((s1) + 0xbc0);  // Load float           // 0x00643fd0: lwc1 $f13, 0xbc0($s1)
    a0 = s1;                                                    // 0x00643fd4: move $a0, $s1
    a2 = a2 << 4;                                               // 0x00643fd8: sll $a2, $a2, 4
    v1 = v1 + a2;                                               // 0x00643fdc: addu $v1, $v1, $a2
    v0 = v0 << 2;                                               // 0x00643fe0: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00643fe4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00643fe8: lwc1 $f12, 0($v0)
    func_00545580();  // 545580                                 // 0x00643fec: jal 0x545580
    a1 = 0;                                                     // 0x00643ff0: move $a1, $zero
    if (v0 == 0) goto label_0x644008;                           // 0x00643ff4: beqz $v0, 0x644008
    /* nop */                                                   // 0x00643ff8: nop 
    a1 = *(uint8_t*)((s1) + 0xabb);                             // 0x00643ffc: lbu $a1, 0xabb($s1)
    func_00543260();  // 543260                                 // 0x00644000: jal 0x543260
    a0 = s1;                                                    // 0x00644004: move $a0, $s1
label_0x644008:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x00644008: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0064400c: jal 0x55eb00
    a0 = s1;                                                    // 0x00644010: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00644014: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00644018: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x644028;                           // 0x0064401c: blez $v1, 0x644028
    v1 = 0xff;                                                  // 0x00644020: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00644024: sb $v1, 0xa($s1)
label_0x644028:
    FPU_F1 = *(float*)((s1) + 0x4e4);  // Load float            // 0x00644028: lwc1 $f1, 0x4e4($s1)
    v1 = 0x3f80 << 16;                                          // 0x0064402c: lui $v1, 0x3f80
    FPU_F0 = *(float*)((s1) + 0xc50);  // Load float            // 0x00644030: lwc1 $f0, 0xc50($s1)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x00644034: lw $a0, 0x34($s1)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00644038: mtc1 $v1, $f3
    a2 = sp + 0x74;                                             // 0x0064403c: addiu $a2, $sp, 0x74
    a1 = sp + 0x78;                                             // 0x00644040: addiu $a1, $sp, 0x78
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00644044: add.s $f0, $f0, $f1
    *(float*)((s1) + 0xc50) = FPU_F0;  // Store float           // 0x00644048: swc1 $f0, 0xc50($s1)
    FPU_F1 = *(float*)((s1) + 0xc54);  // Load float            // 0x0064404c: lwc1 $f1, 0xc54($s1)
    FPU_F0 = *(float*)((s1) + 0x4e8);  // Load float            // 0x00644050: lwc1 $f0, 0x4e8($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00644054: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xc54) = FPU_F0;  // Store float           // 0x00644058: swc1 $f0, 0xc54($s1)
    FPU_F1 = *(float*)((s1) + 0xc58);  // Load float            // 0x0064405c: lwc1 $f1, 0xc58($s1)
    FPU_F0 = *(float*)((s1) + 0x4ec);  // Load float            // 0x00644060: lwc1 $f0, 0x4ec($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00644064: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xc58) = FPU_F0;  // Store float           // 0x00644068: swc1 $f0, 0xc58($s1)
    FPU_F1 = *(float*)((s1) + 0xb8);  // Load float             // 0x0064406c: lwc1 $f1, 0xb8($s1)
    FPU_F0 = *(float*)((s1) + 0xc50);  // Load float            // 0x00644070: lwc1 $f0, 0xc50($s1)
    FPU_F1 = FPU_F3 / FPU_F1;                                   // 0x00644074: div.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00644078: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x0064407c: swc1 $f0, 0x70($sp)
    FPU_F2 = *(float*)((s1) + 0xb8);  // Load float             // 0x00644080: lwc1 $f2, 0xb8($s1)
    FPU_F1 = *(float*)((s1) + 0xc54);  // Load float            // 0x00644084: lwc1 $f1, 0xc54($s1)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x00644088: lwc1 $f0, 0x70($sp)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x0064408c: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00644090: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x74) = FPU_F1;  // Store float            // 0x00644094: swc1 $f1, 0x74($sp)
    FPU_F2 = *(float*)((s1) + 0xb8);  // Load float             // 0x00644098: lwc1 $f2, 0xb8($s1)
    FPU_F1 = *(float*)((s1) + 0xc58);  // Load float            // 0x0064409c: lwc1 $f1, 0xc58($s1)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x006440a0: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006440a4: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x78) = FPU_F1;  // Store float            // 0x006440a8: swc1 $f1, 0x78($sp)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006440ac: lw $v1, 0x828($a0)
    FPU_F1 = *(float*)((v1) + 0x11c);  // Load float            // 0x006440b0: lwc1 $f1, 0x11c($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006440b4: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x11c) = FPU_F0;  // Store float           // 0x006440b8: swc1 $f0, 0x11c($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006440bc: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x006440c0: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x120);  // Load float            // 0x006440c4: lwc1 $f1, 0x120($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006440c8: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x120) = FPU_F0;  // Store float           // 0x006440cc: swc1 $f0, 0x120($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006440d0: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x006440d4: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x124);  // Load float            // 0x006440d8: lwc1 $f1, 0x124($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006440dc: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x006440e0: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006440e4: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x006440e8: lwc1 $f0, 0x70($sp)
    FPU_F1 = *(float*)((v1) + 0x70);  // Load float             // 0x006440ec: lwc1 $f1, 0x70($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006440f0: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x006440f4: swc1 $f0, 0x70($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006440f8: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x006440fc: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x00644100: lwc1 $f1, 0x74($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00644104: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x00644108: swc1 $f0, 0x74($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0064410c: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00644110: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x78);  // Load float             // 0x00644114: lwc1 $f1, 0x78($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00644118: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x0064411c: swc1 $f0, 0x78($v1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00644120: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00644124: sw $zero, 0x4e8($s1)
    goto label_0x644194;                                        // 0x00644128: b 0x644194
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x0064412c: sw $zero, 0x4ec($s1)
label_0x644130:
    a2 = 0x1e;                                                  // 0x00644130: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x00644134: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x00644138: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x0064413c: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00644140: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00644144: move $a0, $s1
    if (a3 == 0) a2 = a1;                                       // 0x00644148: movz $a2, $a1, $a3
    *(uint8_t*)((s1) + 0x32) = a2;                              // 0x0064414c: sb $a2, 0x32($s1)
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00644150: sb $zero, 0x54b($s1)
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00644154: lh $a1, 0x544($s1)
    v1 = a1 & v1;                                               // 0x00644158: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064415c: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00644160: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00644164: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00644168: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064416c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00644170: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00644174: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00644178: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064417c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644180: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00644184: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00644188: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064418c: jal 0x55efb0
    a0 = s1;                                                    // 0x00644190: move $a0, $s1
label_0x644194:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00644194: ld $ra, 0x20($sp)
label_0x644198:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00644198: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064419c: lq $s0, 0($sp)
    return;                                                     // 0x006441a0: jr $ra
    sp = sp + 0x90;                                             // 0x006441a4: addiu $sp, $sp, 0x90
}
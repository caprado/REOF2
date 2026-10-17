void func_00583ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00583ca0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00583ca4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00583ca8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00583cac: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x00583cb0: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00583cb4: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00583cb8: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00583cbc: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x00583cc0: addiu $a3, $s0, 0x50
    v0 = 1;                                                     // 0x00583cc4: addiu $v0, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x00583cc8: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00583ccc: sb $v0, 1($s0)
    a0 = -1;                                                    // 0x00583cd0: addiu $a0, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x00583cd4: sb $zero, 0x54f($s0)
    at = 0x25 << 16;                                            // 0x00583cd8: lui $at, 0x25
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x00583cdc: sw $v1, 0xf0($s0)
    v0 = 0x20 << 16;                                            // 0x00583ce0: lui $v0, 0x20
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x00583ce4: sb $zero, 0xc9c($s0)
    v1 = 0x0020ffff;  // v0 | 0xffff                            // 0x00583ce8: ori $v1, $v0, 0xffff
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x00583cec: sh $a0, 0x520($s0)
    a2 = 4;                                                     // 0x00583cf0: addiu $a2, $zero, 4
    a3 = g_00249c10;  // Global at 0x00249c10                   // 0x00583cf4: lw $a3, -0x63f0($at)
    v0 = 0xe;                                                   // 0x00583cf8: addiu $v0, $zero, 0xe
    a0 = s0 + 0xbfc;                                            // 0x00583cfc: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x00583d00: move $a1, $zero
    *(uint32_t*)((s0) + 0x1a8) = a3;                            // 0x00583d04: sw $a3, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x00583d08: lui $at, 0x25
    a3 = g_00249c14;  // Global at 0x00249c14                   // 0x00583d0c: lw $a3, -0x63ec($at)
    *(uint32_t*)((s0) + 0x1d8) = a3;                            // 0x00583d10: sw $a3, 0x1d8($s0)
    at = 0x25 << 16;                                            // 0x00583d14: lui $at, 0x25
    a3 = g_00249c18;  // Global at 0x00249c18                   // 0x00583d18: lw $a3, -0x63e8($at)
    FPU_F3 = *(float*)(a3);  // Load float                      // 0x00583d1c: lwc1 $f3, 0($a3)
    FPU_F2 = *(float*)((a3) + 4);  // Load float                // 0x00583d20: lwc1 $f2, 4($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x00583d24: lwc1 $f1, 8($a3)
    FPU_F0 = *(float*)((a3) + 0xc);  // Load float              // 0x00583d28: lwc1 $f0, 0xc($a3)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00583d2c: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x00583d30: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00583d34: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00583d38: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00583d3c: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00583d40: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00583d44: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00583d48: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00583d4c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00583d50: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00583d54: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00583d58: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00583d5c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00583d60: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00583d64: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00583d68: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00583d6c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00583d70: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00583d74: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00583d78: swc1 $f0, 0x1c8($s0)
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x00583d7c: lw $a3, 0xcb0($s0)
    a3 = a3 | 0x40;                                             // 0x00583d80: ori $a3, $a3, 0x40
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x00583d84: sw $a3, 0xcb0($s0)
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x00583d88: lw $a3, 0xcb0($s0)
    a3 = a3 | 0x201;                                            // 0x00583d8c: ori $a3, $a3, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x00583d90: sw $a3, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v1;                            // 0x00583d94: sw $v1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x00583d98: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = a2;                             // 0x00583d9c: sb $a2, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x00583da0: sb $v0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x00583da4: sb $zero, 0xd00($s0)
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x00583da8: sb $zero, 0xd14($s0)
    func_00107c70();  // 107c70                                 // 0x00583dac: jal 0x107c70
    *(uint8_t*)((s0) + 0xf6) = 0;                               // 0x00583db0: sb $zero, 0xf6($s0)
    a0 = s0 + 0xc;                                              // 0x00583db4: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x00583db8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00583dbc: jal 0x107c70
    a2 = 8;                                                     // 0x00583dc0: addiu $a2, $zero, 8
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00583dc4: sh $zero, 0xc($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00583dc8: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x583e04;                           // 0x00583dcc: blez $v0, 0x583e04
    v0 = 4;                                                     // 0x00583dd0: addiu $v0, $zero, 4
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00583dd4: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00583dd8: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00583ddc: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x00583de0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00583de4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00583de8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00583dec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00583df0: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x00583df4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x583e24;                           // 0x00583df8: beqz $v0, 0x583e24
    v0 = 0x76 << 16;                                            // 0x00583dfc: lui $v0, 0x76
    v0 = 4;                                                     // 0x00583e00: addiu $v0, $zero, 4
label_0x583e04:
    v1 = 1;                                                     // 0x00583e04: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00583e08: sb $v0, 8($s0)
    v0 = 3;                                                     // 0x00583e0c: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00583e10: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00583e14: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00583e18: sb $zero, 0xb($s0)
    goto label_0x583ea8;                                        // 0x00583e1c: b 0x583ea8
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00583e20: sh $zero, 0x540($s0)
label_0x583e24:
    v0 = 0x00760671;  // v0 + 0x671                             // 0x00583e24: addiu $v0, $v0, 0x671
    v0 = v0 + v1;                                               // 0x00583e28: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00583e2c: lbu $v0, 0($v0)
    if (v0 <= 0) goto label_0x583e84;                           // 0x00583e30: blez $v0, 0x583e84
    /* nop */                                                   // 0x00583e34: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00583e38: lbu $a0, -0x5f20($gp)
    a1 = (int64_t)v0 << 0x30;                                   // 0x00583e3c: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00583e40: dsra32 $a1, $a1, 0x10
    v1 = 1;                                                     // 0x00583e44: addiu $v1, $zero, 1
    v0 = a1 << 4;                                               // 0x00583e48: sll $v0, $a1, 4
    a1 = v0 - a1;                                               // 0x00583e4c: subu $a1, $v0, $a1
    a1 = a1 << 2;                                               // 0x00583e50: sll $a1, $a1, 2
    v0 = 2;                                                     // 0x00583e54: addiu $v0, $zero, 2
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00583e58: div $zero, $a1, $a0
    /* nop */                                                   // 0x00583e5c: nop 
    /* nop */                                                   // 0x00583e60: nop 
    a0 = lo;                                                    // 0x00583e64: mflo $a0
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x00583e68: sh $a0, 0xe($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00583e6c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00583e70: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00583e74: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00583e78: sb $zero, 0xb($s0)
    goto label_0x583ea8;                                        // 0x00583e7c: b 0x583ea8
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00583e80: sb $v1, 0xc54($s0)
label_0x583e84:
    v0 = 1;                                                     // 0x00583e84: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00583e88: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00583e8c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00583e90: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00583e94: sb $zero, 0xa($s0)
    func_005852e0();  // 5852e0                                 // 0x00583e98: jal 0x5852e0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00583e9c: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00583ea0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00583ea4: sb $v0, 0xc54($s0)
label_0x583ea8:
    at = 0x31 << 16;                                            // 0x00583ea8: lui $at, 0x31
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00583eac: lhu $v1, 0x37ba($at)
    v0 = (v1 < 0x15) ? 1 : 0;                                   // 0x00583eb0: slti $v0, $v1, 0x15
    if (v0 != 0) goto label_0x583eec;                           // 0x00583eb4: bnez $v0, 0x583eec
    at = (v1 < 0x18) ? 1 : 0;                                   // 0x00583eb8: slti $at, $v1, 0x18
    if (at == 0) goto label_0x583eec;                           // 0x00583ebc: beqz $at, 0x583eec
    /* nop */                                                   // 0x00583ec0: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00583ec4: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x583edc;                            // 0x00583ec8: bgtz $v0, 0x583edc
    v0 = 0x263;                                                 // 0x00583ecc: addiu $v0, $zero, 0x263
    v0 = 0x4396 << 16;                                          // 0x00583ed0: lui $v0, 0x4396
    goto label_0x583eec;                                        // 0x00583ed4: b 0x583eec
    *(uint32_t*)((s0) + 0x3c) = v0;                             // 0x00583ed8: sw $v0, 0x3c($s0)
label_0x583edc:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00583edc: mtc1 $v0, $f0
    /* nop */                                                   // 0x00583ee0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00583ee4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00583ee8: swc1 $f0, 0x3c($s0)
label_0x583eec:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00583eec: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00583ef0: lui $v0, 0x76
    v0 = 0x00760671;  // v0 + 0x671                             // 0x00583ef4: addiu $v0, $v0, 0x671
    a0 = s0;                                                    // 0x00583ef8: move $a0, $s0
    v1 = a1 << 1;                                               // 0x00583efc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00583f00: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x00583f04: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00583f08: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00583f0c: sb $zero, 0($v0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00583f10: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00583f14: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00583f18: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00583f1c: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00583f20: swc1 $f1, 0x48($s0)
    func_00585660();  // 585660                                 // 0x00583f24: jal 0x585660
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00583f28: swc1 $f0, 0x4c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00583f2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00583f30: lq $s0, 0($sp)
    return;                                                     // 0x00583f34: jr $ra
    sp = sp + 0x20;                                             // 0x00583f38: addiu $sp, $sp, 0x20
}
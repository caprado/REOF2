void func_00657d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00657d70: addiu $sp, $sp, -0x30
    a1 = 0xff;                                                  // 0x00657d74: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00657d78: sd $ra, 0x20($sp)
    v1 = 5;                                                     // 0x00657d7c: addiu $v1, $zero, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00657d80: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00657d84: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00657d88: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00657d8c: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x301;                                            // 0x00657d90: ori $a1, $a1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00657d94: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00657d98: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x657f44;                          // 0x00657d9c: beq $a1, $v1, 0x657f44
    s0 = a0;                                                    // 0x00657da0: move $s0, $a0
    v1 = 2;                                                     // 0x00657da4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x657f2c;                          // 0x00657da8: beq $a1, $v1, 0x657f2c
    a2 = 1;                                                     // 0x00657dac: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x657ec8;                          // 0x00657db0: beq $a1, $a2, 0x657ec8
    /* nop */                                                   // 0x00657db4: nop 
    if (a1 == 0) goto label_0x657dc8;                           // 0x00657db8: beqz $a1, 0x657dc8
    /* nop */                                                   // 0x00657dbc: nop 
    goto label_0x657fe8;                                        // 0x00657dc0: b 0x657fe8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00657dc4: ld $ra, 0x20($sp)
label_0x657dc8:
    v0 = a1 + 1;                                                // 0x00657dc8: addiu $v0, $a1, 1
    v1 = 0x76 << 16;                                            // 0x00657dcc: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00657dd0: sb $v0, 0xa($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00657dd4: addiu $v1, $v1, 0x675
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00657dd8: sh $zero, 0x540($s0)
    at = 0x31 << 16;                                            // 0x00657ddc: lui $at, 0x31
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x00657de0: sb $zero, 0x54f($s0)
    v0 = 0xa;                                                   // 0x00657de4: addiu $v0, $zero, 0xa
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00657de8: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x00657dec: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00657df0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00657df4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00657df8: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x00657dfc: sb $a2, 0($v1)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00657e00: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x657ea8;                          // 0x00657e04: bne $v1, $v0, 0x657ea8
    at = 0x31 << 16;                                            // 0x00657e08: lui $at, 0x31
    v0 = 0x20;                                                  // 0x00657e0c: addiu $v0, $zero, 0x20
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00657e10: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x657ea8;                          // 0x00657e14: bne $v1, $v0, 0x657ea8
    /* nop */                                                   // 0x00657e18: nop 
    at = 0x49 << 16;                                            // 0x00657e1c: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x00657e20: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x00657e24: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00657e28: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x657e54;                          // 0x00657e2c: bne $s1, $v0, 0x657e54
    v1 = 0x2d82;                                                // 0x00657e30: addiu $v1, $zero, 0x2d82
    at = 0x49 << 16;                                            // 0x00657e34: lui $at, 0x49
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x00657e38: lw $v0, -0xc($at)
    v0 = v0 & 0x4000;                                           // 0x00657e3c: andi $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x657e50;                           // 0x00657e40: bnez $v0, 0x657e50
    a0 = 0x2e;                                                  // 0x00657e44: addiu $a0, $zero, 0x2e
    func_005433f0();  // 5433f0                                 // 0x00657e48: jal 0x5433f0
    a1 = 1;                                                     // 0x00657e4c: addiu $a1, $zero, 1
label_0x657e50:
    v1 = 0x2d82;                                                // 0x00657e50: addiu $v1, $zero, 0x2d82
label_0x657e54:
    v0 = -0xa8c;                                                // 0x00657e54: addiu $v0, $zero, -0xa8c
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00657e58: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00657e5c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00657e60: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00657e64: cvt.s.w $f1, $f1
    v1 = 0x866;                                                 // 0x00657e68: addiu $v1, $zero, 0x866
    v0 = -0x4000;                                               // 0x00657e6c: addiu $v0, $zero, -0x4000
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00657e70: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F1;  // Store float            // 0x00657e74: swc1 $f1, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00657e78: swc1 $f0, 0x3c($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00657e7c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00657e80: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00657e84: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00657e88: swc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00657e8c: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00657e90: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00657e94: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00657e98: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00657e9c: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00657ea0: swc1 $f0, 0x4c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00657ea4: sh $v0, 0x92($s0)
label_0x657ea8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00657ea8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00657eac: move $a0, $s0
    func_00659ea0();  // 659ea0                                 // 0x00657eb0: jal 0x659ea0
    a1 = 0x16;                                                  // 0x00657eb4: addiu $a1, $zero, 0x16
    func_0055efb0();  // 55efb0                                 // 0x00657eb8: jal 0x55efb0
    a0 = s0;                                                    // 0x00657ebc: move $a0, $s0
    goto label_0x657fe4;                                        // 0x00657ec0: b 0x657fe4
    /* nop */                                                   // 0x00657ec4: nop 
label_0x657ec8:
    v0 = 0x3f80 << 16;                                          // 0x00657ec8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00657ecc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00657ed0: jal 0x55eb00
    /* nop */                                                   // 0x00657ed4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00657ed8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00657edc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x657fe4;                           // 0x00657ee0: blez $v1, 0x657fe4
    /* nop */                                                   // 0x00657ee4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00657ee8: lbu $v0, 0xa($s0)
    at = 0x49 << 16;                                            // 0x00657eec: lui $at, 0x49
    v0 = v0 + 1;                                                // 0x00657ef0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00657ef4: sb $v0, 0xa($s0)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00657ef8: lhu $a0, 0x1e2($s0)
    func_001afa80();  // 1afa80                                 // 0x00657efc: jal 0x1afa80
    s0 = g_004912bd;  // Global at 0x004912bd                   // 0x00657f00: lbu $s0, 0x12bd($at)
    if (s0 != v0) goto label_0x657fe4;                          // 0x00657f04: bne $s0, $v0, 0x657fe4
    at = 0x49 << 16;                                            // 0x00657f08: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x00657f0c: lw $v1, -0xc($at)
    v1 = v1 & 0x8000;                                           // 0x00657f10: andi $v1, $v1, 0x8000
    if (v1 != 0) goto label_0x657fe4;                           // 0x00657f14: bnez $v1, 0x657fe4
    a0 = 0x2f;                                                  // 0x00657f18: addiu $a0, $zero, 0x2f
    func_005433f0();  // 5433f0                                 // 0x00657f1c: jal 0x5433f0
    a1 = 1;                                                     // 0x00657f20: addiu $a1, $zero, 1
    goto label_0x657fe4;                                        // 0x00657f24: b 0x657fe4
    /* nop */                                                   // 0x00657f28: nop 
label_0x657f2c:
    v0 = 0x3f80 << 16;                                          // 0x00657f2c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00657f30: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00657f34: jal 0x55eb00
    /* nop */                                                   // 0x00657f38: nop 
    goto label_0x657fe4;                                        // 0x00657f3c: b 0x657fe4
    /* nop */                                                   // 0x00657f40: nop 
label_0x657f44:
    v1 = 1;                                                     // 0x00657f44: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x00657f48: lui $at, 0x31
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00657f4c: sb $v1, 0xa($s0)
    v0 = 0xa;                                                   // 0x00657f50: addiu $v0, $zero, 0xa
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00657f54: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x657fcc;                          // 0x00657f58: bne $v1, $v0, 0x657fcc
    v0 = 0x43af << 16;                                          // 0x00657f5c: lui $v0, 0x43af
    at = 0x31 << 16;                                            // 0x00657f60: lui $at, 0x31
    v0 = 0x20;                                                  // 0x00657f64: addiu $v0, $zero, 0x20
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00657f68: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x657fc8;                          // 0x00657f6c: bne $v1, $v0, 0x657fc8
    v1 = 0x2d82;                                                // 0x00657f70: addiu $v1, $zero, 0x2d82
    v0 = -0xa8c;                                                // 0x00657f74: addiu $v0, $zero, -0xa8c
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00657f78: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00657f7c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00657f80: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00657f84: cvt.s.w $f1, $f1
    v1 = 0x866;                                                 // 0x00657f88: addiu $v1, $zero, 0x866
    v0 = -0x4000;                                               // 0x00657f8c: addiu $v0, $zero, -0x4000
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00657f90: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F1;  // Store float            // 0x00657f94: swc1 $f1, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00657f98: swc1 $f0, 0x3c($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00657f9c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00657fa0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00657fa4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00657fa8: swc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00657fac: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00657fb0: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00657fb4: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00657fb8: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00657fbc: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00657fc0: swc1 $f0, 0x4c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00657fc4: sh $v0, 0x92($s0)
label_0x657fc8:
    v0 = 0x43af << 16;                                          // 0x00657fc8: lui $v0, 0x43af
label_0x657fcc:
    a0 = s0;                                                    // 0x00657fcc: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00657fd0: mtc1 $v0, $f12
    func_00659ea0();  // 659ea0                                 // 0x00657fd4: jal 0x659ea0
    a1 = 0x16;                                                  // 0x00657fd8: addiu $a1, $zero, 0x16
    func_0055efb0();  // 55efb0                                 // 0x00657fdc: jal 0x55efb0
    a0 = s0;                                                    // 0x00657fe0: move $a0, $s0
label_0x657fe4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00657fe4: ld $ra, 0x20($sp)
label_0x657fe8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00657fe8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00657fec: lq $s0, 0($sp)
    return;                                                     // 0x00657ff0: jr $ra
    sp = sp + 0x30;                                             // 0x00657ff4: addiu $sp, $sp, 0x30
}
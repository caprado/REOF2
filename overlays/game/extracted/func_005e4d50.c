void func_005e4d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e4d50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e4d54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e4d58: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005e4d5c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x005e4d60: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005e4d64: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005e4d68: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005e4d6c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x005e4d70: addiu $a3, $s0, 0x50
    a0 = 1;                                                     // 0x005e4d74: addiu $a0, $zero, 1
    v1 = 0x3c;                                                  // 0x005e4d78: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x005e4d7c: sb $a0, 1($s0)
    v0 = 0x3f80 << 16;                                          // 0x005e4d80: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xd5a) = v1;                             // 0x005e4d84: sb $v1, 0xd5a($s0)
    t0 = 0xff;                                                  // 0x005e4d88: addiu $t0, $zero, 0xff
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x005e4d8c: sw $v0, 0xf0($s0)
    v1 = -1;                                                    // 0x005e4d90: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x005e4d94: sb $zero, 0xc9c($s0)
    v0 = 0x20 << 16;                                            // 0x005e4d98: lui $v0, 0x20
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x005e4d9c: sh $v1, 0x520($s0)
    a3 = 0x0020ffff;  // v0 | 0xffff                            // 0x005e4da0: ori $a3, $v0, 0xffff
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005e4da4: sh $zero, 0xc4c($s0)
    at = 0x25 << 16;                                            // 0x005e4da8: lui $at, 0x25
    *(uint8_t*)((s0) + 0xbbd) = a0;                             // 0x005e4dac: sb $a0, 0xbbd($s0)
    a2 = 2;                                                     // 0x005e4db0: addiu $a2, $zero, 2
    t1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e4db4: lw $t1, 0xcb0($s0)
    a1 = 0x1b;                                                  // 0x005e4db8: addiu $a1, $zero, 0x1b
    v1 = 3;                                                     // 0x005e4dbc: addiu $v1, $zero, 3
    v0 = 0xa;                                                   // 0x005e4dc0: addiu $v0, $zero, 0xa
    a0 = s0;                                                    // 0x005e4dc4: move $a0, $s0
    t1 = t1 | 0x201;                                            // 0x005e4dc8: ori $t1, $t1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = t1;                            // 0x005e4dcc: sw $t1, 0xcb0($s0)
    *(uint8_t*)((s0) + 0xd3d) = 0;                              // 0x005e4dd0: sb $zero, 0xd3d($s0)
    *(uint8_t*)((s0) + 0xcb6) = t0;                             // 0x005e4dd4: sb $t0, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = t0;                             // 0x005e4dd8: sb $t0, 0xcb7($s0)
    *(uint32_t*)((s0) + 0x190) = a3;                            // 0x005e4ddc: sw $a3, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x005e4de0: sw $zero, 0x194($s0)
    a3 = g_00249af8;  // Global at 0x00249af8                   // 0x005e4de4: lw $a3, -0x6508($at)
    *(uint32_t*)((s0) + 0x1a8) = a3;                            // 0x005e4de8: sw $a3, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x005e4dec: lui $at, 0x25
    a3 = g_00249afc;  // Global at 0x00249afc                   // 0x005e4df0: lw $a3, -0x6504($at)
    *(uint32_t*)((s0) + 0x1d8) = a3;                            // 0x005e4df4: sw $a3, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x005e4df8: lui $at, 0x73
    a3 = g_007350f4;  // Global at 0x007350f4                   // 0x005e4dfc: lw $a3, 0x50f4($at)
    a3 = *(int32_t*)(a3);                                       // 0x005e4e00: lw $a3, 0($a3)
    FPU_F3 = *(float*)(a3);  // Load float                      // 0x005e4e04: lwc1 $f3, 0($a3)
    FPU_F2 = *(float*)((a3) + 4);  // Load float                // 0x005e4e08: lwc1 $f2, 4($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x005e4e0c: lwc1 $f1, 8($a3)
    FPU_F0 = *(float*)((a3) + 0xc);  // Load float              // 0x005e4e10: lwc1 $f0, 0xc($a3)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005e4e14: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005e4e18: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005e4e1c: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005e4e20: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005e4e24: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005e4e28: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005e4e2c: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005e4e30: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005e4e34: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005e4e38: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005e4e3c: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005e4e40: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005e4e44: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005e4e48: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005e4e4c: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005e4e50: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005e4e54: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005e4e58: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005e4e5c: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005e4e60: swc1 $f0, 0x1c8($s0)
    *(uint8_t*)((s0) + 0x54d) = a2;                             // 0x005e4e64: sb $a2, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = a1;                             // 0x005e4e68: sb $a1, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd29) = v1;                             // 0x005e4e6c: sb $v1, 0xd29($s0)
    func_005e9c10();  // 5e9c10                                 // 0x005e4e70: jal 0x5e9c10
    *(uint8_t*)((s0) + 0xd3b) = v0;                             // 0x005e4e74: sb $v0, 0xd3b($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x005e4e78: sb $zero, 0xd00($s0)
    a0 = s0 + 0xbfc;                                            // 0x005e4e7c: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x005e4e80: move $a1, $zero
    a2 = 4;                                                     // 0x005e4e84: addiu $a2, $zero, 4
    func_00107c70();  // 107c70                                 // 0x005e4e88: jal 0x107c70
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x005e4e8c: sb $zero, 0xd14($s0)
    a0 = s0 + 0xc;                                              // 0x005e4e90: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x005e4e94: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005e4e98: jal 0x107c70
    a2 = 8;                                                     // 0x005e4e9c: addiu $a2, $zero, 8
    func_005ea0b0();  // 5ea0b0                                 // 0x005e4ea0: jal 0x5ea0b0
    a0 = s0;                                                    // 0x005e4ea4: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e4ea8: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005e4eac: lui $v0, 0x76
    at = 0x31 << 16;                                            // 0x005e4eb0: lui $at, 0x31
    v0 = 0x00760652;  // v0 + 0x652                             // 0x005e4eb4: addiu $v0, $v0, 0x652
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005e4eb8: lhu $v1, 0x37bc($at)
    a0 = a1 << 1;                                               // 0x005e4ebc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005e4ec0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005e4ec4: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x005e4ec8: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005e4ecc: lbu $v0, 0($v0)
    if (v1 == v0) goto label_0x5e4f08;                          // 0x005e4ed0: beq $v1, $v0, 0x5e4f08
    /* nop */                                                   // 0x005e4ed4: nop 
    a0 = s0;                                                    // 0x005e4ed8: move $a0, $s0
    a1 = 0;                                                     // 0x005e4edc: move $a1, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e4ee0: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e4ee4: move $a2, $zero
    a0 = 5;                                                     // 0x005e4ee8: addiu $a0, $zero, 5
    v1 = 1;                                                     // 0x005e4eec: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005e4ef0: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005e4ef4: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005e4ef8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005e4efc: sb $zero, 0xb($s0)
    goto label_0x5e5008;                                        // 0x005e4f00: b 0x5e5008
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005e4f04: sb $zero, 1($s0)
label_0x5e4f08:
    v0 = 0x76 << 16;                                            // 0x005e4f08: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005e4f0c: addiu $v0, $v0, 0x675
    v0 = v0 + a0;                                               // 0x005e4f10: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005e4f14: lbu $v0, 0($v0)
    v0 = v0 & 3;                                                // 0x005e4f18: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x5e4f64;                           // 0x005e4f1c: beqz $v0, 0x5e4f64
    /* nop */                                                   // 0x005e4f20: nop 
    v1 = *(uint8_t*)((s0) + 0xbb6);                             // 0x005e4f24: lbu $v1, 0xbb6($s0)
    v0 = 0x0024b100;  // gp-0x5ff0                              // 0x005e4f28: addiu $v0, $gp, -0x5ff0
    a0 = s0;                                                    // 0x005e4f2c: move $a0, $s0
    v0 = v0 + v1;                                               // 0x005e4f30: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x005e4f34: lbu $a1, 0($v0)
    func_005e94f0();  // 5e94f0                                 // 0x005e4f38: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e4f3c: move $a2, $zero
    a0 = 4;                                                     // 0x005e4f40: addiu $a0, $zero, 4
    v1 = 3;                                                     // 0x005e4f44: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005e4f48: sb $a0, 8($s0)
    a0 = *(uint8_t*)((s0) + 0xbb6);                             // 0x005e4f4c: lbu $a0, 0xbb6($s0)
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x005e4f50: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e4f54: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005e4f58: sb $zero, 0xb($s0)
    goto label_0x5e5008;                                        // 0x005e4f5c: b 0x5e5008
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005e4f60: sh $zero, 0x540($s0)
label_0x5e4f64:
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005e4f64: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x5e4fd0;                           // 0x005e4f68: beqz $v0, 0x5e4fd0
    a0 = s0;                                                    // 0x005e4f6c: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x005e4f70: andi $v1, $v0, 0xff
    a0 = s0;                                                    // 0x005e4f74: move $a0, $s0
    v0 = 0x0024b108;  // gp-0x5fe8                              // 0x005e4f78: addiu $v0, $gp, -0x5fe8
    v0 = v0 + v1;                                               // 0x005e4f7c: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x005e4f80: lbu $a1, 0($v0)
    func_005e94f0();  // 5e94f0                                 // 0x005e4f84: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e4f88: move $a2, $zero
    v1 = 5;                                                     // 0x005e4f8c: addiu $v1, $zero, 5
    a0 = 1;                                                     // 0x005e4f90: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005e4f94: sb $v1, 8($s0)
    a1 = *(uint8_t*)((s0) + 0xc48);                             // 0x005e4f98: lbu $a1, 0xc48($s0)
    v1 = 3;                                                     // 0x005e4f9c: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x005e4fa0: sb $a1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005e4fa4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005e4fa8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005e4fac: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 0xc9e) = a0;                             // 0x005e4fb0: sb $a0, 0xc9e($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005e4fb4: lbu $a0, 9($s0)
    if (a0 != v1) goto label_0x5e5008;                          // 0x005e4fb8: bne $a0, $v1, 0x5e5008
    /* nop */                                                   // 0x005e4fbc: nop 
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x005e4fc0: sb $zero, 0x54f($s0)
    goto label_0x5e500c;                                        // 0x005e4fc4: b 0x5e500c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e4fc8: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x005e4fcc: move $a0, $s0
label_0x5e4fd0:
    a1 = 0;                                                     // 0x005e4fd0: move $a1, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e4fd4: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e4fd8: move $a2, $zero
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005e4fdc: sb $zero, 0xbbb($s0)
    v0 = 1;                                                     // 0x005e4fe0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005e4fe4: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x005e4fe8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005e4fec: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005e4ff0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005e4ff4: sb $zero, 0xb($s0)
    func_005e9140();  // 5e9140                                 // 0x005e4ff8: jal 0x5e9140
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005e4ffc: sb $zero, 0xbbd($s0)
    v1 = 1;                                                     // 0x005e5000: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005e5004: sb $v1, 0xc54($s0)
label_0x5e5008:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5008: ld $ra, 0x10($sp)
label_0x5e500c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e500c: lq $s0, 0($sp)
    return;                                                     // 0x005e5010: jr $ra
    sp = sp + 0x20;                                             // 0x005e5014: addiu $sp, $sp, 0x20
}
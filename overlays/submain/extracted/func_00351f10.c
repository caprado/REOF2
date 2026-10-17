void func_00351f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00351f10: addiu $sp, $sp, -0x50
    a0 = 0x31 << 16;                                            // 0x00351f14: lui $a0, 0x31
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00351f18: sd $ra, 0x40($sp)
    a0 = 0x0030a530;  // a0 + -0x5ad0                           // 0x00351f1c: addiu $a0, $a0, -0x5ad0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00351f20: sq $s3, 0x30($sp)
    a1 = 0;                                                     // 0x00351f24: move $a1, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00351f28: sq $s2, 0x20($sp)
    a2 = 0x7800;                                                // 0x00351f2c: addiu $a2, $zero, 0x7800
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00351f30: sq $s1, 0x10($sp)
    func_00107c70();  // 107c70                                 // 0x00351f34: jal 0x107c70
    *(vec128_t*)(sp) = s0;                                      // 0x00351f38: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x00351f3c: lui $at, 0x31
    a0 = 0x31 << 16;                                            // 0x00351f40: lui $a0, 0x31
    t2 = g_003137ba;  // Global at 0x003137ba                   // 0x00351f44: lhu $t2, 0x37ba($at)
    a1 = 0x49 << 16;                                            // 0x00351f48: lui $a1, 0x49
    s1 = 0x31 << 16;                                            // 0x00351f4c: lui $s1, 0x31
    t0 = g_0024adb0;  // Global at 0x0024adb0 (gp-0x6340)       // 0x00351f50: lhu $t0, -0x6340($gp)
    a3 = g_0024ad30;  // Global at 0x0024ad30 (gp-0x63c0)       // 0x00351f54: lbu $a3, -0x63c0($gp)
    a0 = 0x0030a53c;  // a0 + -0x5ac4                           // 0x00351f58: addiu $a0, $a0, -0x5ac4
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x00351f5c: addiu $a1, $a1, -0x190
    a2 = 0xc0;                                                  // 0x00351f60: addiu $a2, $zero, 0xc0
    s1 = 0x0030a530;  // s1 + -0x5ad0                           // 0x00351f64: addiu $s1, $s1, -0x5ad0
    at = 0x49 << 16;                                            // 0x00351f68: lui $at, 0x49
    t1 = g_0049135a;  // Global at 0x0049135a                   // 0x00351f6c: lbu $t1, 0x135a($at)
    at = 0x49 << 16;                                            // 0x00351f70: lui $at, 0x49
    v1 = g_004912b8;  // Global at 0x004912b8                   // 0x00351f74: lw $v1, 0x12b8($at)
    at = 0x49 << 16;                                            // 0x00351f78: lui $at, 0x49
    v0 = g_00491366;  // Global at 0x00491366                   // 0x00351f7c: lbu $v0, 0x1366($at)
    at = 0x31 << 16;                                            // 0x00351f80: lui $at, 0x31
    g_0030a534 = t2;  // Global at 0x0030a534                   // 0x00351f84: sb $t2, -0x5acc($at)
    at = 0x31 << 16;                                            // 0x00351f88: lui $at, 0x31
    g_0030a535 = t1;  // Global at 0x0030a535                   // 0x00351f8c: sb $t1, -0x5acb($at)
    at = 0x31 << 16;                                            // 0x00351f90: lui $at, 0x31
    g_0030a536 = t0;  // Global at 0x0030a536                   // 0x00351f94: sh $t0, -0x5aca($at)
    at = 0x31 << 16;                                            // 0x00351f98: lui $at, 0x31
    g_0030a538 = a3;  // Global at 0x0030a538                   // 0x00351f9c: sh $a3, -0x5ac8($at)
    at = 0x31 << 16;                                            // 0x00351fa0: lui $at, 0x31
    g_0030a530 = v1;  // Global at 0x0030a530                   // 0x00351fa4: sw $v1, -0x5ad0($at)
    at = 0x31 << 16;                                            // 0x00351fa8: lui $at, 0x31
    g_0030a53a = v0;  // Global at 0x0030a53a                   // 0x00351fac: sb $v0, -0x5ac6($at)
    at = 0x49 << 16;                                            // 0x00351fb0: lui $at, 0x49
    v0 = g_0049135f;  // Global at 0x0049135f                   // 0x00351fb4: lbu $v0, 0x135f($at)
    at = 0x31 << 16;                                            // 0x00351fb8: lui $at, 0x31
    func_00107ab8();  // 107ab8                                 // 0x00351fbc: jal 0x107ab8
    g_0030a53b = v0;  // Global at 0x0030a53b                   // 0x00351fc0: sb $v0, -0x5ac5($at)
    a0 = 0x31 << 16;                                            // 0x00351fc4: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x00351fc8: lui $a1, 0x49
    a0 = 0x0030a5fc;  // a0 + -0x5a04                           // 0x00351fcc: addiu $a0, $a0, -0x5a04
    a1 = 0x0048ff30;  // a1 + -0xd0                             // 0x00351fd0: addiu $a1, $a1, -0xd0
    func_00107ab8();  // 107ab8                                 // 0x00351fd4: jal 0x107ab8
    a2 = 0xc0;                                                  // 0x00351fd8: addiu $a2, $zero, 0xc0
    a0 = 0x31 << 16;                                            // 0x00351fdc: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x00351fe0: lui $a1, 0x49
    a0 = 0x0030a6bc;  // a0 + -0x5944                           // 0x00351fe4: addiu $a0, $a0, -0x5944
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x00351fe8: addiu $a1, $a1, -0x10
    func_00107ab8();  // 107ab8                                 // 0x00351fec: jal 0x107ab8
    a2 = 0x40;                                                  // 0x00351ff0: addiu $a2, $zero, 0x40
    a0 = 0x31 << 16;                                            // 0x00351ff4: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x00351ff8: lui $a1, 0x49
    a0 = 0x0030a6fc;  // a0 + -0x5904                           // 0x00351ffc: addiu $a0, $a0, -0x5904
    a1 = 0x00490030;  // a1 + 0x30                              // 0x00352000: addiu $a1, $a1, 0x30
    func_00107ab8();  // 107ab8                                 // 0x00352004: jal 0x107ab8
    a2 = 0x40;                                                  // 0x00352008: addiu $a2, $zero, 0x40
    a0 = 0x31 << 16;                                            // 0x0035200c: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x00352010: lui $a1, 0x49
    a0 = 0x0030a73c;  // a0 + -0x58c4                           // 0x00352014: addiu $a0, $a0, -0x58c4
    a1 = 0x00490070;  // a1 + 0x70                              // 0x00352018: addiu $a1, $a1, 0x70
    func_00107ab8();  // 107ab8                                 // 0x0035201c: jal 0x107ab8
    a2 = 0x10;                                                  // 0x00352020: addiu $a2, $zero, 0x10
    at = 0x49 << 16;                                            // 0x00352024: lui $at, 0x49
    a0 = 0x31 << 16;                                            // 0x00352028: lui $a0, 0x31
    t0 = g_00490104;  // Global at 0x00490104                   // 0x0035202c: lbu $t0, 0x104($at)
    a1 = 0x49 << 16;                                            // 0x00352030: lui $a1, 0x49
    a0 = 0x0030a754;  // a0 + -0x58ac                           // 0x00352034: addiu $a0, $a0, -0x58ac
    a1 = 0x00490110;  // a1 + 0x110                             // 0x00352038: addiu $a1, $a1, 0x110
    a2 = 0x80;                                                  // 0x0035203c: addiu $a2, $zero, 0x80
    at = 0x49 << 16;                                            // 0x00352040: lui $at, 0x49
    a3 = g_00490105;  // Global at 0x00490105                   // 0x00352044: lbu $a3, 0x105($at)
    at = 0x49 << 16;                                            // 0x00352048: lui $at, 0x49
    v1 = g_00490109;  // Global at 0x00490109                   // 0x0035204c: lbu $v1, 0x109($at)
    at = 0x49 << 16;                                            // 0x00352050: lui $at, 0x49
    v0 = g_0049010a;  // Global at 0x0049010a                   // 0x00352054: lhu $v0, 0x10a($at)
    at = 0x31 << 16;                                            // 0x00352058: lui $at, 0x31
    g_0030a74c = t0;  // Global at 0x0030a74c                   // 0x0035205c: sb $t0, -0x58b4($at)
    at = 0x31 << 16;                                            // 0x00352060: lui $at, 0x31
    g_0030a74d = a3;  // Global at 0x0030a74d                   // 0x00352064: sb $a3, -0x58b3($at)
    at = 0x31 << 16;                                            // 0x00352068: lui $at, 0x31
    g_0030a74e = v1;  // Global at 0x0030a74e                   // 0x0035206c: sb $v1, -0x58b2($at)
    at = 0x31 << 16;                                            // 0x00352070: lui $at, 0x31
    func_00107ab8();  // 107ab8                                 // 0x00352074: jal 0x107ab8
    g_0030a752 = v0;  // Global at 0x0030a752                   // 0x00352078: sh $v0, -0x58ae($at)
    a0 = 0x31 << 16;                                            // 0x0035207c: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x00352080: lui $a1, 0x49
    a0 = 0x0030a7d4;  // a0 + -0x582c                           // 0x00352084: addiu $a0, $a0, -0x582c
    a1 = 0x00490190;  // a1 + 0x190                             // 0x00352088: addiu $a1, $a1, 0x190
    func_00107ab8();  // 107ab8                                 // 0x0035208c: jal 0x107ab8
    a2 = 0x80;                                                  // 0x00352090: addiu $a2, $zero, 0x80
    a0 = 0x31 << 16;                                            // 0x00352094: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x00352098: lui $a1, 0x49
    a0 = 0x0030a854;  // a0 + -0x57ac                           // 0x0035209c: addiu $a0, $a0, -0x57ac
    a1 = 0x00490210;  // a1 + 0x210                             // 0x003520a0: addiu $a1, $a1, 0x210
    func_00107ab8();  // 107ab8                                 // 0x003520a4: jal 0x107ab8
    a2 = 0x600;                                                 // 0x003520a8: addiu $a2, $zero, 0x600
    a0 = 0x31 << 16;                                            // 0x003520ac: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x003520b0: lui $a1, 0x49
    a0 = 0x0030ae54;  // a0 + -0x51ac                           // 0x003520b4: addiu $a0, $a0, -0x51ac
    a1 = 0x00490810;  // a1 + 0x810                             // 0x003520b8: addiu $a1, $a1, 0x810
    func_00107ab8();  // 107ab8                                 // 0x003520bc: jal 0x107ab8
    a2 = 0x400;                                                 // 0x003520c0: addiu $a2, $zero, 0x400
    a0 = 0x31 << 16;                                            // 0x003520c4: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x003520c8: lui $a1, 0x49
    a0 = 0x0030b254;  // a0 + -0x4dac                           // 0x003520cc: addiu $a0, $a0, -0x4dac
    a1 = 0x00490c24;  // a1 + 0xc24                             // 0x003520d0: addiu $a1, $a1, 0xc24
    func_00107ab8();  // 107ab8                                 // 0x003520d4: jal 0x107ab8
    a2 = 0x200;                                                 // 0x003520d8: addiu $a2, $zero, 0x200
    a0 = 0x31 << 16;                                            // 0x003520dc: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x003520e0: lui $a1, 0x49
    a0 = 0x0030b554;  // a0 + -0x4aac                           // 0x003520e4: addiu $a0, $a0, -0x4aac
    a1 = 0x00490f24;  // a1 + 0xf24                             // 0x003520e8: addiu $a1, $a1, 0xf24
    func_00107ab8();  // 107ab8                                 // 0x003520ec: jal 0x107ab8
    a2 = 0x20;                                                  // 0x003520f0: addiu $a2, $zero, 0x20
    a0 = 0x31 << 16;                                            // 0x003520f4: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x003520f8: lui $a1, 0x49
    a0 = 0x0030b7a8;  // a0 + -0x4858                           // 0x003520fc: addiu $a0, $a0, -0x4858
    a1 = 0x00490f44;  // a1 + 0xf44                             // 0x00352100: addiu $a1, $a1, 0xf44
    func_00107ab8();  // 107ab8                                 // 0x00352104: jal 0x107ab8
    a2 = 0x200;                                                 // 0x00352108: addiu $a2, $zero, 0x200
    at = 0x49 << 16;                                            // 0x0035210c: lui $at, 0x49
    a0 = 0x31 << 16;                                            // 0x00352110: lui $a0, 0x31
    v0 = g_00491144;  // Global at 0x00491144                   // 0x00352114: lhu $v0, 0x1144($at)
    a1 = 0x49 << 16;                                            // 0x00352118: lui $a1, 0x49
    a0 = 0x0030b578;  // a0 + -0x4a88                           // 0x0035211c: addiu $a0, $a0, -0x4a88
    a1 = 0x00491146;  // a1 + 0x1146                            // 0x00352120: addiu $a1, $a1, 0x1146
    a2 = 0x20;                                                  // 0x00352124: addiu $a2, $zero, 0x20
    at = 0x31 << 16;                                            // 0x00352128: lui $at, 0x31
    func_00107ab8();  // 107ab8                                 // 0x0035212c: jal 0x107ab8
    g_0030b574 = v0;  // Global at 0x0030b574                   // 0x00352130: sh $v0, -0x4a8c($at)
    a0 = 0x31 << 16;                                            // 0x00352134: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x00352138: lui $a1, 0x49
    a0 = 0x0030b598;  // a0 + -0x4a68                           // 0x0035213c: addiu $a0, $a0, -0x4a68
    a1 = 0x00491166;  // a1 + 0x1166                            // 0x00352140: addiu $a1, $a1, 0x1166
    func_00107ab8();  // 107ab8                                 // 0x00352144: jal 0x107ab8
    a2 = 0x10;                                                  // 0x00352148: addiu $a2, $zero, 0x10
    a0 = 0x31 << 16;                                            // 0x0035214c: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x00352150: lui $a1, 0x49
    a0 = 0x0030c2a8;  // a0 + -0x3d58                           // 0x00352154: addiu $a0, $a0, -0x3d58
    a1 = 0x0049010c;  // a1 + 0x10c                             // 0x00352158: addiu $a1, $a1, 0x10c
    func_00107ab8();  // 107ab8                                 // 0x0035215c: jal 0x107ab8
    a2 = 4;                                                     // 0x00352160: addiu $a2, $zero, 4
    a0 = 0x31 << 16;                                            // 0x00352164: lui $a0, 0x31
    a1 = 0x49 << 16;                                            // 0x00352168: lui $a1, 0x49
    a0 = 0x0030c2ac;  // a0 + -0x3d54                           // 0x0035216c: addiu $a0, $a0, -0x3d54
    a1 = 0x00491188;  // a1 + 0x1188                            // 0x00352170: addiu $a1, $a1, 0x1188
    func_00107ab8();  // 107ab8                                 // 0x00352174: jal 0x107ab8
    a2 = 8;                                                     // 0x00352178: addiu $a2, $zero, 8
    at = 0x49 << 16;                                            // 0x0035217c: lui $at, 0x49
    s3 = 0;                                                     // 0x00352180: move $s3, $zero
    v0 = g_00491190;  // Global at 0x00491190                   // 0x00352184: lhu $v0, 0x1190($at)
    at = 0x31 << 16;                                            // 0x00352188: lui $at, 0x31
    g_0030c2b4 = v0;  // Global at 0x0030c2b4                   // 0x0035218c: sh $v0, -0x3d4c($at)
    v0 = s3 << 2;                                               // 0x00352190: sll $v0, $s3, 2
label_0x352194:
    s2 = 0;                                                     // 0x00352194: move $s2, $zero
    s0 = s1 + v0;                                               // 0x00352198: addu $s0, $s1, $v0
    a0 = s3;                                                    // 0x0035219c: move $a0, $s3
label_0x3521a0:
    func_007d63e0();  // 7d63e0                                 // 0x003521a0: jal 0x7d63e0
    a1 = s2;                                                    // 0x003521a4: move $a1, $s2
    v1 = -1;                                                    // 0x003521a8: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x3521c0;                          // 0x003521ac: bne $v0, $v1, 0x3521c0
    /* nop */                                                   // 0x003521b0: nop 
    v0 = s0 + s2;                                               // 0x003521b4: addu $v0, $s0, $s2
    goto label_0x3521c8;                                        // 0x003521b8: b 0x3521c8
    *(uint8_t*)((v0) + 0x1078) = v1;                            // 0x003521bc: sb $v1, 0x1078($v0)
label_0x3521c0:
    v1 = s0 + s2;                                               // 0x003521c0: addu $v1, $s0, $s2
    *(uint8_t*)((v1) + 0x1078) = v0;                            // 0x003521c4: sb $v0, 0x1078($v1)
label_0x3521c8:
    s2 = s2 + 1;                                                // 0x003521c8: addiu $s2, $s2, 1
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x003521cc: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x3521a0;                           // 0x003521d0: bnez $v0, 0x3521a0
    a0 = s3;                                                    // 0x003521d4: move $a0, $s3
    s3 = s3 + 1;                                                // 0x003521d8: addiu $s3, $s3, 1
    v0 = (s3 < 0x80) ? 1 : 0;                                   // 0x003521dc: slti $v0, $s3, 0x80
    if (v0 != 0) goto label_0x352194;                           // 0x003521e0: bnez $v0, 0x352194
    v0 = s3 << 2;                                               // 0x003521e4: sll $v0, $s3, 2
    v1 = 0;                                                     // 0x003521e8: move $v1, $zero
    v0 = 0x47 << 16;                                            // 0x003521ec: lui $v0, 0x47
    t0 = 1;                                                     // 0x003521f0: addiu $t0, $zero, 1
    a3 = -1;                                                    // 0x003521f4: addiu $a3, $zero, -1
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x003521f8: addiu $v0, $v0, 0x47e0
    a1 = v1 << 1;                                               // 0x003521fc: sll $a1, $v1, 1
label_0x352200:
    a0 = v1 << 6;                                               // 0x00352200: sll $a0, $v1, 6
    a1 = s1 + a1;                                               // 0x00352204: addu $a1, $s1, $a1
    t1 = 0;                                                     // 0x00352208: move $t1, $zero
    a0 = v0 + a0;                                               // 0x0035220c: addu $a0, $v0, $a0
    t2 = a1 + 0x1478;                                           // 0x00352210: addiu $t2, $a1, 0x1478
    a1 = t1 << 1;                                               // 0x00352214: sll $a1, $t1, 1
label_0x352218:
    a1 = a0 + a1;                                               // 0x00352218: addu $a1, $a0, $a1
    a1 = *(int16_t*)((a1) + 0x2f00);                            // 0x0035221c: lh $a1, 0x2f00($a1)
    at = (a1 < 0x1f5) ? 1 : 0;                                  // 0x00352220: slti $at, $a1, 0x1f5
    if (at == 0) goto label_0x352240;                           // 0x00352224: beqz $at, 0x352240
    /* nop */                                                   // 0x00352228: nop 
    a1 = *(uint16_t*)(t2);                                      // 0x0035222c: lhu $a1, 0($t2)
    a2 = t0 << t1;                                              // 0x00352230: sllv $a2, $t0, $t1
    a2 = a2 & 0xffff;                                           // 0x00352234: andi $a2, $a2, 0xffff
    a1 = a1 | a2;                                               // 0x00352238: or $a1, $a1, $a2
    *(uint16_t*)(t2) = a1;                                      // 0x0035223c: sh $a1, 0($t2)
label_0x352240:
    t1 = t1 + 1;                                                // 0x00352240: addiu $t1, $t1, 1
    a1 = (t1 < 0x10) ? 1 : 0;                                   // 0x00352244: slti $a1, $t1, 0x10
    if (a1 != 0) goto label_0x352218;                           // 0x00352248: bnez $a1, 0x352218
    a1 = t1 << 1;                                               // 0x0035224c: sll $a1, $t1, 1
    a1 = v1 << 4;                                               // 0x00352250: sll $a1, $v1, 4
    t1 = 0;                                                     // 0x00352254: move $t1, $zero
    t2 = s1 + a1;                                               // 0x00352258: addu $t2, $s1, $a1
    a1 = t1 << 1;                                               // 0x0035225c: sll $a1, $t1, 1
label_0x352260:
    a1 = a0 + a1;                                               // 0x00352260: addu $a1, $a0, $a1
    a1 = *(int16_t*)((a1) + 0x2f20);                            // 0x00352264: lh $a1, 0x2f20($a1)
    if (a1 != 0) goto label_0x35227c;                           // 0x00352268: bnez $a1, 0x35227c
    a2 = a1 >> 8;                                               // 0x0035226c: sra $a2, $a1, 8
    a1 = t2 + t1;                                               // 0x00352270: addu $a1, $t2, $t1
    goto label_0x352284;                                        // 0x00352274: b 0x352284
    *(uint8_t*)((a1) + 0x1578) = a3;                            // 0x00352278: sb $a3, 0x1578($a1)
label_0x35227c:
    a1 = t2 + t1;                                               // 0x0035227c: addu $a1, $t2, $t1
    *(uint8_t*)((a1) + 0x1578) = a2;                            // 0x00352280: sb $a2, 0x1578($a1)
label_0x352284:
    t1 = t1 + 1;                                                // 0x00352284: addiu $t1, $t1, 1
    a1 = (t1 < 0x10) ? 1 : 0;                                   // 0x00352288: slti $a1, $t1, 0x10
    if (a1 != 0) goto label_0x352260;                           // 0x0035228c: bnez $a1, 0x352260
    a1 = t1 << 1;                                               // 0x00352290: sll $a1, $t1, 1
    v1 = v1 + 1;                                                // 0x00352294: addiu $v1, $v1, 1
    a0 = (v1 < 0x80) ? 1 : 0;                                   // 0x00352298: slti $a0, $v1, 0x80
    if (a0 != 0) goto label_0x352200;                           // 0x0035229c: bnez $a0, 0x352200
    a1 = v1 << 1;                                               // 0x003522a0: sll $a1, $v1, 1
    a0 = 0x31 << 16;                                            // 0x003522a4: lui $a0, 0x31
    a1 = 0x39 << 16;                                            // 0x003522a8: lui $a1, 0x39
    a0 = 0x0030c2b8;  // a0 + -0x3d48                           // 0x003522ac: addiu $a0, $a0, -0x3d48
    a1 = 0x0038add0;  // a1 + -0x5230                           // 0x003522b0: addiu $a1, $a1, -0x5230
    func_00107ab8();  // 107ab8                                 // 0x003522b4: jal 0x107ab8
    a2 = 0x5c;                                                  // 0x003522b8: addiu $a2, $zero, 0x5c
    s2 = 0x48 << 16;                                            // 0x003522bc: lui $s2, 0x48
    s1 = 0x31 << 16;                                            // 0x003522c0: lui $s1, 0x31
    s2 = 0x0047bd30;  // s2 + -0x42d0                           // 0x003522c4: addiu $s2, $s2, -0x42d0
    s1 = 0x0030c314;  // s1 + -0x3cec                           // 0x003522c8: addiu $s1, $s1, -0x3cec
    goto label_0x35248c;                                        // 0x003522cc: b 0x35248c
    s0 = 0;                                                     // 0x003522d0: move $s0, $zero
label_0x3522d4:
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x003522d4: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x003522d8: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x003522dc: lwc1 $f0, 0x40($s2)
    *(float*)(s1) = FPU_F2;  // Store float                     // 0x003522e0: swc1 $f2, 0($s1)
    *(float*)((s1) + 4) = FPU_F1;  // Store float               // 0x003522e4: swc1 $f1, 4($s1)
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x003522e8: swc1 $f0, 8($s1)
    a1 = *(int16_t*)((s2) + 0x90);                              // 0x003522ec: lh $a1, 0x90($s2)
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x003522f0: lh $a0, 0x92($s2)
    v1 = *(int16_t*)((s2) + 0x94);                              // 0x003522f4: lh $v1, 0x94($s2)
    v0 = *(int16_t*)((s2) + 0x96);                              // 0x003522f8: lh $v0, 0x96($s2)
    *(uint16_t*)((s1) + 0xc) = a1;                              // 0x003522fc: sh $a1, 0xc($s1)
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x00352300: sh $a0, 0xe($s1)
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x00352304: sh $v1, 0x10($s1)
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x00352308: sh $v0, 0x12($s1)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0035230c: lhu $v0, 0x1e2($s2)
    *(uint16_t*)((s1) + 0x14) = v0;                             // 0x00352310: sh $v0, 0x14($s1)
    v0 = *(int16_t*)((s2) + 0x540);                             // 0x00352314: lh $v0, 0x540($s2)
    *(uint16_t*)((s1) + 0x16) = v0;                             // 0x00352318: sh $v0, 0x16($s1)
    v0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0035231c: lbu $v0, 0xbb0($s2)
    *(uint8_t*)((s1) + 0x18) = v0;                              // 0x00352320: sb $v0, 0x18($s1)
    v0 = *(uint8_t*)((s2) + 0xbb2);                             // 0x00352324: lbu $v0, 0xbb2($s2)
    *(uint8_t*)((s1) + 0x19) = v0;                              // 0x00352328: sb $v0, 0x19($s1)
    v0 = *(uint8_t*)((s2) + 0xbd0);                             // 0x0035232c: lbu $v0, 0xbd0($s2)
    *(uint8_t*)((s1) + 0x1c) = v0;                              // 0x00352330: sb $v0, 0x1c($s1)
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x00352334: lhu $v0, 0xbc8($s2)
    if (s0 != 0) goto label_0x352358;                           // 0x00352338: bnez $s0, 0x352358
    *(uint16_t*)((s1) + 0x1a) = v0;                             // 0x0035233c: sh $v0, 0x1a($s1)
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x00352340: lw $v1, 0xbb8($s2)
    v0 = 0x40 << 16;                                            // 0x00352344: lui $v0, 0x40
    v0 = 0x00400003;  // v0 | 3                                 // 0x00352348: ori $v0, $v0, 3
    v0 = v1 & v0;                                               // 0x0035234c: and $v0, $v1, $v0
    goto label_0x35236c;                                        // 0x00352350: b 0x35236c
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x00352354: sw $v0, 0x20($s1)
label_0x352358:
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x00352358: lw $v1, 0xbb8($s2)
    v0 = 0x140 << 16;                                           // 0x0035235c: lui $v0, 0x140
    v0 = 0x01400dfb;  // v0 | 0xdfb                             // 0x00352360: ori $v0, $v0, 0xdfb
    v0 = v1 & v0;                                               // 0x00352364: and $v0, $v1, $v0
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x00352368: sw $v0, 0x20($s1)
label_0x35236c:
    v0 = *(int32_t*)((s2) + 0xbbc);                             // 0x0035236c: lw $v0, 0xbbc($s2)
    a0 = s1 + 0x3c;                                             // 0x00352370: addiu $a0, $s1, 0x3c
    a1 = s2 + 0xc94;                                            // 0x00352374: addiu $a1, $s2, 0xc94
    a2 = 4;                                                     // 0x00352378: addiu $a2, $zero, 4
    v0 = v0 & 0x1038;                                           // 0x0035237c: andi $v0, $v0, 0x1038
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00352380: sw $v0, 0x24($s1)
    v0 = *(int32_t*)((s2) + 0xbc4);                             // 0x00352384: lw $v0, 0xbc4($s2)
    *(uint32_t*)((s1) + 0x28) = v0;                             // 0x00352388: sw $v0, 0x28($s1)
    FPU_F0 = *(float*)((s2) + 0xbd4);  // Load float            // 0x0035238c: lwc1 $f0, 0xbd4($s2)
    *(float*)((s1) + 0x2c) = FPU_F0;  // Store float            // 0x00352390: swc1 $f0, 0x2c($s1)
    v0 = *(uint16_t*)((s2) + 0xbca);                            // 0x00352394: lhu $v0, 0xbca($s2)
    *(uint16_t*)((s1) + 0x30) = v0;                             // 0x00352398: sh $v0, 0x30($s1)
    v0 = *(uint16_t*)((s2) + 0xbcc);                            // 0x0035239c: lhu $v0, 0xbcc($s2)
    *(uint16_t*)((s1) + 0x32) = v0;                             // 0x003523a0: sh $v0, 0x32($s1)
    v0 = *(uint16_t*)((s2) + 0xbce);                            // 0x003523a4: lhu $v0, 0xbce($s2)
    *(uint16_t*)((s1) + 0x34) = v0;                             // 0x003523a8: sh $v0, 0x34($s1)
    v0 = *(uint16_t*)((s2) + 0xc6a);                            // 0x003523ac: lhu $v0, 0xc6a($s2)
    *(uint16_t*)((s1) + 0x36) = v0;                             // 0x003523b0: sh $v0, 0x36($s1)
    v0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x003523b4: lbu $v0, 0xc8c($s2)
    func_00107ab8();  // 107ab8                                 // 0x003523b8: jal 0x107ab8
    *(uint8_t*)((s1) + 0x3a) = v0;                              // 0x003523bc: sb $v0, 0x3a($s1)
    a0 = s1 + 0x40;                                             // 0x003523c0: addiu $a0, $s1, 0x40
    a1 = s2 + 0xc98;                                            // 0x003523c4: addiu $a1, $s2, 0xc98
    func_00107ab8();  // 107ab8                                 // 0x003523c8: jal 0x107ab8
    a2 = 0x20;                                                  // 0x003523cc: addiu $a2, $zero, 0x20
    v0 = *(uint16_t*)((s2) + 0xd18);                            // 0x003523d0: lhu $v0, 0xd18($s2)
    a0 = s1 + 0x64;                                             // 0x003523d4: addiu $a0, $s1, 0x64
    a1 = s2 + 0xd1c;                                            // 0x003523d8: addiu $a1, $s2, 0xd1c
    a2 = 0x10;                                                  // 0x003523dc: addiu $a2, $zero, 0x10
    *(uint16_t*)((s1) + 0x60) = v0;                             // 0x003523e0: sh $v0, 0x60($s1)
    v0 = *(uint16_t*)((s2) + 0xd1a);                            // 0x003523e4: lhu $v0, 0xd1a($s2)
    func_00107ab8();  // 107ab8                                 // 0x003523e8: jal 0x107ab8
    *(uint16_t*)((s1) + 0x62) = v0;                             // 0x003523ec: sh $v0, 0x62($s1)
    v0 = *(int32_t*)((s2) + 0xd2c);                             // 0x003523f0: lw $v0, 0xd2c($s2)
    a0 = s1 + 0x80;                                             // 0x003523f4: addiu $a0, $s1, 0x80
    a1 = s2 + 0xd38;                                            // 0x003523f8: addiu $a1, $s2, 0xd38
    a2 = 0x20;                                                  // 0x003523fc: addiu $a2, $zero, 0x20
    *(uint32_t*)((s1) + 0x74) = v0;                             // 0x00352400: sw $v0, 0x74($s1)
    v0 = *(int32_t*)((s2) + 0xd30);                             // 0x00352404: lw $v0, 0xd30($s2)
    *(uint32_t*)((s1) + 0x78) = v0;                             // 0x00352408: sw $v0, 0x78($s1)
    v0 = *(uint16_t*)((s2) + 0xd34);                            // 0x0035240c: lhu $v0, 0xd34($s2)
    *(uint16_t*)((s1) + 0x7c) = v0;                             // 0x00352410: sh $v0, 0x7c($s1)
    v0 = *(uint8_t*)((s2) + 0xd36);                             // 0x00352414: lbu $v0, 0xd36($s2)
    *(uint8_t*)((s1) + 0x7e) = v0;                              // 0x00352418: sb $v0, 0x7e($s1)
    v0 = *(uint8_t*)((s2) + 0xd37);                             // 0x0035241c: lbu $v0, 0xd37($s2)
    func_00107ab8();  // 107ab8                                 // 0x00352420: jal 0x107ab8
    *(uint8_t*)((s1) + 0x7f) = v0;                              // 0x00352424: sb $v0, 0x7f($s1)
    a0 = s1 + 0xa0;                                             // 0x00352428: addiu $a0, $s1, 0xa0
    a1 = s2 + 0xd58;                                            // 0x0035242c: addiu $a1, $s2, 0xd58
    func_00107ab8();  // 107ab8                                 // 0x00352430: jal 0x107ab8
    a2 = 0x20;                                                  // 0x00352434: addiu $a2, $zero, 0x20
    a0 = s1 + 0xc0;                                             // 0x00352438: addiu $a0, $s1, 0xc0
    a1 = s2 + 0xfcc;                                            // 0x0035243c: addiu $a1, $s2, 0xfcc
    func_00107ab8();  // 107ab8                                 // 0x00352440: jal 0x107ab8
    a2 = 0x40;                                                  // 0x00352444: addiu $a2, $zero, 0x40
    v0 = *(int8_t*)((s2) + 0x1028);                             // 0x00352448: lb $v0, 0x1028($s2)
    s0 = s0 + 1;                                                // 0x0035244c: addiu $s0, $s0, 1
    *(uint8_t*)((s1) + 0x3b) = v0;                              // 0x00352450: sb $v0, 0x3b($s1)
    v0 = *(uint8_t*)((s2) + 0x10d0);                            // 0x00352454: lbu $v0, 0x10d0($s2)
    *(uint8_t*)((s1) + 0x1d) = v0;                              // 0x00352458: sb $v0, 0x1d($s1)
    v0 = *(uint8_t*)((s2) + 0x1083);                            // 0x0035245c: lbu $v0, 0x1083($s2)
    *(uint8_t*)((s1) + 0x1e) = v0;                              // 0x00352460: sb $v0, 0x1e($s1)
    v0 = *(uint8_t*)((s2) + 0x100d);                            // 0x00352464: lbu $v0, 0x100d($s2)
    *(uint8_t*)((s1) + 0x1f) = v0;                              // 0x00352468: sb $v0, 0x1f($s1)
    v0 = *(int32_t*)((s2) + 0x10c4);                            // 0x0035246c: lw $v0, 0x10c4($s2)
    *(uint32_t*)((s1) + 0x100) = v0;                            // 0x00352470: sw $v0, 0x100($s1)
    v0 = *(int32_t*)((s2) + 0x10c8);                            // 0x00352474: lw $v0, 0x10c8($s2)
    *(uint32_t*)((s1) + 0x104) = v0;                            // 0x00352478: sw $v0, 0x104($s1)
    v0 = *(int32_t*)((s2) + 0x1050);                            // 0x0035247c: lw $v0, 0x1050($s2)
    *(uint32_t*)((s1) + 0x108) = v0;                            // 0x00352480: sw $v0, 0x108($s1)
    s2 = s2 + 0x1100;                                           // 0x00352484: addiu $s2, $s2, 0x1100
    s1 = s1 + 0x10c;                                            // 0x00352488: addiu $s1, $s1, 0x10c
label_0x35248c:
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x0035248c: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x3522d4;                           // 0x00352490: bnez $v0, 0x3522d4
    a1 = 0x36 << 16;                                            // 0x00352494: lui $a1, 0x36
    a0 = 0x31 << 16;                                            // 0x00352498: lui $a0, 0x31
    a1 = 0x00362c70;  // a1 + 0x2c70                            // 0x0035249c: addiu $a1, $a1, 0x2c70
    a0 = 0x0030c638;  // a0 + -0x39c8                           // 0x003524a0: addiu $a0, $a0, -0x39c8
    v1 = 0;                                                     // 0x003524a4: move $v1, $zero
label_0x3524a8:
    v0 = *(uint8_t*)(a1);                                       // 0x003524a8: lbu $v0, 0($a1)
    if (v0 == 0) goto label_0x35253c;                           // 0x003524ac: beqz $v0, 0x35253c
    /* nop */                                                   // 0x003524b0: nop 
    v0 = *(uint16_t*)((a1) + 4);                                // 0x003524b4: lhu $v0, 4($a1)
    *(uint16_t*)(a0) = v0;                                      // 0x003524b8: sh $v0, 0($a0)
    v0 = *(uint8_t*)((a1) + 7);                                 // 0x003524bc: lbu $v0, 7($a1)
    *(uint8_t*)((a0) + 2) = v0;                                 // 0x003524c0: sb $v0, 2($a0)
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x003524c4: lbu $v0, 1($a1)
    *(uint8_t*)((a0) + 3) = v0;                                 // 0x003524c8: sb $v0, 3($a0)
    FPU_F2 = *(float*)((a1) + 8);  // Load float                // 0x003524cc: lwc1 $f2, 8($a1)
    FPU_F1 = *(float*)((a1) + 0xc);  // Load float              // 0x003524d0: lwc1 $f1, 0xc($a1)
    FPU_F0 = *(float*)((a1) + 0x10);  // Load float             // 0x003524d4: lwc1 $f0, 0x10($a1)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x003524d8: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x003524dc: swc1 $f1, 8($a0)
    *(float*)((a0) + 0xc) = FPU_F0;  // Store float             // 0x003524e0: swc1 $f0, 0xc($a0)
    v0 = *(uint16_t*)((a1) + 0x14);                             // 0x003524e4: lhu $v0, 0x14($a1)
    *(uint16_t*)((a0) + 0x10) = v0;                             // 0x003524e8: sh $v0, 0x10($a0)
    v0 = *(uint16_t*)((a1) + 0x22);                             // 0x003524ec: lhu $v0, 0x22($a1)
    *(uint16_t*)((a0) + 0x12) = v0;                             // 0x003524f0: sh $v0, 0x12($a0)
    v0 = *(int32_t*)((a1) + 0x38);                              // 0x003524f4: lw $v0, 0x38($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x003524f8: sw $v0, 0x14($a0)
    v0 = *(int32_t*)((a1) + 0x3c);                              // 0x003524fc: lw $v0, 0x3c($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x00352500: sw $v0, 0x18($a0)
    v0 = *(int32_t*)((a1) + 0x40);                              // 0x00352504: lw $v0, 0x40($a1)
    *(uint32_t*)((a0) + 0x1c) = v0;                             // 0x00352508: sw $v0, 0x1c($a0)
    v0 = *(uint8_t*)(a1);                                       // 0x0035250c: lbu $v0, 0($a1)
    *(uint8_t*)((a0) + 0x20) = v0;                              // 0x00352510: sb $v0, 0x20($a0)
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x00352514: lbu $v0, 3($a1)
    *(uint8_t*)((a0) + 0x21) = v0;                              // 0x00352518: sb $v0, 0x21($a0)
    v0 = *(uint8_t*)((a1) + 0x20);                              // 0x0035251c: lbu $v0, 0x20($a1)
    *(uint8_t*)((a0) + 0x22) = v0;                              // 0x00352520: sb $v0, 0x22($a0)
    v0 = *(uint8_t*)((a1) + 6);                                 // 0x00352524: lbu $v0, 6($a1)
    *(uint8_t*)((a0) + 0x23) = v0;                              // 0x00352528: sb $v0, 0x23($a0)
    v0 = *(uint16_t*)((a1) + 0x16);                             // 0x0035252c: lhu $v0, 0x16($a1)
    *(uint16_t*)((a0) + 0x24) = v0;                             // 0x00352530: sh $v0, 0x24($a0)
    v0 = *(int32_t*)((a1) + 0x28);                              // 0x00352534: lw $v0, 0x28($a1)
    *(uint32_t*)((a0) + 0x28) = v0;                             // 0x00352538: sw $v0, 0x28($a0)
label_0x35253c:
    v1 = v1 + 1;                                                // 0x0035253c: addiu $v1, $v1, 1
    a1 = a1 + 0x78;                                             // 0x00352540: addiu $a1, $a1, 0x78
    v0 = (v1 < 0x40) ? 1 : 0;                                   // 0x00352544: slti $v0, $v1, 0x40
    if (v0 != 0) goto label_0x3524a8;                           // 0x00352548: bnez $v0, 0x3524a8
    a0 = a0 + 0x2c;                                             // 0x0035254c: addiu $a0, $a0, 0x2c
    a1 = 0x76 << 16;                                            // 0x00352550: lui $a1, 0x76
    a0 = 0x31 << 16;                                            // 0x00352554: lui $a0, 0x31
    a1 = 0x00760630;  // a1 + 0x630                             // 0x00352558: addiu $a1, $a1, 0x630
    a0 = 0x0030d138;  // a0 + -0x2ec8                           // 0x0035255c: addiu $a0, $a0, -0x2ec8
    goto label_0x3525d0;                                        // 0x00352560: b 0x3525d0
    v1 = 0;                                                     // 0x00352564: move $v1, $zero
label_0x352568:
    v0 = *(int32_t*)((a1) + 0x10);                              // 0x00352568: lw $v0, 0x10($a1)
    v1 = v1 + 1;                                                // 0x0035256c: addiu $v1, $v1, 1
    *(uint32_t*)(a0) = v0;                                      // 0x00352570: sw $v0, 0($a0)
    v0 = *(int32_t*)((a1) + 0x14);                              // 0x00352574: lw $v0, 0x14($a1)
    *(uint32_t*)((a0) + 4) = v0;                                // 0x00352578: sw $v0, 4($a0)
    v0 = *(int32_t*)((a1) + 0x18);                              // 0x0035257c: lw $v0, 0x18($a1)
    *(uint32_t*)((a0) + 8) = v0;                                // 0x00352580: sw $v0, 8($a0)
    v0 = *(int16_t*)((a1) + 0x1c);                              // 0x00352584: lh $v0, 0x1c($a1)
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x00352588: sh $v0, 0xc($a0)
    v0 = *(uint8_t*)((a1) + 0x20);                              // 0x0035258c: lbu $v0, 0x20($a1)
    *(uint8_t*)((a0) + 0xe) = v0;                               // 0x00352590: sb $v0, 0xe($a0)
    v0 = *(int8_t*)((a1) + 0x21);                               // 0x00352594: lb $v0, 0x21($a1)
    *(uint8_t*)((a0) + 0xf) = v0;                               // 0x00352598: sb $v0, 0xf($a0)
    v0 = *(uint8_t*)((a1) + 0x22);                              // 0x0035259c: lbu $v0, 0x22($a1)
    *(uint8_t*)((a0) + 0x10) = v0;                              // 0x003525a0: sb $v0, 0x10($a0)
    v0 = *(uint8_t*)((a1) + 0x2a);                              // 0x003525a4: lbu $v0, 0x2a($a1)
    *(uint8_t*)((a0) + 0x11) = v0;                              // 0x003525a8: sb $v0, 0x11($a0)
    v0 = *(uint8_t*)((a1) + 0x2e);                              // 0x003525ac: lbu $v0, 0x2e($a1)
    *(uint8_t*)((a0) + 0x12) = v0;                              // 0x003525b0: sb $v0, 0x12($a0)
    v0 = *(uint8_t*)((a1) + 0x40);                              // 0x003525b4: lbu $v0, 0x40($a1)
    *(uint8_t*)((a0) + 0x13) = v0;                              // 0x003525b8: sb $v0, 0x13($a0)
    v0 = *(uint8_t*)((a1) + 0x45);                              // 0x003525bc: lbu $v0, 0x45($a1)
    v0 = v0 & 7;                                                // 0x003525c0: andi $v0, $v0, 7
    a1 = a1 + 0x60;                                             // 0x003525c4: addiu $a1, $a1, 0x60
    *(uint8_t*)((a0) + 0x14) = v0;                              // 0x003525c8: sb $v0, 0x14($a0)
    a0 = a0 + 0x18;                                             // 0x003525cc: addiu $a0, $a0, 0x18
label_0x3525d0:
    at = 0x49 << 16;                                            // 0x003525d0: lui $at, 0x49
    v0 = g_0049135e;  // Global at 0x0049135e                   // 0x003525d4: lbu $v0, 0x135e($at)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x003525d8: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x352568;                           // 0x003525dc: bnez $v0, 0x352568
    /* nop */                                                   // 0x003525e0: nop 
    a0 = 0x31 << 16;                                            // 0x003525e4: lui $a0, 0x31
    a1 = 0;                                                     // 0x003525e8: move $a1, $zero
    func_00660f20();  // 660f20                                 // 0x003525ec: jal 0x660f20
    a0 = 0x0030e938;  // a0 + -0x16c8                           // 0x003525f0: addiu $a0, $a0, -0x16c8
    a3 = 0x39 << 16;                                            // 0x003525f4: lui $a3, 0x39
    a2 = 0x31 << 16;                                            // 0x003525f8: lui $a2, 0x31
    a3 = 0x00397b40;  // a3 + 0x7b40                            // 0x003525fc: addiu $a3, $a3, 0x7b40
    a2 = 0x0030f238;  // a2 + -0xdc8                            // 0x00352600: addiu $a2, $a2, -0xdc8
    a1 = 0;                                                     // 0x00352604: move $a1, $zero
    v0 = 0x202a << 16;                                          // 0x00352608: lui $v0, 0x202a
    a0 = 0x202a0c01;  // v0 | 0xc01                             // 0x0035260c: ori $a0, $v0, 0xc01
label_0x352610:
    v1 = *(int8_t*)(a3);                                        // 0x00352610: lb $v1, 0($a3)
    a1 = a1 + 1;                                                // 0x00352614: addiu $a1, $a1, 1
    v0 = (a1 < 0x100) ? 1 : 0;                                  // 0x00352618: slti $v0, $a1, 0x100
    *(uint8_t*)(a2) = v1;                                       // 0x0035261c: sb $v1, 0($a2)
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x00352620: lbu $v1, 1($a3)
    *(uint8_t*)((a2) + 1) = v1;                                 // 0x00352624: sb $v1, 1($a2)
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x00352628: lbu $v1, 2($a3)
    *(uint8_t*)((a2) + 2) = v1;                                 // 0x0035262c: sb $v1, 2($a2)
    v1 = *(int8_t*)((a3) + 3);                                  // 0x00352630: lb $v1, 3($a3)
    *(uint8_t*)((a2) + 3) = v1;                                 // 0x00352634: sb $v1, 3($a2)
    FPU_F2 = *(float*)((a3) + 8);  // Load float                // 0x00352638: lwc1 $f2, 8($a3)
    FPU_F1 = *(float*)((a3) + 0xc);  // Load float              // 0x0035263c: lwc1 $f1, 0xc($a3)
    FPU_F0 = *(float*)((a3) + 0x10);  // Load float             // 0x00352640: lwc1 $f0, 0x10($a3)
    *(float*)((a2) + 4) = FPU_F2;  // Store float               // 0x00352644: swc1 $f2, 4($a2)
    *(float*)((a2) + 8) = FPU_F1;  // Store float               // 0x00352648: swc1 $f1, 8($a2)
    *(float*)((a2) + 0xc) = FPU_F0;  // Store float             // 0x0035264c: swc1 $f0, 0xc($a2)
    v1 = *(uint16_t*)((a3) + 4);                                // 0x00352650: lhu $v1, 4($a3)
    *(uint16_t*)((a2) + 0x10) = v1;                             // 0x00352654: sh $v1, 0x10($a2)
    v1 = *(uint16_t*)((a3) + 6);                                // 0x00352658: lhu $v1, 6($a3)
    *(uint16_t*)((a2) + 0x12) = v1;                             // 0x0035265c: sh $v1, 0x12($a2)
    v1 = *(int32_t*)((a3) + 0x18);                              // 0x00352660: lw $v1, 0x18($a3)
    v1 = v1 & a0;                                               // 0x00352664: and $v1, $v1, $a0
    *(uint32_t*)((a2) + 0x14) = v1;                             // 0x00352668: sw $v1, 0x14($a2)
    v1 = *(int16_t*)((a3) + 0x24);                              // 0x0035266c: lh $v1, 0x24($a3)
    *(uint16_t*)((a2) + 0x18) = v1;                             // 0x00352670: sh $v1, 0x18($a2)
    v1 = *(uint16_t*)((a3) + 0x28);                             // 0x00352674: lhu $v1, 0x28($a3)
    *(uint16_t*)((a2) + 0x1a) = v1;                             // 0x00352678: sh $v1, 0x1a($a2)
    v1 = *(int8_t*)((a3) + 0x2c);                               // 0x0035267c: lb $v1, 0x2c($a3)
    *(uint8_t*)((a2) + 0x1c) = v1;                              // 0x00352680: sb $v1, 0x1c($a2)
    v1 = *(int8_t*)((a3) + 0x2d);                               // 0x00352684: lb $v1, 0x2d($a3)
    *(uint8_t*)((a2) + 0x1d) = v1;                              // 0x00352688: sb $v1, 0x1d($a2)
    v1 = *(uint16_t*)((a3) + 0x16);                             // 0x0035268c: lhu $v1, 0x16($a3)
    *(uint16_t*)((a2) + 0x1e) = v1;                             // 0x00352690: sh $v1, 0x1e($a2)
    a3 = a3 + 0x3c;                                             // 0x00352694: addiu $a3, $a3, 0x3c
    if (v0 != 0) goto label_0x352610;                           // 0x00352698: bnez $v0, 0x352610
    a2 = a2 + 0x20;                                             // 0x0035269c: addiu $a2, $a2, 0x20
    a2 = 0x39 << 16;                                            // 0x003526a0: lui $a2, 0x39
    a1 = 0x31 << 16;                                            // 0x003526a4: lui $a1, 0x31
    a2 = 0x00396e10;  // a2 + 0x6e10                            // 0x003526a8: addiu $a2, $a2, 0x6e10
    a1 = 0x00311238;  // a1 + 0x1238                            // 0x003526ac: addiu $a1, $a1, 0x1238
    a0 = 0;                                                     // 0x003526b0: move $a0, $zero
label_0x3526b4:
    v1 = *(int8_t*)(a2);                                        // 0x003526b4: lb $v1, 0($a2)
    a0 = a0 + 1;                                                // 0x003526b8: addiu $a0, $a0, 1
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x003526bc: slti $v0, $a0, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x003526c0: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a2) + 3);                                 // 0x003526c4: lbu $v1, 3($a2)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x003526c8: sb $v1, 1($a1)
    v1 = *(int8_t*)((a2) + 0x16);                               // 0x003526cc: lb $v1, 0x16($a2)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x003526d0: sb $v1, 2($a1)
    v1 = *(int8_t*)((a2) + 0x17);                               // 0x003526d4: lb $v1, 0x17($a2)
    *(uint8_t*)((a1) + 3) = v1;                                 // 0x003526d8: sb $v1, 3($a1)
    v1 = *(int32_t*)((a2) + 0x20);                              // 0x003526dc: lw $v1, 0x20($a2)
    v1 = v1 & 0x407d;                                           // 0x003526e0: andi $v1, $v1, 0x407d
    a2 = a2 + 0x40;                                             // 0x003526e4: addiu $a2, $a2, 0x40
    *(uint32_t*)((a1) + 4) = v1;                                // 0x003526e8: sw $v1, 4($a1)
    if (v0 != 0) goto label_0x3526b4;                           // 0x003526ec: bnez $v0, 0x3526b4
    a1 = a1 + 8;                                                // 0x003526f0: addiu $a1, $a1, 8
    s0 = 0x31 << 16;                                            // 0x003526f4: lui $s0, 0x31
    a1 = 0x49 << 16;                                            // 0x003526f8: lui $a1, 0x49
    s0 = 0x003112b8;  // s0 + 0x12b8                            // 0x003526fc: addiu $s0, $s0, 0x12b8
    a1 = 0x00491230;  // a1 + 0x1230                            // 0x00352700: addiu $a1, $a1, 0x1230
    a0 = s0;                                                    // 0x00352704: move $a0, $s0
    func_00107ab8();  // 107ab8                                 // 0x00352708: jal 0x107ab8
    a2 = 0x18;                                                  // 0x0035270c: addiu $a2, $zero, 0x18
    a1 = 0x49 << 16;                                            // 0x00352710: lui $a1, 0x49
    a0 = 0x003112d0;  // s0 + 0x18                              // 0x00352714: addiu $a0, $s0, 0x18
    a1 = 0x00491248;  // a1 + 0x1248                            // 0x00352718: addiu $a1, $a1, 0x1248
    func_00107ab8();  // 107ab8                                 // 0x0035271c: jal 0x107ab8
    a2 = 0x10;                                                  // 0x00352720: addiu $a2, $zero, 0x10
    a1 = 0x49 << 16;                                            // 0x00352724: lui $a1, 0x49
    a0 = 0x003112e0;  // s0 + 0x28                              // 0x00352728: addiu $a0, $s0, 0x28
    a1 = 0x00491258;  // a1 + 0x1258                            // 0x0035272c: addiu $a1, $a1, 0x1258
    func_00107ab8();  // 107ab8                                 // 0x00352730: jal 0x107ab8
    a2 = 0x10;                                                  // 0x00352734: addiu $a2, $zero, 0x10
    a1 = 0x49 << 16;                                            // 0x00352738: lui $a1, 0x49
    a0 = 0x003112f0;  // s0 + 0x38                              // 0x0035273c: addiu $a0, $s0, 0x38
    a1 = 0x00491268;  // a1 + 0x1268                            // 0x00352740: addiu $a1, $a1, 0x1268
    func_00107ab8();  // 107ab8                                 // 0x00352744: jal 0x107ab8
    a2 = 0x20;                                                  // 0x00352748: addiu $a2, $zero, 0x20
    a0 = 0x31 << 16;                                            // 0x0035274c: lui $a0, 0x31
    func_006bac20();  // 6bac20                                 // 0x00352750: jal 0x6bac20
    a0 = 0x00311310;  // a0 + 0x1310                            // 0x00352754: addiu $a0, $a0, 0x1310
    s0 = 0x31 << 16;                                            // 0x00352758: lui $s0, 0x31
    a1 = 0x54 << 16;                                            // 0x0035275c: lui $a1, 0x54
    s0 = 0x00311b10;  // s0 + 0x1b10                            // 0x00352760: addiu $s0, $s0, 0x1b10
    a1 = 0x00541f50;  // a1 + 0x1f50                            // 0x00352764: addiu $a1, $a1, 0x1f50
    a0 = s0;                                                    // 0x00352768: move $a0, $s0
    func_00107ab8();  // 107ab8                                 // 0x0035276c: jal 0x107ab8
    a2 = 0x40;                                                  // 0x00352770: addiu $a2, $zero, 0x40
    a1 = 0x54 << 16;                                            // 0x00352774: lui $a1, 0x54
    a0 = 0x00311b50;  // s0 + 0x40                              // 0x00352778: addiu $a0, $s0, 0x40
    a1 = 0x00541f10;  // a1 + 0x1f10                            // 0x0035277c: addiu $a1, $a1, 0x1f10
    func_00107ab8();  // 107ab8                                 // 0x00352780: jal 0x107ab8
    a2 = 0x40;                                                  // 0x00352784: addiu $a2, $zero, 0x40
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00352788: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0035278c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00352790: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00352794: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00352798: lq $s0, 0($sp)
    return;                                                     // 0x0035279c: jr $ra
    sp = sp + 0x50;                                             // 0x003527a0: addiu $sp, $sp, 0x50
}
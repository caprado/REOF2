void func_00352e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00352e50: addiu $sp, $sp, -0x50
    a0 = 0x39 << 16;                                            // 0x00352e54: lui $a0, 0x39
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00352e58: sd $ra, 0x40($sp)
    a1 = 0x31 << 16;                                            // 0x00352e5c: lui $a1, 0x31
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00352e60: sq $s3, 0x30($sp)
    a0 = 0x0038add0;  // a0 + -0x5230                           // 0x00352e64: addiu $a0, $a0, -0x5230
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00352e68: sq $s2, 0x20($sp)
    a1 = 0x0030c2b8;  // a1 + -0x3d48                           // 0x00352e6c: addiu $a1, $a1, -0x3d48
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00352e70: sq $s1, 0x10($sp)
    a2 = 0x5c;                                                  // 0x00352e74: addiu $a2, $zero, 0x5c
    func_00107ab8();  // 107ab8                                 // 0x00352e78: jal 0x107ab8
    *(vec128_t*)(sp) = s0;                                      // 0x00352e7c: sq $s0, 0($sp)
    s1 = 0x48 << 16;                                            // 0x00352e80: lui $s1, 0x48
    s0 = 0x31 << 16;                                            // 0x00352e84: lui $s0, 0x31
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x00352e88: addiu $s1, $s1, -0x42d0
    s0 = 0x0030c314;  // s0 + -0x3cec                           // 0x00352e8c: addiu $s0, $s0, -0x3cec
    s2 = 0;                                                     // 0x00352e90: move $s2, $zero
label_0x352e94:
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x00352e94: lwc1 $f2, 0($s0)
    a0 = s1;                                                    // 0x00352e98: move $a0, $s1
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x00352e9c: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x00352ea0: lwc1 $f0, 8($s0)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00352ea4: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00352ea8: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00352eac: swc1 $f0, 0x40($s1)
    a2 = *(int16_t*)((s0) + 0xc);                               // 0x00352eb0: lh $a2, 0xc($s0)
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x00352eb4: lh $a1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x00352eb8: lh $v1, 0x10($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00352ebc: lh $v0, 0x12($s0)
    *(uint16_t*)((s1) + 0x90) = a2;                             // 0x00352ec0: sh $a2, 0x90($s1)
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x00352ec4: sh $a1, 0x92($s1)
    *(uint16_t*)((s1) + 0x94) = v1;                             // 0x00352ec8: sh $v1, 0x94($s1)
    *(uint16_t*)((s1) + 0x96) = v0;                             // 0x00352ecc: sh $v0, 0x96($s1)
    v0 = *(uint16_t*)((s0) + 0x14);                             // 0x00352ed0: lhu $v0, 0x14($s0)
    *(uint16_t*)((s1) + 0x1e2) = v0;                            // 0x00352ed4: sh $v0, 0x1e2($s1)
    v0 = *(int16_t*)((s0) + 0x16);                              // 0x00352ed8: lh $v0, 0x16($s0)
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x00352edc: sh $v0, 0x540($s1)
    v0 = *(uint8_t*)((s0) + 0x19);                              // 0x00352ee0: lbu $v0, 0x19($s0)
    *(uint8_t*)((s1) + 0xbb2) = v0;                             // 0x00352ee4: sb $v0, 0xbb2($s1)
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x00352ee8: lw $v0, 0x28($s0)
    *(uint32_t*)((s1) + 0xbc4) = v0;                            // 0x00352eec: sw $v0, 0xbc4($s1)
    FPU_F0 = *(float*)((s0) + 0x2c);  // Load float             // 0x00352ef0: lwc1 $f0, 0x2c($s0)
    *(float*)((s1) + 0xbd4) = FPU_F0;  // Store float           // 0x00352ef4: swc1 $f0, 0xbd4($s1)
    v0 = *(uint16_t*)((s0) + 0x30);                             // 0x00352ef8: lhu $v0, 0x30($s0)
    *(uint16_t*)((s1) + 0xbca) = v0;                            // 0x00352efc: sh $v0, 0xbca($s1)
    v0 = *(uint16_t*)((s0) + 0x32);                             // 0x00352f00: lhu $v0, 0x32($s0)
    *(uint16_t*)((s1) + 0xbcc) = v0;                            // 0x00352f04: sh $v0, 0xbcc($s1)
    v0 = *(uint16_t*)((s0) + 0x34);                             // 0x00352f08: lhu $v0, 0x34($s0)
    *(uint16_t*)((s1) + 0xbce) = v0;                            // 0x00352f0c: sh $v0, 0xbce($s1)
    v0 = *(uint16_t*)((s0) + 0x36);                             // 0x00352f10: lhu $v0, 0x36($s0)
    *(uint16_t*)((s1) + 0xc6a) = v0;                            // 0x00352f14: sh $v0, 0xc6a($s1)
    v0 = *(uint8_t*)((s0) + 0x3a);                              // 0x00352f18: lbu $v0, 0x3a($s0)
    func_005c5b30();  // 5c5b30                                 // 0x00352f1c: jal 0x5c5b30
    *(uint8_t*)((s1) + 0xc8c) = v0;                             // 0x00352f20: sb $v0, 0xc8c($s1)
    *(uint16_t*)((s1) + 0xcb8) = v0;                            // 0x00352f24: sh $v0, 0xcb8($s1)
    a0 = s1 + 0xc94;                                            // 0x00352f28: addiu $a0, $s1, 0xc94
    a1 = s0 + 0x3c;                                             // 0x00352f2c: addiu $a1, $s0, 0x3c
    func_00107ab8();  // 107ab8                                 // 0x00352f30: jal 0x107ab8
    a2 = 4;                                                     // 0x00352f34: addiu $a2, $zero, 4
    a0 = s1 + 0xc98;                                            // 0x00352f38: addiu $a0, $s1, 0xc98
    a1 = s0 + 0x40;                                             // 0x00352f3c: addiu $a1, $s0, 0x40
    func_00107ab8();  // 107ab8                                 // 0x00352f40: jal 0x107ab8
    a2 = 0x20;                                                  // 0x00352f44: addiu $a2, $zero, 0x20
    v0 = *(uint16_t*)((s0) + 0x60);                             // 0x00352f48: lhu $v0, 0x60($s0)
    a0 = s1 + 0xd1c;                                            // 0x00352f4c: addiu $a0, $s1, 0xd1c
    a1 = s0 + 0x64;                                             // 0x00352f50: addiu $a1, $s0, 0x64
    a2 = 0x10;                                                  // 0x00352f54: addiu $a2, $zero, 0x10
    *(uint16_t*)((s1) + 0xd18) = v0;                            // 0x00352f58: sh $v0, 0xd18($s1)
    v0 = *(uint16_t*)((s0) + 0x62);                             // 0x00352f5c: lhu $v0, 0x62($s0)
    func_00107ab8();  // 107ab8                                 // 0x00352f60: jal 0x107ab8
    *(uint16_t*)((s1) + 0xd1a) = v0;                            // 0x00352f64: sh $v0, 0xd1a($s1)
    v0 = *(int32_t*)((s0) + 0x74);                              // 0x00352f68: lw $v0, 0x74($s0)
    a0 = s1 + 0xd38;                                            // 0x00352f6c: addiu $a0, $s1, 0xd38
    a1 = s0 + 0x80;                                             // 0x00352f70: addiu $a1, $s0, 0x80
    a2 = 0x20;                                                  // 0x00352f74: addiu $a2, $zero, 0x20
    *(uint32_t*)((s1) + 0xd2c) = v0;                            // 0x00352f78: sw $v0, 0xd2c($s1)
    v0 = *(int32_t*)((s0) + 0x78);                              // 0x00352f7c: lw $v0, 0x78($s0)
    *(uint32_t*)((s1) + 0xd30) = v0;                            // 0x00352f80: sw $v0, 0xd30($s1)
    v0 = *(uint16_t*)((s0) + 0x7c);                             // 0x00352f84: lhu $v0, 0x7c($s0)
    *(uint16_t*)((s1) + 0xd34) = v0;                            // 0x00352f88: sh $v0, 0xd34($s1)
    v0 = *(uint8_t*)((s0) + 0x7e);                              // 0x00352f8c: lbu $v0, 0x7e($s0)
    *(uint8_t*)((s1) + 0xd36) = v0;                             // 0x00352f90: sb $v0, 0xd36($s1)
    v0 = *(uint8_t*)((s0) + 0x7f);                              // 0x00352f94: lbu $v0, 0x7f($s0)
    func_00107ab8();  // 107ab8                                 // 0x00352f98: jal 0x107ab8
    *(uint8_t*)((s1) + 0xd37) = v0;                             // 0x00352f9c: sb $v0, 0xd37($s1)
    a0 = s1 + 0xd58;                                            // 0x00352fa0: addiu $a0, $s1, 0xd58
    a1 = s0 + 0xa0;                                             // 0x00352fa4: addiu $a1, $s0, 0xa0
    func_00107ab8();  // 107ab8                                 // 0x00352fa8: jal 0x107ab8
    a2 = 0x20;                                                  // 0x00352fac: addiu $a2, $zero, 0x20
    a0 = s1 + 0xfcc;                                            // 0x00352fb0: addiu $a0, $s1, 0xfcc
    a1 = s0 + 0xc0;                                             // 0x00352fb4: addiu $a1, $s0, 0xc0
    func_00107ab8();  // 107ab8                                 // 0x00352fb8: jal 0x107ab8
    a2 = 0x40;                                                  // 0x00352fbc: addiu $a2, $zero, 0x40
    v0 = *(int8_t*)((s0) + 0x3b);                               // 0x00352fc0: lb $v0, 0x3b($s0)
    *(uint8_t*)((s1) + 0x1028) = v0;                            // 0x00352fc4: sb $v0, 0x1028($s1)
    v0 = *(uint8_t*)((s0) + 0x1d);                              // 0x00352fc8: lbu $v0, 0x1d($s0)
    *(uint8_t*)((s1) + 0x10d0) = v0;                            // 0x00352fcc: sb $v0, 0x10d0($s1)
    v0 = *(uint8_t*)((s0) + 0x1e);                              // 0x00352fd0: lbu $v0, 0x1e($s0)
    *(uint8_t*)((s1) + 0x1083) = v0;                            // 0x00352fd4: sb $v0, 0x1083($s1)
    a1 = *(uint8_t*)((s1) + 0x1083);                            // 0x00352fd8: lbu $a1, 0x1083($s1)
    func_007e97d0();  // 7e97d0                                 // 0x00352fdc: jal 0x7e97d0
    a0 = s1;                                                    // 0x00352fe0: move $a0, $s1
    v1 = *(uint8_t*)((s0) + 0x1f);                              // 0x00352fe4: lbu $v1, 0x1f($s0)
    s2 = s2 + 1;                                                // 0x00352fe8: addiu $s2, $s2, 1
    v0 = (s2 < 3) ? 1 : 0;                                      // 0x00352fec: slti $v0, $s2, 3
    *(uint8_t*)((s1) + 0x100d) = v1;                            // 0x00352ff0: sb $v1, 0x100d($s1)
    v1 = *(int32_t*)((s0) + 0x100);                             // 0x00352ff4: lw $v1, 0x100($s0)
    *(uint32_t*)((s1) + 0x10c4) = v1;                           // 0x00352ff8: sw $v1, 0x10c4($s1)
    v1 = *(int32_t*)((s0) + 0x104);                             // 0x00352ffc: lw $v1, 0x104($s0)
    *(uint32_t*)((s1) + 0x10c8) = v1;                           // 0x00353000: sw $v1, 0x10c8($s1)
    v1 = *(int32_t*)((s0) + 0x108);                             // 0x00353004: lw $v1, 0x108($s0)
    *(uint32_t*)((s1) + 0x1050) = v1;                           // 0x00353008: sw $v1, 0x1050($s1)
    s0 = s0 + 0x10c;                                            // 0x0035300c: addiu $s0, $s0, 0x10c
    if (v0 != 0) goto label_0x352e94;                           // 0x00353010: bnez $v0, 0x352e94
    s1 = s1 + 0x1100;                                           // 0x00353014: addiu $s1, $s1, 0x1100
    s0 = 0x31 << 16;                                            // 0x00353018: lui $s0, 0x31
    a0 = 0x49 << 16;                                            // 0x0035301c: lui $a0, 0x49
    s0 = 0x003112b8;  // s0 + 0x12b8                            // 0x00353020: addiu $s0, $s0, 0x12b8
    a0 = 0x00491230;  // a0 + 0x1230                            // 0x00353024: addiu $a0, $a0, 0x1230
    a1 = s0;                                                    // 0x00353028: move $a1, $s0
    func_00107ab8();  // 107ab8                                 // 0x0035302c: jal 0x107ab8
    a2 = 0x18;                                                  // 0x00353030: addiu $a2, $zero, 0x18
    a0 = 0x49 << 16;                                            // 0x00353034: lui $a0, 0x49
    a1 = 0x003112d0;  // s0 + 0x18                              // 0x00353038: addiu $a1, $s0, 0x18
    a0 = 0x00491248;  // a0 + 0x1248                            // 0x0035303c: addiu $a0, $a0, 0x1248
    func_00107ab8();  // 107ab8                                 // 0x00353040: jal 0x107ab8
    a2 = 0x10;                                                  // 0x00353044: addiu $a2, $zero, 0x10
    a0 = 0x49 << 16;                                            // 0x00353048: lui $a0, 0x49
    a1 = 0x003112e0;  // s0 + 0x28                              // 0x0035304c: addiu $a1, $s0, 0x28
    a0 = 0x00491258;  // a0 + 0x1258                            // 0x00353050: addiu $a0, $a0, 0x1258
    func_00107ab8();  // 107ab8                                 // 0x00353054: jal 0x107ab8
    a2 = 0x10;                                                  // 0x00353058: addiu $a2, $zero, 0x10
    a0 = 0x49 << 16;                                            // 0x0035305c: lui $a0, 0x49
    a1 = 0x003112f0;  // s0 + 0x38                              // 0x00353060: addiu $a1, $s0, 0x38
    a0 = 0x00491268;  // a0 + 0x1268                            // 0x00353064: addiu $a0, $a0, 0x1268
    func_00107ab8();  // 107ab8                                 // 0x00353068: jal 0x107ab8
    a2 = 0x20;                                                  // 0x0035306c: addiu $a2, $zero, 0x20
    a0 = 0x31 << 16;                                            // 0x00353070: lui $a0, 0x31
    a1 = 1;                                                     // 0x00353074: addiu $a1, $zero, 1
    func_00660f20();  // 660f20                                 // 0x00353078: jal 0x660f20
    a0 = 0x0030e938;  // a0 + -0x16c8                           // 0x0035307c: addiu $a0, $a0, -0x16c8
    a0 = 0x31 << 16;                                            // 0x00353080: lui $a0, 0x31
    func_006bacd0();  // 6bacd0                                 // 0x00353084: jal 0x6bacd0
    a0 = 0x00311310;  // a0 + 0x1310                            // 0x00353088: addiu $a0, $a0, 0x1310
    s1 = 0x31 << 16;                                            // 0x0035308c: lui $s1, 0x31
    s0 = 0;                                                     // 0x00353090: move $s0, $zero
    s1 = 0x0030a530;  // s1 + -0x5ad0                           // 0x00353094: addiu $s1, $s1, -0x5ad0
    v0 = s0 << 2;                                               // 0x00353098: sll $v0, $s0, 2
label_0x35309c:
    s2 = 0;                                                     // 0x0035309c: move $s2, $zero
    s3 = s1 + v0;                                               // 0x003530a0: addu $s3, $s1, $v0
    v1 = s3 + s2;                                               // 0x003530a4: addu $v1, $s3, $s2
label_0x3530a8:
    v0 = -1;                                                    // 0x003530a8: addiu $v0, $zero, -1
    a2 = *(int8_t*)((v1) + 0x1078);                             // 0x003530ac: lb $a2, 0x1078($v1)
    if (a2 == v0) goto label_0x3530c0;                          // 0x003530b0: beq $a2, $v0, 0x3530c0
    a0 = s0;                                                    // 0x003530b4: move $a0, $s0
    func_007d6340();  // 7d6340                                 // 0x003530b8: jal 0x7d6340
    a1 = s2;                                                    // 0x003530bc: move $a1, $s2
label_0x3530c0:
    s2 = s2 + 1;                                                // 0x003530c0: addiu $s2, $s2, 1
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x003530c4: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x3530a8;                           // 0x003530c8: bnez $v0, 0x3530a8
    v1 = s3 + s2;                                               // 0x003530cc: addu $v1, $s3, $s2
    s0 = s0 + 1;                                                // 0x003530d0: addiu $s0, $s0, 1
    v0 = (s0 < 0x80) ? 1 : 0;                                   // 0x003530d4: slti $v0, $s0, 0x80
    if (v0 != 0) goto label_0x35309c;                           // 0x003530d8: bnez $v0, 0x35309c
    v0 = s0 << 2;                                               // 0x003530dc: sll $v0, $s0, 2
    v1 = 0;                                                     // 0x003530e0: move $v1, $zero
    v0 = 0x47 << 16;                                            // 0x003530e4: lui $v0, 0x47
    a3 = 0x1f4;                                                 // 0x003530e8: addiu $a3, $zero, 0x1f4
    t0 = 1;                                                     // 0x003530ec: addiu $t0, $zero, 1
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x003530f0: addiu $v0, $v0, 0x47e0
    a0 = v1 << 1;                                               // 0x003530f4: sll $a0, $v1, 1
label_0x3530f8:
    t1 = 0;                                                     // 0x003530f8: move $t1, $zero
    a1 = s1 + a0;                                               // 0x003530fc: addu $a1, $s1, $a0
    a0 = v1 << 6;                                               // 0x00353100: sll $a0, $v1, 6
    t2 = a1 + 0x1478;                                           // 0x00353104: addiu $t2, $a1, 0x1478
    a0 = v0 + a0;                                               // 0x00353108: addu $a0, $v0, $a0
label_0x35310c:
    a2 = *(uint16_t*)(t2);                                      // 0x0035310c: lhu $a2, 0($t2)
    a1 = t0 << t1;                                              // 0x00353110: sllv $a1, $t0, $t1
    a1 = a2 & a1;                                               // 0x00353114: and $a1, $a2, $a1
    if (a1 == 0) goto label_0x353128;                           // 0x00353118: beqz $a1, 0x353128
    a1 = t1 << 1;                                               // 0x0035311c: sll $a1, $t1, 1
    a1 = a0 + a1;                                               // 0x00353120: addu $a1, $a0, $a1
    *(uint16_t*)((a1) + 0x2f00) = a3;                           // 0x00353124: sh $a3, 0x2f00($a1)
label_0x353128:
    t1 = t1 + 1;                                                // 0x00353128: addiu $t1, $t1, 1
    a1 = (t1 < 0x10) ? 1 : 0;                                   // 0x0035312c: slti $a1, $t1, 0x10
    if (a1 != 0) goto label_0x35310c;                           // 0x00353130: bnez $a1, 0x35310c
    a1 = v1 << 4;                                               // 0x00353134: sll $a1, $v1, 4
    t1 = 0;                                                     // 0x00353138: move $t1, $zero
    t2 = s1 + a1;                                               // 0x0035313c: addu $t2, $s1, $a1
    a1 = t2 + t1;                                               // 0x00353140: addu $a1, $t2, $t1
label_0x353144:
    a1 = *(int8_t*)((a1) + 0x1578);                             // 0x00353144: lb $a1, 0x1578($a1)
    if (a1 >= 0) goto label_0x353160;                           // 0x00353148: bgez $a1, 0x353160
    /* nop */                                                   // 0x0035314c: nop 
    a1 = t1 << 1;                                               // 0x00353150: sll $a1, $t1, 1
    a1 = a0 + a1;                                               // 0x00353154: addu $a1, $a0, $a1
    goto label_0x35318c;                                        // 0x00353158: b 0x35318c
    *(uint16_t*)((a1) + 0x2f20) = 0;                            // 0x0035315c: sh $zero, 0x2f20($a1)
label_0x353160:
    if (a1 != 0) goto label_0x353178;                           // 0x00353160: bnez $a1, 0x353178
    a2 = (int64_t)a1 << 0x30;                                   // 0x00353164: dsll32 $a2, $a1, 0x10
    a1 = t1 << 1;                                               // 0x00353168: sll $a1, $t1, 1
    a1 = a0 + a1;                                               // 0x0035316c: addu $a1, $a0, $a1
    goto label_0x35318c;                                        // 0x00353170: b 0x35318c
    *(uint16_t*)((a1) + 0x2f20) = t0;                           // 0x00353174: sh $t0, 0x2f20($a1)
label_0x353178:
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00353178: dsra32 $a2, $a2, 0x10
    a1 = t1 << 1;                                               // 0x0035317c: sll $a1, $t1, 1
    a2 = a2 << 8;                                               // 0x00353180: sll $a2, $a2, 8
    a1 = a0 + a1;                                               // 0x00353184: addu $a1, $a0, $a1
    *(uint16_t*)((a1) + 0x2f20) = a2;                           // 0x00353188: sh $a2, 0x2f20($a1)
label_0x35318c:
    t1 = t1 + 1;                                                // 0x0035318c: addiu $t1, $t1, 1
    a1 = (t1 < 0x10) ? 1 : 0;                                   // 0x00353190: slti $a1, $t1, 0x10
    if (a1 != 0) goto label_0x353144;                           // 0x00353194: bnez $a1, 0x353144
    a1 = t2 + t1;                                               // 0x00353198: addu $a1, $t2, $t1
    v1 = v1 + 1;                                                // 0x0035319c: addiu $v1, $v1, 1
    a0 = (v1 < 0x80) ? 1 : 0;                                   // 0x003531a0: slti $a0, $v1, 0x80
    if (a0 != 0) goto label_0x3530f8;                           // 0x003531a4: bnez $a0, 0x3530f8
    a0 = v1 << 1;                                               // 0x003531a8: sll $a0, $v1, 1
    s0 = 0x31 << 16;                                            // 0x003531ac: lui $s0, 0x31
    a0 = 0x54 << 16;                                            // 0x003531b0: lui $a0, 0x54
    s0 = 0x00311b10;  // s0 + 0x1b10                            // 0x003531b4: addiu $s0, $s0, 0x1b10
    a0 = 0x00541f50;  // a0 + 0x1f50                            // 0x003531b8: addiu $a0, $a0, 0x1f50
    a1 = s0;                                                    // 0x003531bc: move $a1, $s0
    func_00107ab8();  // 107ab8                                 // 0x003531c0: jal 0x107ab8
    a2 = 0x40;                                                  // 0x003531c4: addiu $a2, $zero, 0x40
    a1 = 0x54 << 16;                                            // 0x003531c8: lui $a1, 0x54
    a0 = 0x00311b50;  // s0 + 0x40                              // 0x003531cc: addiu $a0, $s0, 0x40
    a1 = 0x00541f10;  // a1 + 0x1f10                            // 0x003531d0: addiu $a1, $a1, 0x1f10
    func_00107ab8();  // 107ab8                                 // 0x003531d4: jal 0x107ab8
    a2 = 0x40;                                                  // 0x003531d8: addiu $a2, $zero, 0x40
    ra = *(int64_t*)((sp) + 0x40);                              // 0x003531dc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x003531e0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x003531e4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x003531e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x003531ec: lq $s0, 0($sp)
    return;                                                     // 0x003531f0: jr $ra
    sp = sp + 0x50;                                             // 0x003531f4: addiu $sp, $sp, 0x50
}
void func_00692e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00692e90: addiu $sp, $sp, -0x90
    at = 0x49 << 16;                                            // 0x00692e94: lui $at, 0x49
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00692e98: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00692e9c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00692ea0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00692ea4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00692ea8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00692eac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00692eb0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00692eb4: sq $s0, 0($sp)
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x00692eb8: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x692ecc;                           // 0x00692ebc: beqz $v0, 0x692ecc
    s5 = a0;                                                    // 0x00692ec0: move $s5, $a0
    goto label_0x6932c8;                                        // 0x00692ec4: b 0x6932c8
    v0 = 0;                                                     // 0x00692ec8: move $v0, $zero
label_0x692ecc:
    at = 0x49 << 16;                                            // 0x00692ecc: lui $at, 0x49
    v0 = g_0049135d;  // Global at 0x0049135d                   // 0x00692ed0: lbu $v0, 0x135d($at)
    if (v0 == 0) goto label_0x692ee4;                           // 0x00692ed4: beqz $v0, 0x692ee4
    at = 0x49 << 16;                                            // 0x00692ed8: lui $at, 0x49
    goto label_0x6932c8;                                        // 0x00692edc: b 0x6932c8
    v0 = 0;                                                     // 0x00692ee0: move $v0, $zero
label_0x692ee4:
    v0 = g_00491359;  // Global at 0x00491359                   // 0x00692ee4: lbu $v0, 0x1359($at)
    v0 = v0 & 4;                                                // 0x00692ee8: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x692efc;                           // 0x00692eec: beqz $v0, 0x692efc
    v0 = 0;                                                     // 0x00692ef0: move $v0, $zero
    goto label_0x6932cc;                                        // 0x00692ef4: b 0x6932cc
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00692ef8: ld $ra, 0x70($sp)
label_0x692efc:
    v0 = *(int8_t*)(s5);                                        // 0x00692efc: lb $v0, 0($s5)
    if (v0 != 0) goto label_0x692f10;                           // 0x00692f00: bnez $v0, 0x692f10
    at = 0x49 << 16;                                            // 0x00692f04: lui $at, 0x49
    goto label_0x6932c8;                                        // 0x00692f08: b 0x6932c8
    v0 = 0;                                                     // 0x00692f0c: move $v0, $zero
label_0x692f10:
    v0 = 0x48 << 16;                                            // 0x00692f10: lui $v0, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00692f14: lbu $a1, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00692f18: addiu $v0, $v0, -0x42d0
    v1 = a1 << 4;                                               // 0x00692f1c: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00692f20: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x00692f24: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00692f28: addu $v0, $v0, $v1
    func_00639af0();  // 639af0                                 // 0x00692f2c: jal 0x639af0
    a1 = v0 + 0x38;                                             // 0x00692f30: addiu $a1, $v0, 0x38
    v0 = 0x5dc;                                                 // 0x00692f34: addiu $v0, $zero, 0x5dc
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00692f38: mtc1 $v0, $f1
    /* nop */                                                   // 0x00692f3c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00692f40: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00692f44: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x692f58;                         // 0x00692f48: bc1f 0x692f58
    at = 0x49 << 16;                                            // 0x00692f4c: lui $at, 0x49
    goto label_0x6932c8;                                        // 0x00692f50: b 0x6932c8
    v0 = 0;                                                     // 0x00692f54: move $v0, $zero
label_0x692f58:
    v0 = 0x48 << 16;                                            // 0x00692f58: lui $v0, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00692f5c: lbu $a1, 0x12bd($at)
    v0 = 0x0047bf12;  // v0 + -0x40ee                           // 0x00692f60: addiu $v0, $v0, -0x40ee
    v1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x00692f64: lhu $v1, 0x1e2($s5)
    a0 = a1 << 4;                                               // 0x00692f68: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00692f6c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00692f70: sll $a0, $a0, 8
    v0 = v0 + a0;                                               // 0x00692f74: addu $v0, $v0, $a0
    v0 = *(uint16_t*)(v0);                                      // 0x00692f78: lhu $v0, 0($v0)
    if (v1 == v0) goto label_0x692fbc;                          // 0x00692f7c: beq $v1, $v0, 0x692fbc
    v0 = 0x48 << 16;                                            // 0x00692f80: lui $v0, 0x48
    v0 = 0x0047bd6c;  // v0 + -0x4294                           // 0x00692f84: addiu $v0, $v0, -0x4294
    v0 = v0 + a0;                                               // 0x00692f88: addu $v0, $v0, $a0
    FPU_F1 = *(float*)((s5) + 0x3c);  // Load float             // 0x00692f8c: lwc1 $f1, 0x3c($s5)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00692f90: lwc1 $f0, 0($v0)
    func_00191e50();  // 191e50                                 // 0x00692f94: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x00692f98: sub.s $f12, $f1, $f0
    v0 = 0x42c8 << 16;                                          // 0x00692f9c: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00692fa0: mtc1 $v0, $f1
    /* nop */                                                   // 0x00692fa4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00692fa8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x692fbc;                          // 0x00692fac: bc1t 0x692fbc
    v0 = 0;                                                     // 0x00692fb0: move $v0, $zero
    goto label_0x6932c8;                                        // 0x00692fb4: b 0x6932c8
    /* nop */                                                   // 0x00692fb8: nop 
label_0x692fbc:
    v0 = *(int32_t*)((s5) + 0xde4);                             // 0x00692fbc: lw $v0, 0xde4($s5)
    if (v0 == 0) goto label_0x692fd0;                           // 0x00692fc0: beqz $v0, 0x692fd0
    s4 = 0x73 << 16;                                            // 0x00692fc4: lui $s4, 0x73
    goto label_0x693010;                                        // 0x00692fc8: b 0x693010
    s4 = 0x00730710;  // s4 + 0x710                             // 0x00692fcc: addiu $s4, $s4, 0x710
label_0x692fd0:
    v0 = *(uint8_t*)((s5) + 2);                                 // 0x00692fd0: lbu $v0, 2($s5)
    if (v0 != 0) goto label_0x692ff8;                           // 0x00692fd4: bnez $v0, 0x692ff8
    /* nop */                                                   // 0x00692fd8: nop 
    v0 = *(int32_t*)((s5) + 0xdc4);                             // 0x00692fdc: lw $v0, 0xdc4($s5)
    a2 = 1;                                                     // 0x00692fe0: addiu $a2, $zero, 1
    a0 = *(uint8_t*)((s5) + 3);                                 // 0x00692fe4: lbu $a0, 3($s5)
    func_00692990();  // 692990                                 // 0x00692fe8: jal 0x692990
    a1 = v0 + -1;                                               // 0x00692fec: addiu $a1, $v0, -1
    goto label_0x693010;                                        // 0x00692ff0: b 0x693010
    s4 = v0;                                                    // 0x00692ff4: move $s4, $v0
label_0x692ff8:
    v0 = *(int32_t*)((s5) + 0xdc4);                             // 0x00692ff8: lw $v0, 0xdc4($s5)
    a0 = 8;                                                     // 0x00692ffc: addiu $a0, $zero, 8
    a2 = 1;                                                     // 0x00693000: addiu $a2, $zero, 1
    func_00692990();  // 692990                                 // 0x00693004: jal 0x692990
    a1 = v0 + -1;                                               // 0x00693008: addiu $a1, $v0, -1
    s4 = v0;                                                    // 0x0069300c: move $s4, $v0
label_0x693010:
    if (s4 != 0) goto label_0x693020;                           // 0x00693010: bnez $s4, 0x693020
    v0 = 0;                                                     // 0x00693014: move $v0, $zero
    goto label_0x6932c8;                                        // 0x00693018: b 0x6932c8
    /* nop */                                                   // 0x0069301c: nop 
label_0x693020:
    func_00692cf0();  // 692cf0                                 // 0x00693020: jal 0x692cf0
    /* nop */                                                   // 0x00693024: nop 
    if (v0 != 0) goto label_0x693038;                           // 0x00693028: bnez $v0, 0x693038
    s3 = v0;                                                    // 0x0069302c: move $s3, $v0
    goto label_0x6932c8;                                        // 0x00693030: b 0x6932c8
    v0 = 0;                                                     // 0x00693034: move $v0, $zero
label_0x693038:
    v0 = *(int16_t*)((s4) + 4);                                 // 0x00693038: lh $v0, 4($s4)
    *(uint16_t*)((s5) + 0xdcc) = v0;                            // 0x0069303c: sh $v0, 0xdcc($s5)
    v0 = *(int16_t*)((s4) + 4);                                 // 0x00693040: lh $v0, 4($s4)
    *(uint16_t*)((s3) + 4) = v0;                                // 0x00693044: sh $v0, 4($s3)
    v0 = *(int16_t*)((s4) + 4);                                 // 0x00693048: lh $v0, 4($s4)
    *(uint16_t*)((s3) + 6) = v0;                                // 0x0069304c: sh $v0, 6($s3)
    v0 = *(int32_t*)((s5) + 0xde4);                             // 0x00693050: lw $v0, 0xde4($s5)
    if (v0 == 0) goto label_0x693084;                           // 0x00693054: beqz $v0, 0x693084
    v0 = 0x270f;                                                // 0x00693058: addiu $v0, $zero, 0x270f
    *(uint16_t*)((s3) + 8) = v0;                                // 0x0069305c: sh $v0, 8($s3)
    v0 = *(int8_t*)((s5) + 0xdad);                              // 0x00693060: lb $v0, 0xdad($s5)
    v0 = v0 & 0x7f;                                             // 0x00693064: andi $v0, $v0, 0x7f
    v0 = v0 + 9;                                                // 0x00693068: addiu $v0, $v0, 9
    *(uint8_t*)((s3) + 0x92) = v0;                              // 0x0069306c: sb $v0, 0x92($s3)
    a1 = *(uint8_t*)((s5) + 0xdd1);                             // 0x00693070: lbu $a1, 0xdd1($s5)
    func_001c18d0();  // 1c18d0                                 // 0x00693074: jal 0x1c18d0
    a0 = *(int8_t*)((s5) + 0xdc4);                              // 0x00693078: lb $a0, 0xdc4($s5)
    goto label_0x693134;                                        // 0x0069307c: b 0x693134
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x00693080: sw $v0, 0x14($s3)
label_0x693084:
    v0 = *(uint8_t*)((s5) + 2);                                 // 0x00693084: lbu $v0, 2($s5)
    if (v0 != 0) goto label_0x6930b8;                           // 0x00693088: bnez $v0, 0x6930b8
    at = 0x31 << 16;                                            // 0x0069308c: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x00693090: lui $at, 0x31
    a0 = *(uint8_t*)((s5) + 3);                                 // 0x00693094: lbu $a0, 3($s5)
    v1 = g_00313828;  // Global at 0x00313828                   // 0x00693098: lw $v1, 0x3828($at)
    v0 = 5 << 16;                                               // 0x0069309c: lui $v0, 5
    v0 = 0x0005c000;  // v0 | 0xc000                            // 0x006930a0: ori $v0, $v0, 0xc000
    a0 = a0 << 0xf;                                             // 0x006930a4: sll $a0, $a0, 0xf
    v0 = v1 + v0;                                               // 0x006930a8: addu $v0, $v1, $v0
    s1 = v0 + a0;                                               // 0x006930ac: addu $s1, $v0, $a0
    goto label_0x6930cc;                                        // 0x006930b0: b 0x6930cc
    a0 = s1 + 4;                                                // 0x006930b4: addiu $a0, $s1, 4
label_0x6930b8:
    v0 = 7 << 16;                                               // 0x006930b8: lui $v0, 7
    v1 = g_00313828;  // Global at 0x00313828                   // 0x006930bc: lw $v1, 0x3828($at)
    v0 = 0x0007c000;  // v0 | 0xc000                            // 0x006930c0: ori $v0, $v0, 0xc000
    s1 = v1 + v0;                                               // 0x006930c4: addu $s1, $v1, $v0
    a0 = s1 + 4;                                                // 0x006930c8: addiu $a0, $s1, 4
label_0x6930cc:
    v1 = *(uint16_t*)((s4) + 2);                                // 0x006930cc: lhu $v1, 2($s4)
    v0 = *(int8_t*)((s5) + 0xdad);                              // 0x006930d0: lb $v0, 0xdad($s5)
    v1 = v1 << 3;                                               // 0x006930d4: sll $v1, $v1, 3
    v1 = a0 + v1;                                               // 0x006930d8: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006930dc: lw $v1, 0($v1)
    v1 = s1 + v1;                                               // 0x006930e0: addu $v1, $s1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006930e4: lw $v1, 0($v1)
    if (v0 == 0) goto label_0x693124;                           // 0x006930e8: beqz $v0, 0x693124
    a0 = s1 + v1;                                               // 0x006930ec: addu $a0, $s1, $v1
    v0 = 0x270f;                                                // 0x006930f0: addiu $v0, $zero, 0x270f
    *(uint16_t*)((s3) + 8) = v0;                                // 0x006930f4: sh $v0, 8($s3)
    v1 = *(int8_t*)((s5) + 0xdad);                              // 0x006930f8: lb $v1, 0xdad($s5)
    v0 = v1 & 0x80;                                             // 0x006930fc: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x693118;                           // 0x00693100: beqz $v0, 0x693118
    v0 = v1 & 0x7f;                                             // 0x00693104: andi $v0, $v1, 0x7f
    v0 = v1 & 0x7f;                                             // 0x00693108: andi $v0, $v1, 0x7f
    v0 = v0 + 9;                                                // 0x0069310c: addiu $v0, $v0, 9
    goto label_0x69312c;                                        // 0x00693110: b 0x69312c
    *(uint8_t*)((s3) + 0x92) = v0;                              // 0x00693114: sb $v0, 0x92($s3)
label_0x693118:
    v0 = v0 + 1;                                                // 0x00693118: addiu $v0, $v0, 1
    goto label_0x69312c;                                        // 0x0069311c: b 0x69312c
    *(uint8_t*)((s3) + 0x92) = v0;                              // 0x00693120: sb $v0, 0x92($s3)
label_0x693124:
    v0 = 1;                                                     // 0x00693124: addiu $v0, $zero, 1
    *(uint8_t*)((s3) + 0x92) = v0;                              // 0x00693128: sb $v0, 0x92($s3)
label_0x69312c:
    v0 = a0 + 8;                                                // 0x0069312c: addiu $v0, $a0, 8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x00693130: sw $v0, 0x14($s3)
label_0x693134:
    v0 = *(int32_t*)((s5) + 0xdc4);                             // 0x00693134: lw $v0, 0xdc4($s5)
    *(uint16_t*)((s3) + 0x60) = v0;                             // 0x00693138: sh $v0, 0x60($s3)
    *(uint8_t*)((s3) + 0xd) = 0;                                // 0x0069313c: sb $zero, 0xd($s3)
    v0 = *(uint8_t*)((s5) + 2);                                 // 0x00693140: lbu $v0, 2($s5)
    if (v0 != 0) goto label_0x693168;                           // 0x00693144: bnez $v0, 0x693168
    v0 = -1;                                                    // 0x00693148: addiu $v0, $zero, -1
    at = 0x49 << 16;                                            // 0x0069314c: lui $at, 0x49
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x00693150: lbu $v1, 3($s5)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00693154: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x693164;                          // 0x00693158: bne $v1, $v0, 0x693164
    v0 = 1;                                                     // 0x0069315c: addiu $v0, $zero, 1
    *(uint8_t*)((s3) + 0xd) = v0;                               // 0x00693160: sb $v0, 0xd($s3)
label_0x693164:
    v0 = -1;                                                    // 0x00693164: addiu $v0, $zero, -1
label_0x693168:
    a1 = 0x75 << 16;                                            // 0x00693168: lui $a1, 0x75
    *(uint16_t*)((s3) + 0x58) = v0;                             // 0x0069316c: sh $v0, 0x58($s3)
    s6 = sp + 0x8d;                                             // 0x00693170: addiu $s6, $sp, 0x8d
    *(uint32_t*)((s3) + 0x5c) = s5;                             // 0x00693174: sw $s5, 0x5c($s3)
    a0 = sp + 0x8c;                                             // 0x00693178: addiu $a0, $sp, 0x8c
    v0 = *(int16_t*)((s4) + 6);                                 // 0x0069317c: lh $v0, 6($s4)
    a1 = 0x00753ba8;  // a1 + 0x3ba8                            // 0x00693180: addiu $a1, $a1, 0x3ba8
    s2 = 1;                                                     // 0x00693184: addiu $s2, $zero, 1
    *(uint16_t*)((s3) + 0x58) = v0;                             // 0x00693188: sh $v0, 0x58($s3)
    *(uint8_t*)((s3) + 0x67) = 0;                               // 0x0069318c: sb $zero, 0x67($s3)
    s0 = *(int32_t*)((s3) + 0x14);                              // 0x00693190: lw $s0, 0x14($s3)
    *(uint8_t*)((sp) + 0x8f) = 0;                               // 0x00693194: sb $zero, 0x8f($sp)
    *(uint8_t*)((sp) + 0x8e) = 0;                               // 0x00693198: sb $zero, 0x8e($sp)
    *(uint8_t*)(s6) = 0;                                        // 0x0069319c: sb $zero, 0($s6)
    func_0010a4d8();  // 10a4d8                                 // 0x006931a0: jal 0x10a4d8
    *(uint8_t*)((sp) + 0x8c) = 0;                               // 0x006931a4: sb $zero, 0x8c($sp)
    v1 = *(int8_t*)(s0);                                        // 0x006931a8: lb $v1, 0($s0)
    v0 = *(int8_t*)((sp) + 0x8c);                               // 0x006931ac: lb $v0, 0x8c($sp)
    if (v1 != v0) goto label_0x6931d4;                          // 0x006931b0: bne $v1, $v0, 0x6931d4
    /* nop */                                                   // 0x006931b4: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x006931b8: lb $v1, 1($s0)
    v0 = *(int8_t*)(s6);                                        // 0x006931bc: lb $v0, 0($s6)
    if (v1 != v0) goto label_0x6931d4;                          // 0x006931c0: bne $v1, $v0, 0x6931d4
    /* nop */                                                   // 0x006931c4: nop 
    v0 = 1;                                                     // 0x006931c8: addiu $v0, $zero, 1
    s2 = 0;                                                     // 0x006931cc: move $s2, $zero
    *(uint8_t*)((s3) + 0x67) = v0;                              // 0x006931d0: sb $v0, 0x67($s3)
label_0x6931d4:
    a1 = 0x75 << 16;                                            // 0x006931d4: lui $a1, 0x75
    a0 = s3 + 0x6a;                                             // 0x006931d8: addiu $a0, $s3, 0x6a
    func_0010a4d8();  // 10a4d8                                 // 0x006931dc: jal 0x10a4d8
    a1 = 0x00753bb0;  // a1 + 0x3bb0                            // 0x006931e0: addiu $a1, $a1, 0x3bb0
    a0 = s3 + 0x6a;                                             // 0x006931e4: addiu $a0, $s3, 0x6a
    if (a0 == 0) goto label_0x693244;                           // 0x006931e8: beqz $a0, 0x693244
    /* nop */                                                   // 0x006931ec: nop 
    v0 = *(uint8_t*)((s5) + 0xbb1);                             // 0x006931f0: lbu $v0, 0xbb1($s5)
    if (v0 != 0) goto label_0x693208;                           // 0x006931f4: bnez $v0, 0x693208
    v0 = 0x3c;                                                  // 0x006931f8: addiu $v0, $zero, 0x3c
    v0 = 0x3b;                                                  // 0x006931fc: addiu $v0, $zero, 0x3b
    goto label_0x69320c;                                        // 0x00693200: b 0x69320c
    *(uint8_t*)((a0) + 2) = v0;                                 // 0x00693204: sb $v0, 2($a0)
label_0x693208:
    *(uint8_t*)((a0) + 2) = v0;                                 // 0x00693208: sb $v0, 2($a0)
label_0x69320c:
    v0 = *(uint8_t*)((s5) + 2);                                 // 0x0069320c: lbu $v0, 2($s5)
    if (v0 != 0) goto label_0x693244;                           // 0x00693210: bnez $v0, 0x693244
    at = 0x49 << 16;                                            // 0x00693214: lui $at, 0x49
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x00693218: lbu $v1, 3($s5)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0069321c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x693244;                          // 0x00693220: bne $v1, $v0, 0x693244
    /* nop */                                                   // 0x00693224: nop 
    v0 = *(uint8_t*)((s5) + 0xbb1);                             // 0x00693228: lbu $v0, 0xbb1($s5)
    if (v0 != 0) goto label_0x693240;                           // 0x0069322c: bnez $v0, 0x693240
    v0 = 0x3a;                                                  // 0x00693230: addiu $v0, $zero, 0x3a
    v0 = 0x39;                                                  // 0x00693234: addiu $v0, $zero, 0x39
    goto label_0x693244;                                        // 0x00693238: b 0x693244
    *(uint8_t*)((a0) + 2) = v0;                                 // 0x0069323c: sb $v0, 2($a0)
label_0x693240:
    *(uint8_t*)((a0) + 2) = v0;                                 // 0x00693240: sb $v0, 2($a0)
label_0x693244:
    v0 = *(int32_t*)((s5) + 0xde4);                             // 0x00693244: lw $v0, 0xde4($s5)
    if (v0 != 0) goto label_0x6932b0;                           // 0x00693248: bnez $v0, 0x6932b0
    /* nop */                                                   // 0x0069324c: nop 
    v0 = *(uint16_t*)((s4) + 2);                                // 0x00693250: lhu $v0, 2($s4)
    s3 = 0;                                                     // 0x00693254: move $s3, $zero
    v1 = *(int32_t*)(s1);                                       // 0x00693258: lw $v1, 0($s1)
    v0 = v0 << 4;                                               // 0x0069325c: sll $v0, $v0, 4
    s0 = s1 + v1;                                               // 0x00693260: addu $s0, $s1, $v1
    s0 = s0 + v0;                                               // 0x00693264: addu $s0, $s0, $v0
label_0x693268:
    v1 = *(uint16_t*)(s0);                                      // 0x00693268: lhu $v1, 0($s0)
    v0 = 0 | 0xffff;                                            // 0x0069326c: ori $v0, $zero, 0xffff
    if (v1 == v0) goto label_0x693298;                          // 0x00693270: beq $v1, $v0, 0x693298
    v0 = v1 & 0x8000;                                           // 0x00693274: andi $v0, $v1, 0x8000
    if (v0 == 0) goto label_0x693290;                           // 0x00693278: beqz $v0, 0x693290
    a0 = v1 & 0x7fff;                                           // 0x0069327c: andi $a0, $v1, 0x7fff
    func_006957f0();  // 6957f0                                 // 0x00693280: jal 0x6957f0
    a1 = 1;                                                     // 0x00693284: addiu $a1, $zero, 1
    goto label_0x69329c;                                        // 0x00693288: b 0x69329c
    s3 = s3 + 1;                                                // 0x0069328c: addiu $s3, $s3, 1
label_0x693290:
    func_006957f0();  // 6957f0                                 // 0x00693290: jal 0x6957f0
    a1 = 0;                                                     // 0x00693294: move $a1, $zero
label_0x693298:
    s3 = s3 + 1;                                                // 0x00693298: addiu $s3, $s3, 1
label_0x69329c:
    v0 = (s3 < 8) ? 1 : 0;                                      // 0x0069329c: slti $v0, $s3, 8
    if (v0 != 0) goto label_0x693268;                           // 0x006932a0: bnez $v0, 0x693268
    s0 = s0 + 2;                                                // 0x006932a4: addiu $s0, $s0, 2
    goto label_0x6932c8;                                        // 0x006932a8: b 0x6932c8
    v0 = s2;                                                    // 0x006932ac: move $v0, $s2
label_0x6932b0:
    a1 = *(uint8_t*)((s5) + 0xdc4);                             // 0x006932b0: lbu $a1, 0xdc4($s5)
    a2 = *(uint8_t*)((s5) + 0xdd1);                             // 0x006932b4: lbu $a2, 0xdd1($s5)
    func_00692d90();  // 692d90                                 // 0x006932b8: jal 0x692d90
    a0 = s5;                                                    // 0x006932bc: move $a0, $s5
    *(uint16_t*)((s3) + 0x58) = v0;                             // 0x006932c0: sh $v0, 0x58($s3)
    v0 = s2;                                                    // 0x006932c4: move $v0, $s2
label_0x6932c8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006932c8: ld $ra, 0x70($sp)
label_0x6932cc:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006932cc: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006932d0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006932d4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006932d8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006932dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006932e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006932e4: lq $s0, 0($sp)
    return;                                                     // 0x006932e8: jr $ra
    sp = sp + 0x90;                                             // 0x006932ec: addiu $sp, $sp, 0x90
}
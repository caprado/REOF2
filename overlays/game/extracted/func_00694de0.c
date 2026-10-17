void func_00694de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00694de0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00694de4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00694de8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00694dec: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00694df0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00694df4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00694df8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00694dfc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00694e00: move $s1, $a0
    s4 = *(int32_t*)((a0) + 0x5c);                              // 0x00694e04: lw $s4, 0x5c($a0)
    v1 = *(int16_t*)((a0) + 2);                                 // 0x00694e08: lh $v1, 2($a0)
    a0 = 4;                                                     // 0x00694e0c: addiu $a0, $zero, 4
    if (v1 == a0) goto label_0x6950e8;                          // 0x00694e10: beq $v1, $a0, 0x6950e8
    s0 = a1;                                                    // 0x00694e14: move $s0, $a1
    v0 = 3;                                                     // 0x00694e18: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6950a8;                          // 0x00694e1c: beq $v1, $v0, 0x6950a8
    v0 = 1;                                                     // 0x00694e20: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x00694e24: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x695050;                          // 0x00694e28: beq $v1, $v0, 0x695050
    v0 = 1;                                                     // 0x00694e2c: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x00694e30: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x694e88;                          // 0x00694e34: beq $v1, $v0, 0x694e88
    /* nop */                                                   // 0x00694e38: nop 
    if (v1 == 0) goto label_0x694e4c;                           // 0x00694e3c: beqz $v1, 0x694e4c
    /* nop */                                                   // 0x00694e40: nop 
    goto label_0x695170;                                        // 0x00694e44: b 0x695170
    v0 = *(int8_t*)((s1) + 0xb);                                // 0x00694e48: lb $v0, 0xb($s1)
label_0x694e4c:
    *(uint16_t*)((s1) + 2) = v0;                                // 0x00694e4c: sh $v0, 2($s1)
    a0 = 0;                                                     // 0x00694e50: move $a0, $zero
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x00694e54: lw $a1, 0x14($s1)
    v0 = 0xa;                                                   // 0x00694e58: addiu $v0, $zero, 0xa
label_0x694e5c:
    v1 = *(uint8_t*)(a1);                                       // 0x00694e5c: lbu $v1, 0($a1)
    if (v1 == 0) goto label_0x694e78;                           // 0x00694e60: beqz $v1, 0x694e78
    a1 = a1 + 1;                                                // 0x00694e64: addiu $a1, $a1, 1
    if (v1 != v0) goto label_0x694e5c;                          // 0x00694e68: bne $v1, $v0, 0x694e5c
    /* nop */                                                   // 0x00694e6c: nop 
    goto label_0x694e5c;                                        // 0x00694e70: b 0x694e5c
    a0 = a0 + 1;                                                // 0x00694e74: addiu $a0, $a0, 1
label_0x694e78:
    *(uint8_t*)((s1) + 0x69) = a0;                              // 0x00694e78: sb $a0, 0x69($s1)
    *(uint8_t*)((s1) + 0x68) = 0;                               // 0x00694e7c: sb $zero, 0x68($s1)
    v0 = *(int8_t*)((s1) + 0x92);                               // 0x00694e80: lb $v0, 0x92($s1)
    *(uint8_t*)((s4) + 0x1091) = v0;                            // 0x00694e84: sb $v0, 0x1091($s4)
label_0x694e88:
    v1 = 8;                                                     // 0x00694e88: addiu $v1, $zero, 8
    v0 = 2;                                                     // 0x00694e8c: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00694e90: sb $v1, 0xa($s1)
    a0 = s1 + 0x18;                                             // 0x00694e94: addiu $a0, $s1, 0x18
    *(uint8_t*)((s1) + 0xc) = 0;                                // 0x00694e98: sb $zero, 0xc($s1)
    a1 = 0;                                                     // 0x00694e9c: move $a1, $zero
    *(uint16_t*)((s1) + 2) = v0;                                // 0x00694ea0: sh $v0, 2($s1)
    a2 = 0x40;                                                  // 0x00694ea4: addiu $a2, $zero, 0x40
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00694ea8: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x00694eac: sh $zero, 0xe($s1)
    v0 = *(int16_t*)((s1) + 6);                                 // 0x00694eb0: lh $v0, 6($s1)
    func_00107c70();  // 107c70                                 // 0x00694eb4: jal 0x107c70
    *(uint16_t*)((s1) + 4) = v0;                                // 0x00694eb8: sh $v0, 4($s1)
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x00694ebc: lw $a0, 0x14($s1)
    func_00694d60();  // 694d60                                 // 0x00694ec0: jal 0x694d60
    a1 = *(int8_t*)((s1) + 0x68);                               // 0x00694ec4: lb $a1, 0x68($s1)
    func_00694da0();  // 694da0                                 // 0x00694ec8: jal 0x694da0
    a0 = v0;                                                    // 0x00694ecc: move $a0, $v0
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x00694ed0: sh $v0, 0x10($s1)
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x00694ed4: lh $v1, 0x10($s1)
    v0 = v1 << 2;                                               // 0x00694ed8: sll $v0, $v1, 2
    v1 = v0 + v1;                                               // 0x00694edc: addu $v1, $v0, $v1
    v0 = v1 << 1;                                               // 0x00694ee0: sll $v0, $v1, 1
    v1 = (int64_t)v1 << 0x21;                                   // 0x00694ee4: dsll32 $v1, $v1, 1
    if (v0 >= 0) goto label_0x694ef8;                           // 0x00694ee8: bgez $v0, 0x694ef8
    v1 = (int64_t)v1 >> 0x21;                                   // 0x00694eec: dsra32 $v1, $v1, 1
    v0 = v0 + 1;                                                // 0x00694ef0: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00694ef4: sra $v1, $v0, 1
label_0x694ef8:
    v0 = 0x140;                                                 // 0x00694ef8: addiu $v0, $zero, 0x140
    v0 = v0 - v1;                                               // 0x00694efc: subu $v0, $v0, $v1
    *(uint16_t*)((s1) + 0x5a) = v0;                             // 0x00694f00: sh $v0, 0x5a($s1)
    a2 = *(int16_t*)((s1) + 0x58);                              // 0x00694f04: lh $a2, 0x58($s1)
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x00694f08: lw $a0, 0x5c($s1)
    func_001b98f0();  // 1b98f0                                 // 0x00694f0c: jal 0x1b98f0
    a1 = s0 ^ 1;                                                // 0x00694f10: xori $a1, $s0, 1
    s2 = *(int32_t*)((s1) + 0x14);                              // 0x00694f14: lw $s2, 0x14($s1)
    a0 = s1 + 0x72;                                             // 0x00694f18: addiu $a0, $s1, 0x72
    a1 = 0;                                                     // 0x00694f1c: move $a1, $zero
    a2 = 0x20;                                                  // 0x00694f20: addiu $a2, $zero, 0x20
    func_00107c70();  // 107c70                                 // 0x00694f24: jal 0x107c70
    *(uint16_t*)((s1) + 0x62) = 0;                              // 0x00694f28: sh $zero, 0x62($s1)
    goto label_0x694f5c;                                        // 0x00694f2c: b 0x694f5c
    s3 = 0;                                                     // 0x00694f30: move $s3, $zero
label_0x694f34:
    func_00695410();  // 695410                                 // 0x00694f34: jal 0x695410
    a0 = *(uint8_t*)(s2);                                       // 0x00694f38: lbu $a0, 0($s2)
    if (v0 != 0) goto label_0x694f4c;                           // 0x00694f3c: bnez $v0, 0x694f4c
    /* nop */                                                   // 0x00694f40: nop 
    goto label_0x694f50;                                        // 0x00694f44: b 0x694f50
    s3 = s3 + 2;                                                // 0x00694f48: addiu $s3, $s3, 2
label_0x694f4c:
    s3 = s3 + 1;                                                // 0x00694f4c: addiu $s3, $s3, 1
label_0x694f50:
    v0 = *(int16_t*)((s1) + 0x62);                              // 0x00694f50: lh $v0, 0x62($s1)
    v0 = v0 + 1;                                                // 0x00694f54: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0x62) = v0;                             // 0x00694f58: sh $v0, 0x62($s1)
label_0x694f5c:
    v0 = *(int16_t*)((s1) + 0x10);                              // 0x00694f5c: lh $v0, 0x10($s1)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x00694f60: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x694f34;                           // 0x00694f64: bnez $v0, 0x694f34
    /* nop */                                                   // 0x00694f68: nop 
    v1 = *(int16_t*)((s1) + 0x62);                              // 0x00694f6c: lh $v1, 0x62($s1)
    at = (v1 < 3) ? 1 : 0;                                      // 0x00694f70: slti $at, $v1, 3
    if (at != 0) goto label_0x695048;                           // 0x00694f74: bnez $at, 0x695048
    /* nop */                                                   // 0x00694f78: nop 
    s4 = *(int32_t*)((s1) + 0x5c);                              // 0x00694f7c: lw $s4, 0x5c($s1)
    if (s4 == 0) goto label_0x695040;                           // 0x00694f80: beqz $s4, 0x695040
    s2 = 0;                                                     // 0x00694f84: move $s2, $zero
    v0 = *(int32_t*)((s4) + 0xdc8);                             // 0x00694f88: lw $v0, 0xdc8($s4)
    if (v0 == 0) goto label_0x695040;                           // 0x00694f8c: beqz $v0, 0x695040
    /* nop */                                                   // 0x00694f90: nop 
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00694f94: mtc1 $v1, $f1
    FPU_F0 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x00694f98: lwc1 $f0, -0x7f9c($gp)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00694f9c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00694fa0: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00694fa4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00694fa8: mfc1 $v0, $f0
    /* nop */                                                   // 0x00694fac: nop 
    *(uint8_t*)((s1) + 0x65) = v0;                              // 0x00694fb0: sb $v0, 0x65($s1)
    v0 = *(int8_t*)((s1) + 0x67);                               // 0x00694fb4: lb $v0, 0x67($s1)
    if (v0 != 0) goto label_0x694fdc;                           // 0x00694fb8: bnez $v0, 0x694fdc
    s2 = (int64_t)0 << 0x38;                                    // 0x00694fbc: dsll32 $s2, $zero, 0x18
    func_001ae5c0();  // 1ae5c0                                 // 0x00694fc0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00694fc4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00694fc8: andi $v1, $v0, 0xffff
    v0 = *(int8_t*)((s1) + 0x65);                               // 0x00694fcc: lb $v0, 0x65($s1)
    v1 = v1 & 1;                                                // 0x00694fd0: andi $v1, $v1, 1
    goto label_0x695040;                                        // 0x00694fd4: b 0x695040
    s2 = v0 + v1;                                               // 0x00694fd8: addu $s2, $v0, $v1
label_0x694fdc:
    *(uint8_t*)((s1) + 0x65) = 0;                               // 0x00694fdc: sb $zero, 0x65($s1)
    goto label_0x695040;                                        // 0x00694fe0: b 0x695040
    s2 = (int64_t)s2 >> 0x38;                                   // 0x00694fe4: dsra32 $s2, $s2, 0x18
label_0x694fe8:
    s3 = *(int16_t*)((s1) + 0x62);                              // 0x00694fe8: lh $s3, 0x62($s1)
    at = (s3 < 2) ? 1 : 0;                                      // 0x00694fec: slti $at, $s3, 2
    if (at != 0) goto label_0x695048;                           // 0x00694ff0: bnez $at, 0x695048
    a0 = 1;                                                     // 0x00694ff4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00694ff8: jal 0x1ae5c0
    /* nop */                                                   // 0x00694ffc: nop 
    v0 = v0 & 0xffff;                                           // 0x00695000: andi $v0, $v0, 0xffff
    lo = v0 / s3; hi = v0 % s3;                                 // 0x00695004: div $zero, $v0, $s3
    /* nop */                                                   // 0x00695008: nop 
    /* nop */                                                   // 0x0069500c: nop 
    v0 = hi;                                                    // 0x00695010: mfhi $v0
    if (v0 == 0) goto label_0x695040;                           // 0x00695014: beqz $v0, 0x695040
    at = (v0 < s3) ? 1 : 0;                                     // 0x00695018: slt $at, $v0, $s3
    if (at == 0) goto label_0x695040;                           // 0x0069501c: beqz $at, 0x695040
    /* nop */                                                   // 0x00695020: nop 
    v0 = s1 + v0;                                               // 0x00695024: addu $v0, $s1, $v0
    v1 = v0 + 0x72;                                             // 0x00695028: addiu $v1, $v0, 0x72
    v0 = *(int8_t*)((v0) + 0x72);                               // 0x0069502c: lb $v0, 0x72($v0)
    if (v0 != 0) goto label_0x695040;                           // 0x00695030: bnez $v0, 0x695040
    s2 = s2 + -1;                                               // 0x00695034: addiu $s2, $s2, -1
    v0 = 1;                                                     // 0x00695038: addiu $v0, $zero, 1
    *(uint8_t*)(v1) = v0;                                       // 0x0069503c: sb $v0, 0($v1)
label_0x695040:
    if (s2 != 0) goto label_0x694fe8;                           // 0x00695040: bnez $s2, 0x694fe8
    /* nop */                                                   // 0x00695044: nop 
label_0x695048:
    *(uint8_t*)((s1) + 0x66) = 0;                               // 0x00695048: sb $zero, 0x66($s1)
    v0 = 1;                                                     // 0x0069504c: addiu $v0, $zero, 1
label_0x695050:
    *(uint8_t*)((s4) + 0xfbb) = v0;                             // 0x00695050: sb $v0, 0xfbb($s4)
    v0 = *(int8_t*)((s1) + 0xa);                                // 0x00695054: lb $v0, 0xa($s1)
    v0 = v0 + -1;                                               // 0x00695058: addiu $v0, $v0, -1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0069505c: sb $v0, 0xa($s1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x00695060: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00695064: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x695084;                           // 0x00695068: bgez $v0, 0x695084
    v1 = 3;                                                     // 0x0069506c: addiu $v1, $zero, 3
    v0 = 0x80;                                                  // 0x00695070: addiu $v0, $zero, 0x80
    *(uint16_t*)((s1) + 2) = v1;                                // 0x00695074: sh $v1, 2($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00695078: sb $zero, 0xa($s1)
    goto label_0x69516c;                                        // 0x0069507c: b 0x69516c
    *(uint8_t*)((s1) + 0xc) = v0;                               // 0x00695080: sb $v0, 0xc($s1)
label_0x695084:
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x00695084: lbu $v0, 0xc($s1)
    v0 = v0 + 0x10;                                             // 0x00695088: addiu $v0, $v0, 0x10
    *(uint8_t*)((s1) + 0xc) = v0;                               // 0x0069508c: sb $v0, 0xc($s1)
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x00695090: lbu $v0, 0xc($s1)
    at = (v0 < 0x81) ? 1 : 0;                                   // 0x00695094: slti $at, $v0, 0x81
    if (at != 0) goto label_0x69516c;                           // 0x00695098: bnez $at, 0x69516c
    v0 = 0x80;                                                  // 0x0069509c: addiu $v0, $zero, 0x80
    goto label_0x69516c;                                        // 0x006950a0: b 0x69516c
    *(uint8_t*)((s1) + 0xc) = v0;                               // 0x006950a4: sb $v0, 0xc($s1)
label_0x6950a8:
    *(uint8_t*)((s4) + 0xfbb) = v0;                             // 0x006950a8: sb $v0, 0xfbb($s4)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006950ac: lh $v1, 0xe($s1)
    v0 = *(int16_t*)((s1) + 0x10);                              // 0x006950b0: lh $v0, 0x10($s1)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006950b4: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x69516c;                           // 0x006950b8: bnez $v0, 0x69516c
    /* nop */                                                   // 0x006950bc: nop 
    v0 = *(int16_t*)((s1) + 4);                                 // 0x006950c0: lh $v0, 4($s1)
    v0 = v0 + -1;                                               // 0x006950c4: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 4) = v0;                                // 0x006950c8: sh $v0, 4($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006950cc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006950d0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x69516c;                           // 0x006950d4: bgez $v0, 0x69516c
    v0 = 8;                                                     // 0x006950d8: addiu $v0, $zero, 8
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006950dc: sb $v0, 0xa($s1)
    goto label_0x69516c;                                        // 0x006950e0: b 0x69516c
    *(uint16_t*)((s1) + 2) = a0;                                // 0x006950e4: sh $a0, 2($s1)
label_0x6950e8:
    v0 = *(int8_t*)((s1) + 0xa);                                // 0x006950e8: lb $v0, 0xa($s1)
    v0 = v0 + -1;                                               // 0x006950ec: addiu $v0, $v0, -1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006950f0: sb $v0, 0xa($s1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x006950f4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006950f8: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x69514c;                           // 0x006950fc: bgez $v0, 0x69514c
    /* nop */                                                   // 0x00695100: nop 
    v0 = *(int8_t*)((s1) + 0x68);                               // 0x00695104: lb $v0, 0x68($s1)
    v0 = v0 + 1;                                                // 0x00695108: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x68) = v0;                              // 0x0069510c: sb $v0, 0x68($s1)
    v1 = *(int8_t*)((s1) + 0x68);                               // 0x00695110: lb $v1, 0x68($s1)
    v0 = *(int8_t*)((s1) + 0x69);                               // 0x00695114: lb $v0, 0x69($s1)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00695118: slt $at, $v1, $v0
    if (at == 0) goto label_0x69512c;                           // 0x0069511c: beqz $at, 0x69512c
    v0 = 1;                                                     // 0x00695120: addiu $v0, $zero, 1
    goto label_0x695134;                                        // 0x00695124: b 0x695134
    *(uint16_t*)((s1) + 2) = v0;                                // 0x00695128: sh $v0, 2($s1)
label_0x69512c:
    *(uint16_t*)(s1) = 0;                                       // 0x0069512c: sh $zero, 0($s1)
    *(uint8_t*)((s4) + 0x1091) = 0;                             // 0x00695130: sb $zero, 0x1091($s4)
label_0x695134:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00695134: sb $zero, 0xa($s1)
    a0 = s1 + 0x18;                                             // 0x00695138: addiu $a0, $s1, 0x18
    func_001b4450();  // 1b4450                                 // 0x0069513c: jal 0x1b4450
    *(uint8_t*)((s1) + 0xc) = 0;                                // 0x00695140: sb $zero, 0xc($s1)
    goto label_0x6953ec;                                        // 0x00695144: b 0x6953ec
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00695148: ld $ra, 0x60($sp)
label_0x69514c:
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x0069514c: lbu $v0, 0xc($s1)
    v0 = v0 + -0x10;                                            // 0x00695150: addiu $v0, $v0, -0x10
    *(uint8_t*)((s1) + 0xc) = v0;                               // 0x00695154: sb $v0, 0xc($s1)
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x00695158: lbu $v0, 0xc($s1)
    at = (v0 < 0x81) ? 1 : 0;                                   // 0x0069515c: slti $at, $v0, 0x81
    if (at != 0) goto label_0x69516c;                           // 0x00695160: bnez $at, 0x69516c
    /* nop */                                                   // 0x00695164: nop 
    *(uint8_t*)((s1) + 0xc) = 0;                                // 0x00695168: sb $zero, 0xc($s1)
label_0x69516c:
    v0 = *(int8_t*)((s1) + 0xb);                                // 0x0069516c: lb $v0, 0xb($s1)
label_0x695170:
    v0 = v0 + -1;                                               // 0x00695170: addiu $v0, $v0, -1
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x00695174: sb $v0, 0xb($s1)
    v0 = *(int8_t*)((s1) + 0xb);                                // 0x00695178: lb $v0, 0xb($s1)
    if (v0 >= 0) goto label_0x69518c;                           // 0x0069517c: bgez $v0, 0x69518c
    s2 = 0;                                                     // 0x00695180: move $s2, $zero
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00695184: sb $zero, 0xb($s1)
    s2 = 1;                                                     // 0x00695188: addiu $s2, $zero, 1
label_0x69518c:
    func_001b4450();  // 1b4450                                 // 0x0069518c: jal 0x1b4450
    a0 = s1 + 0x18;                                             // 0x00695190: addiu $a0, $s1, 0x18
    if (s2 == 0) goto label_0x695324;                           // 0x00695194: beqz $s2, 0x695324
    a0 = s1 + 0x18;                                             // 0x00695198: addiu $a0, $s1, 0x18
    a1 = 0;                                                     // 0x0069519c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006951a0: jal 0x107c70
    a2 = 0x40;                                                  // 0x006951a4: addiu $a2, $zero, 0x40
    s3 = *(int32_t*)((s1) + 0x14);                              // 0x006951a8: lw $s3, 0x14($s1)
    a0 = s1 + 0x18;                                             // 0x006951ac: addiu $a0, $s1, 0x18
    a1 = s1 + 0x6a;                                             // 0x006951b0: addiu $a1, $s1, 0x6a
    func_00107ab8();  // 107ab8                                 // 0x006951b4: jal 0x107ab8
    a2 = 4;                                                     // 0x006951b8: addiu $a2, $zero, 4
    v0 = *(int8_t*)((s1) + 0x67);                               // 0x006951bc: lb $v0, 0x67($s1)
    if (v0 == 0) goto label_0x6951e0;                           // 0x006951c0: beqz $v0, 0x6951e0
    s5 = 0;                                                     // 0x006951c4: move $s5, $zero
    a2 = *(int16_t*)((s1) + 0xe);                               // 0x006951c8: lh $a2, 0xe($s1)
    a0 = s1 + 0x1c;                                             // 0x006951cc: addiu $a0, $s1, 0x1c
    func_00107ab8();  // 107ab8                                 // 0x006951d0: jal 0x107ab8
    a1 = s3;                                                    // 0x006951d4: move $a1, $s3
    goto label_0x695278;                                        // 0x006951d8: b 0x695278
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006951dc: lh $v1, 0xe($s1)
label_0x6951e0:
    goto label_0x695264;                                        // 0x006951e0: b 0x695264
    s2 = 0;                                                     // 0x006951e4: move $s2, $zero
label_0x6951e8:
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x006951e8: lw $v0, 0x14($s1)
    s4 = v0 + s5;                                               // 0x006951ec: addu $s4, $v0, $s5
    func_00695410();  // 695410                                 // 0x006951f0: jal 0x695410
    a0 = *(uint8_t*)(s4);                                       // 0x006951f4: lbu $a0, 0($s4)
    if (v0 != 0) goto label_0x695248;                           // 0x006951f8: bnez $v0, 0x695248
    /* nop */                                                   // 0x006951fc: nop 
    v0 = s1 + s2;                                               // 0x00695200: addu $v0, $s1, $s2
    v0 = *(int8_t*)((v0) + 0x72);                               // 0x00695204: lb $v0, 0x72($v0)
    if (v0 == 0) goto label_0x69522c;                           // 0x00695208: beqz $v0, 0x69522c
    v0 = s1 + s5;                                               // 0x0069520c: addu $v0, $s1, $s5
    a1 = g_00249f78;  // Global at 0x00249f78 (gp-0x7178)       // 0x00695210: lw $a1, -0x7178($gp)
    v0 = s1 + s5;                                               // 0x00695214: addu $v0, $s1, $s5
    a0 = v0 + 0x1c;                                             // 0x00695218: addiu $a0, $v0, 0x1c
    func_00107ab8();  // 107ab8                                 // 0x0069521c: jal 0x107ab8
    a2 = 2;                                                     // 0x00695220: addiu $a2, $zero, 2
    goto label_0x695240;                                        // 0x00695224: b 0x695240
    s5 = s5 + 2;                                                // 0x00695228: addiu $s5, $s5, 2
label_0x69522c:
    a1 = s4;                                                    // 0x0069522c: move $a1, $s4
    a0 = v0 + 0x1c;                                             // 0x00695230: addiu $a0, $v0, 0x1c
    func_00107ab8();  // 107ab8                                 // 0x00695234: jal 0x107ab8
    a2 = 2;                                                     // 0x00695238: addiu $a2, $zero, 2
    s5 = s5 + 2;                                                // 0x0069523c: addiu $s5, $s5, 2
label_0x695240:
    goto label_0x695264;                                        // 0x00695240: b 0x695264
    s2 = s2 + 1;                                                // 0x00695244: addiu $s2, $s2, 1
label_0x695248:
    v0 = s1 + s5;                                               // 0x00695248: addu $v0, $s1, $s5
    a1 = s4;                                                    // 0x0069524c: move $a1, $s4
    a0 = v0 + 0x1c;                                             // 0x00695250: addiu $a0, $v0, 0x1c
    func_00107ab8();  // 107ab8                                 // 0x00695254: jal 0x107ab8
    a2 = 1;                                                     // 0x00695258: addiu $a2, $zero, 1
    s5 = s5 + 1;                                                // 0x0069525c: addiu $s5, $s5, 1
    s2 = s2 + 1;                                                // 0x00695260: addiu $s2, $s2, 1
label_0x695264:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00695264: lh $v0, 0xe($s1)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x00695268: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x6951e8;                           // 0x0069526c: bnez $v0, 0x6951e8
    /* nop */                                                   // 0x00695270: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00695274: lh $v1, 0xe($s1)
label_0x695278:
    v0 = *(int16_t*)((s1) + 0x10);                              // 0x00695278: lh $v0, 0x10($s1)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0069527c: slt $at, $v1, $v0
    if (at == 0) goto label_0x695324;                           // 0x00695280: beqz $at, 0x695324
    s3 = s3 + v1;                                               // 0x00695284: addu $s3, $s3, $v1
    func_00695410();  // 695410                                 // 0x00695288: jal 0x695410
    a0 = *(uint8_t*)(s3);                                       // 0x0069528c: lbu $a0, 0($s3)
    if (v0 != 0) goto label_0x6952f4;                           // 0x00695290: bnez $v0, 0x6952f4
    /* nop */                                                   // 0x00695294: nop 
    v0 = *(int8_t*)((s1) + 0x66);                               // 0x00695298: lb $v0, 0x66($s1)
    v0 = v0 + s1;                                               // 0x0069529c: addu $v0, $v0, $s1
    v0 = *(int8_t*)((v0) + 0x72);                               // 0x006952a0: lb $v0, 0x72($v0)
    if (v0 == 0) goto label_0x6952cc;                           // 0x006952a4: beqz $v0, 0x6952cc
    /* nop */                                                   // 0x006952a8: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006952ac: lh $v0, 0xe($s1)
    a2 = 2;                                                     // 0x006952b0: addiu $a2, $zero, 2
    a1 = g_00249f78;  // Global at 0x00249f78 (gp-0x7178)       // 0x006952b4: lw $a1, -0x7178($gp)
    v0 = s1 + v0;                                               // 0x006952b8: addu $v0, $s1, $v0
    func_00107ab8();  // 107ab8                                 // 0x006952bc: jal 0x107ab8
    a0 = v0 + 0x1c;                                             // 0x006952c0: addiu $a0, $v0, 0x1c
    goto label_0x6952e8;                                        // 0x006952c4: b 0x6952e8
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006952c8: lh $v0, 0xe($s1)
label_0x6952cc:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006952cc: lh $v0, 0xe($s1)
    a1 = s3;                                                    // 0x006952d0: move $a1, $s3
    a2 = 2;                                                     // 0x006952d4: addiu $a2, $zero, 2
    v0 = s1 + v0;                                               // 0x006952d8: addu $v0, $s1, $v0
    func_00107ab8();  // 107ab8                                 // 0x006952dc: jal 0x107ab8
    a0 = v0 + 0x1c;                                             // 0x006952e0: addiu $a0, $v0, 0x1c
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006952e4: lh $v0, 0xe($s1)
label_0x6952e8:
    v0 = v0 + 2;                                                // 0x006952e8: addiu $v0, $v0, 2
    goto label_0x695318;                                        // 0x006952ec: b 0x695318
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006952f0: sh $v0, 0xe($s1)
label_0x6952f4:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006952f4: lh $v0, 0xe($s1)
    a1 = s3;                                                    // 0x006952f8: move $a1, $s3
    a2 = 1;                                                     // 0x006952fc: addiu $a2, $zero, 1
    v0 = s1 + v0;                                               // 0x00695300: addu $v0, $s1, $v0
    func_00107ab8();  // 107ab8                                 // 0x00695304: jal 0x107ab8
    a0 = v0 + 0x1c;                                             // 0x00695308: addiu $a0, $v0, 0x1c
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0069530c: lh $v0, 0xe($s1)
    v0 = v0 + 1;                                                // 0x00695310: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00695314: sh $v0, 0xe($s1)
label_0x695318:
    v0 = *(int8_t*)((s1) + 0x66);                               // 0x00695318: lb $v0, 0x66($s1)
    v0 = v0 + 1;                                                // 0x0069531c: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x66) = v0;                              // 0x00695320: sb $v0, 0x66($s1)
label_0x695324:
    func_006bcf00();  // 6bcf00                                 // 0x00695324: jal 0x6bcf00
    /* nop */                                                   // 0x00695328: nop 
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x0069532c: sltiu $at, $v0, 7
    if (at == 0) goto label_0x695398;                           // 0x00695330: beqz $at, 0x695398
    a0 = 0x75 << 16;                                            // 0x00695334: lui $a0, 0x75
    v1 = v0 << 2;                                               // 0x00695338: sll $v1, $v0, 2
    a0 = 0x00753bd0;  // a0 + 0x3bd0                            // 0x0069533c: addiu $a0, $a0, 0x3bd0
    v1 = v1 + a0;                                               // 0x00695340: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00695344: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00695348: jr $v1
    /* nop */                                                   // 0x0069534c: nop 
label_0x695350:
    if (s0 != 0) goto label_0x69537c;                           // 0x00695350: bnez $s0, 0x69537c
    /* nop */                                                   // 0x00695354: nop 
    a0 = *(int16_t*)((s1) + 0x5a);                              // 0x00695358: lh $a0, 0x5a($s1)
    a1 = 0x140;                                                 // 0x0069535c: addiu $a1, $zero, 0x140
    t1 = *(uint8_t*)((s1) + 0xc);                               // 0x00695360: lbu $t1, 0xc($s1)
    a2 = 1;                                                     // 0x00695364: addiu $a2, $zero, 1
    a3 = 0x14;                                                  // 0x00695368: addiu $a3, $zero, 0x14
    func_001b4380();  // 1b4380                                 // 0x0069536c: jal 0x1b4380
    t0 = s1 + 0x18;                                             // 0x00695370: addiu $t0, $s1, 0x18
    goto label_0x69539c;                                        // 0x00695374: b 0x69539c
    v1 = *(int16_t*)((s1) + 4);                                 // 0x00695378: lh $v1, 4($s1)
label_0x69537c:
    a0 = *(int16_t*)((s1) + 0x5a);                              // 0x0069537c: lh $a0, 0x5a($s1)
    a1 = 0x15a;                                                 // 0x00695380: addiu $a1, $zero, 0x15a
    t1 = *(uint8_t*)((s1) + 0xc);                               // 0x00695384: lbu $t1, 0xc($s1)
    a2 = 1;                                                     // 0x00695388: addiu $a2, $zero, 1
    a3 = 0x14;                                                  // 0x0069538c: addiu $a3, $zero, 0x14
    func_001b4380();  // 1b4380                                 // 0x00695390: jal 0x1b4380
    t0 = s1 + 0x18;                                             // 0x00695394: addiu $t0, $s1, 0x18
label_0x695398:
    v1 = *(int16_t*)((s1) + 4);                                 // 0x00695398: lh $v1, 4($s1)
label_0x69539c:
    at = (v1 < 0x1e) ? 1 : 0;                                   // 0x0069539c: slti $at, $v1, 0x1e
    if (at == 0) goto label_0x6953e8;                           // 0x006953a0: beqz $at, 0x6953e8
    a0 = s0 << 1;                                               // 0x006953a4: sll $a0, $s0, 1
    v1 = 0x0024b1cc;  // gp-0x5f24                              // 0x006953a8: addiu $v1, $gp, -0x5f24
    v1 = v1 + a0;                                               // 0x006953ac: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006953b0: lh $v1, 0($v1)
    at = (v1 < 2) ? 1 : 0;                                      // 0x006953b4: slti $at, $v1, 2
    if (at != 0) goto label_0x6953e8;                           // 0x006953b8: bnez $at, 0x6953e8
    v1 = 0x76 << 16;                                            // 0x006953bc: lui $v1, 0x76
    a0 = s0 << 6;                                               // 0x006953c0: sll $a0, $s0, 6
    v1 = 0x0075f0c4;  // v1 + -0xf3c                            // 0x006953c4: addiu $v1, $v1, -0xf3c
    v1 = v1 + a0;                                               // 0x006953c8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006953cc: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x6953e8;                           // 0x006953d0: beqz $v1, 0x6953e8
    /* nop */                                                   // 0x006953d4: nop 
    v1 = *(int16_t*)(v1);                                       // 0x006953d8: lh $v1, 0($v1)
    if (v1 == 0) goto label_0x6953e8;                           // 0x006953dc: beqz $v1, 0x6953e8
    /* nop */                                                   // 0x006953e0: nop 
    *(uint16_t*)((s1) + 4) = 0;                                 // 0x006953e4: sh $zero, 4($s1)
label_0x6953e8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006953e8: ld $ra, 0x60($sp)
label_0x6953ec:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006953ec: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006953f0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006953f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006953f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006953fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00695400: lq $s0, 0($sp)
    return;                                                     // 0x00695404: jr $ra
    sp = sp + 0x70;                                             // 0x00695408: addiu $sp, $sp, 0x70
}
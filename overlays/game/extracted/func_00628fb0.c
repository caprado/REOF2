void func_00628fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00628fb0: addiu $sp, $sp, -0x50
    a1 = 0x39 << 16;                                            // 0x00628fb4: lui $a1, 0x39
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00628fb8: sd $ra, 0x40($sp)
    a1 = 0x00397b68;  // a1 + 0x7b68                            // 0x00628fbc: addiu $a1, $a1, 0x7b68
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00628fc0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00628fc4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00628fc8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00628fcc: sq $s0, 0($sp)
    s3 = *(int32_t*)((a0) + 0x24);                              // 0x00628fd0: lw $s3, 0x24($a0)
    s0 = a0;                                                    // 0x00628fd4: move $s0, $a0
    v1 = *(uint8_t*)((s3) + 0x240);                             // 0x00628fd8: lbu $v1, 0x240($s3)
    a0 = *(uint16_t*)((a0) + 0x234);                            // 0x00628fdc: lhu $a0, 0x234($a0)
    a2 = v1 << 4;                                               // 0x00628fe0: sll $a2, $v1, 4
    a2 = a2 - v1;                                               // 0x00628fe4: subu $a2, $a2, $v1
    a2 = a2 << 2;                                               // 0x00628fe8: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x00628fec: addu $a1, $a1, $a2
    a1 = *(uint16_t*)(a1);                                      // 0x00628ff0: lhu $a1, 0($a1)
    if (a1 <= 0) goto label_0x629024;                           // 0x00628ff4: blez $a1, 0x629024
    s2 = 0;                                                     // 0x00628ff8: move $s2, $zero
    at = (a1 < 5) ? 1 : 0;                                      // 0x00628ffc: slti $at, $a1, 5
    if (at == 0) goto label_0x629024;                           // 0x00629000: beqz $at, 0x629024
    /* nop */                                                   // 0x00629004: nop 
    a3 = a1 + -1;                                               // 0x00629008: addiu $a3, $a1, -1
    a2 = a3 << 4;                                               // 0x0062900c: sll $a2, $a3, 4
    a1 = 0x48 << 16;                                            // 0x00629010: lui $a1, 0x48
    a2 = a2 + a3;                                               // 0x00629014: addu $a2, $a2, $a3
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x00629018: addiu $a1, $a1, -0x42d0
    a2 = a2 << 8;                                               // 0x0062901c: sll $a2, $a2, 8
    s2 = a1 + a2;                                               // 0x00629020: addu $s2, $a1, $a2
label_0x629024:
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x00629024: lbu $a1, 8($s0)
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x00629028: sltiu $at, $a1, 7
    if (at == 0) goto label_0x62968c;                           // 0x0062902c: beqz $at, 0x62968c
    /* nop */                                                   // 0x00629030: nop 
    a2 = 0x75 << 16;                                            // 0x00629034: lui $a2, 0x75
    a1 = a1 << 2;                                               // 0x00629038: sll $a1, $a1, 2
    a2 = 0x007531d0;  // a2 + 0x31d0                            // 0x0062903c: addiu $a2, $a2, 0x31d0
    a1 = a1 + a2;                                               // 0x00629040: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x00629044: lw $a1, 0($a1)
    /* indirect jump via a1 (switch / jump table) */            // 0x00629048: jr $a1
    /* nop */                                                   // 0x0062904c: nop 
label_0x629050:
    FPU_F2 = *(float*)((s0) + 0x44);  // Load float             // 0x00629050: lwc1 $f2, 0x44($s0)
    FPU_F1 = *(float*)((s0) + 0x48);  // Load float             // 0x00629054: lwc1 $f1, 0x48($s0)
    FPU_F0 = *(float*)((s0) + 0x4c);  // Load float             // 0x00629058: lwc1 $f0, 0x4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0062905c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00629060: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00629064: swc1 $f0, 0x40($s0)
    v1 = *(uint8_t*)((s3) + 0x240);                             // 0x00629068: lbu $v1, 0x240($s3)
    *(uint8_t*)((s0) + 5) = v1;                                 // 0x0062906c: sb $v1, 5($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00629070: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00629074: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00629078: sb $zero, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0x23c);                             // 0x0062907c: lh $v1, 0x23c($s0)
    v1 = v1 & 8;                                                // 0x00629080: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x6290a0;                           // 0x00629084: beqz $v1, 0x6290a0
    v1 = 1;                                                     // 0x00629088: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0062908c: sb $zero, 1($s0)
    v1 = 4;                                                     // 0x00629090: addiu $v1, $zero, 4
    goto label_0x62968c;                                        // 0x00629094: b 0x62968c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00629098: sb $v1, 8($s0)
    v1 = 1;                                                     // 0x0062909c: addiu $v1, $zero, 1
label_0x6290a0:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006290a0: sb $v1, 8($s0)
    v1 = *(int16_t*)((s0) + 0x23c);                             // 0x006290a4: lh $v1, 0x23c($s0)
    v1 = v1 & 0x20;                                             // 0x006290a8: andi $v1, $v1, 0x20
    v1 = v1 | 6;                                                // 0x006290ac: ori $v1, $v1, 6
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x006290b0: sh $v1, 0x23e($s0)
    v1 = *(int16_t*)((s0) + 0x23c);                             // 0x006290b4: lh $v1, 0x23c($s0)
    v1 = v1 & 4;                                                // 0x006290b8: andi $v1, $v1, 4
    if (v1 != 0) goto label_0x6290d4;                           // 0x006290bc: bnez $v1, 0x6290d4
    /* nop */                                                   // 0x006290c0: nop 
    a1 = *(uint16_t*)((s0) + 0x204);                            // 0x006290c4: lhu $a1, 0x204($s0)
    v1 = 0x27;                                                  // 0x006290c8: addiu $v1, $zero, 0x27
    if (a1 != v1) goto label_0x6290d8;                          // 0x006290cc: bne $a1, $v1, 0x6290d8
    /* nop */                                                   // 0x006290d0: nop 
label_0x6290d4:
    *(uint32_t*)((s0) + 0x2c) = s2;                             // 0x006290d4: sw $s2, 0x2c($s0)
label_0x6290d8:
    v1 = *(int8_t*)(s3);                                        // 0x006290d8: lb $v1, 0($s3)
    if (v1 == 0) goto label_0x62949c;                           // 0x006290dc: beqz $v1, 0x62949c
    /* nop */                                                   // 0x006290e0: nop 
    v1 = *(uint16_t*)((s3) + 0x36);                             // 0x006290e4: lhu $v1, 0x36($s3)
    s1 = a0 & 0xffff;                                           // 0x006290e8: andi $s1, $a0, 0xffff
    if (v1 != s1) goto label_0x62949c;                          // 0x006290ec: bne $v1, $s1, 0x62949c
    /* nop */                                                   // 0x006290f0: nop 
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x006290f4: lbu $a0, 5($s0)
    v1 = *(uint8_t*)((s3) + 0x240);                             // 0x006290f8: lbu $v1, 0x240($s3)
    if (a0 != v1) goto label_0x6294a0;                          // 0x006290fc: bne $a0, $v1, 0x6294a0
    a0 = s0;                                                    // 0x00629100: move $a0, $s0
    v1 = *(int8_t*)((s3) + 1);                                  // 0x00629104: lb $v1, 1($s3)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00629108: sb $v1, 1($s0)
    FPU_F2 = *(float*)((s3) + 0x22c);  // Load float            // 0x0062910c: lwc1 $f2, 0x22c($s3)
    FPU_F1 = *(float*)((s3) + 0x230);  // Load float            // 0x00629110: lwc1 $f1, 0x230($s3)
    FPU_F0 = *(float*)((s3) + 0x234);  // Load float            // 0x00629114: lwc1 $f0, 0x234($s3)
    *(float*)((s0) + 0xb4) = FPU_F2;  // Store float            // 0x00629118: swc1 $f2, 0xb4($s0)
    *(float*)((s0) + 0xb8) = FPU_F1;  // Store float            // 0x0062911c: swc1 $f1, 0xb8($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00629120: swc1 $f0, 0xbc($s0)
    a1 = *(int16_t*)((s0) + 0x23c);                             // 0x00629124: lh $a1, 0x23c($s0)
    v1 = a1 & 4;                                                // 0x00629128: andi $v1, $a1, 4
    if (v1 == 0) goto label_0x6291c8;                           // 0x0062912c: beqz $v1, 0x6291c8
    /* nop */                                                   // 0x00629130: nop 
    if (s2 != 0) goto label_0x62914c;                           // 0x00629134: bnez $s2, 0x62914c
    v1 = a1 & 0x10;                                             // 0x00629138: andi $v1, $a1, 0x10
    v1 = 2;                                                     // 0x0062913c: addiu $v1, $zero, 2
    goto label_0x62968c;                                        // 0x00629140: b 0x62968c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00629144: sb $v1, 8($s0)
    v1 = a1 & 0x10;                                             // 0x00629148: andi $v1, $a1, 0x10
label_0x62914c:
    if (v1 == 0) goto label_0x629188;                           // 0x0062914c: beqz $v1, 0x629188
    v1 = a1 & 8;                                                // 0x00629150: andi $v1, $a1, 8
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x00629154: lbu $a0, 8($s2)
    v1 = 2;                                                     // 0x00629158: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x629184;                          // 0x0062915c: bne $a0, $v1, 0x629184
    /* nop */                                                   // 0x00629160: nop 
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x00629164: lbu $a0, 9($s2)
    v1 = 0xb;                                                   // 0x00629168: addiu $v1, $zero, 0xb
    if (a0 != v1) goto label_0x629184;                          // 0x0062916c: bne $a0, $v1, 0x629184
    /* nop */                                                   // 0x00629170: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00629174: sb $zero, 1($s0)
    v1 = 4;                                                     // 0x00629178: addiu $v1, $zero, 4
    goto label_0x62968c;                                        // 0x0062917c: b 0x62968c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00629180: sb $v1, 8($s0)
label_0x629184:
    v1 = a1 & 8;                                                // 0x00629184: andi $v1, $a1, 8
label_0x629188:
    if (v1 == 0) goto label_0x6291c8;                           // 0x00629188: beqz $v1, 0x6291c8
    /* nop */                                                   // 0x0062918c: nop 
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x00629190: lbu $a0, 8($s2)
    v1 = 2;                                                     // 0x00629194: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6291bc;                          // 0x00629198: bne $a0, $v1, 0x6291bc
    /* nop */                                                   // 0x0062919c: nop 
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x006291a0: lbu $a0, 9($s2)
    v1 = 0xb;                                                   // 0x006291a4: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x6291c8;                          // 0x006291a8: beq $a0, $v1, 0x6291c8
    /* nop */                                                   // 0x006291ac: nop 
    v1 = 0x12;                                                  // 0x006291b0: addiu $v1, $zero, 0x12
    if (a0 == v1) goto label_0x6291c8;                          // 0x006291b4: beq $a0, $v1, 0x6291c8
    /* nop */                                                   // 0x006291b8: nop 
label_0x6291bc:
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006291bc: sh $zero, 0xe($s0)
    v1 = 1;                                                     // 0x006291c0: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006291c4: sh $v1, 0x12($s0)
label_0x6291c8:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006291c8: lbu $v1, 0xa($s0)
    if (v1 != 0) goto label_0x629240;                           // 0x006291cc: bnez $v1, 0x629240
    /* nop */                                                   // 0x006291d0: nop 
    v0 = *(int16_t*)((s0) + 0x23c);                             // 0x006291d4: lh $v0, 0x23c($s0)
    v0 = v0 & 0x100;                                            // 0x006291d8: andi $v0, $v0, 0x100
    if (v0 != 0) goto label_0x6291ec;                           // 0x006291dc: bnez $v0, 0x6291ec
    /* nop */                                                   // 0x006291e0: nop 
    func_0018fba0();  // 18fba0                                 // 0x006291e4: jal 0x18fba0
    a0 = s0 + 0x50;                                             // 0x006291e8: addiu $a0, $s0, 0x50
label_0x6291ec:
    v0 = *(int16_t*)((s0) + 0x23c);                             // 0x006291ec: lh $v0, 0x23c($s0)
    v0 = v0 & 1;                                                // 0x006291f0: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x62920c;                           // 0x006291f4: bnez $v0, 0x62920c
    a0 = s0 + 0x44;                                             // 0x006291f8: addiu $a0, $s0, 0x44
    a0 = s0 + 0x50;                                             // 0x006291fc: addiu $a0, $s0, 0x50
    func_001912e0();  // 1912e0                                 // 0x00629200: jal 0x1912e0
    a1 = s3 + 0x1c0;                                            // 0x00629204: addiu $a1, $s3, 0x1c0
    a0 = s0 + 0x44;                                             // 0x00629208: addiu $a0, $s0, 0x44
label_0x62920c:
    a1 = s0 + 0x38;                                             // 0x0062920c: addiu $a1, $s0, 0x38
    func_00191780();  // 191780                                 // 0x00629210: jal 0x191780
    a2 = s3 + 0x1c0;                                            // 0x00629214: addiu $a2, $s3, 0x1c0
    a0 = s0 + 0x44;                                             // 0x00629218: addiu $a0, $s0, 0x44
    a2 = s3 + 0x200;                                            // 0x0062921c: addiu $a2, $s3, 0x200
    func_003434f0();  // 3434f0                                 // 0x00629220: jal 0x3434f0
    a1 = a0;                                                    // 0x00629224: move $a1, $a0
    v1 = *(int16_t*)((s0) + 0x23c);                             // 0x00629228: lh $v1, 0x23c($s0)
    v1 = v1 & 2;                                                // 0x0062922c: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x629240;                           // 0x00629230: beqz $v1, 0x629240
    /* nop */                                                   // 0x00629234: nop 
    v1 = 1;                                                     // 0x00629238: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062923c: sb $v1, 0xa($s0)
label_0x629240:
    a0 = *(int16_t*)((s0) + 0x23c);                             // 0x00629240: lh $a0, 0x23c($s0)
    v1 = 0x44;                                                  // 0x00629244: addiu $v1, $zero, 0x44
    a0 = a0 & 0x44;                                             // 0x00629248: andi $a0, $a0, 0x44
    if (a0 != v1) goto label_0x629290;                          // 0x0062924c: bne $a0, $v1, 0x629290
    /* nop */                                                   // 0x00629250: nop 
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x00629254: lbu $v1, 0xb($s0)
    if (v1 != 0) goto label_0x629290;                           // 0x00629258: bnez $v1, 0x629290
    /* nop */                                                   // 0x0062925c: nop 
    v1 = 1;                                                     // 0x00629260: addiu $v1, $zero, 1
    v0 = 0x1e;                                                  // 0x00629264: addiu $v0, $zero, 0x1e
    if (s1 != v0) goto label_0x629284;                          // 0x00629268: bne $s1, $v0, 0x629284
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062926c: sb $v1, 0xb($s0)
    a0 = s2;                                                    // 0x00629270: move $a0, $s2
    func_0068e100();  // 68e100                                 // 0x00629274: jal 0x68e100
    a1 = s0 + 0x44;                                             // 0x00629278: addiu $a1, $s0, 0x44
    goto label_0x629294;                                        // 0x0062927c: b 0x629294
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00629280: lh $v1, 0xe($s0)
label_0x629284:
    a0 = s2;                                                    // 0x00629284: move $a0, $s2
    func_0068de70();  // 68de70                                 // 0x00629288: jal 0x68de70
    a1 = s0 + 0x44;                                             // 0x0062928c: addiu $a1, $s0, 0x44
label_0x629290:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00629290: lh $v1, 0xe($s0)
label_0x629294:
    v1 = v1 + -2;                                               // 0x00629294: addiu $v1, $v1, -2
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00629298: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0062929c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006292a0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6293e8;                           // 0x006292a4: bgez $v1, 0x6293e8
    /* nop */                                                   // 0x006292a8: nop 
    v1 = *(int16_t*)((s0) + 0x240);                             // 0x006292ac: lh $v1, 0x240($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006292b0: sh $v1, 0xe($s0)
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x006292b4: sh $zero, 0x10($s0)
    v1 = *(int8_t*)((s0) + 0x1ff);                              // 0x006292b8: lb $v1, 0x1ff($s0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006292bc: sltiu $at, $v1, 8
    if (at == 0) goto label_0x6292e4;                           // 0x006292c0: beqz $at, 0x6292e4
    /* nop */                                                   // 0x006292c4: nop 
    a0 = 0x75 << 16;                                            // 0x006292c8: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x006292cc: sll $v1, $v1, 2
    a0 = 0x007531b0;  // a0 + 0x31b0                            // 0x006292d0: addiu $a0, $a0, 0x31b0
    v1 = v1 + a0;                                               // 0x006292d4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006292d8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006292dc: jr $v1
    /* nop */                                                   // 0x006292e0: nop 
label_0x6292e4:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006292e4: sb $zero, 1($s0)
    v1 = 2;                                                     // 0x006292e8: addiu $v1, $zero, 2
    goto label_0x62968c;                                        // 0x006292ec: b 0x62968c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006292f0: sb $v1, 8($s0)
label_0x6292f4:
    v1 = 3;                                                     // 0x006292f4: addiu $v1, $zero, 3
    goto label_0x62968c;                                        // 0x006292f8: b 0x62968c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006292fc: sb $v1, 8($s0)
label_0x629300:
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x00629300: lbu $a0, 8($s2)
    v1 = 2;                                                     // 0x00629304: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x62936c;                          // 0x00629308: bne $a0, $v1, 0x62936c
    /* nop */                                                   // 0x0062930c: nop 
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x00629310: lbu $a0, 9($s2)
    v1 = 0x12;                                                  // 0x00629314: addiu $v1, $zero, 0x12
    if (a0 != v1) goto label_0x62936c;                          // 0x00629318: bne $a0, $v1, 0x62936c
    /* nop */                                                   // 0x0062931c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00629320: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00629324: addiu $a0, $zero, 1
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x00629328: sh $v0, 0x94($s0)
    at = 0x31 << 16;                                            // 0x0062932c: lui $at, 0x31
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00629330: lhu $a0, 0x1e2($s2)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00629334: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x6293e8;                          // 0x00629338: bne $a0, $v1, 0x6293e8
    /* nop */                                                   // 0x0062933c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00629340: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00629344: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x00629348: andi $v0, $v0, 0xffff
    a1 = 0x14;                                                  // 0x0062934c: addiu $a1, $zero, 0x14
    v1 = v0 & 1;                                                // 0x00629350: andi $v1, $v0, 1
    a0 = s2;                                                    // 0x00629354: move $a0, $s2
    v0 = 0x15;                                                  // 0x00629358: addiu $v0, $zero, 0x15
    func_001b84b0();  // 1b84b0                                 // 0x0062935c: jal 0x1b84b0
    if (v1 == 0) a1 = v0;                                       // 0x00629360: movz $a1, $v0, $v1
    goto label_0x6293ec;                                        // 0x00629364: b 0x6293ec
    v1 = *(int32_t*)((s3) + 0x23c);                             // 0x00629368: lw $v1, 0x23c($s3)
label_0x62936c:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0062936c: sb $zero, 1($s0)
    v1 = 4;                                                     // 0x00629370: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00629374: sb $v1, 8($s0)
    v1 = 1;                                                     // 0x00629378: addiu $v1, $zero, 1
    goto label_0x62968c;                                        // 0x0062937c: b 0x62968c
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00629380: sb $v1, 9($s0)
label_0x629384:
    v1 = 1;                                                     // 0x00629384: addiu $v1, $zero, 1
    goto label_0x6293e8;                                        // 0x00629388: b 0x6293e8
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0062938c: sb $v1, 9($s0)
label_0x629390:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00629390: sb $zero, 1($s0)
    v0 = 5;                                                     // 0x00629394: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00629398: sb $v0, 8($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0062939c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006293a0: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006293a4: andi $v1, $v0, 0xffff
    v1 = v1 & 0x3f;                                             // 0x006293a8: andi $v1, $v1, 0x3f
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006293ac: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0x23c);                             // 0x006293b0: lh $v1, 0x23c($s0)
    v1 = v1 & 0x80;                                             // 0x006293b4: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x62968c;                           // 0x006293b8: beqz $v1, 0x62968c
    /* nop */                                                   // 0x006293bc: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x006293c0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006293c4: addiu $a0, $zero, 1
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x006293c8: sh $v0, 0x94($s0)
    goto label_0x629690;                                        // 0x006293cc: b 0x629690
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006293d0: ld $ra, 0x40($sp)
label_0x6293d4:
    v1 = 6;                                                     // 0x006293d4: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006293d8: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006293dc: sb $zero, 9($s0)
    goto label_0x62968c;                                        // 0x006293e0: b 0x62968c
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006293e4: sb $zero, 0xa($s0)
label_0x6293e8:
    v1 = *(int32_t*)((s3) + 0x23c);                             // 0x006293e8: lw $v1, 0x23c($s3)
label_0x6293ec:
    v1 = v1 & 0x2000;                                           // 0x006293ec: andi $v1, $v1, 0x2000
    if (v1 == 0) goto label_0x629430;                           // 0x006293f0: beqz $v1, 0x629430
    /* nop */                                                   // 0x006293f4: nop 
    a0 = *(int16_t*)((s0) + 0x23e);                             // 0x006293f8: lh $a0, 0x23e($s0)
    v1 = 0x437f << 16;                                          // 0x006293fc: lui $v1, 0x437f
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00629400: mtc1 $v1, $f0
    v1 = a0 | 0x100;                                            // 0x00629404: ori $v1, $a0, 0x100
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x00629408: sh $v1, 0x23e($s0)
    v1 = *(int16_t*)((s3) + 0x238);                             // 0x0062940c: lh $v1, 0x238($s3)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00629410: mtc1 $v1, $f1
    /* nop */                                                   // 0x00629414: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00629418: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0062941c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00629420: nop 
    /* nop */                                                   // 0x00629424: nop 
    goto label_0x629440;                                        // 0x00629428: b 0x629440
    *(float*)((s0) + 0xa8) = FPU_F0;  // Store float            // 0x0062942c: swc1 $f0, 0xa8($s0)
label_0x629430:
    a0 = *(int16_t*)((s0) + 0x23e);                             // 0x00629430: lh $a0, 0x23e($s0)
    v1 = -0x101;                                                // 0x00629434: addiu $v1, $zero, -0x101
    v1 = a0 & v1;                                               // 0x00629438: and $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x0062943c: sh $v1, 0x23e($s0)
label_0x629440:
    s2 = s0 + 0x114;                                            // 0x00629440: addiu $s2, $s0, 0x114
    goto label_0x62947c;                                        // 0x00629444: b 0x62947c
    s1 = 0;                                                     // 0x00629448: move $s1, $zero
    v1 = s1 << 2;                                               // 0x0062944c: sll $v1, $s1, 2
label_0x629450:
    v0 = s1 << 1;                                               // 0x00629450: sll $v0, $s1, 1
    v1 = s2 + v1;                                               // 0x00629454: addu $v1, $s2, $v1
    v0 = s2 + v0;                                               // 0x00629458: addu $v0, $s2, $v0
    a2 = *(int16_t*)(v0);                                       // 0x0062945c: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x00629460: lw $a1, 0x20($v1)
    a3 = *(int16_t*)((s0) + 0x23e);                             // 0x00629464: lh $a3, 0x23e($s0)
    func_00627430();  // 627430                                 // 0x00629468: jal 0x627430
    a0 = s0;                                                    // 0x0062946c: move $a0, $s0
    v1 = s0 + s1;                                               // 0x00629470: addu $v1, $s0, $s1
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x00629474: sb $v0, 0xf4($v1)
    s1 = s1 + 1;                                                // 0x00629478: addiu $s1, $s1, 1
label_0x62947c:
    v1 = *(uint8_t*)((s0) + 0x31);                              // 0x0062947c: lbu $v1, 0x31($s0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x00629480: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x629450;                           // 0x00629484: bnez $v1, 0x629450
    v1 = s1 << 2;                                               // 0x00629488: sll $v1, $s1, 2
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x0062948c: lh $v1, 0x10($s0)
    v1 = v1 + 2;                                                // 0x00629490: addiu $v1, $v1, 2
    goto label_0x62968c;                                        // 0x00629494: b 0x62968c
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00629498: sh $v1, 0x10($s0)
label_0x62949c:
    a0 = s0;                                                    // 0x0062949c: move $a0, $s0
label_0x6294a0:
    func_00627920();  // 627920                                 // 0x006294a0: jal 0x627920
    /* nop */                                                   // 0x006294a4: nop 
    func_00626970();  // 626970                                 // 0x006294a8: jal 0x626970
    a0 = s0;                                                    // 0x006294ac: move $a0, $s0
    goto label_0x62968c;                                        // 0x006294b0: b 0x62968c
    /* nop */                                                   // 0x006294b4: nop 
label_0x6294b8:
    if (s2 != 0) goto label_0x6294cc;                           // 0x006294b8: bnez $s2, 0x6294cc
    /* nop */                                                   // 0x006294bc: nop 
    v1 = 2;                                                     // 0x006294c0: addiu $v1, $zero, 2
    goto label_0x62968c;                                        // 0x006294c4: b 0x62968c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006294c8: sb $v1, 8($s0)
label_0x6294cc:
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x006294cc: lbu $a0, 8($s2)
    v1 = 2;                                                     // 0x006294d0: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x629528;                          // 0x006294d4: bne $a0, $v1, 0x629528
    /* nop */                                                   // 0x006294d8: nop 
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x006294dc: lbu $a0, 9($s2)
    v1 = 0xb;                                                   // 0x006294e0: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x6294f8;                          // 0x006294e4: beq $a0, $v1, 0x6294f8
    /* nop */                                                   // 0x006294e8: nop 
    v1 = 0x12;                                                  // 0x006294ec: addiu $v1, $zero, 0x12
    if (a0 != v1) goto label_0x629528;                          // 0x006294f0: bne $a0, $v1, 0x629528
    /* nop */                                                   // 0x006294f4: nop 
label_0x6294f8:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006294f8: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x62968c;                           // 0x006294fc: bnez $v1, 0x62968c
    /* nop */                                                   // 0x00629500: nop 
    v1 = *(int16_t*)((s0) + 0x23c);                             // 0x00629504: lh $v1, 0x23c($s0)
    v1 = v1 & 8;                                                // 0x00629508: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x62968c;                           // 0x0062950c: beqz $v1, 0x62968c
    /* nop */                                                   // 0x00629510: nop 
    a0 = 5;                                                     // 0x00629514: addiu $a0, $zero, 5
    v1 = 8;                                                     // 0x00629518: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0062951c: sb $a0, 8($s0)
    goto label_0x62968c;                                        // 0x00629520: b 0x62968c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00629524: sh $v1, 0xc($s0)
label_0x629528:
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00629528: sb $zero, 9($s0)
    v1 = *(int16_t*)((s0) + 0x23c);                             // 0x0062952c: lh $v1, 0x23c($s0)
    v1 = v1 & 0x10;                                             // 0x00629530: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x62968c;                           // 0x00629534: beqz $v1, 0x62968c
    /* nop */                                                   // 0x00629538: nop 
    v1 = 1;                                                     // 0x0062953c: addiu $v1, $zero, 1
    goto label_0x62968c;                                        // 0x00629540: b 0x62968c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00629544: sb $v1, 8($s0)
label_0x629548:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00629548: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0062954c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00629550: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00629554: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00629558: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x62968c;                           // 0x0062955c: bgez $v1, 0x62968c
    /* nop */                                                   // 0x00629560: nop 
    v1 = 1;                                                     // 0x00629564: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00629568: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062956c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00629570: sb $zero, 0xb($s0)
    if (s2 == 0) goto label_0x62968c;                           // 0x00629574: beqz $s2, 0x62968c
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00629578: sh $zero, 0xc($s0)
    a0 = a0 & 0xffff;                                           // 0x0062957c: andi $a0, $a0, 0xffff
    v1 = 0x75;                                                  // 0x00629580: addiu $v1, $zero, 0x75
    if (a0 == v1) goto label_0x629598;                          // 0x00629584: beq $a0, $v1, 0x629598
    /* nop */                                                   // 0x00629588: nop 
    v1 = 0x1e;                                                  // 0x0062958c: addiu $v1, $zero, 0x1e
    if (a0 != v1) goto label_0x62968c;                          // 0x00629590: bne $a0, $v1, 0x62968c
    /* nop */                                                   // 0x00629594: nop 
label_0x629598:
    at = 0x31 << 16;                                            // 0x00629598: lui $at, 0x31
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0062959c: lhu $a0, 0x1e2($s2)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006295a0: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x62968c;                          // 0x006295a4: bne $a0, $v1, 0x62968c
    /* nop */                                                   // 0x006295a8: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x006295ac: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006295b0: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006295b4: andi $v0, $v0, 0xffff
    a1 = 0x14;                                                  // 0x006295b8: addiu $a1, $zero, 0x14
    v1 = v0 & 1;                                                // 0x006295bc: andi $v1, $v0, 1
    a0 = s2;                                                    // 0x006295c0: move $a0, $s2
    v0 = 0x15;                                                  // 0x006295c4: addiu $v0, $zero, 0x15
    func_001b84b0();  // 1b84b0                                 // 0x006295c8: jal 0x1b84b0
    if (v1 == 0) a1 = v0;                                       // 0x006295cc: movz $a1, $v0, $v1
    goto label_0x62968c;                                        // 0x006295d0: b 0x62968c
    /* nop */                                                   // 0x006295d4: nop 
label_0x6295d8:
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006295d8: lbu $a1, 9($s0)
    if (a1 != 0) goto label_0x629644;                           // 0x006295dc: bnez $a1, 0x629644
    /* nop */                                                   // 0x006295e0: nop 
    a1 = *(int8_t*)(s3);                                        // 0x006295e4: lb $a1, 0($s3)
    if (a1 == 0) goto label_0x62961c;                           // 0x006295e8: beqz $a1, 0x62961c
    /* nop */                                                   // 0x006295ec: nop 
    a1 = *(uint16_t*)((s3) + 0x36);                             // 0x006295f0: lhu $a1, 0x36($s3)
    a0 = a0 & 0xffff;                                           // 0x006295f4: andi $a0, $a0, 0xffff
    if (a1 != a0) goto label_0x62961c;                          // 0x006295f8: bne $a1, $a0, 0x62961c
    /* nop */                                                   // 0x006295fc: nop 
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x00629600: lbu $a0, 5($s0)
    v1 = v1 & 0xff;                                             // 0x00629604: andi $v1, $v1, 0xff
    if (a0 != v1) goto label_0x629620;                          // 0x00629608: bne $a0, $v1, 0x629620
    a0 = 1;                                                     // 0x0062960c: addiu $a0, $zero, 1
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00629610: lb $v1, 1($s0)
    if (v1 != 0) goto label_0x62968c;                           // 0x00629614: bnez $v1, 0x62968c
    /* nop */                                                   // 0x00629618: nop 
label_0x62961c:
    a0 = 1;                                                     // 0x0062961c: addiu $a0, $zero, 1
label_0x629620:
    v1 = 0x41f0 << 16;                                          // 0x00629620: lui $v1, 0x41f0
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00629624: sb $a0, 9($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00629628: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s0) + 0x214);  // Load float            // 0x0062962c: lwc1 $f0, 0x214($s0)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00629630: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00629634: nop 
    /* nop */                                                   // 0x00629638: nop 
    goto label_0x62968c;                                        // 0x0062963c: b 0x62968c
    *(float*)((s0) + 0xf0) = FPU_F0;  // Store float            // 0x00629640: swc1 $f0, 0xf0($s0)
label_0x629644:
    FPU_F2 = *(float*)((s0) + 0xf0);  // Load float             // 0x00629644: lwc1 $f2, 0xf0($s0)
    FPU_F1 = *(float*)((s0) + 0x214);  // Load float            // 0x00629648: lwc1 $f1, 0x214($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0062964c: mtc1 $zero, $f0
    /* nop */                                                   // 0x00629650: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00629654: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00629658: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x62967c;                         // 0x0062965c: bc1f 0x62967c
    *(float*)((s0) + 0x214) = FPU_F1;  // Store float           // 0x00629660: swc1 $f1, 0x214($s0)
    func_00627920();  // 627920                                 // 0x00629664: jal 0x627920
    a0 = s0;                                                    // 0x00629668: move $a0, $s0
    func_00626970();  // 626970                                 // 0x0062966c: jal 0x626970
    a0 = s0;                                                    // 0x00629670: move $a0, $s0
    goto label_0x62968c;                                        // 0x00629674: b 0x62968c
    /* nop */                                                   // 0x00629678: nop 
label_0x62967c:
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x0062967c: lwc1 $f0, 0xf0($s0)
    a0 = s0;                                                    // 0x00629680: move $a0, $s0
    func_00628a00();  // 628a00                                 // 0x00629684: jal 0x628a00
    FPU_F12 = -FPU_F0;                                          // 0x00629688: neg.s $f12, $f0
label_0x62968c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0062968c: ld $ra, 0x40($sp)
label_0x629690:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00629690: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00629694: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00629698: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062969c: lq $s0, 0($sp)
    return;                                                     // 0x006296a0: jr $ra
    sp = sp + 0x50;                                             // 0x006296a4: addiu $sp, $sp, 0x50
}
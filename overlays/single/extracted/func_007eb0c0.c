void func_007eb0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007eb0c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007eb0c4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007eb0c8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007eb0cc: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007eb0d0: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007eb0d4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007eb0d8: move $s1, $a0
    *(uint8_t*)((sp) + 0x4f) = 0;                               // 0x007eb0dc: sb $zero, 0x4f($sp)
    func_007eb760();  // 7eb760                                 // 0x007eb0e0: jal 0x7eb760
    s0 = 0;                                                     // 0x007eb0e4: move $s0, $zero
    if (v0 == 0) goto label_0x7eb0f4;                           // 0x007eb0e8: beqz $v0, 0x7eb0f4
    /* nop */                                                   // 0x007eb0ec: nop 
    s2 = 1;                                                     // 0x007eb0f0: addiu $s2, $zero, 1
label_0x7eb0f4:
    if (s2 == 0) goto label_0x7eb108;                           // 0x007eb0f4: beqz $s2, 0x7eb108
    /* nop */                                                   // 0x007eb0f8: nop 
    *(uint16_t*)((s1) + 0x10b0) = 0;                            // 0x007eb0fc: sh $zero, 0x10b0($s1)
    goto label_0x7eb514;                                        // 0x007eb100: b 0x7eb514
    v0 = 0;                                                     // 0x007eb104: move $v0, $zero
label_0x7eb108:
    v1 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb108: lhu $v1, 0x10b0($s1)
    v0 = v1 & 0x40;                                             // 0x007eb10c: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x7eb124;                           // 0x007eb110: beqz $v0, 0x7eb124
    /* nop */                                                   // 0x007eb114: nop 
    v0 = v1 & 0xffbf;                                           // 0x007eb118: andi $v0, $v1, 0xffbf
    goto label_0x7eb128;                                        // 0x007eb11c: b 0x7eb128
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb120: sh $v0, 0x10b0($s1)
label_0x7eb124:
    *(uint8_t*)((s1) + 0x10ae) = 0;                             // 0x007eb124: sb $zero, 0x10ae($s1)
label_0x7eb128:
    v0 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb128: lhu $v0, 0x10b0($s1)
    v0 = v0 & 0x20;                                             // 0x007eb12c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x7eb24c;                           // 0x007eb130: beqz $v0, 0x7eb24c
    /* nop */                                                   // 0x007eb134: nop 
    a1 = *(uint8_t*)((s1) + 0x10b6);                            // 0x007eb138: lbu $a1, 0x10b6($s1)
    func_005c5ec0();  // 5c5ec0                                 // 0x007eb13c: jal 0x5c5ec0
    a0 = s1;                                                    // 0x007eb140: move $a0, $s1
    v1 = v0 & 0xff;                                             // 0x007eb144: andi $v1, $v0, 0xff
    v0 = 0xff;                                                  // 0x007eb148: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7eb244;                          // 0x007eb14c: beq $v1, $v0, 0x7eb244
    a1 = s0;                                                    // 0x007eb150: move $a1, $s0
    a1 = *(uint8_t*)((s1) + 0x10b6);                            // 0x007eb154: lbu $a1, 0x10b6($s1)
    a0 = s1;                                                    // 0x007eb158: move $a0, $s1
    func_007e74c0();  // 7e74c0                                 // 0x007eb15c: jal 0x7e74c0
    a2 = sp + 0x4f;                                             // 0x007eb160: addiu $a2, $sp, 0x4f
    v0 = (int64_t)v0 << 0x38;                                   // 0x007eb164: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007eb168: dsra32 $v0, $v0, 0x18
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x007eb16c: sltiu $at, $v0, 7
    if (at == 0) goto label_0x7eb194;                           // 0x007eb170: beqz $at, 0x7eb194
    /* nop */                                                   // 0x007eb174: nop 
    v1 = 0x7f << 16;                                            // 0x007eb178: lui $v1, 0x7f
    v0 = v0 << 2;                                               // 0x007eb17c: sll $v0, $v0, 2
    v1 = 0x007f2b80;  // v1 + 0x2b80                            // 0x007eb180: addiu $v1, $v1, 0x2b80
    v0 = v0 + v1;                                               // 0x007eb184: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007eb188: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007eb18c: jr $v0
    /* nop */                                                   // 0x007eb190: nop 
label_0x7eb194:
    v0 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb194: lhu $v0, 0x10b0($s1)
    s0 = 0xf;                                                   // 0x007eb198: addiu $s0, $zero, 0xf
    v0 = v0 & 0xffdf;                                           // 0x007eb19c: andi $v0, $v0, 0xffdf
    goto label_0x7eb240;                                        // 0x007eb1a0: b 0x7eb240
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb1a4: sh $v0, 0x10b0($s1)
    v0 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb1a8: lhu $v0, 0x10b0($s1)
    s0 = 0x89;                                                  // 0x007eb1ac: addiu $s0, $zero, 0x89
    v0 = v0 & 0xffdf;                                           // 0x007eb1b0: andi $v0, $v0, 0xffdf
    goto label_0x7eb240;                                        // 0x007eb1b4: b 0x7eb240
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb1b8: sh $v0, 0x10b0($s1)
    v0 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb1bc: lhu $v0, 0x10b0($s1)
    s0 = 0x89;                                                  // 0x007eb1c0: addiu $s0, $zero, 0x89
    v0 = v0 | 4;                                                // 0x007eb1c4: ori $v0, $v0, 4
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb1c8: sh $v0, 0x10b0($s1)
    v0 = *(uint8_t*)((s1) + 0x10b6);                            // 0x007eb1cc: lbu $v0, 0x10b6($s1)
    goto label_0x7eb240;                                        // 0x007eb1d0: b 0x7eb240
    *(uint8_t*)((s1) + 0x10ad) = v0;                            // 0x007eb1d4: sb $v0, 0x10ad($s1)
    v0 = 8;                                                     // 0x007eb1d8: addiu $v0, $zero, 8
    s0 = 0x89;                                                  // 0x007eb1dc: addiu $s0, $zero, 0x89
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb1e0: sh $v0, 0x10b0($s1)
    v0 = *(uint8_t*)((sp) + 0x4f);                              // 0x007eb1e4: lbu $v0, 0x4f($sp)
    *(uint8_t*)((s1) + 0x10ad) = v0;                            // 0x007eb1e8: sb $v0, 0x10ad($s1)
    v0 = *(uint8_t*)((s1) + 0x10b6);                            // 0x007eb1ec: lbu $v0, 0x10b6($s1)
    goto label_0x7eb240;                                        // 0x007eb1f0: b 0x7eb240
    *(uint8_t*)((s1) + 0x10ae) = v0;                            // 0x007eb1f4: sb $v0, 0x10ae($s1)
    v0 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb1f8: lhu $v0, 0x10b0($s1)
    s0 = 0x89;                                                  // 0x007eb1fc: addiu $s0, $zero, 0x89
    v0 = v0 & 0xffdf;                                           // 0x007eb200: andi $v0, $v0, 0xffdf
    goto label_0x7eb240;                                        // 0x007eb204: b 0x7eb240
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb208: sh $v0, 0x10b0($s1)
    v0 = 0x10;                                                  // 0x007eb20c: addiu $v0, $zero, 0x10
    s0 = 0x89;                                                  // 0x007eb210: addiu $s0, $zero, 0x89
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb214: sh $v0, 0x10b0($s1)
    v0 = *(uint8_t*)((s1) + 0x10b6);                            // 0x007eb218: lbu $v0, 0x10b6($s1)
    goto label_0x7eb240;                                        // 0x007eb21c: b 0x7eb240
    *(uint8_t*)((s1) + 0x10ad) = v0;                            // 0x007eb220: sb $v0, 0x10ad($s1)
    v0 = 0x6c;                                                  // 0x007eb224: addiu $v0, $zero, 0x6c
    s0 = 0x89;                                                  // 0x007eb228: addiu $s0, $zero, 0x89
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb22c: sh $v0, 0x10b0($s1)
    v0 = *(uint8_t*)((sp) + 0x4f);                              // 0x007eb230: lbu $v0, 0x4f($sp)
    *(uint8_t*)((s1) + 0x10ad) = v0;                            // 0x007eb234: sb $v0, 0x10ad($s1)
    v0 = *(uint8_t*)((s1) + 0x10b6);                            // 0x007eb238: lbu $v0, 0x10b6($s1)
    *(uint8_t*)((s1) + 0x10ae) = v0;                            // 0x007eb23c: sb $v0, 0x10ae($s1)
label_0x7eb240:
    a1 = s0;                                                    // 0x007eb240: move $a1, $s0
label_0x7eb244:
    func_007ea6f0();  // 7ea6f0                                 // 0x007eb244: jal 0x7ea6f0
    a0 = s1;                                                    // 0x007eb248: move $a0, $s1
label_0x7eb24c:
    v1 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb24c: lhu $v1, 0x10b0($s1)
    v0 = v1 & 4;                                                // 0x007eb250: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x7eb36c;                           // 0x007eb254: beqz $v0, 0x7eb36c
    /* nop */                                                   // 0x007eb258: nop 
    v0 = v1 & 0xfffb;                                           // 0x007eb25c: andi $v0, $v1, 0xfffb
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb260: sh $v0, 0x10b0($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x007eb264: lw $v0, 0xbb8($s1)
    v0 = v0 & 8;                                                // 0x007eb268: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7eb36c;                           // 0x007eb26c: bnez $v0, 0x7eb36c
    /* nop */                                                   // 0x007eb270: nop 
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x007eb274: lbu $v0, 8($s1)
    a0 = 1;                                                     // 0x007eb278: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x7eb36c;                          // 0x007eb27c: bne $v0, $a0, 0x7eb36c
    /* nop */                                                   // 0x007eb280: nop 
    v1 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb284: lhu $v1, 0x10b0($s1)
    v0 = v1 & 0x20;                                             // 0x007eb288: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x7eb324;                           // 0x007eb28c: beqz $v0, 0x7eb324
    /* nop */                                                   // 0x007eb290: nop 
    v0 = v1 & 0xffdf;                                           // 0x007eb294: andi $v0, $v1, 0xffdf
    at = 0x31 << 16;                                            // 0x007eb298: lui $at, 0x31
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb29c: sh $v0, 0x10b0($s1)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x007eb2a0: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x7eb2e8;                           // 0x007eb2a4: beqz $v0, 0x7eb2e8
    /* nop */                                                   // 0x007eb2a8: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x007eb2ac: jal 0x1ae5c0
    /* nop */                                                   // 0x007eb2b0: nop 
    v1 = v0 & 0xffff;                                           // 0x007eb2b4: andi $v1, $v0, 0xffff
    v0 = 0x708;                                                 // 0x007eb2b8: addiu $v0, $zero, 0x708
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007eb2bc: div $zero, $v1, $v0
    /* nop */                                                   // 0x007eb2c0: nop 
    /* nop */                                                   // 0x007eb2c4: nop 
    v0 = hi;                                                    // 0x007eb2c8: mfhi $v0
    v0 = v0 + 0x1770;                                           // 0x007eb2cc: addiu $v0, $v0, 0x1770
    if (v0 >= 0) goto label_0x7eb30c;                           // 0x007eb2d0: bgez $v0, 0x7eb30c
    v1 = v0 >> 1;                                               // 0x007eb2d4: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x007eb2d8: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x007eb2dc: sra $v1, $v0, 1
    goto label_0x7eb310;                                        // 0x007eb2e0: b 0x7eb310
    *(uint16_t*)((s1) + 0x10b8) = v1;                           // 0x007eb2e4: sh $v1, 0x10b8($s1)
label_0x7eb2e8:
    func_001ae5c0();  // 1ae5c0                                 // 0x007eb2e8: jal 0x1ae5c0
    /* nop */                                                   // 0x007eb2ec: nop 
    v1 = v0 & 0xffff;                                           // 0x007eb2f0: andi $v1, $v0, 0xffff
    v0 = 0x708;                                                 // 0x007eb2f4: addiu $v0, $zero, 0x708
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007eb2f8: div $zero, $v1, $v0
    /* nop */                                                   // 0x007eb2fc: nop 
    /* nop */                                                   // 0x007eb300: nop 
    v0 = hi;                                                    // 0x007eb304: mfhi $v0
    v1 = v0 + 0x1770;                                           // 0x007eb308: addiu $v1, $v0, 0x1770
label_0x7eb30c:
    *(uint16_t*)((s1) + 0x10b8) = v1;                           // 0x007eb30c: sh $v1, 0x10b8($s1)
label_0x7eb310:
    a0 = s1;                                                    // 0x007eb310: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb314: jal 0x7ea9e0
    a1 = 8;                                                     // 0x007eb318: addiu $a1, $zero, 8
    goto label_0x7eb514;                                        // 0x007eb31c: b 0x7eb514
    v0 = 1;                                                     // 0x007eb320: addiu $v0, $zero, 1
label_0x7eb324:
    v0 = *(uint16_t*)((s1) + 0x10b8);                           // 0x007eb324: lhu $v0, 0x10b8($s1)
    if (v0 != 0) goto label_0x7eb36c;                           // 0x007eb328: bnez $v0, 0x7eb36c
    /* nop */                                                   // 0x007eb32c: nop 
    a0 = s1;                                                    // 0x007eb330: move $a0, $s1
    func_007e5f80();  // 7e5f80                                 // 0x007eb334: jal 0x7e5f80
    a1 = s1 + 0x10ad;                                           // 0x007eb338: addiu $a1, $s1, 0x10ad
    v0 = (int64_t)v0 << 0x38;                                   // 0x007eb33c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007eb340: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7eb36c;                           // 0x007eb344: beqz $v0, 0x7eb36c
    /* nop */                                                   // 0x007eb348: nop 
    v0 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb34c: lhu $v0, 0x10b0($s1)
    a0 = s1;                                                    // 0x007eb350: move $a0, $s1
    a1 = 8;                                                     // 0x007eb354: addiu $a1, $zero, 8
    v0 = v0 & 0xffdf;                                           // 0x007eb358: andi $v0, $v0, 0xffdf
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb35c: jal 0x7ea9e0
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb360: sh $v0, 0x10b0($s1)
    goto label_0x7eb514;                                        // 0x007eb364: b 0x7eb514
    v0 = 1;                                                     // 0x007eb368: addiu $v0, $zero, 1
label_0x7eb36c:
    v1 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb36c: lhu $v1, 0x10b0($s1)
    v0 = v1 & 8;                                                // 0x007eb370: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x7eb3d8;                           // 0x007eb374: beqz $v0, 0x7eb3d8
    /* nop */                                                   // 0x007eb378: nop 
    v0 = v1 & 0xfff7;                                           // 0x007eb37c: andi $v0, $v1, 0xfff7
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb380: sh $v0, 0x10b0($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x007eb384: lw $v0, 0xbb8($s1)
    v0 = v0 & 8;                                                // 0x007eb388: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7eb3d8;                           // 0x007eb38c: bnez $v0, 0x7eb3d8
    /* nop */                                                   // 0x007eb390: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x007eb394: lbu $v1, 8($s1)
    v0 = 1;                                                     // 0x007eb398: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7eb3d8;                          // 0x007eb39c: bne $v1, $v0, 0x7eb3d8
    /* nop */                                                   // 0x007eb3a0: nop 
    a0 = s1;                                                    // 0x007eb3a4: move $a0, $s1
    a1 = s1 + 0x10ad;                                           // 0x007eb3a8: addiu $a1, $s1, 0x10ad
    func_007e66a0();  // 7e66a0                                 // 0x007eb3ac: jal 0x7e66a0
    a2 = s1 + 0x10ae;                                           // 0x007eb3b0: addiu $a2, $s1, 0x10ae
    v0 = (int64_t)v0 << 0x38;                                   // 0x007eb3b4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007eb3b8: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7eb3d8;                           // 0x007eb3bc: beqz $v0, 0x7eb3d8
    /* nop */                                                   // 0x007eb3c0: nop 
    a0 = s1;                                                    // 0x007eb3c4: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb3c8: jal 0x7ea9e0
    a1 = 9;                                                     // 0x007eb3cc: addiu $a1, $zero, 9
    goto label_0x7eb514;                                        // 0x007eb3d0: b 0x7eb514
    v0 = 1;                                                     // 0x007eb3d4: addiu $v0, $zero, 1
label_0x7eb3d8:
    v1 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb3d8: lhu $v1, 0x10b0($s1)
    v0 = v1 & 1;                                                // 0x007eb3dc: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x7eb494;                           // 0x007eb3e0: beqz $v0, 0x7eb494
    /* nop */                                                   // 0x007eb3e4: nop 
    v0 = v1 & 0xfffe;                                           // 0x007eb3e8: andi $v0, $v1, 0xfffe
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb3ec: sh $v0, 0x10b0($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x007eb3f0: lw $v0, 0xbb8($s1)
    v0 = v0 & 8;                                                // 0x007eb3f4: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7eb494;                           // 0x007eb3f8: bnez $v0, 0x7eb494
    /* nop */                                                   // 0x007eb3fc: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x007eb400: lbu $v1, 8($s1)
    v0 = 1;                                                     // 0x007eb404: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7eb494;                          // 0x007eb408: bne $v1, $v0, 0x7eb494
    /* nop */                                                   // 0x007eb40c: nop 
    v0 = *(uint8_t*)((s1) + 0x1077);                            // 0x007eb410: lbu $v0, 0x1077($s1)
    if (v0 != 0) goto label_0x7eb46c;                           // 0x007eb414: bnez $v0, 0x7eb46c
    a0 = s1;                                                    // 0x007eb418: move $a0, $s1
    a2 = g_0024b51c;  // Global at 0x0024b51c (gp-0x5bd4)       // 0x007eb41c: lw $a2, -0x5bd4($gp)
    a1 = 0x80 << 16;                                            // 0x007eb420: lui $a1, 0x80
    a0 = s1;                                                    // 0x007eb424: move $a0, $s1
    a1 = 0x00805640;  // a1 + 0x5640                            // 0x007eb428: addiu $a1, $a1, 0x5640
    a3 = sp + 0x48;                                             // 0x007eb42c: addiu $a3, $sp, 0x48
    func_007e3aa0();  // 7e3aa0                                 // 0x007eb430: jal 0x7e3aa0
    t0 = s1 + 0x10ae;                                           // 0x007eb434: addiu $t0, $s1, 0x10ae
    *(uint8_t*)((s1) + 0x10af) = v0;                            // 0x007eb438: sb $v0, 0x10af($s1)
    v0 = *(uint8_t*)((s1) + 0x10af);                            // 0x007eb43c: lbu $v0, 0x10af($s1)
    if (v0 == 0) goto label_0x7eb494;                           // 0x007eb440: beqz $v0, 0x7eb494
    /* nop */                                                   // 0x007eb444: nop 
    v0 = *(int32_t*)((sp) + 0x48);                              // 0x007eb448: lw $v0, 0x48($sp)
    a0 = s1;                                                    // 0x007eb44c: move $a0, $s1
    a1 = 7;                                                     // 0x007eb450: addiu $a1, $zero, 7
    v0 = *(int32_t*)((v0) + 0x40);                              // 0x007eb454: lw $v0, 0x40($v0)
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb458: jal 0x7ea9e0
    *(uint8_t*)((s1) + 0x10ad) = v0;                            // 0x007eb45c: sb $v0, 0x10ad($s1)
    goto label_0x7eb514;                                        // 0x007eb460: b 0x7eb514
    v0 = 1;                                                     // 0x007eb464: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x007eb468: move $a0, $s1
label_0x7eb46c:
    func_007dc490();  // 7dc490                                 // 0x007eb46c: jal 0x7dc490
    /* nop */                                                   // 0x007eb470: nop 
    v0 = *(uint8_t*)((s1) + 0x10af);                            // 0x007eb474: lbu $v0, 0x10af($s1)
    if (v0 == 0) goto label_0x7eb494;                           // 0x007eb478: beqz $v0, 0x7eb494
    /* nop */                                                   // 0x007eb47c: nop 
    a0 = s1;                                                    // 0x007eb480: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb484: jal 0x7ea9e0
    a1 = 7;                                                     // 0x007eb488: addiu $a1, $zero, 7
    goto label_0x7eb514;                                        // 0x007eb48c: b 0x7eb514
    v0 = 1;                                                     // 0x007eb490: addiu $v0, $zero, 1
label_0x7eb494:
    v1 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb494: lhu $v1, 0x10b0($s1)
    v0 = v1 & 2;                                                // 0x007eb498: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x7eb4c4;                           // 0x007eb49c: beqz $v0, 0x7eb4c4
    /* nop */                                                   // 0x007eb4a0: nop 
    v1 = v1 & 0xfffd;                                           // 0x007eb4a4: andi $v1, $v1, 0xfffd
    v0 = 1;                                                     // 0x007eb4a8: addiu $v0, $zero, 1
    *(uint16_t*)((s1) + 0x10b0) = v1;                           // 0x007eb4ac: sh $v1, 0x10b0($s1)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x007eb4b0: lbu $v1, 8($s1)
    if (v1 != v0) goto label_0x7eb4c4;                          // 0x007eb4b4: bne $v1, $v0, 0x7eb4c4
    /* nop */                                                   // 0x007eb4b8: nop 
    func_007e52e0();  // 7e52e0                                 // 0x007eb4bc: jal 0x7e52e0
    a0 = s1;                                                    // 0x007eb4c0: move $a0, $s1
label_0x7eb4c4:
    v1 = *(uint16_t*)((s1) + 0x10b0);                           // 0x007eb4c4: lhu $v1, 0x10b0($s1)
    v0 = v1 & 0x10;                                             // 0x007eb4c8: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x7eb514;                           // 0x007eb4cc: beqz $v0, 0x7eb514
    v0 = 0;                                                     // 0x007eb4d0: move $v0, $zero
    v0 = v1 & 0xffef;                                           // 0x007eb4d4: andi $v0, $v1, 0xffef
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007eb4d8: sh $v0, 0x10b0($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x007eb4dc: lw $v0, 0xbb8($s1)
    v0 = v0 & 8;                                                // 0x007eb4e0: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7eb510;                           // 0x007eb4e4: bnez $v0, 0x7eb510
    /* nop */                                                   // 0x007eb4e8: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x007eb4ec: lbu $v1, 8($s1)
    v0 = 1;                                                     // 0x007eb4f0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7eb510;                          // 0x007eb4f4: bne $v1, $v0, 0x7eb510
    /* nop */                                                   // 0x007eb4f8: nop 
    a0 = s1;                                                    // 0x007eb4fc: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb500: jal 0x7ea9e0
    a1 = 0x10;                                                  // 0x007eb504: addiu $a1, $zero, 0x10
    goto label_0x7eb514;                                        // 0x007eb508: b 0x7eb514
    v0 = 1;                                                     // 0x007eb50c: addiu $v0, $zero, 1
label_0x7eb510:
    v0 = 0;                                                     // 0x007eb510: move $v0, $zero
label_0x7eb514:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007eb514: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007eb518: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007eb51c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007eb520: lq $s0, 0($sp)
    return;                                                     // 0x007eb524: jr $ra
    sp = sp + 0x50;                                             // 0x007eb528: addiu $sp, $sp, 0x50
}
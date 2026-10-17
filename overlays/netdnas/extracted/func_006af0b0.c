void func_006af0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006af0b0: addiu $sp, $sp, -0x80
    v1 = 0x7f;                                                  // 0x006af0b4: addiu $v1, $zero, 0x7f
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006af0b8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006af0bc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006af0c0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006af0c4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006af0c8: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006af0cc: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006af0d0: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006af0d4: move $s1, $a2
    a2 = *(int8_t*)(a0);                                        // 0x006af0d8: lb $a2, 0($a0)
    if (a2 == v1) goto label_0x6af76c;                          // 0x006af0dc: beq $a2, $v1, 0x6af76c
    s0 = a3;                                                    // 0x006af0e0: move $s0, $a3
    v0 = 0x65;                                                  // 0x006af0e4: addiu $v0, $zero, 0x65
    if (a2 == v0) goto label_0x6af75c;                          // 0x006af0e8: beq $a2, $v0, 0x6af75c
    v0 = 0x64;                                                  // 0x006af0ec: addiu $v0, $zero, 0x64
    if (a2 == v0) goto label_0x6af714;                          // 0x006af0f0: beq $a2, $v0, 0x6af714
    /* nop */                                                   // 0x006af0f4: nop 
    v0 = 0x62;                                                  // 0x006af0f8: addiu $v0, $zero, 0x62
    if (a2 == v0) goto label_0x6af704;                          // 0x006af0fc: beq $a2, $v0, 0x6af704
    v0 = 0x63;                                                  // 0x006af100: addiu $v0, $zero, 0x63
    if (a2 == v0) goto label_0x6af6cc;                          // 0x006af104: beq $a2, $v0, 0x6af6cc
    /* nop */                                                   // 0x006af108: nop 
    v0 = 0x5a;                                                  // 0x006af10c: addiu $v0, $zero, 0x5a
    if (a2 == v0) goto label_0x6af694;                          // 0x006af110: beq $a2, $v0, 0x6af694
    a0 = sp + 0x50;                                             // 0x006af114: addiu $a0, $sp, 0x50
    v0 = 0xa;                                                   // 0x006af118: addiu $v0, $zero, 0xa
    if (a2 == v0) goto label_0x6af5a0;                          // 0x006af11c: beq $a2, $v0, 0x6af5a0
    a0 = sp + 0x50;                                             // 0x006af120: addiu $a0, $sp, 0x50
    v0 = 4;                                                     // 0x006af124: addiu $v0, $zero, 4
    if (a2 == v0) goto label_0x6af524;                          // 0x006af128: beq $a2, $v0, 0x6af524
    v0 = 1;                                                     // 0x006af12c: addiu $v0, $zero, 1
    a1 = 3;                                                     // 0x006af130: addiu $a1, $zero, 3
    if (a2 == a1) goto label_0x6af430;                          // 0x006af134: beq $a2, $a1, 0x6af430
    v1 = 2;                                                     // 0x006af138: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x6af398;                          // 0x006af13c: beq $a2, $v1, 0x6af398
    a0 = 0x75 << 16;                                            // 0x006af140: lui $a0, 0x75
    a0 = 1;                                                     // 0x006af144: addiu $a0, $zero, 1
    if (a2 == a0) goto label_0x6af344;                          // 0x006af148: beq $a2, $a0, 0x6af344
    v0 = 0x12;                                                  // 0x006af14c: addiu $v0, $zero, 0x12
    if (a2 == v0) goto label_0x6af2c4;                          // 0x006af150: beq $a2, $v0, 0x6af2c4
    /* nop */                                                   // 0x006af154: nop 
    v0 = 0x11;                                                  // 0x006af158: addiu $v0, $zero, 0x11
    if (a2 == v0) goto label_0x6af288;                          // 0x006af15c: beq $a2, $v0, 0x6af288
    v0 = 0x10;                                                  // 0x006af160: addiu $v0, $zero, 0x10
    if (a2 == v0) goto label_0x6af20c;                          // 0x006af164: beq $a2, $v0, 0x6af20c
    /* nop */                                                   // 0x006af168: nop 
    v0 = 0xf;                                                   // 0x006af16c: addiu $v0, $zero, 0xf
    if (a2 == v0) goto label_0x6af1ec;                          // 0x006af170: beq $a2, $v0, 0x6af1ec
    /* nop */                                                   // 0x006af174: nop 
    if (a2 == 0) goto label_0x6af188;                           // 0x006af178: beqz $a2, 0x6af188
    /* nop */                                                   // 0x006af17c: nop 
    goto label_0x6af798;                                        // 0x006af180: b 0x6af798
    v0 = 0;                                                     // 0x006af184: move $v0, $zero
label_0x6af188:
    v0 = g_0024ae90;  // Global at 0x0024ae90 (gp-0x6260)       // 0x006af188: lw $v0, -0x6260($gp)
    g_0024b4f0 = 0;  // Global at 0x0024b4f0 (gp-0x5c00)        // 0x006af18c: sw $zero, -0x5c00($gp)
    g_0024b4ec = 0;  // Global at 0x0024b4ec (gp-0x5c04)        // 0x006af190: sw $zero, -0x5c04($gp)
    v0 = *(int32_t*)(v0);                                       // 0x006af194: lw $v0, 0($v0)
    if (v0 != v1) goto label_0x6af1b8;                          // 0x006af198: bne $v0, $v1, 0x6af1b8
    /* nop */                                                   // 0x006af19c: nop 
    v1 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x006af1a0: lw $v1, -0x6430($gp)
    v0 = 0x4300;                                                // 0x006af1a4: addiu $v0, $zero, 0x4300
    v1 = *(int32_t*)((v1) + 8);                                 // 0x006af1a8: lw $v1, 8($v1)
    if (v1 != v0) goto label_0x6af1b8;                          // 0x006af1ac: bne $v1, $v0, 0x6af1b8
    /* nop */                                                   // 0x006af1b0: nop 
    g_0024b4ec = a0;  // Global at 0x0024b4ec (gp-0x5c04)       // 0x006af1b4: sw $a0, -0x5c04($gp)
label_0x6af1b8:
    v0 = g_0024b4ec;  // Global at 0x0024b4ec (gp-0x5c04)       // 0x006af1b8: lw $v0, -0x5c04($gp)
    if (v0 == 0) goto label_0x6af1d0;                           // 0x006af1bc: beqz $v0, 0x6af1d0
    a0 = 0;                                                     // 0x006af1c0: move $a0, $zero
    func_001c9410();  // 1c9410                                 // 0x006af1c4: jal 0x1c9410
    /* nop */                                                   // 0x006af1c8: nop 
    a0 = 0;                                                     // 0x006af1cc: move $a0, $zero
label_0x6af1d0:
    func_001c8cf0();  // 1c8cf0                                 // 0x006af1d0: jal 0x1c8cf0
    /* nop */                                                   // 0x006af1d4: nop 
    v0 = 0x10;                                                  // 0x006af1d8: addiu $v0, $zero, 0x10
    *(uint8_t*)(s3) = v0;                                       // 0x006af1dc: sb $v0, 0($s3)
    *(uint16_t*)(s1) = 0;                                       // 0x006af1e0: sh $zero, 0($s1)
    goto label_0x6af794;                                        // 0x006af1e4: b 0x6af794
    g_0024b4e8 = 0;  // Global at 0x0024b4e8 (gp-0x5c08)        // 0x006af1e8: sh $zero, -0x5c08($gp)
label_0x6af1ec:
    func_001015a0();  // 1015a0                                 // 0x006af1ec: jal 0x1015a0
    a0 = 0;                                                     // 0x006af1f0: move $a0, $zero
    v1 = 1;                                                     // 0x006af1f4: addiu $v1, $zero, 1
    v0 = 3;                                                     // 0x006af1f8: addiu $v0, $zero, 3
    *(uint8_t*)(s3) = v1;                                       // 0x006af1fc: sb $v1, 0($s3)
    *(uint16_t*)(s1) = v0;                                      // 0x006af200: sh $v0, 0($s1)
    goto label_0x6af794;                                        // 0x006af204: b 0x6af794
    g_0024b4e8 = 0;  // Global at 0x0024b4e8 (gp-0x5c08)        // 0x006af208: sh $zero, -0x5c08($gp)
label_0x6af20c:
    v0 = g_0024b4e8;  // Global at 0x0024b4e8 (gp-0x5c08)       // 0x006af20c: lhu $v0, -0x5c08($gp)
    v0 = v0 + 1;                                                // 0x006af210: addiu $v0, $v0, 1
    g_0024b4e8 = v0;  // Global at 0x0024b4e8 (gp-0x5c08)       // 0x006af214: sh $v0, -0x5c08($gp)
    func_00101a58();  // 101a58                                 // 0x006af218: jal 0x101a58
    *(uint16_t*)(s1) = a0;                                      // 0x006af21c: sh $a0, 0($s1)
    a0 = 1;                                                     // 0x006af220: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x6af23c;                          // 0x006af224: beq $v0, $a0, 0x6af23c
    /* nop */                                                   // 0x006af228: nop 
    v0 = g_0024b4e8;  // Global at 0x0024b4e8 (gp-0x5c08)       // 0x006af22c: lhu $v0, -0x5c08($gp)
    at = (v0 < 0x12d) ? 1 : 0;                                  // 0x006af230: slti $at, $v0, 0x12d
    if (at != 0) goto label_0x6af24c;                           // 0x006af234: bnez $at, 0x6af24c
    /* nop */                                                   // 0x006af238: nop 
label_0x6af23c:
    v0 = 0x11;                                                  // 0x006af23c: addiu $v0, $zero, 0x11
    *(uint8_t*)(s3) = v0;                                       // 0x006af240: sb $v0, 0($s3)
    goto label_0x6af794;                                        // 0x006af244: b 0x6af794
    g_0024b4e8 = 0;  // Global at 0x0024b4e8 (gp-0x5c08)        // 0x006af248: sh $zero, -0x5c08($gp)
label_0x6af24c:
    v0 = *(int16_t*)(s2);                                       // 0x006af24c: lh $v0, 0($s2)
    v0 = (v0 < 0x1e) ? 1 : 0;                                   // 0x006af250: slti $v0, $v0, 0x1e
    if (v0 != 0) goto label_0x6af794;                           // 0x006af254: bnez $v0, 0x6af794
    v0 = 0x7f;                                                  // 0x006af258: addiu $v0, $zero, 0x7f
    g_0024b4f0 = v0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af25c: sw $v0, -0x5c00($gp)
    func_001c8cf0();  // 1c8cf0                                 // 0x006af260: jal 0x1c8cf0
    *(uint8_t*)(s3) = 0;                                        // 0x006af264: sb $zero, 0($s3)
    v0 = g_0024b4ec;  // Global at 0x0024b4ec (gp-0x5c04)       // 0x006af268: lw $v0, -0x5c04($gp)
    if (v0 == 0) goto label_0x6af280;                           // 0x006af26c: beqz $v0, 0x6af280
    v0 = -1;                                                    // 0x006af270: addiu $v0, $zero, -1
    v0 = 0x62;                                                  // 0x006af274: addiu $v0, $zero, 0x62
    goto label_0x6af794;                                        // 0x006af278: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af27c: sb $v0, 0($s3)
label_0x6af280:
    goto label_0x6af79c;                                        // 0x006af280: b 0x6af79c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006af284: ld $ra, 0x40($sp)
label_0x6af288:
    v0 = g_0024b4e8;  // Global at 0x0024b4e8 (gp-0x5c08)       // 0x006af288: lhu $v0, -0x5c08($gp)
    v0 = v0 + 1;                                                // 0x006af28c: addiu $v0, $v0, 1
    g_0024b4e8 = v0;  // Global at 0x0024b4e8 (gp-0x5c08)       // 0x006af290: sh $v0, -0x5c08($gp)
    func_00100d98();  // 100d98                                 // 0x006af294: jal 0x100d98
    *(uint16_t*)(s1) = v1;                                      // 0x006af298: sh $v1, 0($s1)
    if (v0 == 0) goto label_0x6af2b4;                           // 0x006af29c: beqz $v0, 0x6af2b4
    /* nop */                                                   // 0x006af2a0: nop 
    v0 = g_0024b4e8;  // Global at 0x0024b4e8 (gp-0x5c08)       // 0x006af2a4: lhu $v0, -0x5c08($gp)
    at = (v0 < 0x12d) ? 1 : 0;                                  // 0x006af2a8: slti $at, $v0, 0x12d
    if (at != 0) goto label_0x6af794;                           // 0x006af2ac: bnez $at, 0x6af794
    /* nop */                                                   // 0x006af2b0: nop 
label_0x6af2b4:
    v0 = 0x12;                                                  // 0x006af2b4: addiu $v0, $zero, 0x12
    *(uint8_t*)(s3) = v0;                                       // 0x006af2b8: sb $v0, 0($s3)
    goto label_0x6af794;                                        // 0x006af2bc: b 0x6af794
    g_0024b4e8 = 0;  // Global at 0x0024b4e8 (gp-0x5c08)        // 0x006af2c0: sh $zero, -0x5c08($gp)
label_0x6af2c4:
    v0 = g_0024b4e8;  // Global at 0x0024b4e8 (gp-0x5c08)       // 0x006af2c4: lhu $v0, -0x5c08($gp)
    v0 = v0 + 1;                                                // 0x006af2c8: addiu $v0, $v0, 1
    g_0024b4e8 = v0;  // Global at 0x0024b4e8 (gp-0x5c08)       // 0x006af2cc: sh $v0, -0x5c08($gp)
    func_001015a0();  // 1015a0                                 // 0x006af2d0: jal 0x1015a0
    *(uint16_t*)(s1) = a1;                                      // 0x006af2d4: sh $a1, 0($s1)
    v1 = 2;                                                     // 0x006af2d8: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x6af2f4;                          // 0x006af2dc: beq $v0, $v1, 0x6af2f4
    /* nop */                                                   // 0x006af2e0: nop 
    v0 = g_0024b4e8;  // Global at 0x0024b4e8 (gp-0x5c08)       // 0x006af2e4: lhu $v0, -0x5c08($gp)
    at = (v0 < 0x12d) ? 1 : 0;                                  // 0x006af2e8: slti $at, $v0, 0x12d
    if (at != 0) goto label_0x6af304;                           // 0x006af2ec: bnez $at, 0x6af304
    /* nop */                                                   // 0x006af2f0: nop 
label_0x6af2f4:
    v0 = 1;                                                     // 0x006af2f4: addiu $v0, $zero, 1
    *(uint8_t*)(s3) = v0;                                       // 0x006af2f8: sb $v0, 0($s3)
    goto label_0x6af794;                                        // 0x006af2fc: b 0x6af794
    g_0024b4e8 = 0;  // Global at 0x0024b4e8 (gp-0x5c08)        // 0x006af300: sh $zero, -0x5c08($gp)
label_0x6af304:
    v0 = *(int16_t*)(s2);                                       // 0x006af304: lh $v0, 0($s2)
    v0 = (v0 < 0x1e) ? 1 : 0;                                   // 0x006af308: slti $v0, $v0, 0x1e
    if (v0 != 0) goto label_0x6af794;                           // 0x006af30c: bnez $v0, 0x6af794
    v0 = 0x7f;                                                  // 0x006af310: addiu $v0, $zero, 0x7f
    a0 = 1;                                                     // 0x006af314: addiu $a0, $zero, 1
    g_0024b4f0 = v0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af318: sw $v0, -0x5c00($gp)
    func_001c8cf0();  // 1c8cf0                                 // 0x006af31c: jal 0x1c8cf0
    *(uint8_t*)(s3) = 0;                                        // 0x006af320: sb $zero, 0($s3)
    v0 = g_0024b4ec;  // Global at 0x0024b4ec (gp-0x5c04)       // 0x006af324: lw $v0, -0x5c04($gp)
    if (v0 == 0) goto label_0x6af33c;                           // 0x006af328: beqz $v0, 0x6af33c
    v0 = -1;                                                    // 0x006af32c: addiu $v0, $zero, -1
    v0 = 0x62;                                                  // 0x006af330: addiu $v0, $zero, 0x62
    goto label_0x6af794;                                        // 0x006af334: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af338: sb $v0, 0($s3)
label_0x6af33c:
    goto label_0x6af798;                                        // 0x006af33c: b 0x6af798
    /* nop */                                                   // 0x006af340: nop 
label_0x6af344:
    v0 = g_0024b4ec;  // Global at 0x0024b4ec (gp-0x5c04)       // 0x006af344: lw $v0, -0x5c04($gp)
    if (v0 == 0) goto label_0x6af368;                           // 0x006af348: beqz $v0, 0x6af368
    v0 = 0x79f3 << 16;                                          // 0x006af34c: lui $v0, 0x79f3
    a0 = 0x33 << 16;                                            // 0x006af350: lui $a0, 0x33
    a1 = 0x79f3d5ca;  // v0 | 0xd5ca                            // 0x006af354: ori $a1, $v0, 0xd5ca
    a0 = 0x0032d1b0;  // a0 + -0x2e50                           // 0x006af358: addiu $a0, $a0, -0x2e50
    v0 = 0x59f3 << 16;                                          // 0x006af35c: lui $v0, 0x59f3
    func_001c93b0();  // 1c93b0                                 // 0x006af360: jal 0x1c93b0
    a2 = 0x59f3d5ca;  // v0 | 0xd5ca                            // 0x006af364: ori $a2, $v0, 0xd5ca
label_0x6af368:
    if (s0 != 0) goto label_0x6af380;                           // 0x006af368: bnez $s0, 0x6af380
    /* nop */                                                   // 0x006af36c: nop 
    func_001cb150();  // 1cb150                                 // 0x006af370: jal 0x1cb150
    /* nop */                                                   // 0x006af374: nop 
    func_001cb190();  // 1cb190                                 // 0x006af378: jal 0x1cb190
    /* nop */                                                   // 0x006af37c: nop 
label_0x6af380:
    v1 = *(int8_t*)(s3);                                        // 0x006af380: lb $v1, 0($s3)
    v0 = 5;                                                     // 0x006af384: addiu $v0, $zero, 5
    v1 = v1 + 1;                                                // 0x006af388: addiu $v1, $v1, 1
    *(uint8_t*)(s3) = v1;                                       // 0x006af38c: sb $v1, 0($s3)
    goto label_0x6af794;                                        // 0x006af390: b 0x6af794
    *(uint16_t*)(s1) = v0;                                      // 0x006af394: sh $v0, 0($s1)
label_0x6af398:
    a1 = 0;                                                     // 0x006af398: move $a1, $zero
    a0 = 0x00750080;  // a0 + 0x80                              // 0x006af39c: addiu $a0, $a0, 0x80
    func_00107c70();  // 107c70                                 // 0x006af3a0: jal 0x107c70
    a2 = 0x10;                                                  // 0x006af3a4: addiu $a2, $zero, 0x10
    a0 = sp + 0x60;                                             // 0x006af3a8: addiu $a0, $sp, 0x60
    a1 = 0;                                                     // 0x006af3ac: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006af3b0: jal 0x107c70
    a2 = 0x14;                                                  // 0x006af3b4: addiu $a2, $zero, 0x14
    v0 = 1;                                                     // 0x006af3b8: addiu $v0, $zero, 1
    v1 = 0x72 << 16;                                            // 0x006af3bc: lui $v1, 0x72
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006af3c0: sw $v0, 0x60($sp)
    v1 = 0x0071ff00;  // v1 + -0x100                            // 0x006af3c4: addiu $v1, $v1, -0x100
    v0 = 1 << 16;                                               // 0x006af3c8: lui $v0, 1
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x006af3cc: sw $v1, 0x6c($sp)
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x006af3d0: sw $v0, 0x70($sp)
    v1 = 0x0024ab20;  // gp-0x65d0                              // 0x006af3d4: addiu $v1, $gp, -0x65d0
    v0 = 8;                                                     // 0x006af3d8: addiu $v0, $zero, 8
    *(uint32_t*)((sp) + 0x64) = v1;                             // 0x006af3dc: sw $v1, 0x64($sp)
    a0 = sp + 0x60;                                             // 0x006af3e0: addiu $a0, $sp, 0x60
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006af3e4: sw $v0, 0x68($sp)
    a1 = 0x30;                                                  // 0x006af3e8: addiu $a1, $zero, 0x30
    a2 = 0;                                                     // 0x006af3ec: move $a2, $zero
    a3 = 0;                                                     // 0x006af3f0: move $a3, $zero
    func_006b1048();  // 6b1048                                 // 0x006af3f4: jal 0x6b1048
    t0 = 0;                                                     // 0x006af3f8: move $t0, $zero
    g_0024b4f0 = v0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af3fc: sw $v0, -0x5c00($gp)
    v0 = g_0024b4f0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af400: lw $v0, -0x5c00($gp)
    if (v0 >= 0) goto label_0x6af418;                           // 0x006af404: bgez $v0, 0x6af418
    /* nop */                                                   // 0x006af408: nop 
    v0 = 0x63;                                                  // 0x006af40c: addiu $v0, $zero, 0x63
    goto label_0x6af794;                                        // 0x006af410: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af414: sb $v0, 0($s3)
label_0x6af418:
    v1 = *(int8_t*)(s3);                                        // 0x006af418: lb $v1, 0($s3)
    v0 = 0xa;                                                   // 0x006af41c: addiu $v0, $zero, 0xa
    v1 = v1 + 1;                                                // 0x006af420: addiu $v1, $v1, 1
    *(uint8_t*)(s3) = v1;                                       // 0x006af424: sb $v1, 0($s3)
    goto label_0x6af794;                                        // 0x006af428: b 0x6af794
    *(uint16_t*)(s1) = v0;                                      // 0x006af42c: sh $v0, 0($s1)
label_0x6af430:
    v0 = g_0024b388;  // Global at 0x0024b388 (gp-0x5d68)       // 0x006af430: lb $v0, -0x5d68($gp)
    if (v0 == 0) goto label_0x6af4f8;                           // 0x006af434: beqz $v0, 0x6af4f8
    /* nop */                                                   // 0x006af438: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x006af43c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006af440: dsra32 $v0, $v0, 0x18
    v0 = v0 & 2;                                                // 0x006af444: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6af470;                           // 0x006af448: beqz $v0, 0x6af470
    a0 = 0x75 << 16;                                            // 0x006af44c: lui $a0, 0x75
    a0 = 0x75 << 16;                                            // 0x006af450: lui $a0, 0x75
    a1 = 0x67 << 16;                                            // 0x006af454: lui $a1, 0x67
    a0 = 0x0074ff80;  // a0 + -0x80                             // 0x006af458: addiu $a0, $a0, -0x80
    a1 = 0x00672578;  // a1 + 0x2578                            // 0x006af45c: addiu $a1, $a1, 0x2578
    func_0010b2a0();  // 10b2a0                                 // 0x006af460: jal 0x10b2a0
    a2 = 0x100;                                                 // 0x006af464: addiu $a2, $zero, 0x100
    goto label_0x6af484;                                        // 0x006af468: b 0x6af484
    /* nop */                                                   // 0x006af46c: nop 
label_0x6af470:
    a1 = 0x67 << 16;                                            // 0x006af470: lui $a1, 0x67
    a0 = 0x0074ff80;  // a0 + -0x80                             // 0x006af474: addiu $a0, $a0, -0x80
    a1 = 0x00672687;  // a1 + 0x2687                            // 0x006af478: addiu $a1, $a1, 0x2687
    func_0010b2a0();  // 10b2a0                                 // 0x006af47c: jal 0x10b2a0
    a2 = 0x100;                                                 // 0x006af480: addiu $a2, $zero, 0x100
label_0x6af484:
    a0 = 0x75 << 16;                                            // 0x006af484: lui $a0, 0x75
    func_0010ae00();  // 10ae00                                 // 0x006af488: jal 0x10ae00
    a0 = 0x0074ff80;  // a0 + -0x80                             // 0x006af48c: addiu $a0, $a0, -0x80
    a0 = 0x75 << 16;                                            // 0x006af490: lui $a0, 0x75
    a0 = 0x0074ff80;  // a0 + -0x80                             // 0x006af494: addiu $a0, $a0, -0x80
    v0 = a0 + v0;                                               // 0x006af498: addu $v0, $a0, $v0
    a1 = v0 + -1;                                               // 0x006af49c: addiu $a1, $v0, -1
    v0 = 0x3a;                                                  // 0x006af4a0: addiu $v0, $zero, 0x3a
label_0x6af4a4:
    v1 = *(int8_t*)(a1);                                        // 0x006af4a4: lb $v1, 0($a1)
    if (v1 == v0) goto label_0x6af4c0;                          // 0x006af4a8: beq $v1, $v0, 0x6af4c0
    /* nop */                                                   // 0x006af4ac: nop 
    a1 = a1 + -1;                                               // 0x006af4b0: addiu $a1, $a1, -1
    at = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x006af4b4: sltu $at, $a0, $a1
    if (at != 0) goto label_0x6af4a4;                           // 0x006af4b8: bnez $at, 0x6af4a4
    /* nop */                                                   // 0x006af4bc: nop 
label_0x6af4c0:
    v0 = 0x75 << 16;                                            // 0x006af4c0: lui $v0, 0x75
    v0 = 0x0074ff80;  // v0 + -0x80                             // 0x006af4c4: addiu $v0, $v0, -0x80
    at = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006af4c8: sltu $at, $v0, $a1
    if (at == 0) goto label_0x6af4f8;                           // 0x006af4cc: beqz $at, 0x6af4f8
    /* nop */                                                   // 0x006af4d0: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x006af4d4: sb $zero, 0($a1)
    func_00103788();  // 103788                                 // 0x006af4d8: jal 0x103788
    a0 = a1 + 1;                                                // 0x006af4dc: addiu $a0, $a1, 1
    a1 = 0x75 << 16;                                            // 0x006af4e0: lui $a1, 0x75
    a2 = v0 & 0xffff;                                           // 0x006af4e4: andi $a2, $v0, 0xffff
    a0 = 1;                                                     // 0x006af4e8: addiu $a0, $zero, 1
    func_006b1c98();  // 6b1c98                                 // 0x006af4ec: jal 0x6b1c98
    a1 = 0x0074ff80;  // a1 + -0x80                             // 0x006af4f0: addiu $a1, $a1, -0x80
    g_0024b4f0 = v0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af4f4: sw $v0, -0x5c00($gp)
label_0x6af4f8:
    v0 = g_0024b4f0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af4f8: lw $v0, -0x5c00($gp)
    if (v0 >= 0) goto label_0x6af50c;                           // 0x006af4fc: bgez $v0, 0x6af50c
    v0 = 0x63;                                                  // 0x006af500: addiu $v0, $zero, 0x63
    goto label_0x6af794;                                        // 0x006af504: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af508: sb $v0, 0($s3)
label_0x6af50c:
    v1 = *(int8_t*)(s3);                                        // 0x006af50c: lb $v1, 0($s3)
    v0 = 0x14;                                                  // 0x006af510: addiu $v0, $zero, 0x14
    v1 = v1 + 1;                                                // 0x006af514: addiu $v1, $v1, 1
    *(uint8_t*)(s3) = v1;                                       // 0x006af518: sb $v1, 0($s3)
    goto label_0x6af794;                                        // 0x006af51c: b 0x6af794
    *(uint16_t*)(s1) = v0;                                      // 0x006af520: sh $v0, 0($s1)
label_0x6af524:
    if (s0 == v0) goto label_0x6af54c;                          // 0x006af524: beq $s0, $v0, 0x6af54c
    /* nop */                                                   // 0x006af528: nop 
    if (s0 == 0) goto label_0x6af53c;                           // 0x006af52c: beqz $s0, 0x6af53c
    /* nop */                                                   // 0x006af530: nop 
    goto label_0x6af55c;                                        // 0x006af534: b 0x6af55c
    /* nop */                                                   // 0x006af538: nop 
label_0x6af53c:
    func_006b1f58();  // 6b1f58                                 // 0x006af53c: jal 0x6b1f58
    /* nop */                                                   // 0x006af540: nop 
    goto label_0x6af578;                                        // 0x006af544: b 0x6af578
    g_0024b4f0 = v0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af548: sw $v0, -0x5c00($gp)
label_0x6af54c:
    func_006b1068();  // 6b1068                                 // 0x006af54c: jal 0x6b1068
    /* nop */                                                   // 0x006af550: nop 
    goto label_0x6af578;                                        // 0x006af554: b 0x6af578
    g_0024b4f0 = v0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af558: sw $v0, -0x5c00($gp)
label_0x6af55c:
    /* nop */                                                   // 0x006af55c: nop 
    /* nop */                                                   // 0x006af560: nop 
    /* nop */                                                   // 0x006af564: nop 
    /* nop */                                                   // 0x006af568: nop 
    /* nop */                                                   // 0x006af56c: nop 
    goto label_0x6af55c;                                        // 0x006af570: b 0x6af55c
    /* nop */                                                   // 0x006af574: nop 
label_0x6af578:
    v0 = g_0024b4f0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af578: lw $v0, -0x5c00($gp)
    if (v0 >= 0) goto label_0x6af590;                           // 0x006af57c: bgez $v0, 0x6af590
    v1 = 0xa;                                                   // 0x006af580: addiu $v1, $zero, 0xa
    v0 = 0x63;                                                  // 0x006af584: addiu $v0, $zero, 0x63
    goto label_0x6af794;                                        // 0x006af588: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af58c: sb $v0, 0($s3)
label_0x6af590:
    v0 = 0x1e;                                                  // 0x006af590: addiu $v0, $zero, 0x1e
    *(uint8_t*)(s3) = v1;                                       // 0x006af594: sb $v1, 0($s3)
    goto label_0x6af794;                                        // 0x006af598: b 0x6af794
    *(uint16_t*)(s1) = v0;                                      // 0x006af59c: sh $v0, 0($s1)
label_0x6af5a0:
    a1 = 0;                                                     // 0x006af5a0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006af5a4: jal 0x107c70
    a2 = 0x10;                                                  // 0x006af5a8: addiu $a2, $zero, 0x10
    func_006b1c40();  // 6b1c40                                 // 0x006af5ac: jal 0x6b1c40
    a0 = sp + 0x50;                                             // 0x006af5b0: addiu $a0, $sp, 0x50
    g_0024b4f0 = v0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af5b4: sw $v0, -0x5c00($gp)
    v0 = g_0024b4f0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af5b8: lw $v0, -0x5c00($gp)
    if (v0 >= 0) goto label_0x6af5d0;                           // 0x006af5bc: bgez $v0, 0x6af5d0
    a0 = 0x75 << 16;                                            // 0x006af5c0: lui $a0, 0x75
    v0 = 0x63;                                                  // 0x006af5c4: addiu $v0, $zero, 0x63
    goto label_0x6af794;                                        // 0x006af5c8: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af5cc: sb $v0, 0($s3)
label_0x6af5d0:
    a1 = sp + 0x50;                                             // 0x006af5d0: addiu $a1, $sp, 0x50
    a0 = 0x00750080;  // a0 + 0x80                              // 0x006af5d4: addiu $a0, $a0, 0x80
    func_00107a20();  // 107a20                                 // 0x006af5d8: jal 0x107a20
    a2 = 0x10;                                                  // 0x006af5dc: addiu $a2, $zero, 0x10
    if (v0 == 0) goto label_0x6af658;                           // 0x006af5e0: beqz $v0, 0x6af658
    /* nop */                                                   // 0x006af5e4: nop 
    v0 = *(int16_t*)(s1);                                       // 0x006af5e8: lh $v0, 0($s1)
    at = (v0 < 0x50) ? 1 : 0;                                   // 0x006af5ec: slti $at, $v0, 0x50
    if (at == 0) goto label_0x6af600;                           // 0x006af5f0: beqz $at, 0x6af600
    /* nop */                                                   // 0x006af5f4: nop 
    v0 = v0 + 0xa;                                              // 0x006af5f8: addiu $v0, $v0, 0xa
    *(uint16_t*)(s1) = v0;                                      // 0x006af5fc: sh $v0, 0($s1)
label_0x6af600:
    v1 = *(int32_t*)((sp) + 0x50);                              // 0x006af600: lw $v1, 0x50($sp)
    v0 = 5;                                                     // 0x006af604: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x6af630;                          // 0x006af608: bne $v1, $v0, 0x6af630
    v0 = 6;                                                     // 0x006af60c: addiu $v0, $zero, 6
    a0 = 0x75 << 16;                                            // 0x006af610: lui $a0, 0x75
    a1 = sp + 0x50;                                             // 0x006af614: addiu $a1, $sp, 0x50
    a0 = 0x00750080;  // a0 + 0x80                              // 0x006af618: addiu $a0, $a0, 0x80
    func_00107ab8();  // 107ab8                                 // 0x006af61c: jal 0x107ab8
    a2 = 0x10;                                                  // 0x006af620: addiu $a2, $zero, 0x10
    v0 = 0x64;                                                  // 0x006af624: addiu $v0, $zero, 0x64
    goto label_0x6af794;                                        // 0x006af628: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af62c: sb $v0, 0($s3)
label_0x6af630:
    if (v1 == v0) goto label_0x6af644;                          // 0x006af630: beq $v1, $v0, 0x6af644
    /* nop */                                                   // 0x006af634: nop 
    v0 = 7;                                                     // 0x006af638: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6af658;                          // 0x006af63c: bne $v1, $v0, 0x6af658
    /* nop */                                                   // 0x006af640: nop 
label_0x6af644:
    v1 = *(int32_t*)((sp) + 0x54);                              // 0x006af644: lw $v1, 0x54($sp)
    v0 = 0x63;                                                  // 0x006af648: addiu $v0, $zero, 0x63
    g_0024b4f0 = v1;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af64c: sw $v1, -0x5c00($gp)
    goto label_0x6af794;                                        // 0x006af650: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af654: sb $v0, 0($s3)
label_0x6af658:
    a0 = 0x75 << 16;                                            // 0x006af658: lui $a0, 0x75
    a1 = sp + 0x50;                                             // 0x006af65c: addiu $a1, $sp, 0x50
    a0 = 0x00750080;  // a0 + 0x80                              // 0x006af660: addiu $a0, $a0, 0x80
    func_00107ab8();  // 107ab8                                 // 0x006af664: jal 0x107ab8
    a2 = 0x10;                                                  // 0x006af668: addiu $a2, $zero, 0x10
    v0 = *(int16_t*)(s2);                                       // 0x006af66c: lh $v0, 0($s2)
    v0 = (v0 < 0x1e) ? 1 : 0;                                   // 0x006af670: slti $v0, $v0, 0x1e
    if (v0 != 0) goto label_0x6af794;                           // 0x006af674: bnez $v0, 0x6af794
    /* nop */                                                   // 0x006af678: nop 
    func_006b1b28();  // 6b1b28                                 // 0x006af67c: jal 0x6b1b28
    /* nop */                                                   // 0x006af680: nop 
    g_0024b4f0 = v0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af684: sw $v0, -0x5c00($gp)
    v0 = 0x5a;                                                  // 0x006af688: addiu $v0, $zero, 0x5a
    goto label_0x6af794;                                        // 0x006af68c: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af690: sb $v0, 0($s3)
label_0x6af694:
    a1 = 0;                                                     // 0x006af694: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006af698: jal 0x107c70
    a2 = 0x10;                                                  // 0x006af69c: addiu $a2, $zero, 0x10
    func_006b1c40();  // 6b1c40                                 // 0x006af6a0: jal 0x6b1c40
    a0 = sp + 0x50;                                             // 0x006af6a4: addiu $a0, $sp, 0x50
    v1 = *(int32_t*)((sp) + 0x50);                              // 0x006af6a8: lw $v1, 0x50($sp)
    g_0024b4f0 = v0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af6ac: sw $v0, -0x5c00($gp)
    v0 = 2;                                                     // 0x006af6b0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6af794;                          // 0x006af6b4: bne $v1, $v0, 0x6af794
    v1 = 0x7f;                                                  // 0x006af6b8: addiu $v1, $zero, 0x7f
    v0 = 0x63;                                                  // 0x006af6bc: addiu $v0, $zero, 0x63
    g_0024b4f0 = v1;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af6c0: sw $v1, -0x5c00($gp)
    goto label_0x6af794;                                        // 0x006af6c4: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af6c8: sb $v0, 0($s3)
label_0x6af6cc:
    func_006b1830();  // 6b1830                                 // 0x006af6cc: jal 0x6b1830
    *(uint8_t*)(s3) = 0;                                        // 0x006af6d0: sb $zero, 0($s3)
    func_001c8cf0();  // 1c8cf0                                 // 0x006af6d4: jal 0x1c8cf0
    a0 = 1;                                                     // 0x006af6d8: addiu $a0, $zero, 1
    v0 = g_0024b4ec;  // Global at 0x0024b4ec (gp-0x5c04)       // 0x006af6dc: lw $v0, -0x5c04($gp)
    if (v0 == 0) goto label_0x6af6fc;                           // 0x006af6e0: beqz $v0, 0x6af6fc
    v0 = -1;                                                    // 0x006af6e4: addiu $v0, $zero, -1
    func_001c9410();  // 1c9410                                 // 0x006af6e8: jal 0x1c9410
    /* nop */                                                   // 0x006af6ec: nop 
    v0 = 0x62;                                                  // 0x006af6f0: addiu $v0, $zero, 0x62
    goto label_0x6af794;                                        // 0x006af6f4: b 0x6af794
    *(uint8_t*)(s3) = v0;                                       // 0x006af6f8: sb $v0, 0($s3)
label_0x6af6fc:
    goto label_0x6af798;                                        // 0x006af6fc: b 0x6af798
    /* nop */                                                   // 0x006af700: nop 
label_0x6af704:
    func_001d0e40();  // 1d0e40                                 // 0x006af704: jal 0x1d0e40
    *(uint8_t*)(s3) = 0;                                        // 0x006af708: sb $zero, 0($s3)
    goto label_0x6af798;                                        // 0x006af70c: b 0x6af798
    v0 = -1;                                                    // 0x006af710: addiu $v0, $zero, -1
label_0x6af714:
    func_006b1830();  // 6b1830                                 // 0x006af714: jal 0x6b1830
    *(uint8_t*)(s3) = v1;                                       // 0x006af718: sb $v1, 0($s3)
    g_0024b4f0 = v0;  // Global at 0x0024b4f0 (gp-0x5c00)       // 0x006af71c: sw $v0, -0x5c00($gp)
    func_001c8cf0();  // 1c8cf0                                 // 0x006af720: jal 0x1c8cf0
    a0 = 1;                                                     // 0x006af724: addiu $a0, $zero, 1
    v0 = g_0024b4ec;  // Global at 0x0024b4ec (gp-0x5c04)       // 0x006af728: lw $v0, -0x5c04($gp)
    if (v0 == 0) goto label_0x6af744;                           // 0x006af72c: beqz $v0, 0x6af744
    /* nop */                                                   // 0x006af730: nop 
    func_001c9410();  // 1c9410                                 // 0x006af734: jal 0x1c9410
    /* nop */                                                   // 0x006af738: nop 
    v0 = 0x65;                                                  // 0x006af73c: addiu $v0, $zero, 0x65
    *(uint8_t*)(s3) = v0;                                       // 0x006af740: sb $v0, 0($s3)
label_0x6af744:
    v0 = *(int16_t*)(s1);                                       // 0x006af744: lh $v0, 0($s1)
    at = (v0 < 0x5a) ? 1 : 0;                                   // 0x006af748: slti $at, $v0, 0x5a
    if (at == 0) goto label_0x6af794;                           // 0x006af74c: beqz $at, 0x6af794
    v0 = 0x5a;                                                  // 0x006af750: addiu $v0, $zero, 0x5a
    goto label_0x6af794;                                        // 0x006af754: b 0x6af794
    *(uint16_t*)(s1) = v0;                                      // 0x006af758: sh $v0, 0($s1)
label_0x6af75c:
    func_001d0e40();  // 1d0e40                                 // 0x006af75c: jal 0x1d0e40
    *(uint8_t*)(s3) = v1;                                       // 0x006af760: sb $v1, 0($s3)
    goto label_0x6af794;                                        // 0x006af764: b 0x6af794
    /* nop */                                                   // 0x006af768: nop 
label_0x6af76c:
    *(uint8_t*)(s3) = 0;                                        // 0x006af76c: sb $zero, 0($s3)
    v0 = *(int16_t*)(s1);                                       // 0x006af770: lh $v0, 0($s1)
    at = (v0 < 0x64) ? 1 : 0;                                   // 0x006af774: slti $at, $v0, 0x64
    if (at == 0) goto label_0x6af78c;                           // 0x006af778: beqz $at, 0x6af78c
    v0 = 1;                                                     // 0x006af77c: addiu $v0, $zero, 1
    v0 = 0x64;                                                  // 0x006af780: addiu $v0, $zero, 0x64
    *(uint16_t*)(s1) = v0;                                      // 0x006af784: sh $v0, 0($s1)
    v0 = 1;                                                     // 0x006af788: addiu $v0, $zero, 1
label_0x6af78c:
    goto label_0x6af798;                                        // 0x006af78c: b 0x6af798
    /* nop */                                                   // 0x006af790: nop 
label_0x6af794:
    v0 = 0;                                                     // 0x006af794: move $v0, $zero
label_0x6af798:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006af798: ld $ra, 0x40($sp)
label_0x6af79c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006af79c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006af7a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006af7a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006af7a8: lq $s0, 0($sp)
    return;                                                     // 0x006af7ac: jr $ra
    sp = sp + 0x80;                                             // 0x006af7b0: addiu $sp, $sp, 0x80
}
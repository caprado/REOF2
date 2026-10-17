void func_0058e0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058e0c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058e0c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058e0c8: sq $s0, 0($sp)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e0cc: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 0x2a);                              // 0x0058e0d0: lbu $v0, 0x2a($v1)
    v0 = v0 + 2;                                                // 0x0058e0d4: addiu $v0, $v0, 2
    *(uint8_t*)((v1) + 0x2a) = v0;                              // 0x0058e0d8: sb $v0, 0x2a($v1)
    v0 = v0 & 0xff;                                             // 0x0058e0dc: andi $v0, $v0, 0xff
    at = (v0 < 5) ? 1 : 0;                                      // 0x0058e0e0: slti $at, $v0, 5
    if (at != 0) goto label_0x58e120;                           // 0x0058e0e4: bnez $at, 0x58e120
    a0 = 0xe;                                                   // 0x0058e0e8: addiu $a0, $zero, 0xe
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e0ec: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x2a) = 0;                               // 0x0058e0f0: sb $zero, 0x2a($v0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e0f4: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 0x2b);                              // 0x0058e0f8: lbu $v0, 0x2b($v1)
    v0 = v0 + 2;                                                // 0x0058e0fc: addiu $v0, $v0, 2
    *(uint8_t*)((v1) + 0x2b) = v0;                              // 0x0058e100: sb $v0, 0x2b($v1)
    v0 = v0 & 0xff;                                             // 0x0058e104: andi $v0, $v0, 0xff
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x0058e108: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x58e11c;                           // 0x0058e10c: bnez $v0, 0x58e11c
    /* nop */                                                   // 0x0058e110: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e114: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x2b) = 0;                               // 0x0058e118: sb $zero, 0x2b($v0)
label_0x58e11c:
    a0 = 0xe;                                                   // 0x0058e11c: addiu $a0, $zero, 0xe
label_0x58e120:
    func_00196050();  // 196050                                 // 0x0058e120: jal 0x196050
    a1 = -1;                                                    // 0x0058e124: addiu $a1, $zero, -1
    a0 = 0xc;                                                   // 0x0058e128: addiu $a0, $zero, 0xc
    func_00196050();  // 196050                                 // 0x0058e12c: jal 0x196050
    a1 = 0;                                                     // 0x0058e130: move $a1, $zero
    a0 = 0x62;                                                  // 0x0058e134: addiu $a0, $zero, 0x62
    func_00196050();  // 196050                                 // 0x0058e138: jal 0x196050
    a1 = 0;                                                     // 0x0058e13c: move $a1, $zero
    a0 = 0xd;                                                   // 0x0058e140: addiu $a0, $zero, 0xd
    func_00196050();  // 196050                                 // 0x0058e144: jal 0x196050
    a1 = 0;                                                     // 0x0058e148: move $a1, $zero
    a0 = 0x5f;                                                  // 0x0058e14c: addiu $a0, $zero, 0x5f
    func_00196050();  // 196050                                 // 0x0058e150: jal 0x196050
    a1 = 4;                                                     // 0x0058e154: addiu $a1, $zero, 4
    a0 = 0x60;                                                  // 0x0058e158: addiu $a0, $zero, 0x60
    func_00196050();  // 196050                                 // 0x0058e15c: jal 0x196050
    a1 = 0;                                                     // 0x0058e160: move $a1, $zero
    a0 = 0x5e;                                                  // 0x0058e164: addiu $a0, $zero, 0x5e
    func_00196050();  // 196050                                 // 0x0058e168: jal 0x196050
    a1 = 0x32;                                                  // 0x0058e16c: addiu $a1, $zero, 0x32
    a0 = 0x63;                                                  // 0x0058e170: addiu $a0, $zero, 0x63
    func_00196050();  // 196050                                 // 0x0058e174: jal 0x196050
    a1 = 0;                                                     // 0x0058e178: move $a1, $zero
    a0 = 0x6c;                                                  // 0x0058e17c: addiu $a0, $zero, 0x6c
    func_00196050();  // 196050                                 // 0x0058e180: jal 0x196050
    a1 = 0;                                                     // 0x0058e184: move $a1, $zero
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e188: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e18c: lw $v0, 0x2c($v0)
    v0 = v0 & 1;                                                // 0x0058e190: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x58e1a8;                           // 0x0058e194: beqz $v0, 0x58e1a8
    a0 = 0x63;                                                  // 0x0058e198: addiu $a0, $zero, 0x63
    func_0058e630();  // 58e630                                 // 0x0058e19c: jal 0x58e630
    a0 = 1;                                                     // 0x0058e1a0: addiu $a0, $zero, 1
    a0 = 0x63;                                                  // 0x0058e1a4: addiu $a0, $zero, 0x63
label_0x58e1a8:
    func_00196050();  // 196050                                 // 0x0058e1a8: jal 0x196050
    a1 = 1 << 16;                                               // 0x0058e1ac: lui $a1, 1
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e1b0: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e1b4: lw $v0, 0x2c($v0)
    v0 = v0 & 2;                                                // 0x0058e1b8: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x58e1cc;                           // 0x0058e1bc: beqz $v0, 0x58e1cc
    a0 = 2;                                                     // 0x0058e1c0: addiu $a0, $zero, 2
    func_0058e630();  // 58e630                                 // 0x0058e1c4: jal 0x58e630
    /* nop */                                                   // 0x0058e1c8: nop 
label_0x58e1cc:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e1cc: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e1d0: lw $v0, 0x2c($v0)
    v0 = v0 & 4;                                                // 0x0058e1d4: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x58e1e8;                           // 0x0058e1d8: beqz $v0, 0x58e1e8
    a0 = 4;                                                     // 0x0058e1dc: addiu $a0, $zero, 4
    func_0058e630();  // 58e630                                 // 0x0058e1e0: jal 0x58e630
    /* nop */                                                   // 0x0058e1e4: nop 
label_0x58e1e8:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e1e8: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e1ec: lw $v0, 0x2c($v0)
    v0 = v0 & 0x80;                                             // 0x0058e1f0: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x58e204;                           // 0x0058e1f4: beqz $v0, 0x58e204
    a0 = 0x80;                                                  // 0x0058e1f8: addiu $a0, $zero, 0x80
    func_0058e630();  // 58e630                                 // 0x0058e1fc: jal 0x58e630
    /* nop */                                                   // 0x0058e200: nop 
label_0x58e204:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e204: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e208: lw $v0, 0x2c($v0)
    v0 = v0 & 0x100;                                            // 0x0058e20c: andi $v0, $v0, 0x100
    if (v0 == 0) goto label_0x58e220;                           // 0x0058e210: beqz $v0, 0x58e220
    a0 = 0x100;                                                 // 0x0058e214: addiu $a0, $zero, 0x100
    func_0058e630();  // 58e630                                 // 0x0058e218: jal 0x58e630
    /* nop */                                                   // 0x0058e21c: nop 
label_0x58e220:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e220: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e224: lw $v0, 0x2c($v0)
    v0 = v0 & 0x200;                                            // 0x0058e228: andi $v0, $v0, 0x200
    if (v0 == 0) goto label_0x58e23c;                           // 0x0058e22c: beqz $v0, 0x58e23c
    a0 = 0x200;                                                 // 0x0058e230: addiu $a0, $zero, 0x200
    func_0058e630();  // 58e630                                 // 0x0058e234: jal 0x58e630
    /* nop */                                                   // 0x0058e238: nop 
label_0x58e23c:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e23c: lw $v0, -0x5c0c($gp)
    a0 = 0x80 << 16;                                            // 0x0058e240: lui $a0, 0x80
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e244: lw $v0, 0x2c($v0)
    v0 = v0 & a0;                                               // 0x0058e248: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x58e25c;                           // 0x0058e24c: beqz $v0, 0x58e25c
    /* nop */                                                   // 0x0058e250: nop 
    func_0058e630();  // 58e630                                 // 0x0058e254: jal 0x58e630
    /* nop */                                                   // 0x0058e258: nop 
label_0x58e25c:
    func_001b7100();  // 1b7100                                 // 0x0058e25c: jal 0x1b7100
    a0 = -2;                                                    // 0x0058e260: addiu $a0, $zero, -2
    goto label_0x58e2e0;                                        // 0x0058e264: b 0x58e2e0
    s0 = 0;                                                     // 0x0058e268: move $s0, $zero
label_0x58e26c:
    a0 = v1 + s0;                                               // 0x0058e26c: addu $a0, $v1, $s0
    v0 = 3;                                                     // 0x0058e270: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((a0) + 0x48);                              // 0x0058e274: lbu $v1, 0x48($a0)
    if (v1 == v0) goto label_0x58e2d4;                          // 0x0058e278: beq $v1, $v0, 0x58e2d4
    v0 = 2;                                                     // 0x0058e27c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x58e2c4;                          // 0x0058e280: beq $v1, $v0, 0x58e2c4
    /* nop */                                                   // 0x0058e284: nop 
    v0 = 1;                                                     // 0x0058e288: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x58e2b4;                          // 0x0058e28c: beq $v1, $v0, 0x58e2b4
    /* nop */                                                   // 0x0058e290: nop 
    if (v1 == 0) goto label_0x58e2a4;                           // 0x0058e294: beqz $v1, 0x58e2a4
    /* nop */                                                   // 0x0058e298: nop 
    goto label_0x58e2e0;                                        // 0x0058e29c: b 0x58e2e0
    s0 = s0 + 1;                                                // 0x0058e2a0: addiu $s0, $s0, 1
label_0x58e2a4:
    func_005932f0();  // 5932f0                                 // 0x0058e2a4: jal 0x5932f0
    a0 = *(uint8_t*)((a0) + 0x40);                              // 0x0058e2a8: lbu $a0, 0x40($a0)
    goto label_0x58e2dc;                                        // 0x0058e2ac: b 0x58e2dc
    /* nop */                                                   // 0x0058e2b0: nop 
label_0x58e2b4:
    func_005935d0();  // 5935d0                                 // 0x0058e2b4: jal 0x5935d0
    a0 = *(uint8_t*)((a0) + 0x40);                              // 0x0058e2b8: lbu $a0, 0x40($a0)
    goto label_0x58e2dc;                                        // 0x0058e2bc: b 0x58e2dc
    /* nop */                                                   // 0x0058e2c0: nop 
label_0x58e2c4:
    func_0058d6a0();  // 58d6a0                                 // 0x0058e2c4: jal 0x58d6a0
    a0 = *(uint8_t*)((a0) + 0x40);                              // 0x0058e2c8: lbu $a0, 0x40($a0)
    goto label_0x58e2dc;                                        // 0x0058e2cc: b 0x58e2dc
    /* nop */                                                   // 0x0058e2d0: nop 
label_0x58e2d4:
    func_00593460();  // 593460                                 // 0x0058e2d4: jal 0x593460
    a0 = *(uint8_t*)((a0) + 0x40);                              // 0x0058e2d8: lbu $a0, 0x40($a0)
label_0x58e2dc:
    s0 = s0 + 1;                                                // 0x0058e2dc: addiu $s0, $s0, 1
label_0x58e2e0:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e2e0: lw $v1, -0x5c0c($gp)
    v0 = *(int8_t*)((v1) + 0x32);                               // 0x0058e2e4: lb $v0, 0x32($v1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x0058e2e8: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x58e26c;                           // 0x0058e2ec: bnez $v0, 0x58e26c
    a0 = v1 + 0x32;                                             // 0x0058e2f0: addiu $a0, $v1, 0x32
    *(uint8_t*)(a0) = 0;                                        // 0x0058e2f4: sb $zero, 0($a0)
    a1 = 0;                                                     // 0x0058e2f8: move $a1, $zero
    func_00196050();  // 196050                                 // 0x0058e2fc: jal 0x196050
    a0 = 0x6c;                                                  // 0x0058e300: addiu $a0, $zero, 0x6c
    func_001b7060();  // 1b7060                                 // 0x0058e304: jal 0x1b7060
    a0 = 2;                                                     // 0x0058e308: addiu $a0, $zero, 2
    a0 = 0x6c;                                                  // 0x0058e30c: addiu $a0, $zero, 0x6c
    func_00196050();  // 196050                                 // 0x0058e310: jal 0x196050
    a1 = 0;                                                     // 0x0058e314: move $a1, $zero
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e318: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e31c: lw $v0, 0x2c($v0)
    v0 = v0 & 0x400;                                            // 0x0058e320: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x58e338;                           // 0x0058e324: beqz $v0, 0x58e338
    a0 = 0x63;                                                  // 0x0058e328: addiu $a0, $zero, 0x63
    func_0058e630();  // 58e630                                 // 0x0058e32c: jal 0x58e630
    a0 = 0x400;                                                 // 0x0058e330: addiu $a0, $zero, 0x400
    a0 = 0x63;                                                  // 0x0058e334: addiu $a0, $zero, 0x63
label_0x58e338:
    func_00196050();  // 196050                                 // 0x0058e338: jal 0x196050
    a1 = 0;                                                     // 0x0058e33c: move $a1, $zero
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e340: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e344: lw $v0, 0x2c($v0)
    v0 = v0 & 0x1000;                                           // 0x0058e348: andi $v0, $v0, 0x1000
    if (v0 == 0) goto label_0x58e360;                           // 0x0058e34c: beqz $v0, 0x58e360
    a0 = 0x63;                                                  // 0x0058e350: addiu $a0, $zero, 0x63
    func_0058e630();  // 58e630                                 // 0x0058e354: jal 0x58e630
    a0 = 0x1000;                                                // 0x0058e358: addiu $a0, $zero, 0x1000
    a0 = 0x63;                                                  // 0x0058e35c: addiu $a0, $zero, 0x63
label_0x58e360:
    func_00196050();  // 196050                                 // 0x0058e360: jal 0x196050
    a1 = 1 << 16;                                               // 0x0058e364: lui $a1, 1
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e368: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e36c: lw $v0, 0x2c($v0)
    v0 = v0 & 0x2000;                                           // 0x0058e370: andi $v0, $v0, 0x2000
    if (v0 == 0) goto label_0x58e388;                           // 0x0058e374: beqz $v0, 0x58e388
    a0 = 0x63;                                                  // 0x0058e378: addiu $a0, $zero, 0x63
    func_0058e630();  // 58e630                                 // 0x0058e37c: jal 0x58e630
    a0 = 0x2000;                                                // 0x0058e380: addiu $a0, $zero, 0x2000
    a0 = 0x63;                                                  // 0x0058e384: addiu $a0, $zero, 0x63
label_0x58e388:
    func_00196050();  // 196050                                 // 0x0058e388: jal 0x196050
    a1 = 0;                                                     // 0x0058e38c: move $a1, $zero
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e390: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e394: lw $v0, 0x2c($v0)
    v0 = v0 & 0x4000;                                           // 0x0058e398: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x58e3ac;                           // 0x0058e39c: beqz $v0, 0x58e3ac
    a0 = 0x4000;                                                // 0x0058e3a0: addiu $a0, $zero, 0x4000
    func_0058e630();  // 58e630                                 // 0x0058e3a4: jal 0x58e630
    /* nop */                                                   // 0x0058e3a8: nop 
label_0x58e3ac:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e3ac: lw $v0, -0x5c0c($gp)
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e3b0: lw $v0, 0x2c($v0)
    v0 = v0 & 0x8000;                                           // 0x0058e3b4: andi $v0, $v0, 0x8000
    if (v0 == 0) goto label_0x58e3c8;                           // 0x0058e3b8: beqz $v0, 0x58e3c8
    a0 = 0 | 0x8000;                                            // 0x0058e3bc: ori $a0, $zero, 0x8000
    func_0058e630();  // 58e630                                 // 0x0058e3c0: jal 0x58e630
    /* nop */                                                   // 0x0058e3c4: nop 
label_0x58e3c8:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e3c8: lw $v0, -0x5c0c($gp)
    a0 = 0x200 << 16;                                           // 0x0058e3cc: lui $a0, 0x200
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e3d0: lw $v0, 0x2c($v0)
    v0 = v0 & a0;                                               // 0x0058e3d4: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x58e3e8;                           // 0x0058e3d8: beqz $v0, 0x58e3e8
    /* nop */                                                   // 0x0058e3dc: nop 
    func_0058e630();  // 58e630                                 // 0x0058e3e0: jal 0x58e630
    /* nop */                                                   // 0x0058e3e4: nop 
label_0x58e3e8:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e3e8: lw $v0, -0x5c0c($gp)
    a0 = 0x400 << 16;                                           // 0x0058e3ec: lui $a0, 0x400
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e3f0: lw $v0, 0x2c($v0)
    v0 = v0 & a0;                                               // 0x0058e3f4: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x58e408;                           // 0x0058e3f8: beqz $v0, 0x58e408
    /* nop */                                                   // 0x0058e3fc: nop 
    func_0058e630();  // 58e630                                 // 0x0058e400: jal 0x58e630
    /* nop */                                                   // 0x0058e404: nop 
label_0x58e408:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e408: lw $v0, -0x5c0c($gp)
    a0 = 1 << 16;                                               // 0x0058e40c: lui $a0, 1
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e410: lw $v0, 0x2c($v0)
    v0 = v0 & a0;                                               // 0x0058e414: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x58e428;                           // 0x0058e418: beqz $v0, 0x58e428
    /* nop */                                                   // 0x0058e41c: nop 
    func_0058e630();  // 58e630                                 // 0x0058e420: jal 0x58e630
    /* nop */                                                   // 0x0058e424: nop 
label_0x58e428:
    a0 = 0x63;                                                  // 0x0058e428: addiu $a0, $zero, 0x63
    func_00196050();  // 196050                                 // 0x0058e42c: jal 0x196050
    a1 = 1 << 16;                                               // 0x0058e430: lui $a1, 1
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e434: lw $v0, -0x5c0c($gp)
    a0 = 8 << 16;                                               // 0x0058e438: lui $a0, 8
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e43c: lw $v0, 0x2c($v0)
    v0 = v0 & a0;                                               // 0x0058e440: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x58e454;                           // 0x0058e444: beqz $v0, 0x58e454
    /* nop */                                                   // 0x0058e448: nop 
    func_0058e630();  // 58e630                                 // 0x0058e44c: jal 0x58e630
    /* nop */                                                   // 0x0058e450: nop 
label_0x58e454:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e454: lw $v0, -0x5c0c($gp)
    a0 = 0x10 << 16;                                            // 0x0058e458: lui $a0, 0x10
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e45c: lw $v0, 0x2c($v0)
    v0 = v0 & a0;                                               // 0x0058e460: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x58e474;                           // 0x0058e464: beqz $v0, 0x58e474
    /* nop */                                                   // 0x0058e468: nop 
    func_0058e630();  // 58e630                                 // 0x0058e46c: jal 0x58e630
    /* nop */                                                   // 0x0058e470: nop 
label_0x58e474:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e474: lw $v0, -0x5c0c($gp)
    a0 = 0x20 << 16;                                            // 0x0058e478: lui $a0, 0x20
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e47c: lw $v0, 0x2c($v0)
    v0 = v0 & a0;                                               // 0x0058e480: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x58e494;                           // 0x0058e484: beqz $v0, 0x58e494
    /* nop */                                                   // 0x0058e488: nop 
    func_0058e630();  // 58e630                                 // 0x0058e48c: jal 0x58e630
    /* nop */                                                   // 0x0058e490: nop 
label_0x58e494:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e494: lw $v0, -0x5c0c($gp)
    a0 = 0x100 << 16;                                           // 0x0058e498: lui $a0, 0x100
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x0058e49c: lw $v0, 0x2c($v0)
    v0 = v0 & a0;                                               // 0x0058e4a0: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x58e4b4;                           // 0x0058e4a4: beqz $v0, 0x58e4b4
    /* nop */                                                   // 0x0058e4a8: nop 
    func_0058e630();  // 58e630                                 // 0x0058e4ac: jal 0x58e630
    /* nop */                                                   // 0x0058e4b0: nop 
label_0x58e4b4:
    func_001b7100();  // 1b7100                                 // 0x0058e4b4: jal 0x1b7100
    a0 = -0x12;                                                 // 0x0058e4b8: addiu $a0, $zero, -0x12
    goto label_0x58e538;                                        // 0x0058e4bc: b 0x58e538
    s0 = 0;                                                     // 0x0058e4c0: move $s0, $zero
label_0x58e4c4:
    a0 = v1 + s0;                                               // 0x0058e4c4: addu $a0, $v1, $s0
    v0 = 3;                                                     // 0x0058e4c8: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((a0) + 0x58);                              // 0x0058e4cc: lbu $v1, 0x58($a0)
    if (v1 == v0) goto label_0x58e52c;                          // 0x0058e4d0: beq $v1, $v0, 0x58e52c
    v0 = 2;                                                     // 0x0058e4d4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x58e51c;                          // 0x0058e4d8: beq $v1, $v0, 0x58e51c
    /* nop */                                                   // 0x0058e4dc: nop 
    v0 = 1;                                                     // 0x0058e4e0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x58e50c;                          // 0x0058e4e4: beq $v1, $v0, 0x58e50c
    /* nop */                                                   // 0x0058e4e8: nop 
    if (v1 == 0) goto label_0x58e4fc;                           // 0x0058e4ec: beqz $v1, 0x58e4fc
    /* nop */                                                   // 0x0058e4f0: nop 
    goto label_0x58e538;                                        // 0x0058e4f4: b 0x58e538
    s0 = s0 + 1;                                                // 0x0058e4f8: addiu $s0, $s0, 1
label_0x58e4fc:
    func_005932f0();  // 5932f0                                 // 0x0058e4fc: jal 0x5932f0
    a0 = *(uint8_t*)((a0) + 0x50);                              // 0x0058e500: lbu $a0, 0x50($a0)
    goto label_0x58e534;                                        // 0x0058e504: b 0x58e534
    /* nop */                                                   // 0x0058e508: nop 
label_0x58e50c:
    func_005935d0();  // 5935d0                                 // 0x0058e50c: jal 0x5935d0
    a0 = *(uint8_t*)((a0) + 0x50);                              // 0x0058e510: lbu $a0, 0x50($a0)
    goto label_0x58e534;                                        // 0x0058e514: b 0x58e534
    /* nop */                                                   // 0x0058e518: nop 
label_0x58e51c:
    func_0058d6a0();  // 58d6a0                                 // 0x0058e51c: jal 0x58d6a0
    a0 = *(uint8_t*)((a0) + 0x50);                              // 0x0058e520: lbu $a0, 0x50($a0)
    goto label_0x58e534;                                        // 0x0058e524: b 0x58e534
    /* nop */                                                   // 0x0058e528: nop 
label_0x58e52c:
    func_00593460();  // 593460                                 // 0x0058e52c: jal 0x593460
    a0 = *(uint8_t*)((a0) + 0x50);                              // 0x0058e530: lbu $a0, 0x50($a0)
label_0x58e534:
    s0 = s0 + 1;                                                // 0x0058e534: addiu $s0, $s0, 1
label_0x58e538:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e538: lw $v1, -0x5c0c($gp)
    v0 = *(int8_t*)((v1) + 0x33);                               // 0x0058e53c: lb $v0, 0x33($v1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x0058e540: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x58e4c4;                           // 0x0058e544: bnez $v0, 0x58e4c4
    a0 = v1 + 0x33;                                             // 0x0058e548: addiu $a0, $v1, 0x33
    *(uint8_t*)(a0) = 0;                                        // 0x0058e54c: sb $zero, 0($a0)
    a1 = 0;                                                     // 0x0058e550: move $a1, $zero
    func_00196050();  // 196050                                 // 0x0058e554: jal 0x196050
    a0 = 0x6c;                                                  // 0x0058e558: addiu $a0, $zero, 0x6c
    func_001b7060();  // 1b7060                                 // 0x0058e55c: jal 0x1b7060
    a0 = 1;                                                     // 0x0058e560: addiu $a0, $zero, 1
    func_001b7100();  // 1b7100                                 // 0x0058e564: jal 0x1b7100
    a0 = -0x32;                                                 // 0x0058e568: addiu $a0, $zero, -0x32
    func_001b7060();  // 1b7060                                 // 0x0058e56c: jal 0x1b7060
    a0 = 0;                                                     // 0x0058e570: move $a0, $zero
    func_0058e060();  // 58e060                                 // 0x0058e574: jal 0x58e060
    /* nop */                                                   // 0x0058e578: nop 
    a0 = 0x5f;                                                  // 0x0058e57c: addiu $a0, $zero, 0x5f
    func_00196050();  // 196050                                 // 0x0058e580: jal 0x196050
    a1 = 4;                                                     // 0x0058e584: addiu $a1, $zero, 4
    a0 = 0x60;                                                  // 0x0058e588: addiu $a0, $zero, 0x60
    func_00196050();  // 196050                                 // 0x0058e58c: jal 0x196050
    a1 = 0;                                                     // 0x0058e590: move $a1, $zero
    a0 = 0x5e;                                                  // 0x0058e594: addiu $a0, $zero, 0x5e
    func_00196050();  // 196050                                 // 0x0058e598: jal 0x196050
    a1 = 0x32;                                                  // 0x0058e59c: addiu $a1, $zero, 0x32
    a0 = 0x6c;                                                  // 0x0058e5a0: addiu $a0, $zero, 0x6c
    func_00196050();  // 196050                                 // 0x0058e5a4: jal 0x196050
    a1 = 1;                                                     // 0x0058e5a8: addiu $a1, $zero, 1
    a0 = 0x63;                                                  // 0x0058e5ac: addiu $a0, $zero, 0x63
    func_00196050();  // 196050                                 // 0x0058e5b0: jal 0x196050
    a1 = 0;                                                     // 0x0058e5b4: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058e5b8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058e5bc: lq $s0, 0($sp)
    return;                                                     // 0x0058e5c0: jr $ra
    sp = sp + 0x20;                                             // 0x0058e5c4: addiu $sp, $sp, 0x20
}
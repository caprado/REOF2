void func_00591ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00591ef0: addiu $sp, $sp, -0x20
    at = 0x6b << 16;                                            // 0x00591ef4: lui $at, 0x6b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00591ef8: sd $ra, 0x10($sp)
    v0 = 0x83;                                                  // 0x00591efc: addiu $v0, $zero, 0x83
    *(vec128_t*)(sp) = s0;                                      // 0x00591f00: sq $s0, 0($sp)
    a2 = g_006ae29c;  // Global at 0x006ae29c                   // 0x00591f04: lb $a2, -0x1d64($at)
    if (a2 == v0) goto label_0x592588;                          // 0x00591f08: beq $a2, $v0, 0x592588
    s0 = 0;                                                     // 0x00591f0c: move $s0, $zero
    v0 = 0x82;                                                  // 0x00591f10: addiu $v0, $zero, 0x82
    if (a2 == v0) goto label_0x59257c;                          // 0x00591f14: beq $a2, $v0, 0x59257c
    v0 = a2 + 1;                                                // 0x00591f18: addiu $v0, $a2, 1
    v0 = 0x79;                                                  // 0x00591f1c: addiu $v0, $zero, 0x79
    if (a2 == v0) goto label_0x592540;                          // 0x00591f20: beq $a2, $v0, 0x592540
    at = 0x6b << 16;                                            // 0x00591f24: lui $at, 0x6b
    v0 = 0x78;                                                  // 0x00591f28: addiu $v0, $zero, 0x78
    if (a2 == v0) goto label_0x59251c;                          // 0x00591f2c: beq $a2, $v0, 0x59251c
    at = 0x6b << 16;                                            // 0x00591f30: lui $at, 0x6b
    v0 = 0x6f;                                                  // 0x00591f34: addiu $v0, $zero, 0x6f
    if (a2 == v0) goto label_0x5924e0;                          // 0x00591f38: beq $a2, $v0, 0x5924e0
    at = 0x6b << 16;                                            // 0x00591f3c: lui $at, 0x6b
    v0 = 0x6e;                                                  // 0x00591f40: addiu $v0, $zero, 0x6e
    if (a2 == v0) goto label_0x5924b8;                          // 0x00591f44: beq $a2, $v0, 0x5924b8
    v1 = a2 + 1;                                                // 0x00591f48: addiu $v1, $a2, 1
    v0 = 0x65;                                                  // 0x00591f4c: addiu $v0, $zero, 0x65
    if (a2 == v0) goto label_0x59247c;                          // 0x00591f50: beq $a2, $v0, 0x59247c
    at = 0x6b << 16;                                            // 0x00591f54: lui $at, 0x6b
    v0 = 0x64;                                                  // 0x00591f58: addiu $v0, $zero, 0x64
    if (a2 == v0) goto label_0x592460;                          // 0x00591f5c: beq $a2, $v0, 0x592460
    at = 0x6b << 16;                                            // 0x00591f60: lui $at, 0x6b
    v0 = 0x5c;                                                  // 0x00591f64: addiu $v0, $zero, 0x5c
    if (a2 == v0) goto label_0x592458;                          // 0x00591f68: beq $a2, $v0, 0x592458
    v0 = 0x5b;                                                  // 0x00591f6c: addiu $v0, $zero, 0x5b
    if (a2 == v0) goto label_0x592450;                          // 0x00591f70: beq $a2, $v0, 0x592450
    /* nop */                                                   // 0x00591f74: nop 
    v0 = 0x5a;                                                  // 0x00591f78: addiu $v0, $zero, 0x5a
    if (a2 == v0) goto label_0x592438;                          // 0x00591f7c: beq $a2, $v0, 0x592438
    v0 = 0x46;                                                  // 0x00591f80: addiu $v0, $zero, 0x46
    if (a2 == v0) goto label_0x592420;                          // 0x00591f84: beq $a2, $v0, 0x592420
    a0 = 0x29;                                                  // 0x00591f88: addiu $a0, $zero, 0x29
    v1 = 0x3c;                                                  // 0x00591f8c: addiu $v1, $zero, 0x3c
    if (a2 == v1) goto label_0x592410;                          // 0x00591f90: beq $a2, $v1, 0x592410
    a0 = 0x33;                                                  // 0x00591f94: addiu $a0, $zero, 0x33
    a0 = 0x33;                                                  // 0x00591f98: addiu $a0, $zero, 0x33
    if (a2 == a0) goto label_0x5923cc;                          // 0x00591f9c: beq $a2, $a0, 0x5923cc
    a1 = 0x32;                                                  // 0x00591fa0: addiu $a1, $zero, 0x32
    if (a2 == a1) goto label_0x5923bc;                          // 0x00591fa4: beq $a2, $a1, 0x5923bc
    /* nop */                                                   // 0x00591fa8: nop 
    a0 = 0x29;                                                  // 0x00591fac: addiu $a0, $zero, 0x29
    if (a2 == a0) goto label_0x592364;                          // 0x00591fb0: beq $a2, $a0, 0x592364
    v0 = 0x28;                                                  // 0x00591fb4: addiu $v0, $zero, 0x28
    if (a2 == v0) goto label_0x59234c;                          // 0x00591fb8: beq $a2, $v0, 0x59234c
    /* nop */                                                   // 0x00591fbc: nop 
    a0 = 0x1f;                                                  // 0x00591fc0: addiu $a0, $zero, 0x1f
    if (a2 == a0) goto label_0x5922f4;                          // 0x00591fc4: beq $a2, $a0, 0x5922f4
    v0 = 0x1e;                                                  // 0x00591fc8: addiu $v0, $zero, 0x1e
    if (a2 == v0) goto label_0x5922dc;                          // 0x00591fcc: beq $a2, $v0, 0x5922dc
    /* nop */                                                   // 0x00591fd0: nop 
    v0 = 7;                                                     // 0x00591fd4: addiu $v0, $zero, 7
    if (a2 == v0) goto label_0x592284;                          // 0x00591fd8: beq $a2, $v0, 0x592284
    /* nop */                                                   // 0x00591fdc: nop 
    a0 = 6;                                                     // 0x00591fe0: addiu $a0, $zero, 6
    if (a2 == a0) goto label_0x59226c;                          // 0x00591fe4: beq $a2, $a0, 0x59226c
    v0 = 5;                                                     // 0x00591fe8: addiu $v0, $zero, 5
    if (a2 == v0) goto label_0x592238;                          // 0x00591fec: beq $a2, $v0, 0x592238
    at = 0x6b << 16;                                            // 0x00591ff0: lui $at, 0x6b
    a0 = 4;                                                     // 0x00591ff4: addiu $a0, $zero, 4
    if (a2 == a0) goto label_0x592204;                          // 0x00591ff8: beq $a2, $a0, 0x592204
    v0 = 3;                                                     // 0x00591ffc: addiu $v0, $zero, 3
    if (a2 == v0) goto label_0x5921e0;                          // 0x00592000: beq $a2, $v0, 0x5921e0
    a1 = 0x31;                                                  // 0x00592004: addiu $a1, $zero, 0x31
    v0 = 2;                                                     // 0x00592008: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x592124;                          // 0x0059200c: beq $a2, $v0, 0x592124
    v0 = 1;                                                     // 0x00592010: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x5920a0;                          // 0x00592014: beq $a2, $v0, 0x5920a0
    a0 = 0;                                                     // 0x00592018: move $a0, $zero
    if (a2 == 0) goto label_0x59202c;                           // 0x0059201c: beqz $a2, 0x59202c
    at = 0x6b << 16;                                            // 0x00592020: lui $at, 0x6b
    goto label_0x5925b8;                                        // 0x00592024: b 0x5925b8
    v0 = s0;                                                    // 0x00592028: move $v0, $s0
label_0x59202c:
    v0 = a2 + 1;                                                // 0x0059202c: addiu $v0, $a2, 1
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x00592030: sb $zero, -0x1ddd($at)
    at = 0x6b << 16;                                            // 0x00592034: lui $at, 0x6b
    func_0058d680();  // 58d680                                 // 0x00592038: jal 0x58d680
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x0059203c: sb $v0, -0x1d64($at)
    at = 0x6b << 16;                                            // 0x00592040: lui $at, 0x6b
    v0 = 2 << 16;                                               // 0x00592044: lui $v0, 2
    a0 = g_006ae22d;  // Global at 0x006ae22d                   // 0x00592048: lbu $a0, -0x1dd3($at)
    a1 = 0;                                                     // 0x0059204c: move $a1, $zero
    a2 = 0x1bec;                                                // 0x00592050: addiu $a2, $zero, 0x1bec
    at = 0x31 << 16;                                            // 0x00592054: lui $at, 0x31
    v1 = g_00313828;  // Global at 0x00313828                   // 0x00592058: lw $v1, 0x3828($at)
    at = 0x6b << 16;                                            // 0x0059205c: lui $at, 0x6b
    g_006ae299 = a0;  // Global at 0x006ae299                   // 0x00592060: sb $a0, -0x1d67($at)
    func_00107c70();  // 107c70                                 // 0x00592064: jal 0x107c70
    a0 = v1 + v0;                                               // 0x00592068: addu $a0, $v1, $v0
    at = 0x31 << 16;                                            // 0x0059206c: lui $at, 0x31
    a1 = 0x36 << 16;                                            // 0x00592070: lui $a1, 0x36
    v1 = g_00313828;  // Global at 0x00313828                   // 0x00592074: lw $v1, 0x3828($at)
    v0 = 2 << 16;                                               // 0x00592078: lui $v0, 2
    a1 = 0x0035fa80;  // a1 + -0x580                            // 0x0059207c: addiu $a1, $a1, -0x580
    a2 = 0x1bec;                                                // 0x00592080: addiu $a2, $zero, 0x1bec
    func_00107ab8();  // 107ab8                                 // 0x00592084: jal 0x107ab8
    a0 = v1 + v0;                                               // 0x00592088: addu $a0, $v1, $v0
    a0 = 1;                                                     // 0x0059208c: addiu $a0, $zero, 1
    func_00591d60();  // 591d60                                 // 0x00592090: jal 0x591d60
    a1 = 0x1d;                                                  // 0x00592094: addiu $a1, $zero, 0x1d
    goto label_0x5925b4;                                        // 0x00592098: b 0x5925b4
    /* nop */                                                   // 0x0059209c: nop 
label_0x5920a0:
    func_00591660();  // 591660                                 // 0x005920a0: jal 0x591660
    /* nop */                                                   // 0x005920a4: nop 
    if (v0 == 0) goto label_0x5925b4;                           // 0x005920a8: beqz $v0, 0x5925b4
    at = 0x6b << 16;                                            // 0x005920ac: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x005920b0: addiu $v0, $zero, 0xa
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x005920b4: sb $zero, -0x1ddd($at)
    at = 0x6b << 16;                                            // 0x005920b8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x005920bc: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x005920c0: lui $at, 0x6b
    v0 = g_006ae29c;  // Global at 0x006ae29c                   // 0x005920c4: lb $v0, -0x1d64($at)
    v0 = v0 + 1;                                                // 0x005920c8: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x005920cc: lui $at, 0x6b
    func_00592cb0();  // 592cb0                                 // 0x005920d0: jal 0x592cb0
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x005920d4: sb $v0, -0x1d64($at)
    at = 0x31 << 16;                                            // 0x005920d8: lui $at, 0x31
    v0 = 4 << 16;                                               // 0x005920dc: lui $v0, 4
    v1 = g_00313828;  // Global at 0x00313828                   // 0x005920e0: lw $v1, 0x3828($at)
    func_001c7310();  // 1c7310                                 // 0x005920e4: jal 0x1c7310
    a0 = v1 + v0;                                               // 0x005920e8: addu $a0, $v1, $v0
    at = 0x6b << 16;                                            // 0x005920ec: lui $at, 0x6b
    g_006ae29a = v0;  // Global at 0x006ae29a                   // 0x005920f0: sh $v0, -0x1d66($at)
    v0 = 0xa;                                                   // 0x005920f4: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x005920f8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x005920fc: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x00592100: lui $at, 0x6b
    v0 = 2 << 16;                                               // 0x00592104: lui $v0, 2
    g_006ae22a = 0;  // Global at 0x006ae22a                    // 0x00592108: sh $zero, -0x1dd6($at)
    at = 0x31 << 16;                                            // 0x0059210c: lui $at, 0x31
    v1 = g_00313828;  // Global at 0x00313828                   // 0x00592110: lw $v1, 0x3828($at)
    func_00592cc0();  // 592cc0                                 // 0x00592114: jal 0x592cc0
    a0 = v1 + v0;                                               // 0x00592118: addu $a0, $v1, $v0
    goto label_0x5925b4;                                        // 0x0059211c: b 0x5925b4
    /* nop */                                                   // 0x00592120: nop 
label_0x592124:
    func_00592cd0();  // 592cd0                                 // 0x00592124: jal 0x592cd0
    /* nop */                                                   // 0x00592128: nop 
    at = 0x6b << 16;                                            // 0x0059212c: lui $at, 0x6b
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x00592130: sh $v0, -0x1dd6($at)
    at = 0x6b << 16;                                            // 0x00592134: lui $at, 0x6b
    v0 = -0xfe;                                                 // 0x00592138: addiu $v0, $zero, -0xfe
    v1 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0059213c: lh $v1, -0x1dd6($at)
    if (v1 == v0) goto label_0x5921d0;                          // 0x00592140: beq $v1, $v0, 0x5921d0
    a0 = 0x46;                                                  // 0x00592144: addiu $a0, $zero, 0x46
    v0 = -0xfd;                                                 // 0x00592148: addiu $v0, $zero, -0xfd
    if (v1 == v0) goto label_0x5921cc;                          // 0x0059214c: beq $v1, $v0, 0x5921cc
    v0 = -0xfc;                                                 // 0x00592150: addiu $v0, $zero, -0xfc
    if (v1 == v0) goto label_0x5921cc;                          // 0x00592154: beq $v1, $v0, 0x5921cc
    /* nop */                                                   // 0x00592158: nop 
    v0 = -0xff;                                                 // 0x0059215c: addiu $v0, $zero, -0xff
    if (v1 == v0) goto label_0x5921bc;                          // 0x00592160: beq $v1, $v0, 0x5921bc
    a0 = 0x1e;                                                  // 0x00592164: addiu $a0, $zero, 0x1e
    v0 = -0x100;                                                // 0x00592168: addiu $v0, $zero, -0x100
    if (v1 == v0) goto label_0x5921ac;                          // 0x0059216c: beq $v1, $v0, 0x5921ac
    a0 = 0x3c;                                                  // 0x00592170: addiu $a0, $zero, 0x3c
    v0 = -1;                                                    // 0x00592174: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x5925b4;                          // 0x00592178: beq $v1, $v0, 0x5925b4
    /* nop */                                                   // 0x0059217c: nop 
    if (v1 == 0) goto label_0x59219c;                           // 0x00592180: beqz $v1, 0x59219c
    a0 = 3;                                                     // 0x00592184: addiu $a0, $zero, 3
    v0 = -0xfb;                                                 // 0x00592188: addiu $v0, $zero, -0xfb
    if (v1 == v0) goto label_0x59219c;                          // 0x0059218c: beq $v1, $v0, 0x59219c
    /* nop */                                                   // 0x00592190: nop 
    goto label_0x5925b4;                                        // 0x00592194: b 0x5925b4
    /* nop */                                                   // 0x00592198: nop 
label_0x59219c:
    func_00591da0();  // 591da0                                 // 0x0059219c: jal 0x591da0
    /* nop */                                                   // 0x005921a0: nop 
    goto label_0x5925b4;                                        // 0x005921a4: b 0x5925b4
    /* nop */                                                   // 0x005921a8: nop 
label_0x5921ac:
    func_00591da0();  // 591da0                                 // 0x005921ac: jal 0x591da0
    /* nop */                                                   // 0x005921b0: nop 
    goto label_0x5925b4;                                        // 0x005921b4: b 0x5925b4
    /* nop */                                                   // 0x005921b8: nop 
label_0x5921bc:
    func_00591da0();  // 591da0                                 // 0x005921bc: jal 0x591da0
    /* nop */                                                   // 0x005921c0: nop 
    goto label_0x5925b4;                                        // 0x005921c4: b 0x5925b4
    /* nop */                                                   // 0x005921c8: nop 
label_0x5921cc:
    a0 = 0x46;                                                  // 0x005921cc: addiu $a0, $zero, 0x46
label_0x5921d0:
    func_00591da0();  // 591da0                                 // 0x005921d0: jal 0x591da0
    /* nop */                                                   // 0x005921d4: nop 
    goto label_0x5925b4;                                        // 0x005921d8: b 0x5925b4
    /* nop */                                                   // 0x005921dc: nop 
label_0x5921e0:
    func_00591d60();  // 591d60                                 // 0x005921e0: jal 0x591d60
    /* nop */                                                   // 0x005921e4: nop 
    at = 0x31 << 16;                                            // 0x005921e8: lui $at, 0x31
    v0 = 2 << 16;                                               // 0x005921ec: lui $v0, 2
    v1 = g_00313828;  // Global at 0x00313828                   // 0x005921f0: lw $v1, 0x3828($at)
    func_00592d00();  // 592d00                                 // 0x005921f4: jal 0x592d00
    a0 = v1 + v0;                                               // 0x005921f8: addu $a0, $v1, $v0
    goto label_0x5925b4;                                        // 0x005921fc: b 0x5925b4
    /* nop */                                                   // 0x00592200: nop 
label_0x592204:
    func_00592cd0();  // 592cd0                                 // 0x00592204: jal 0x592cd0
    /* nop */                                                   // 0x00592208: nop 
    at = 0x6b << 16;                                            // 0x0059220c: lui $at, 0x6b
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x00592210: sh $v0, -0x1dd6($at)
    at = 0x6b << 16;                                            // 0x00592214: lui $at, 0x6b
    v0 = -1;                                                    // 0x00592218: addiu $v0, $zero, -1
    v1 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0059221c: lh $v1, -0x1dd6($at)
    if (v1 == v0) goto label_0x5925b4;                          // 0x00592220: beq $v1, $v0, 0x5925b4
    a0 = 5;                                                     // 0x00592224: addiu $a0, $zero, 5
    func_00591da0();  // 591da0                                 // 0x00592228: jal 0x591da0
    /* nop */                                                   // 0x0059222c: nop 
    goto label_0x5925b4;                                        // 0x00592230: b 0x5925b4
    /* nop */                                                   // 0x00592234: nop 
label_0x592238:
    v0 = g_006ae22a;  // Global at 0x006ae22a                   // 0x00592238: lh $v0, -0x1dd6($at)
    if (v0 == 0) goto label_0x59224c;                           // 0x0059223c: beqz $v0, 0x59224c
    /* nop */                                                   // 0x00592240: nop 
    goto label_0x59225c;                                        // 0x00592244: b 0x59225c
    at = 0x6b << 16;                                            // 0x00592248: lui $at, 0x6b
label_0x59224c:
    func_00591d60();  // 591d60                                 // 0x0059224c: jal 0x591d60
    /* nop */                                                   // 0x00592250: nop 
    goto label_0x5925b4;                                        // 0x00592254: b 0x5925b4
    /* nop */                                                   // 0x00592258: nop 
label_0x59225c:
    g_006ae29c = v1;  // Global at 0x006ae29c                   // 0x0059225c: sb $v1, -0x1d64($at)
    at = 0x6b << 16;                                            // 0x00592260: lui $at, 0x6b
    goto label_0x5925b4;                                        // 0x00592264: b 0x5925b4
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x00592268: sb $zero, -0x1d63($at)
label_0x59226c:
    v1 = a2 + 1;                                                // 0x0059226c: addiu $v1, $a2, 1
    at = 0x6b << 16;                                            // 0x00592270: lui $at, 0x6b
    g_006ae29c = v1;  // Global at 0x006ae29c                   // 0x00592274: sb $v1, -0x1d64($at)
    v0 = 0x96;                                                  // 0x00592278: addiu $v0, $zero, 0x96
    at = 0x6b << 16;                                            // 0x0059227c: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00592280: sh $v0, -0x1ddc($at)
label_0x592284:
    at = 0x6b << 16;                                            // 0x00592284: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00592288: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x0059228c: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00592290: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00592294: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592298: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059229c: dsra32 $v0, $v0, 0x10
    at = (v0 < 0x79) ? 1 : 0;                                   // 0x005922a0: slti $at, $v0, 0x79
    if (at == 0) goto label_0x5925b4;                           // 0x005922a4: beqz $at, 0x5925b4
    at = 0x6b << 16;                                            // 0x005922a8: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x005922ac: lh $v0, -0x1ddc($at)
    if (v0 == 0) goto label_0x5922cc;                           // 0x005922b0: beqz $v0, 0x5922cc
    a0 = 0x5a;                                                  // 0x005922b4: addiu $a0, $zero, 0x5a
    func_0058d3d0();  // 58d3d0                                 // 0x005922b8: jal 0x58d3d0
    a0 = 0;                                                     // 0x005922bc: move $a0, $zero
    if (v0 == 0) goto label_0x5925b4;                           // 0x005922c0: beqz $v0, 0x5925b4
    /* nop */                                                   // 0x005922c4: nop 
    a0 = 0x5a;                                                  // 0x005922c8: addiu $a0, $zero, 0x5a
label_0x5922cc:
    func_00591da0();  // 591da0                                 // 0x005922cc: jal 0x591da0
    /* nop */                                                   // 0x005922d0: nop 
    goto label_0x5925b4;                                        // 0x005922d4: b 0x5925b4
    /* nop */                                                   // 0x005922d8: nop 
label_0x5922dc:
    func_00591d60();  // 591d60                                 // 0x005922dc: jal 0x591d60
    a1 = 0x2c;                                                  // 0x005922e0: addiu $a1, $zero, 0x2c
    func_001bfc20();  // 1bfc20                                 // 0x005922e4: jal 0x1bfc20
    /* nop */                                                   // 0x005922e8: nop 
    goto label_0x5925b4;                                        // 0x005922ec: b 0x5925b4
    /* nop */                                                   // 0x005922f0: nop 
label_0x5922f4:
    func_00591dc0();  // 591dc0                                 // 0x005922f4: jal 0x591dc0
    /* nop */                                                   // 0x005922f8: nop 
    func_00592d60();  // 592d60                                 // 0x005922fc: jal 0x592d60
    /* nop */                                                   // 0x00592300: nop 
    if (v0 == 0) goto label_0x59231c;                           // 0x00592304: beqz $v0, 0x59231c
    a0 = 0;                                                     // 0x00592308: move $a0, $zero
    func_00591da0();  // 591da0                                 // 0x0059230c: jal 0x591da0
    a0 = 0;                                                     // 0x00592310: move $a0, $zero
    goto label_0x5925b4;                                        // 0x00592314: b 0x5925b4
    /* nop */                                                   // 0x00592318: nop 
label_0x59231c:
    func_0058d3d0();  // 58d3d0                                 // 0x0059231c: jal 0x58d3d0
    /* nop */                                                   // 0x00592320: nop 
    if (v0 != 0) goto label_0x59233c;                           // 0x00592324: bnez $v0, 0x59233c
    a0 = 0x5c;                                                  // 0x00592328: addiu $a0, $zero, 0x5c
    at = 0x6b << 16;                                            // 0x0059232c: lui $at, 0x6b
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x00592330: lh $v0, -0x1dda($at)
    if (v0 != 0) goto label_0x5925b4;                           // 0x00592334: bnez $v0, 0x5925b4
    /* nop */                                                   // 0x00592338: nop 
label_0x59233c:
    func_00591da0();  // 591da0                                 // 0x0059233c: jal 0x591da0
    /* nop */                                                   // 0x00592340: nop 
    goto label_0x5925b4;                                        // 0x00592344: b 0x5925b4
    /* nop */                                                   // 0x00592348: nop 
label_0x59234c:
    func_00591d60();  // 591d60                                 // 0x0059234c: jal 0x591d60
    a1 = 0x2d;                                                  // 0x00592350: addiu $a1, $zero, 0x2d
    func_00592d50();  // 592d50                                 // 0x00592354: jal 0x592d50
    /* nop */                                                   // 0x00592358: nop 
    goto label_0x5925b4;                                        // 0x0059235c: b 0x5925b4
    /* nop */                                                   // 0x00592360: nop 
label_0x592364:
    func_00591dc0();  // 591dc0                                 // 0x00592364: jal 0x591dc0
    /* nop */                                                   // 0x00592368: nop 
    func_00592d60();  // 592d60                                 // 0x0059236c: jal 0x592d60
    /* nop */                                                   // 0x00592370: nop 
    if (v0 != 0) goto label_0x59238c;                           // 0x00592374: bnez $v0, 0x59238c
    a0 = 0;                                                     // 0x00592378: move $a0, $zero
    v0 = 0x1f;                                                  // 0x0059237c: addiu $v0, $zero, 0x1f
    at = 0x6b << 16;                                            // 0x00592380: lui $at, 0x6b
    goto label_0x5925b4;                                        // 0x00592384: b 0x5925b4
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592388: sb $v0, -0x1d64($at)
label_0x59238c:
    func_0058d3d0();  // 58d3d0                                 // 0x0059238c: jal 0x58d3d0
    /* nop */                                                   // 0x00592390: nop 
    if (v0 != 0) goto label_0x5923ac;                           // 0x00592394: bnez $v0, 0x5923ac
    a0 = 0x5c;                                                  // 0x00592398: addiu $a0, $zero, 0x5c
    at = 0x6b << 16;                                            // 0x0059239c: lui $at, 0x6b
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x005923a0: lh $v0, -0x1dda($at)
    if (v0 != 0) goto label_0x5925b4;                           // 0x005923a4: bnez $v0, 0x5925b4
    /* nop */                                                   // 0x005923a8: nop 
label_0x5923ac:
    func_00591da0();  // 591da0                                 // 0x005923ac: jal 0x591da0
    /* nop */                                                   // 0x005923b0: nop 
    goto label_0x5925b4;                                        // 0x005923b4: b 0x5925b4
    /* nop */                                                   // 0x005923b8: nop 
label_0x5923bc:
    func_00591d60();  // 591d60                                 // 0x005923bc: jal 0x591d60
    a1 = 0x68;                                                  // 0x005923c0: addiu $a1, $zero, 0x68
    goto label_0x5925b4;                                        // 0x005923c4: b 0x5925b4
    /* nop */                                                   // 0x005923c8: nop 
label_0x5923cc:
    func_00591dc0();  // 591dc0                                 // 0x005923cc: jal 0x591dc0
    /* nop */                                                   // 0x005923d0: nop 
    func_0058d3d0();  // 58d3d0                                 // 0x005923d4: jal 0x58d3d0
    a0 = 0;                                                     // 0x005923d8: move $a0, $zero
    if (v0 == 0) goto label_0x5923f4;                           // 0x005923dc: beqz $v0, 0x5923f4
    at = 0x6b << 16;                                            // 0x005923e0: lui $at, 0x6b
    func_00591da0();  // 591da0                                 // 0x005923e4: jal 0x591da0
    a0 = 0x5b;                                                  // 0x005923e8: addiu $a0, $zero, 0x5b
    goto label_0x5925b4;                                        // 0x005923ec: b 0x5925b4
    /* nop */                                                   // 0x005923f0: nop 
label_0x5923f4:
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x005923f4: lh $v0, -0x1dda($at)
    if (v0 != 0) goto label_0x5925b4;                           // 0x005923f8: bnez $v0, 0x5925b4
    a0 = 0x5c;                                                  // 0x005923fc: addiu $a0, $zero, 0x5c
    func_00591da0();  // 591da0                                 // 0x00592400: jal 0x591da0
    /* nop */                                                   // 0x00592404: nop 
    goto label_0x5925b4;                                        // 0x00592408: b 0x5925b4
    /* nop */                                                   // 0x0059240c: nop 
label_0x592410:
    func_00591d60();  // 591d60                                 // 0x00592410: jal 0x591d60
    a1 = 0x23;                                                  // 0x00592414: addiu $a1, $zero, 0x23
    goto label_0x5925b4;                                        // 0x00592418: b 0x5925b4
    /* nop */                                                   // 0x0059241c: nop 
label_0x592420:
    func_00591d60();  // 591d60                                 // 0x00592420: jal 0x591d60
    a1 = 0x72;                                                  // 0x00592424: addiu $a1, $zero, 0x72
    func_001bfc20();  // 1bfc20                                 // 0x00592428: jal 0x1bfc20
    /* nop */                                                   // 0x0059242c: nop 
    goto label_0x5925b4;                                        // 0x00592430: b 0x5925b4
    /* nop */                                                   // 0x00592434: nop 
label_0x592438:
    s0 = 1;                                                     // 0x00592438: addiu $s0, $zero, 1
label_0x59243c:
    at = 0x6b << 16;                                            // 0x0059243c: lui $at, 0x6b
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x00592440: sb $zero, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x00592444: lui $at, 0x6b
    goto label_0x5925b4;                                        // 0x00592448: b 0x5925b4
    g_006ae29c = 0;  // Global at 0x006ae29c                    // 0x0059244c: sb $zero, -0x1d64($at)
label_0x592450:
    goto label_0x59243c;                                        // 0x00592450: b 0x59243c
    s0 = -1;                                                    // 0x00592454: addiu $s0, $zero, -1
label_0x592458:
    goto label_0x59243c;                                        // 0x00592458: b 0x59243c
    s0 = -1;                                                    // 0x0059245c: addiu $s0, $zero, -1
label_0x592460:
    v0 = a2 + 1;                                                // 0x00592460: addiu $v0, $a2, 1
    a0 = g_006ae29e;  // Global at 0x006ae29e                   // 0x00592464: lb $a0, -0x1d62($at)
    at = 0x6b << 16;                                            // 0x00592468: lui $at, 0x6b
    func_00550180();  // 550180                                 // 0x0059246c: jal 0x550180
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592470: sb $v0, -0x1d64($at)
    goto label_0x5925b4;                                        // 0x00592474: b 0x5925b4
    /* nop */                                                   // 0x00592478: nop 
label_0x59247c:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0059247c: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x00592480: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00592484: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00592488: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059248c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592490: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5925b4;                           // 0x00592494: bnez $v0, 0x5925b4
    /* nop */                                                   // 0x00592498: nop 
    at = 0x6b << 16;                                            // 0x0059249c: lui $at, 0x6b
    v0 = g_006ae29d;  // Global at 0x006ae29d                   // 0x005924a0: lb $v0, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x005924a4: lui $at, 0x6b
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x005924a8: sb $v0, -0x1d64($at)
    at = 0x6b << 16;                                            // 0x005924ac: lui $at, 0x6b
    goto label_0x5925b4;                                        // 0x005924b0: b 0x5925b4
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x005924b4: sb $zero, -0x1d63($at)
label_0x5924b8:
    at = 0x6b << 16;                                            // 0x005924b8: lui $at, 0x6b
    g_006ae29c = v1;  // Global at 0x006ae29c                   // 0x005924bc: sb $v1, -0x1d64($at)
    v0 = 3;                                                     // 0x005924c0: addiu $v0, $zero, 3
    at = 0x6b << 16;                                            // 0x005924c4: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x005924c8: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x005924cc: lui $at, 0x6b
    func_00550570();  // 550570                                 // 0x005924d0: jal 0x550570
    a0 = g_006ae29e;  // Global at 0x006ae29e                   // 0x005924d4: lb $a0, -0x1d62($at)
    goto label_0x5925b4;                                        // 0x005924d8: b 0x5925b4
    /* nop */                                                   // 0x005924dc: nop 
label_0x5924e0:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x005924e0: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x005924e4: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x005924e8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x005924ec: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005924f0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005924f4: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5925b4;                           // 0x005924f8: bnez $v0, 0x5925b4
    /* nop */                                                   // 0x005924fc: nop 
    at = 0x6b << 16;                                            // 0x00592500: lui $at, 0x6b
    v0 = g_006ae29d;  // Global at 0x006ae29d                   // 0x00592504: lb $v0, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x00592508: lui $at, 0x6b
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x0059250c: sb $v0, -0x1d64($at)
    at = 0x6b << 16;                                            // 0x00592510: lui $at, 0x6b
    goto label_0x5925b4;                                        // 0x00592514: b 0x5925b4
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x00592518: sb $zero, -0x1d63($at)
label_0x59251c:
    a1 = 0x6b << 16;                                            // 0x0059251c: lui $a1, 0x6b
    a0 = g_006ae29e;  // Global at 0x006ae29e                   // 0x00592520: lb $a0, -0x1d62($at)
    v0 = a2 + 1;                                                // 0x00592524: addiu $v0, $a2, 1
    a1 = 0x006ae249;  // a1 + -0x1db7                           // 0x00592528: addiu $a1, $a1, -0x1db7
    at = 0x6b << 16;                                            // 0x0059252c: lui $at, 0x6b
    func_00550230();  // 550230                                 // 0x00592530: jal 0x550230
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592534: sb $v0, -0x1d64($at)
    goto label_0x5925b4;                                        // 0x00592538: b 0x5925b4
    /* nop */                                                   // 0x0059253c: nop 
label_0x592540:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00592540: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x00592544: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00592548: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0059254c: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592550: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592554: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5925b4;                           // 0x00592558: bnez $v0, 0x5925b4
    /* nop */                                                   // 0x0059255c: nop 
    at = 0x6b << 16;                                            // 0x00592560: lui $at, 0x6b
    v0 = g_006ae29d;  // Global at 0x006ae29d                   // 0x00592564: lb $v0, -0x1d63($at)
    at = 0x6b << 16;                                            // 0x00592568: lui $at, 0x6b
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x0059256c: sb $v0, -0x1d64($at)
    at = 0x6b << 16;                                            // 0x00592570: lui $at, 0x6b
    goto label_0x5925b4;                                        // 0x00592574: b 0x5925b4
    g_006ae29d = 0;  // Global at 0x006ae29d                    // 0x00592578: sb $zero, -0x1d63($at)
label_0x59257c:
    at = 0x6b << 16;                                            // 0x0059257c: lui $at, 0x6b
    goto label_0x5925b4;                                        // 0x00592580: b 0x5925b4
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x00592584: sb $v0, -0x1d64($at)
label_0x592588:
    at = 0x6b << 16;                                            // 0x00592588: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0059258c: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x00592590: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00592594: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00592598: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059259c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005925a0: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5925b4;                           // 0x005925a4: bnez $v0, 0x5925b4
    v0 = 0x6e;                                                  // 0x005925a8: addiu $v0, $zero, 0x6e
    at = 0x6b << 16;                                            // 0x005925ac: lui $at, 0x6b
    g_006ae29c = v0;  // Global at 0x006ae29c                   // 0x005925b0: sb $v0, -0x1d64($at)
label_0x5925b4:
    v0 = s0;                                                    // 0x005925b4: move $v0, $s0
label_0x5925b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005925b8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005925bc: lq $s0, 0($sp)
    return;                                                     // 0x005925c0: jr $ra
    sp = sp + 0x20;                                             // 0x005925c4: addiu $sp, $sp, 0x20
}
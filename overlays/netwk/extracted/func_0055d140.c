void func_0055d140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055d140: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055d144: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055d148: sq $s1, 0x10($sp)
    s1 = 0x64 << 16;                                            // 0x0055d14c: lui $s1, 0x64
    *(vec128_t*)(sp) = s0;                                      // 0x0055d150: sq $s0, 0($sp)
    s1 = 0x00638b8c;  // s1 + -0x7474                           // 0x0055d154: addiu $s1, $s1, -0x7474
    v1 = g_00638bac;  // Global at 0x00638bac                   // 0x0055d158: lbu $v1, 0x20($s1)
    if (v1 == 0) goto label_0x55d790;                           // 0x0055d15c: beqz $v1, 0x55d790
    /* nop */                                                   // 0x0055d160: nop 
    a2 = g_00638bad;  // Global at 0x00638bad                   // 0x0055d164: lbu $a2, 0x21($s1)
    at = ((unsigned)a2 < (unsigned)0x11) ? 1 : 0;               // 0x0055d168: sltiu $at, $a2, 0x11
    if (at == 0) goto label_0x55d790;                           // 0x0055d16c: beqz $at, 0x55d790
    a0 = 0x5f << 16;                                            // 0x0055d170: lui $a0, 0x5f
    v1 = a2 << 2;                                               // 0x0055d174: sll $v1, $a2, 2
    a0 = 0x005f17b0;  // a0 + 0x17b0                            // 0x0055d178: addiu $a0, $a0, 0x17b0
    v1 = v1 + a0;                                               // 0x0055d17c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055d180: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055d184: jr $v1
    /* nop */                                                   // 0x0055d188: nop 
label_0x55d18c:
    v0 = a2 + 1;                                                // 0x0055d18c: addiu $v0, $a2, 1
    a0 = 0x64 << 16;                                            // 0x0055d190: lui $a0, 0x64
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055d194: sb $v0, 0x21($s1)
    at = 0x64 << 16;                                            // 0x0055d198: lui $at, 0x64
    g_00638cf2 = 0;  // Global at 0x00638cf2                    // 0x0055d19c: sh $zero, -0x730e($at)
    v0 = 2 << 16;                                               // 0x0055d1a0: lui $v0, 2
    at = 0x64 << 16;                                            // 0x0055d1a4: lui $at, 0x64
    a0 = 0x00641340;  // a0 + 0x1340                            // 0x0055d1a8: addiu $a0, $a0, 0x1340
    a1 = 0;                                                     // 0x0055d1ac: move $a1, $zero
    a2 = 0x000294a3;  // v0 | 0x94a3                            // 0x0055d1b0: ori $a2, $v0, 0x94a3
    func_00107c70();  // 107c70                                 // 0x0055d1b4: jal 0x107c70
    g_00641342 = 0;  // Global at 0x00641342                    // 0x0055d1b8: sb $zero, 0x1342($at)
    v0 = 1;                                                     // 0x0055d1bc: addiu $v0, $zero, 1
    a1 = 0x56 << 16;                                            // 0x0055d1c0: lui $a1, 0x56
    *(uint32_t*)((s1) + 8) = v0;                                // 0x0055d1c4: sw $v0, 8($s1)
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x0055d1c8: sw $v0, 0xc($s1)
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055d1cc: sb $zero, 0x22($s1)
    a0 = *(uint16_t*)((s1) + 0x14);                             // 0x0055d1d0: lhu $a0, 0x14($s1)
    func_0055b1d0();  // 55b1d0                                 // 0x0055d1d4: jal 0x55b1d0
    a1 = 0x0055d0c0;  // a1 + -0x2f40                           // 0x0055d1d8: addiu $a1, $a1, -0x2f40
    goto label_0x55d794;                                        // 0x0055d1dc: b 0x55d794
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055d1e0: ld $ra, 0x20($sp)
label_0x55d1e4:
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x0055d1e4: lbu $a0, 0x22($s1)
    v1 = 1;                                                     // 0x0055d1e8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55d218;                          // 0x0055d1ec: bne $a0, $v1, 0x55d218
    v1 = 2;                                                     // 0x0055d1f0: addiu $v1, $zero, 2
    v1 = a2 + 1;                                                // 0x0055d1f4: addiu $v1, $a2, 1
    at = 0x64 << 16;                                            // 0x0055d1f8: lui $at, 0x64
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d1fc: sb $v1, 0x21($s1)
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055d200: sb $zero, 0x22($s1)
    v1 = g_00641342;  // Global at 0x00641342                   // 0x0055d204: lbu $v1, 0x1342($at)
    if (v1 != 0) goto label_0x55d790;                           // 0x0055d208: bnez $v1, 0x55d790
    v1 = 5;                                                     // 0x0055d20c: addiu $v1, $zero, 5
    goto label_0x55d790;                                        // 0x0055d210: b 0x55d790
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d214: sb $v1, 0x21($s1)
label_0x55d218:
    if (a0 != v1) goto label_0x55d790;                          // 0x0055d218: bne $a0, $v1, 0x55d790
    /* nop */                                                   // 0x0055d21c: nop 
    v1 = 0x10;                                                  // 0x0055d220: addiu $v1, $zero, 0x10
    goto label_0x55d790;                                        // 0x0055d224: b 0x55d790
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d228: sb $v1, 0x21($s1)
label_0x55d22c:
    v0 = a2 + 1;                                                // 0x0055d22c: addiu $v0, $a2, 1
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055d230: sb $v0, 0x21($s1)
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x0055d234: sw $zero, 8($s1)
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x0055d238: sw $zero, 0xc($s1)
label_0x55d23c:
    func_00557c30();  // 557c30                                 // 0x0055d23c: jal 0x557c30
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x0055d240: lw $s0, 0xc($s1)
    if (v0 <= 0) goto label_0x55d790;                           // 0x0055d244: blez $v0, 0x55d790
    /* nop */                                                   // 0x0055d248: nop 
    a0 = *(uint16_t*)((s1) + 0x14);                             // 0x0055d24c: lhu $a0, 0x14($s1)
    a2 = 0x56 << 16;                                            // 0x0055d250: lui $a2, 0x56
    a1 = s0 & 0xff;                                             // 0x0055d254: andi $a1, $s0, 0xff
    func_0055bab0();  // 55bab0                                 // 0x0055d258: jal 0x55bab0
    a2 = 0x0055d100;  // a2 + -0x2f00                           // 0x0055d25c: addiu $a2, $a2, -0x2f00
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x0055d260: lw $v1, 0xc($s1)
    at = 0x64 << 16;                                            // 0x0055d264: lui $at, 0x64
    a0 = s0 + 1;                                                // 0x0055d268: addiu $a0, $s0, 1
    v1 = v1 + 1;                                                // 0x0055d26c: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x0055d270: sw $v1, 0xc($s1)
    v1 = g_00641342;  // Global at 0x00641342                   // 0x0055d274: lbu $v1, 0x1342($at)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x0055d278: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x55d790;                           // 0x0055d27c: bnez $v1, 0x55d790
    /* nop */                                                   // 0x0055d280: nop 
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055d284: lbu $v1, 0x21($s1)
    v1 = v1 + 1;                                                // 0x0055d288: addiu $v1, $v1, 1
    goto label_0x55d790;                                        // 0x0055d28c: b 0x55d790
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d290: sb $v1, 0x21($s1)
label_0x55d294:
    at = 0x64 << 16;                                            // 0x0055d294: lui $at, 0x64
    a1 = 0x63 << 16;                                            // 0x0055d298: lui $a1, 0x63
    t0 = g_00641342;  // Global at 0x00641342                   // 0x0055d29c: lbu $t0, 0x1342($at)
    a3 = 1;                                                     // 0x0055d2a0: addiu $a3, $zero, 1
    t1 = 0;                                                     // 0x0055d2a4: move $t1, $zero
    a2 = 0x14a5;                                                // 0x0055d2a8: addiu $a2, $zero, 0x14a5
    a1 = 0x00637cc0;  // a1 + 0x7cc0                            // 0x0055d2ac: addiu $a1, $a1, 0x7cc0
    goto label_0x55d2e0;                                        // 0x0055d2b0: b 0x55d2e0
    a0 = 4;                                                     // 0x0055d2b4: addiu $a0, $zero, 4
label_0x55d2b8:
    at = 1 << 16;                                               // 0x0055d2b8: lui $at, 1
    v1 = a1 + v1;                                               // 0x0055d2bc: addu $v1, $a1, $v1
    at = v1 + at;                                               // 0x0055d2c0: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + -0x697d);                           // 0x0055d2c4: lbu $v1, -0x697d($at)
    v1 = v1 & 0xf;                                              // 0x0055d2c8: andi $v1, $v1, 0xf
    if (v1 == a0) goto label_0x55d2dc;                          // 0x0055d2cc: beq $v1, $a0, 0x55d2dc
    /* nop */                                                   // 0x0055d2d0: nop 
    goto label_0x55d2ec;                                        // 0x0055d2d4: b 0x55d2ec
    a3 = 0;                                                     // 0x0055d2d8: move $a3, $zero
label_0x55d2dc:
    t1 = t1 + 1;                                                // 0x0055d2dc: addiu $t1, $t1, 1
label_0x55d2e0:
    v1 = (t1 < t0) ? 1 : 0;                                     // 0x0055d2e0: slt $v1, $t1, $t0
    if (v1 != 0) goto label_0x55d2b8;                           // 0x0055d2e4: bnez $v1, 0x55d2b8
    v1 = lo = (uint64_t)t1 * a2; hi = high32;                   // 0x0055d2e8: mult $v1, $t1, $a2
label_0x55d2ec:
    if (a3 == 0) goto label_0x55d790;                           // 0x0055d2ec: beqz $a3, 0x55d790
    /* nop */                                                   // 0x0055d2f0: nop 
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055d2f4: lbu $v1, 0x21($s1)
    a2 = 0x1f;                                                  // 0x0055d2f8: addiu $a2, $zero, 0x1f
    v1 = v1 + 1;                                                // 0x0055d2fc: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d300: sb $v1, 0x21($s1)
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x0055d304: sw $zero, 8($s1)
    a0 = 0x63 << 16;                                            // 0x0055d308: lui $a0, 0x63
    a1 = 0x14a5;                                                // 0x0055d30c: addiu $a1, $zero, 0x14a5
    a0 = 0x00637cc0;  // a0 + 0x7cc0                            // 0x0055d310: addiu $a0, $a0, 0x7cc0
label_0x55d314:
    v1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x0055d314: mult $v1, $a2, $a1
    at = 1 << 16;                                               // 0x0055d318: lui $at, 1
    v1 = a0 + v1;                                               // 0x0055d31c: addu $v1, $a0, $v1
    a2 = a2 + -1;                                               // 0x0055d320: addiu $a2, $a2, -1
    at = v1 + at;                                               // 0x0055d324: addu $at, $v1, $at
    if (a2 >= 0) goto label_0x55d314;                           // 0x0055d328: bgez $a2, 0x55d314
    *(uint8_t*)((at) + -0x697d) = 0;                            // 0x0055d32c: sb $zero, -0x697d($at)
    goto label_0x55d790;                                        // 0x0055d330: b 0x55d790
    /* nop */                                                   // 0x0055d334: nop 
label_0x55d338:
    v0 = a2 + 1;                                                // 0x0055d338: addiu $v0, $a2, 1
    v1 = 0x63 << 16;                                            // 0x0055d33c: lui $v1, 0x63
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055d340: sb $v0, 0x21($s1)
    at = 0x64 << 16;                                            // 0x0055d344: lui $at, 0x64
    a3 = g_00641342;  // Global at 0x00641342                   // 0x0055d348: lbu $a3, 0x1342($at)
    a2 = 0;                                                     // 0x0055d34c: move $a2, $zero
    a1 = 0;                                                     // 0x0055d350: move $a1, $zero
    a0 = 0x14a5;                                                // 0x0055d354: addiu $a0, $zero, 0x14a5
    goto label_0x55d378;                                        // 0x0055d358: b 0x55d378
    v1 = 0x00637cc0;  // v1 + 0x7cc0                            // 0x0055d35c: addiu $v1, $v1, 0x7cc0
label_0x55d360:
    at = 1 << 16;                                               // 0x0055d360: lui $at, 1
    v0 = v1 + v0;                                               // 0x0055d364: addu $v0, $v1, $v0
    a1 = a1 + 1;                                                // 0x0055d368: addiu $a1, $a1, 1
    at = v0 + at;                                               // 0x0055d36c: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x693a);                           // 0x0055d370: lbu $v0, -0x693a($at)
    a2 = a2 + v0;                                               // 0x0055d374: addu $a2, $a2, $v0
label_0x55d378:
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x0055d378: slt $v0, $a1, $a3
    if (v0 != 0) goto label_0x55d360;                           // 0x0055d37c: bnez $v0, 0x55d360
    v0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0055d380: mult $v0, $a1, $a0
    v0 = a3 << 1;                                               // 0x0055d384: sll $v0, $a3, 1
    v1 = a2 << 1;                                               // 0x0055d388: sll $v1, $a2, 1
    a0 = v0 + a3;                                               // 0x0055d38c: addu $a0, $v0, $a3
    at = 0x64 << 16;                                            // 0x0055d390: lui $at, 0x64
    v0 = 2;                                                     // 0x0055d394: addiu $v0, $zero, 2
    *(uint8_t*)((sp) + 0x38) = v0;                              // 0x0055d398: sb $v0, 0x38($sp)
    v0 = a0 + 2;                                                // 0x0055d39c: addiu $v0, $a0, 2
    v1 = v0 + v1;                                               // 0x0055d3a0: addu $v1, $v0, $v1
    v0 = 0xa;                                                   // 0x0055d3a4: addiu $v0, $zero, 0xa
    g_00638cf2 = v1;  // Global at 0x00638cf2                   // 0x0055d3a8: sh $v1, -0x730e($at)
    *(uint8_t*)((sp) + 0x39) = v0;                              // 0x0055d3ac: sb $v0, 0x39($sp)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055d3b0: ld $a0, 0x38($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055d3b4: lw $v0, 4($s1)
    /* call function at address in v0 */                        // 0x0055d3b8: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055d3bc: addiu $a1, $sp, 0x38
    a0 = *(uint16_t*)((s1) + 0x14);                             // 0x0055d3c0: lhu $a0, 0x14($s1)
    a1 = 0x56 << 16;                                            // 0x0055d3c4: lui $a1, 0x56
    func_0055b240();  // 55b240                                 // 0x0055d3c8: jal 0x55b240
    a1 = 0x0055d0c0;  // a1 + -0x2f40                           // 0x0055d3cc: addiu $a1, $a1, -0x2f40
    goto label_0x55d790;                                        // 0x0055d3d0: b 0x55d790
    /* nop */                                                   // 0x0055d3d4: nop 
label_0x55d3d8:
    v1 = *(uint8_t*)((s1) + 0x22);                              // 0x0055d3d8: lbu $v1, 0x22($s1)
    if (v1 == 0) goto label_0x55d790;                           // 0x0055d3dc: beqz $v1, 0x55d790
    /* nop */                                                   // 0x0055d3e0: nop 
    v0 = a2 + 1;                                                // 0x0055d3e4: addiu $v0, $a2, 1
    v1 = 2;                                                     // 0x0055d3e8: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055d3ec: sb $v0, 0x21($s1)
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055d3f0: sb $zero, 0x22($s1)
    v0 = 0xb;                                                   // 0x0055d3f4: addiu $v0, $zero, 0xb
    *(uint8_t*)((sp) + 0x38) = v1;                              // 0x0055d3f8: sb $v1, 0x38($sp)
    *(uint8_t*)((sp) + 0x39) = v0;                              // 0x0055d3fc: sb $v0, 0x39($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055d400: lw $v0, 4($s1)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055d404: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x0055d408: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055d40c: addiu $a1, $sp, 0x38
    goto label_0x55d790;                                        // 0x0055d410: b 0x55d790
    /* nop */                                                   // 0x0055d414: nop 
label_0x55d418:
    v0 = a2 + 1;                                                // 0x0055d418: addiu $v0, $a2, 1
    a1 = 0x56 << 16;                                            // 0x0055d41c: lui $a1, 0x56
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055d420: sb $v0, 0x21($s1)
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x0055d424: lw $a0, 0x14($s1)
    func_0055b370();  // 55b370                                 // 0x0055d428: jal 0x55b370
    a1 = 0x0055d0c0;  // a1 + -0x2f40                           // 0x0055d42c: addiu $a1, $a1, -0x2f40
    goto label_0x55d790;                                        // 0x0055d430: b 0x55d790
    /* nop */                                                   // 0x0055d434: nop 
label_0x55d438:
    v1 = *(uint8_t*)((s1) + 0x22);                              // 0x0055d438: lbu $v1, 0x22($s1)
    if (v1 == 0) goto label_0x55d790;                           // 0x0055d43c: beqz $v1, 0x55d790
    /* nop */                                                   // 0x0055d440: nop 
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055d444: sb $zero, 0x22($s1)
    at = 0x64 << 16;                                            // 0x0055d448: lui $at, 0x64
    v1 = g_00641342;  // Global at 0x00641342                   // 0x0055d44c: lbu $v1, 0x1342($at)
    if (v1 != 0) goto label_0x55d460;                           // 0x0055d450: bnez $v1, 0x55d460
    v1 = 0xf;                                                   // 0x0055d454: addiu $v1, $zero, 0xf
    goto label_0x55d790;                                        // 0x0055d458: b 0x55d790
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d45c: sb $v1, 0x21($s1)
label_0x55d460:
    a0 = *(uint8_t*)((s1) + 0x21);                              // 0x0055d460: lbu $a0, 0x21($s1)
    v1 = 2;                                                     // 0x0055d464: addiu $v1, $zero, 2
    v0 = 0xb;                                                   // 0x0055d468: addiu $v0, $zero, 0xb
    a0 = a0 + 1;                                                // 0x0055d46c: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0x21) = a0;                              // 0x0055d470: sb $a0, 0x21($s1)
    *(uint8_t*)((sp) + 0x38) = v1;                              // 0x0055d474: sb $v1, 0x38($sp)
    *(uint8_t*)((sp) + 0x39) = v0;                              // 0x0055d478: sb $v0, 0x39($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055d47c: lw $v0, 4($s1)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055d480: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x0055d484: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055d488: addiu $a1, $sp, 0x38
    goto label_0x55d790;                                        // 0x0055d48c: b 0x55d790
    /* nop */                                                   // 0x0055d490: nop 
label_0x55d494:
    v0 = a2 + 1;                                                // 0x0055d494: addiu $v0, $a2, 1
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055d498: sb $v0, 0x21($s1)
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x0055d49c: sw $zero, 8($s1)
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x0055d4a0: sw $zero, 0xc($s1)
label_0x55d4a4:
    func_00557c30();  // 557c30                                 // 0x0055d4a4: jal 0x557c30
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x0055d4a8: lw $s0, 0xc($s1)
    v1 = (v0 < 3) ? 1 : 0;                                      // 0x0055d4ac: slti $v1, $v0, 3
    if (v1 != 0) goto label_0x55d790;                           // 0x0055d4b0: bnez $v1, 0x55d790
    /* nop */                                                   // 0x0055d4b4: nop 
    a0 = *(uint16_t*)((s1) + 0x14);                             // 0x0055d4b8: lhu $a0, 0x14($s1)
    a2 = 0x56 << 16;                                            // 0x0055d4bc: lui $a2, 0x56
    a1 = s0 & 0xff;                                             // 0x0055d4c0: andi $a1, $s0, 0xff
    func_0055ba30();  // 55ba30                                 // 0x0055d4c4: jal 0x55ba30
    a2 = 0x0055d100;  // a2 + -0x2f00                           // 0x0055d4c8: addiu $a2, $a2, -0x2f00
    a0 = *(uint16_t*)((s1) + 0x14);                             // 0x0055d4cc: lhu $a0, 0x14($s1)
    a2 = 0x56 << 16;                                            // 0x0055d4d0: lui $a2, 0x56
    a1 = s0 & 0xff;                                             // 0x0055d4d4: andi $a1, $s0, 0xff
    func_0055bb30();  // 55bb30                                 // 0x0055d4d8: jal 0x55bb30
    a2 = 0x0055d100;  // a2 + -0x2f00                           // 0x0055d4dc: addiu $a2, $a2, -0x2f00
    a0 = *(uint16_t*)((s1) + 0x14);                             // 0x0055d4e0: lhu $a0, 0x14($s1)
    a2 = 0x56 << 16;                                            // 0x0055d4e4: lui $a2, 0x56
    a1 = s0 & 0xff;                                             // 0x0055d4e8: andi $a1, $s0, 0xff
    func_0055bbb0();  // 55bbb0                                 // 0x0055d4ec: jal 0x55bbb0
    a2 = 0x0055d100;  // a2 + -0x2f00                           // 0x0055d4f0: addiu $a2, $a2, -0x2f00
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x0055d4f4: lw $v1, 0xc($s1)
    at = 0x64 << 16;                                            // 0x0055d4f8: lui $at, 0x64
    a0 = s0 + 1;                                                // 0x0055d4fc: addiu $a0, $s0, 1
    v1 = v1 + 1;                                                // 0x0055d500: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x0055d504: sw $v1, 0xc($s1)
    v1 = g_00641342;  // Global at 0x00641342                   // 0x0055d508: lbu $v1, 0x1342($at)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x0055d50c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x55d790;                           // 0x0055d510: bnez $v1, 0x55d790
    /* nop */                                                   // 0x0055d514: nop 
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055d518: lbu $v1, 0x21($s1)
    v1 = v1 + 1;                                                // 0x0055d51c: addiu $v1, $v1, 1
    goto label_0x55d790;                                        // 0x0055d520: b 0x55d790
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d524: sb $v1, 0x21($s1)
label_0x55d528:
    at = 0x64 << 16;                                            // 0x0055d528: lui $at, 0x64
    a1 = 0x63 << 16;                                            // 0x0055d52c: lui $a1, 0x63
    t1 = g_00641342;  // Global at 0x00641342                   // 0x0055d530: lbu $t1, 0x1342($at)
    t0 = 1;                                                     // 0x0055d534: addiu $t0, $zero, 1
    a3 = 0;                                                     // 0x0055d538: move $a3, $zero
    a2 = 0x14a5;                                                // 0x0055d53c: addiu $a2, $zero, 0x14a5
    a1 = 0x00637cc0;  // a1 + 0x7cc0                            // 0x0055d540: addiu $a1, $a1, 0x7cc0
    goto label_0x55d574;                                        // 0x0055d544: b 0x55d574
    a0 = 0xb;                                                   // 0x0055d548: addiu $a0, $zero, 0xb
label_0x55d54c:
    at = 1 << 16;                                               // 0x0055d54c: lui $at, 1
    v1 = a1 + v1;                                               // 0x0055d550: addu $v1, $a1, $v1
    at = v1 + at;                                               // 0x0055d554: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + -0x697d);                           // 0x0055d558: lbu $v1, -0x697d($at)
    v1 = v1 & 0xf;                                              // 0x0055d55c: andi $v1, $v1, 0xf
    if (v1 == a0) goto label_0x55d570;                          // 0x0055d560: beq $v1, $a0, 0x55d570
    /* nop */                                                   // 0x0055d564: nop 
    goto label_0x55d580;                                        // 0x0055d568: b 0x55d580
    t0 = 0;                                                     // 0x0055d56c: move $t0, $zero
label_0x55d570:
    a3 = a3 + 1;                                                // 0x0055d570: addiu $a3, $a3, 1
label_0x55d574:
    v1 = (a3 < t1) ? 1 : 0;                                     // 0x0055d574: slt $v1, $a3, $t1
    if (v1 != 0) goto label_0x55d54c;                           // 0x0055d578: bnez $v1, 0x55d54c
    v1 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x0055d57c: mult $v1, $a3, $a2
label_0x55d580:
    if (t0 == 0) goto label_0x55d790;                           // 0x0055d580: beqz $t0, 0x55d790
    /* nop */                                                   // 0x0055d584: nop 
    v0 = *(uint8_t*)((s1) + 0x21);                              // 0x0055d588: lbu $v0, 0x21($s1)
    s0 = 0;                                                     // 0x0055d58c: move $s0, $zero
    v0 = v0 + 1;                                                // 0x0055d590: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055d594: sb $v0, 0x21($s1)
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x0055d598: sw $zero, 8($s1)
    v1 = 0x14a5;                                                // 0x0055d59c: addiu $v1, $zero, 0x14a5
label_0x55d5a0:
    v0 = 0x63 << 16;                                            // 0x0055d5a0: lui $v0, 0x63
    v1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x0055d5a4: mult $v1, $s0, $v1
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055d5a8: addiu $v0, $v0, 0x7cc0
    at = 0 | 0x96c8;                                            // 0x0055d5ac: ori $at, $zero, 0x96c8
    a1 = 0;                                                     // 0x0055d5b0: move $a1, $zero
    a2 = 0x20;                                                  // 0x0055d5b4: addiu $a2, $zero, 0x20
    v0 = v0 + v1;                                               // 0x0055d5b8: addu $v0, $v0, $v1
    func_00107c70();  // 107c70                                 // 0x0055d5bc: jal 0x107c70
    a0 = v0 + at;                                               // 0x0055d5c0: addu $a0, $v0, $at
    s0 = s0 + 1;                                                // 0x0055d5c4: addiu $s0, $s0, 1
    v1 = (s0 < 0x20) ? 1 : 0;                                   // 0x0055d5c8: slti $v1, $s0, 0x20
    if (v1 != 0) goto label_0x55d5a0;                           // 0x0055d5cc: bnez $v1, 0x55d5a0
    v1 = 0x14a5;                                                // 0x0055d5d0: addiu $v1, $zero, 0x14a5
    goto label_0x55d790;                                        // 0x0055d5d4: b 0x55d790
    /* nop */                                                   // 0x0055d5d8: nop 
label_0x55d5dc:
    v1 = a2 + 1;                                                // 0x0055d5dc: addiu $v1, $a2, 1
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d5e0: sb $v1, 0x21($s1)
    goto label_0x55d790;                                        // 0x0055d5e4: b 0x55d790
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x0055d5e8: sw $zero, 0xc($s1)
label_0x55d5ec:
    a1 = *(int32_t*)((s1) + 8);                                 // 0x0055d5ec: lw $a1, 8($s1)
    a0 = 0x14a5;                                                // 0x0055d5f0: addiu $a0, $zero, 0x14a5
    v1 = 0x64 << 16;                                            // 0x0055d5f4: lui $v1, 0x64
    v1 = 0x00641386;  // v1 + 0x1386                            // 0x0055d5f8: addiu $v1, $v1, 0x1386
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0055d5fc: mult $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0055d600: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0055d604: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x55d61c;                           // 0x0055d608: bnez $v1, 0x55d61c
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x0055d60c: lw $s0, 0xc($s1)
    v1 = a2 + 1;                                                // 0x0055d610: addiu $v1, $a2, 1
    goto label_0x55d790;                                        // 0x0055d614: b 0x55d790
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d618: sb $v1, 0x21($s1)
label_0x55d61c:
    func_00557c30();  // 557c30                                 // 0x0055d61c: jal 0x557c30
    /* nop */                                                   // 0x0055d620: nop 
    v1 = (v0 < 2) ? 1 : 0;                                      // 0x0055d624: slti $v1, $v0, 2
    if (v1 != 0) goto label_0x55d790;                           // 0x0055d628: bnez $v1, 0x55d790
    /* nop */                                                   // 0x0055d62c: nop 
    a0 = *(uint16_t*)((s1) + 0x14);                             // 0x0055d630: lhu $a0, 0x14($s1)
    a3 = 0x56 << 16;                                            // 0x0055d634: lui $a3, 0x56
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x0055d638: lbu $a1, 8($s1)
    a2 = s0 & 0xff;                                             // 0x0055d63c: andi $a2, $s0, 0xff
    func_0055bc30();  // 55bc30                                 // 0x0055d640: jal 0x55bc30
    a3 = 0x0055d100;  // a3 + -0x2f00                           // 0x0055d644: addiu $a3, $a3, -0x2f00
    a0 = *(uint16_t*)((s1) + 0x14);                             // 0x0055d648: lhu $a0, 0x14($s1)
    a3 = 0x56 << 16;                                            // 0x0055d64c: lui $a3, 0x56
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x0055d650: lbu $a1, 8($s1)
    a2 = s0 & 0xff;                                             // 0x0055d654: andi $a2, $s0, 0xff
    func_0055bcc0();  // 55bcc0                                 // 0x0055d658: jal 0x55bcc0
    a3 = 0x0055d100;  // a3 + -0x2f00                           // 0x0055d65c: addiu $a3, $a3, -0x2f00
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x0055d660: lw $a1, 0xc($s1)
    v1 = 0x64 << 16;                                            // 0x0055d664: lui $v1, 0x64
    a0 = 0x14a5;                                                // 0x0055d668: addiu $a0, $zero, 0x14a5
    v1 = 0x00641386;  // v1 + 0x1386                            // 0x0055d66c: addiu $v1, $v1, 0x1386
    a2 = s0 + 1;                                                // 0x0055d670: addiu $a2, $s0, 1
    a1 = a1 + 1;                                                // 0x0055d674: addiu $a1, $a1, 1
    *(uint32_t*)((s1) + 0xc) = a1;                              // 0x0055d678: sw $a1, 0xc($s1)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x0055d67c: lw $a1, 8($s1)
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0055d680: mult $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0055d684: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0055d688: lbu $v1, 0($v1)
    v1 = (a2 < v1) ? 1 : 0;                                     // 0x0055d68c: slt $v1, $a2, $v1
    if (v1 != 0) goto label_0x55d790;                           // 0x0055d690: bnez $v1, 0x55d790
    /* nop */                                                   // 0x0055d694: nop 
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055d698: lbu $v1, 0x21($s1)
    v1 = v1 + 1;                                                // 0x0055d69c: addiu $v1, $v1, 1
    goto label_0x55d790;                                        // 0x0055d6a0: b 0x55d790
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d6a4: sb $v1, 0x21($s1)
label_0x55d6a8:
    a2 = *(int32_t*)((s1) + 8);                                 // 0x0055d6a8: lw $a2, 8($s1)
    a1 = 0x14a5;                                                // 0x0055d6ac: addiu $a1, $zero, 0x14a5
    v1 = 0x63 << 16;                                            // 0x0055d6b0: lui $v1, 0x63
    at = 1 << 16;                                               // 0x0055d6b4: lui $at, 1
    v1 = 0x00637cc0;  // v1 + 0x7cc0                            // 0x0055d6b8: addiu $v1, $v1, 0x7cc0
    t0 = 1;                                                     // 0x0055d6bc: addiu $t0, $zero, 1
    a3 = 0;                                                     // 0x0055d6c0: move $a3, $zero
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x0055d6c4: mult $a1, $a2, $a1
    a1 = v1 + a1;                                               // 0x0055d6c8: addu $a1, $v1, $a1
    at = a1 + at;                                               // 0x0055d6cc: addu $at, $a1, $at
    a2 = *(uint8_t*)((at) + -0x693a);                           // 0x0055d6d0: lbu $a2, -0x693a($at)
    goto label_0x55d6fc;                                        // 0x0055d6d4: b 0x55d6fc
    a0 = 3;                                                     // 0x0055d6d8: addiu $a0, $zero, 3
label_0x55d6dc:
    at = 1 << 16;                                               // 0x0055d6dc: lui $at, 1
    at = v1 + at;                                               // 0x0055d6e0: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + -0x6938);                           // 0x0055d6e4: lbu $v1, -0x6938($at)
    v1 = v1 & 3;                                                // 0x0055d6e8: andi $v1, $v1, 3
    if (v1 == a0) goto label_0x55d6f8;                          // 0x0055d6ec: beq $v1, $a0, 0x55d6f8
    /* nop */                                                   // 0x0055d6f0: nop 
    t0 = 0;                                                     // 0x0055d6f4: move $t0, $zero
label_0x55d6f8:
    a3 = a3 + 1;                                                // 0x0055d6f8: addiu $a3, $a3, 1
label_0x55d6fc:
    v1 = (a3 < a2) ? 1 : 0;                                     // 0x0055d6fc: slt $v1, $a3, $a2
    if (v1 != 0) goto label_0x55d6dc;                           // 0x0055d700: bnez $v1, 0x55d6dc
    v1 = a1 + a3;                                               // 0x0055d704: addu $v1, $a1, $a3
    if (t0 == 0) goto label_0x55d790;                           // 0x0055d708: beqz $t0, 0x55d790
    /* nop */                                                   // 0x0055d70c: nop 
    v1 = *(int32_t*)((s1) + 8);                                 // 0x0055d710: lw $v1, 8($s1)
    at = 0x64 << 16;                                            // 0x0055d714: lui $at, 0x64
    v1 = v1 + 1;                                                // 0x0055d718: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 8) = v1;                                // 0x0055d71c: sw $v1, 8($s1)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x0055d720: lw $a0, 8($s1)
    v1 = g_00641342;  // Global at 0x00641342                   // 0x0055d724: lbu $v1, 0x1342($at)
    v1 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x0055d728: sltu $v1, $a0, $v1
    if (v1 != 0) goto label_0x55d744;                           // 0x0055d72c: bnez $v1, 0x55d744
    v1 = 0xc;                                                   // 0x0055d730: addiu $v1, $zero, 0xc
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055d734: lbu $v1, 0x21($s1)
    v1 = v1 + 1;                                                // 0x0055d738: addiu $v1, $v1, 1
    goto label_0x55d790;                                        // 0x0055d73c: b 0x55d790
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d740: sb $v1, 0x21($s1)
label_0x55d744:
    goto label_0x55d790;                                        // 0x0055d744: b 0x55d790
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d748: sb $v1, 0x21($s1)
label_0x55d74c:
    *(uint8_t*)((sp) + 0x38) = 0;                               // 0x0055d74c: sb $zero, 0x38($sp)
    *(uint8_t*)((s1) + 0x20) = 0;                               // 0x0055d750: sb $zero, 0x20($s1)
    *(uint8_t*)((s1) + 0x21) = 0;                               // 0x0055d754: sb $zero, 0x21($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055d758: lw $v0, 4($s1)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055d75c: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x0055d760: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055d764: addiu $a1, $sp, 0x38
    goto label_0x55d790;                                        // 0x0055d768: b 0x55d790
    /* nop */                                                   // 0x0055d76c: nop 
label_0x55d770:
    v0 = -1;                                                    // 0x0055d770: addiu $v0, $zero, -1
    *(uint8_t*)((sp) + 0x38) = v0;                              // 0x0055d774: sb $v0, 0x38($sp)
    *(uint8_t*)((s1) + 0x20) = 0;                               // 0x0055d778: sb $zero, 0x20($s1)
    *(uint8_t*)((s1) + 0x21) = 0;                               // 0x0055d77c: sb $zero, 0x21($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055d780: lw $v0, 4($s1)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055d784: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x0055d788: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055d78c: addiu $a1, $sp, 0x38
label_0x55d790:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055d790: ld $ra, 0x20($sp)
label_0x55d794:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055d794: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055d798: lq $s0, 0($sp)
    return;                                                     // 0x0055d79c: jr $ra
    sp = sp + 0x40;                                             // 0x0055d7a0: addiu $sp, $sp, 0x40
}
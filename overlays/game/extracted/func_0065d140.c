void func_0065d140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0065d140: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0065d144: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0065d148: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065d14c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0065d150: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065d154: sq $s1, 0x10($sp)
    s2 = 4;                                                     // 0x0065d158: addiu $s2, $zero, 4
    *(vec128_t*)(sp) = s0;                                      // 0x0065d15c: sq $s0, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x0065d160: jal 0x1afb50
    s0 = a1;                                                    // 0x0065d164: move $s0, $a1
    if (v0 == 0) goto label_0x65db3c;                           // 0x0065d168: beqz $v0, 0x65db3c
    at = 0x49 << 16;                                            // 0x0065d16c: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x0065d170: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x65db3c;                           // 0x0065d174: bnez $v1, 0x65db3c
    /* nop */                                                   // 0x0065d178: nop 
    a0 = *(uint8_t*)((s3) + 2);                                 // 0x0065d17c: lbu $a0, 2($s3)
    v1 = 1;                                                     // 0x0065d180: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x65d1b4;                          // 0x0065d184: beq $a0, $v1, 0x65d1b4
    /* nop */                                                   // 0x0065d188: nop 
    if (a0 == 0) goto label_0x65d19c;                           // 0x0065d18c: beqz $a0, 0x65d19c
    at = 0x49 << 16;                                            // 0x0065d190: lui $at, 0x49
    goto label_0x65d1d0;                                        // 0x0065d194: b 0x65d1d0
    /* nop */                                                   // 0x0065d198: nop 
label_0x65d19c:
    a0 = *(uint8_t*)((s3) + 3);                                 // 0x0065d19c: lbu $a0, 3($s3)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065d1a0: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x65d1d8;                          // 0x0065d1a4: beq $a0, $v1, 0x65d1d8
    /* nop */                                                   // 0x0065d1a8: nop 
    goto label_0x65db40;                                        // 0x0065d1ac: b 0x65db40
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065d1b0: ld $ra, 0x40($sp)
label_0x65d1b4:
    a0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d1b4: lw $a0, 0xbb8($s3)
    v1 = 8 << 16;                                               // 0x0065d1b8: lui $v1, 8
    v1 = a0 & v1;                                               // 0x0065d1bc: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x65d1d8;                           // 0x0065d1c0: bnez $v1, 0x65d1d8
    /* nop */                                                   // 0x0065d1c4: nop 
    goto label_0x65db3c;                                        // 0x0065d1c8: b 0x65db3c
    /* nop */                                                   // 0x0065d1cc: nop 
label_0x65d1d0:
    goto label_0x65db3c;                                        // 0x0065d1d0: b 0x65db3c
    /* nop */                                                   // 0x0065d1d4: nop 
label_0x65d1d8:
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d1d8: lw $v1, 0xbb8($s3)
    v1 = v1 & 0x200;                                            // 0x0065d1dc: andi $v1, $v1, 0x200
    if (v1 != 0) goto label_0x65db3c;                           // 0x0065d1e0: bnez $v1, 0x65db3c
    /* nop */                                                   // 0x0065d1e4: nop 
    v1 = g_0024b164;  // Global at 0x0024b164 (gp-0x5f8c)       // 0x0065d1e8: lhu $v1, -0x5f8c($gp)
    a0 = s0 & 0xff;                                             // 0x0065d1ec: andi $a0, $s0, 0xff
    if (v1 == a0) goto label_0x65db3c;                          // 0x0065d1f0: beq $v1, $a0, 0x65db3c
    at = ((unsigned)a0 < (unsigned)0x10) ? 1 : 0;               // 0x0065d1f4: sltiu $at, $a0, 0x10
    *(uint8_t*)((sp) + 0x53) = 0;                               // 0x0065d1f8: sb $zero, 0x53($sp)
    if (at == 0) goto label_0x65dae0;                           // 0x0065d1fc: beqz $at, 0x65dae0
    *(uint8_t*)((sp) + 0x52) = 0;                               // 0x0065d200: sb $zero, 0x52($sp)
    v1 = a0 << 2;                                               // 0x0065d204: sll $v1, $a0, 2
    a0 = 0x75 << 16;                                            // 0x0065d208: lui $a0, 0x75
    a0 = 0x007536f0;  // a0 + 0x36f0                            // 0x0065d20c: addiu $a0, $a0, 0x36f0
    v1 = v1 + a0;                                               // 0x0065d210: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0065d214: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0065d218: jr $v1
    /* nop */                                                   // 0x0065d21c: nop 
label_0x65d220:
    goto label_0x65db3c;                                        // 0x0065d220: b 0x65db3c
    /* nop */                                                   // 0x0065d224: nop 
label_0x65d228:
    a0 = s3;                                                    // 0x0065d228: move $a0, $s3
    func_00638bb0();  // 638bb0                                 // 0x0065d22c: jal 0x638bb0
    s2 = 4;                                                     // 0x0065d230: addiu $s2, $zero, 4
    if (v0 == 0) goto label_0x65d250;                           // 0x0065d234: beqz $v0, 0x65d250
    /* nop */                                                   // 0x0065d238: nop 
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d23c: lw $v1, 0xbb8($s3)
    v0 = 2 << 16;                                               // 0x0065d240: lui $v0, 2
    v0 = v1 | v0;                                               // 0x0065d244: or $v0, $v1, $v0
    goto label_0x65d264;                                        // 0x0065d248: b 0x65d264
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x0065d24c: sw $v0, 0xbb8($s3)
label_0x65d250:
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d250: lw $v1, 0xbb8($s3)
    v0 = 0xfffd << 16;                                          // 0x0065d254: lui $v0, 0xfffd
    v0 = 0xfffdffff;  // v0 | 0xffff                            // 0x0065d258: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0065d25c: and $v0, $v1, $v0
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x0065d260: sw $v0, 0xbb8($s3)
label_0x65d264:
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d264: lw $v1, 0xbb8($s3)
    v0 = 2 << 16;                                               // 0x0065d268: lui $v0, 2
    v0 = v1 & v0;                                               // 0x0065d26c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x65d2b4;                           // 0x0065d270: beqz $v0, 0x65d2b4
    v0 = 0xfffb << 16;                                          // 0x0065d274: lui $v0, 0xfffb
    func_00638e50();  // 638e50                                 // 0x0065d278: jal 0x638e50
    a0 = s3;                                                    // 0x0065d27c: move $a0, $s3
    if (v0 == 0) goto label_0x65d29c;                           // 0x0065d280: beqz $v0, 0x65d29c
    /* nop */                                                   // 0x0065d284: nop 
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d288: lw $v1, 0xbb8($s3)
    v0 = 4 << 16;                                               // 0x0065d28c: lui $v0, 4
    v0 = v1 | v0;                                               // 0x0065d290: or $v0, $v1, $v0
    goto label_0x65d2c0;                                        // 0x0065d294: b 0x65d2c0
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x0065d298: sw $v0, 0xbb8($s3)
label_0x65d29c:
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d29c: lw $v1, 0xbb8($s3)
    v0 = 0xfffb << 16;                                          // 0x0065d2a0: lui $v0, 0xfffb
    v0 = 0xfffbffff;  // v0 | 0xffff                            // 0x0065d2a4: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0065d2a8: and $v0, $v1, $v0
    goto label_0x65d2c0;                                        // 0x0065d2ac: b 0x65d2c0
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x0065d2b0: sw $v0, 0xbb8($s3)
label_0x65d2b4:
    v0 = 0xfffbffff;  // v0 | 0xffff                            // 0x0065d2b4: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0065d2b8: and $v0, $v1, $v0
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x0065d2bc: sw $v0, 0xbb8($s3)
label_0x65d2c0:
    func_001afb40();  // 1afb40                                 // 0x0065d2c0: jal 0x1afb40
    /* nop */                                                   // 0x0065d2c4: nop 
    v1 = 1;                                                     // 0x0065d2c8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x65d300;                          // 0x0065d2cc: bne $v0, $v1, 0x65d300
    /* nop */                                                   // 0x0065d2d0: nop 
    a1 = *(uint16_t*)((s3) + 0xcb8);                            // 0x0065d2d4: lhu $a1, 0xcb8($s3)
    v0 = 0x72 << 16;                                            // 0x0065d2d8: lui $v0, 0x72
    v0 = 0x00726f9c;  // v0 + 0x6f9c                            // 0x0065d2dc: addiu $v0, $v0, 0x6f9c
    v1 = a1 << 4;                                               // 0x0065d2e0: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0065d2e4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0065d2e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0065d2ec: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0065d2f0: lwc1 $f12, 0($v0)
    func_0063c250();  // 63c250                                 // 0x0065d2f4: jal 0x63c250
    a0 = s3;                                                    // 0x0065d2f8: move $a0, $s3
    *(uint8_t*)((s3) + 0xbd3) = v0;                             // 0x0065d2fc: sb $v0, 0xbd3($s3)
label_0x65d300:
    v0 = 0x2c;                                                  // 0x0065d300: addiu $v0, $zero, 0x2c
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d304: sb $s0, 0x50($sp)
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065d308: sb $v0, 0x51($sp)
    v0 = *(uint8_t*)((s3) + 8);                                 // 0x0065d30c: lbu $v0, 8($s3)
    *(uint8_t*)((sp) + 0x54) = v0;                              // 0x0065d310: sb $v0, 0x54($sp)
    v0 = *(uint8_t*)((s3) + 9);                                 // 0x0065d314: lbu $v0, 9($s3)
    *(uint8_t*)((sp) + 0x55) = v0;                              // 0x0065d318: sb $v0, 0x55($sp)
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x0065d31c: lbu $v0, 0xa($s3)
    *(uint8_t*)((sp) + 0x56) = v0;                              // 0x0065d320: sb $v0, 0x56($sp)
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x0065d324: lbu $v0, 0xb($s3)
    *(uint8_t*)((sp) + 0x57) = v0;                              // 0x0065d328: sb $v0, 0x57($sp)
    FPU_F0 = *(float*)((s3) + 0x38);  // Load float             // 0x0065d32c: lwc1 $f0, 0x38($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065d330: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065d334: mfc1 $v0, $f0
    /* nop */                                                   // 0x0065d338: nop 
    *(uint16_t*)((sp) + 0x58) = v0;                             // 0x0065d33c: sh $v0, 0x58($sp)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x0065d340: lwc1 $f0, 0x3c($s3)
    *(float*)((sp) + 0x5c) = FPU_F0;  // Store float            // 0x0065d344: swc1 $f0, 0x5c($sp)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x0065d348: lwc1 $f0, 0x40($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065d34c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065d350: mfc1 $v0, $f0
    /* nop */                                                   // 0x0065d354: nop 
    *(uint16_t*)((sp) + 0x5a) = v0;                             // 0x0065d358: sh $v0, 0x5a($sp)
    v0 = *(int16_t*)((s3) + 0x92);                              // 0x0065d35c: lh $v0, 0x92($s3)
    *(uint16_t*)((sp) + 0x60) = v0;                             // 0x0065d360: sh $v0, 0x60($sp)
    v0 = *(int16_t*)((s3) + 0x540);                             // 0x0065d364: lh $v0, 0x540($s3)
    *(uint16_t*)((sp) + 0x62) = v0;                             // 0x0065d368: sh $v0, 0x62($sp)
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d36c: lw $v0, 0xbb8($s3)
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x0065d370: sw $v0, 0x64($sp)
    v0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x0065d374: lhu $v0, 0x1e2($s3)
    func_0063cc60();  // 63cc60                                 // 0x0065d378: jal 0x63cc60
    *(uint8_t*)((sp) + 0x68) = v0;                              // 0x0065d37c: sb $v0, 0x68($sp)
    *(uint8_t*)((sp) + 0x69) = v0;                              // 0x0065d380: sb $v0, 0x69($sp)
    v1 = 0x2000 << 16;                                          // 0x0065d384: lui $v1, 0x2000
    a0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x0065d388: lbu $a0, 0xc8c($s3)
    *(uint8_t*)((sp) + 0x6a) = a0;                              // 0x0065d38c: sb $a0, 0x6a($sp)
    a0 = *(uint8_t*)((s3) + 0xc8f);                             // 0x0065d390: lbu $a0, 0xc8f($s3)
    *(uint8_t*)((sp) + 0x6b) = a0;                              // 0x0065d394: sb $a0, 0x6b($sp)
    a0 = *(uint8_t*)((s3) + 0xc90);                             // 0x0065d398: lbu $a0, 0xc90($s3)
    *(uint8_t*)((sp) + 0x6c) = a0;                              // 0x0065d39c: sb $a0, 0x6c($sp)
    a0 = *(uint8_t*)((s3) + 0xcc0);                             // 0x0065d3a0: lbu $a0, 0xcc0($s3)
    *(uint8_t*)((sp) + 0x6d) = a0;                              // 0x0065d3a4: sb $a0, 0x6d($sp)
    a0 = *(int16_t*)((s3) + 0xbe0);                             // 0x0065d3a8: lh $a0, 0xbe0($s3)
    *(uint16_t*)((sp) + 0x6e) = a0;                             // 0x0065d3ac: sh $a0, 0x6e($sp)
    a0 = *(uint8_t*)((s3) + 0xce4);                             // 0x0065d3b0: lbu $a0, 0xce4($s3)
    *(uint8_t*)((sp) + 0x70) = a0;                              // 0x0065d3b4: sb $a0, 0x70($sp)
    a0 = *(uint8_t*)((s3) + 0xcba);                             // 0x0065d3b8: lbu $a0, 0xcba($s3)
    *(uint8_t*)((sp) + 0x72) = a0;                              // 0x0065d3bc: sb $a0, 0x72($sp)
    a0 = *(uint8_t*)((s3) + 0xcbb);                             // 0x0065d3c0: lbu $a0, 0xcbb($s3)
    *(uint8_t*)((sp) + 0x73) = a0;                              // 0x0065d3c4: sb $a0, 0x73($sp)
    a0 = *(uint8_t*)((s3) + 0xbd3);                             // 0x0065d3c8: lbu $a0, 0xbd3($s3)
    *(uint8_t*)((sp) + 0x75) = a0;                              // 0x0065d3cc: sb $a0, 0x75($sp)
    a0 = *(int32_t*)((s3) + 0xbbc);                             // 0x0065d3d0: lw $a0, 0xbbc($s3)
    v1 = a0 & v1;                                               // 0x0065d3d4: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x65d3e8;                           // 0x0065d3d8: beqz $v1, 0x65d3e8
    v1 = 1;                                                     // 0x0065d3dc: addiu $v1, $zero, 1
    goto label_0x65d3ec;                                        // 0x0065d3e0: b 0x65d3ec
    *(uint8_t*)((sp) + 0x74) = v1;                              // 0x0065d3e4: sb $v1, 0x74($sp)
label_0x65d3e8:
    *(uint8_t*)((sp) + 0x74) = 0;                               // 0x0065d3e8: sb $zero, 0x74($sp)
label_0x65d3ec:
    a0 = *(uint8_t*)((s3) + 2);                                 // 0x0065d3ec: lbu $a0, 2($s3)
    v1 = 1;                                                     // 0x0065d3f0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x65d408;                          // 0x0065d3f4: bne $a0, $v1, 0x65d408
    v1 = s0 & 0xff;                                             // 0x0065d3f8: andi $v1, $s0, 0xff
    v1 = *(uint16_t*)((s3) + 0xbc8);                            // 0x0065d3fc: lhu $v1, 0xbc8($s3)
    *(uint8_t*)((sp) + 0x71) = v1;                              // 0x0065d400: sb $v1, 0x71($sp)
    v1 = s0 & 0xff;                                             // 0x0065d404: andi $v1, $s0, 0xff
label_0x65d408:
    goto label_0x65dae0;                                        // 0x0065d408: b 0x65dae0
    g_0024b164 = v1;  // Global at 0x0024b164 (gp-0x5f8c)       // 0x0065d40c: sh $v1, -0x5f8c($gp)
label_0x65d410:
    a0 = s3;                                                    // 0x0065d410: move $a0, $s3
    func_00638bb0();  // 638bb0                                 // 0x0065d414: jal 0x638bb0
    s2 = 2;                                                     // 0x0065d418: addiu $s2, $zero, 2
    if (v0 == 0) goto label_0x65d438;                           // 0x0065d41c: beqz $v0, 0x65d438
    /* nop */                                                   // 0x0065d420: nop 
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d424: lw $v1, 0xbb8($s3)
    v0 = 2 << 16;                                               // 0x0065d428: lui $v0, 2
    v0 = v1 | v0;                                               // 0x0065d42c: or $v0, $v1, $v0
    goto label_0x65d44c;                                        // 0x0065d430: b 0x65d44c
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x0065d434: sw $v0, 0xbb8($s3)
label_0x65d438:
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d438: lw $v1, 0xbb8($s3)
    v0 = 0xfffd << 16;                                          // 0x0065d43c: lui $v0, 0xfffd
    v0 = 0xfffdffff;  // v0 | 0xffff                            // 0x0065d440: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0065d444: and $v0, $v1, $v0
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x0065d448: sw $v0, 0xbb8($s3)
label_0x65d44c:
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d44c: lw $v1, 0xbb8($s3)
    v0 = 2 << 16;                                               // 0x0065d450: lui $v0, 2
    v0 = v1 & v0;                                               // 0x0065d454: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x65d49c;                           // 0x0065d458: beqz $v0, 0x65d49c
    v0 = 0xfffb << 16;                                          // 0x0065d45c: lui $v0, 0xfffb
    func_00638e50();  // 638e50                                 // 0x0065d460: jal 0x638e50
    a0 = s3;                                                    // 0x0065d464: move $a0, $s3
    if (v0 == 0) goto label_0x65d484;                           // 0x0065d468: beqz $v0, 0x65d484
    /* nop */                                                   // 0x0065d46c: nop 
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d470: lw $v1, 0xbb8($s3)
    v0 = 4 << 16;                                               // 0x0065d474: lui $v0, 4
    v0 = v1 | v0;                                               // 0x0065d478: or $v0, $v1, $v0
    goto label_0x65d4a8;                                        // 0x0065d47c: b 0x65d4a8
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x0065d480: sw $v0, 0xbb8($s3)
label_0x65d484:
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d484: lw $v1, 0xbb8($s3)
    v0 = 0xfffb << 16;                                          // 0x0065d488: lui $v0, 0xfffb
    v0 = 0xfffbffff;  // v0 | 0xffff                            // 0x0065d48c: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0065d490: and $v0, $v1, $v0
    goto label_0x65d4a8;                                        // 0x0065d494: b 0x65d4a8
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x0065d498: sw $v0, 0xbb8($s3)
label_0x65d49c:
    v0 = 0xfffbffff;  // v0 | 0xffff                            // 0x0065d49c: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0065d4a0: and $v0, $v1, $v0
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x0065d4a4: sw $v0, 0xbb8($s3)
label_0x65d4a8:
    v0 = 0x14;                                                  // 0x0065d4a8: addiu $v0, $zero, 0x14
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d4ac: sb $s0, 0x50($sp)
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065d4b0: sb $v0, 0x51($sp)
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d4b4: lw $v0, 0xbb8($s3)
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x0065d4b8: sw $v0, 0x54($sp)
    FPU_F0 = *(float*)((s3) + 0x38);  // Load float             // 0x0065d4bc: lwc1 $f0, 0x38($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065d4c0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065d4c4: mfc1 $v0, $f0
    /* nop */                                                   // 0x0065d4c8: nop 
    *(uint16_t*)((sp) + 0x58) = v0;                             // 0x0065d4cc: sh $v0, 0x58($sp)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x0065d4d0: lwc1 $f0, 0x3c($s3)
    *(float*)((sp) + 0x5c) = FPU_F0;  // Store float            // 0x0065d4d4: swc1 $f0, 0x5c($sp)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x0065d4d8: lwc1 $f0, 0x40($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065d4dc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065d4e0: mfc1 $v0, $f0
    /* nop */                                                   // 0x0065d4e4: nop 
    *(uint16_t*)((sp) + 0x5a) = v0;                             // 0x0065d4e8: sh $v0, 0x5a($sp)
    v0 = *(int16_t*)((s3) + 0x92);                              // 0x0065d4ec: lh $v0, 0x92($s3)
    func_0063cc60();  // 63cc60                                 // 0x0065d4f0: jal 0x63cc60
    *(uint16_t*)((sp) + 0x60) = v0;                             // 0x0065d4f4: sh $v0, 0x60($sp)
    goto label_0x65dae0;                                        // 0x0065d4f8: b 0x65dae0
    *(uint8_t*)((sp) + 0x62) = v0;                              // 0x0065d4fc: sb $v0, 0x62($sp)
label_0x65d500:
    v1 = 0x20;                                                  // 0x0065d500: addiu $v1, $zero, 0x20
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d504: sb $s0, 0x50($sp)
    s2 = 4;                                                     // 0x0065d508: addiu $s2, $zero, 4
    a2 = s3 + 0xab8;                                            // 0x0065d50c: addiu $a2, $s3, 0xab8
    *(uint8_t*)((sp) + 0x51) = v1;                              // 0x0065d510: sb $v1, 0x51($sp)
    a1 = sp + 0x54;                                             // 0x0065d514: addiu $a1, $sp, 0x54
    a0 = 7;                                                     // 0x0065d518: addiu $a0, $zero, 7
label_0x65d51c:
    v1 = *(int32_t*)(a2);                                       // 0x0065d51c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0065d520: addiu $a0, $a0, -1
    *(uint32_t*)(a1) = v1;                                      // 0x0065d524: sw $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x0065d528: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x0065d52c: addiu $a1, $a1, 4
    if (a0 > 0) goto label_0x65d51c;                            // 0x0065d530: bgtz $a0, 0x65d51c
    /* nop */                                                   // 0x0065d534: nop 
    goto label_0x65dae4;                                        // 0x0065d538: b 0x65dae4
    a0 = *(uint8_t*)((s3) + 2);                                 // 0x0065d53c: lbu $a0, 2($s3)
label_0x65d540:
    v1 = 8;                                                     // 0x0065d540: addiu $v1, $zero, 8
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d544: sb $s0, 0x50($sp)
    *(uint8_t*)((sp) + 0x51) = v1;                              // 0x0065d548: sb $v1, 0x51($sp)
    a3 = sp + 0x54;                                             // 0x0065d54c: addiu $a3, $sp, 0x54
    a2 = *(uint8_t*)((s3) + 0xc88);                             // 0x0065d550: lbu $a2, 0xc88($s3)
    s2 = 4;                                                     // 0x0065d554: addiu $s2, $zero, 4
    a1 = *(uint8_t*)((s3) + 0xc89);                             // 0x0065d558: lbu $a1, 0xc89($s3)
    a0 = *(uint8_t*)((s3) + 0xc8a);                             // 0x0065d55c: lbu $a0, 0xc8a($s3)
    v1 = *(uint8_t*)((s3) + 0xc8b);                             // 0x0065d560: lbu $v1, 0xc8b($s3)
    *(uint8_t*)(a3) = a2;                                       // 0x0065d564: sb $a2, 0($a3)
    *(uint8_t*)((a3) + 1) = a1;                                 // 0x0065d568: sb $a1, 1($a3)
    *(uint8_t*)((a3) + 2) = a0;                                 // 0x0065d56c: sb $a0, 2($a3)
    goto label_0x65dae0;                                        // 0x0065d570: b 0x65dae0
    *(uint8_t*)((a3) + 3) = v1;                                 // 0x0065d574: sb $v1, 3($a3)
label_0x65d578:
    a0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d578: lw $a0, 0xbb8($s3)
    v1 = 0xfff9 << 16;                                          // 0x0065d57c: lui $v1, 0xfff9
    v1 = 0xfff9ffff;  // v1 | 0xffff                            // 0x0065d580: ori $v1, $v1, 0xffff
    v0 = 0x38;                                                  // 0x0065d584: addiu $v0, $zero, 0x38
    s2 = 4;                                                     // 0x0065d588: addiu $s2, $zero, 4
    v1 = a0 & v1;                                               // 0x0065d58c: and $v1, $a0, $v1
    *(uint32_t*)((s3) + 0xbb8) = v1;                            // 0x0065d590: sw $v1, 0xbb8($s3)
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065d594: sb $v0, 0x51($sp)
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d598: sb $s0, 0x50($sp)
    v0 = *(uint8_t*)((s3) + 8);                                 // 0x0065d59c: lbu $v0, 8($s3)
    *(uint8_t*)((sp) + 0x54) = v0;                              // 0x0065d5a0: sb $v0, 0x54($sp)
    v0 = *(uint8_t*)((s3) + 9);                                 // 0x0065d5a4: lbu $v0, 9($s3)
    *(uint8_t*)((sp) + 0x55) = v0;                              // 0x0065d5a8: sb $v0, 0x55($sp)
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x0065d5ac: lbu $v0, 0xa($s3)
    *(uint8_t*)((sp) + 0x56) = v0;                              // 0x0065d5b0: sb $v0, 0x56($sp)
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x0065d5b4: lbu $v0, 0xb($s3)
    *(uint8_t*)((sp) + 0x57) = v0;                              // 0x0065d5b8: sb $v0, 0x57($sp)
    FPU_F0 = *(float*)((s3) + 0x38);  // Load float             // 0x0065d5bc: lwc1 $f0, 0x38($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065d5c0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065d5c4: mfc1 $v0, $f0
    /* nop */                                                   // 0x0065d5c8: nop 
    *(uint16_t*)((sp) + 0x58) = v0;                             // 0x0065d5cc: sh $v0, 0x58($sp)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x0065d5d0: lwc1 $f0, 0x3c($s3)
    *(float*)((sp) + 0x5c) = FPU_F0;  // Store float            // 0x0065d5d4: swc1 $f0, 0x5c($sp)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x0065d5d8: lwc1 $f0, 0x40($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065d5dc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065d5e0: mfc1 $v0, $f0
    /* nop */                                                   // 0x0065d5e4: nop 
    *(uint16_t*)((sp) + 0x5a) = v0;                             // 0x0065d5e8: sh $v0, 0x5a($sp)
    v0 = *(int16_t*)((s3) + 0x92);                              // 0x0065d5ec: lh $v0, 0x92($s3)
    *(uint16_t*)((sp) + 0x60) = v0;                             // 0x0065d5f0: sh $v0, 0x60($sp)
    v0 = *(int16_t*)((s3) + 0x540);                             // 0x0065d5f4: lh $v0, 0x540($s3)
    *(uint16_t*)((sp) + 0x62) = v0;                             // 0x0065d5f8: sh $v0, 0x62($sp)
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065d5fc: lw $v0, 0xbb8($s3)
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x0065d600: sw $v0, 0x64($sp)
    v0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x0065d604: lhu $v0, 0x1e2($s3)
    *(uint8_t*)((sp) + 0x68) = v0;                              // 0x0065d608: sb $v0, 0x68($sp)
    v0 = *(uint8_t*)((s3) + 0x148);                             // 0x0065d60c: lbu $v0, 0x148($s3)
    *(uint8_t*)((sp) + 0x6a) = v0;                              // 0x0065d610: sb $v0, 0x6a($sp)
    v0 = *(uint8_t*)((s3) + 0x149);                             // 0x0065d614: lbu $v0, 0x149($s3)
    *(uint8_t*)((sp) + 0x6b) = v0;                              // 0x0065d618: sb $v0, 0x6b($sp)
    v0 = *(uint8_t*)((s3) + 0x14a);                             // 0x0065d61c: lbu $v0, 0x14a($s3)
    *(uint8_t*)((sp) + 0x6c) = v0;                              // 0x0065d620: sb $v0, 0x6c($sp)
    v0 = *(uint8_t*)((s3) + 0x14b);                             // 0x0065d624: lbu $v0, 0x14b($s3)
    *(uint8_t*)((sp) + 0x6d) = v0;                              // 0x0065d628: sb $v0, 0x6d($sp)
    v0 = *(uint8_t*)((s3) + 0x140);                             // 0x0065d62c: lbu $v0, 0x140($s3)
    *(uint8_t*)((sp) + 0x6e) = v0;                              // 0x0065d630: sb $v0, 0x6e($sp)
    v0 = *(uint8_t*)((s3) + 0x13e);                             // 0x0065d634: lbu $v0, 0x13e($s3)
    *(uint8_t*)((sp) + 0x6f) = v0;                              // 0x0065d638: sb $v0, 0x6f($sp)
    v0 = *(uint8_t*)((s3) + 0x14c);                             // 0x0065d63c: lbu $v0, 0x14c($s3)
    *(uint8_t*)((sp) + 0x70) = v0;                              // 0x0065d640: sb $v0, 0x70($sp)
    v0 = *(uint8_t*)((s3) + 0x141);                             // 0x0065d644: lbu $v0, 0x141($s3)
    *(uint8_t*)((sp) + 0x71) = v0;                              // 0x0065d648: sb $v0, 0x71($sp)
    v0 = *(uint8_t*)((s3) + 0x142);                             // 0x0065d64c: lbu $v0, 0x142($s3)
    *(uint8_t*)((sp) + 0x74) = v0;                              // 0x0065d650: sb $v0, 0x74($sp)
    v0 = *(uint8_t*)((s3) + 0x143);                             // 0x0065d654: lbu $v0, 0x143($s3)
    func_0063cc60();  // 63cc60                                 // 0x0065d658: jal 0x63cc60
    *(uint8_t*)((sp) + 0x72) = v0;                              // 0x0065d65c: sb $v0, 0x72($sp)
    *(uint8_t*)((sp) + 0x73) = v0;                              // 0x0065d660: sb $v0, 0x73($sp)
    a0 = sp + 0x78;                                             // 0x0065d664: addiu $a0, $sp, 0x78
    FPU_F2 = *(float*)((s3) + 0x12c);  // Load float            // 0x0065d668: lwc1 $f2, 0x12c($s3)
    v1 = 1;                                                     // 0x0065d66c: addiu $v1, $zero, 1
    FPU_F1 = *(float*)((s3) + 0x130);  // Load float            // 0x0065d670: lwc1 $f1, 0x130($s3)
    FPU_F0 = *(float*)((s3) + 0x134);  // Load float            // 0x0065d674: lwc1 $f0, 0x134($s3)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x0065d678: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x0065d67c: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0065d680: swc1 $f0, 8($a0)
    a0 = *(int32_t*)((s3) + 0x11c);                             // 0x0065d684: lw $a0, 0x11c($s3)
    *(uint32_t*)((sp) + 0x84) = a0;                             // 0x0065d688: sw $a0, 0x84($sp)
    a0 = *(uint8_t*)((s3) + 2);                                 // 0x0065d68c: lbu $a0, 2($s3)
    if (a0 != v1) goto label_0x65d6a4;                          // 0x0065d690: bne $a0, $v1, 0x65d6a4
    v1 = s0 & 0xff;                                             // 0x0065d694: andi $v1, $s0, 0xff
    v1 = *(uint16_t*)((s3) + 0xbc8);                            // 0x0065d698: lhu $v1, 0xbc8($s3)
    *(uint8_t*)((sp) + 0x69) = v1;                              // 0x0065d69c: sb $v1, 0x69($sp)
    v1 = s0 & 0xff;                                             // 0x0065d6a0: andi $v1, $s0, 0xff
label_0x65d6a4:
    goto label_0x65dae0;                                        // 0x0065d6a4: b 0x65dae0
    g_0024b164 = v1;  // Global at 0x0024b164 (gp-0x5f8c)       // 0x0065d6a8: sh $v1, -0x5f8c($gp)
label_0x65d6ac:
    v1 = 8;                                                     // 0x0065d6ac: addiu $v1, $zero, 8
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d6b0: sb $s0, 0x50($sp)
    *(uint8_t*)((sp) + 0x51) = v1;                              // 0x0065d6b4: sb $v1, 0x51($sp)
    s2 = 4;                                                     // 0x0065d6b8: addiu $s2, $zero, 4
    v1 = *(uint8_t*)((s3) + 0xc8c);                             // 0x0065d6bc: lbu $v1, 0xc8c($s3)
    *(uint8_t*)((sp) + 0x54) = v1;                              // 0x0065d6c0: sb $v1, 0x54($sp)
    v1 = *(uint8_t*)((s3) + 0xfca);                             // 0x0065d6c4: lbu $v1, 0xfca($s3)
    goto label_0x65dae0;                                        // 0x0065d6c8: b 0x65dae0
    *(uint8_t*)((sp) + 0x55) = v1;                              // 0x0065d6cc: sb $v1, 0x55($sp)
label_0x65d6d0:
    v0 = 0xc;                                                   // 0x0065d6d0: addiu $v0, $zero, 0xc
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d6d4: sb $s0, 0x50($sp)
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065d6d8: sb $v0, 0x51($sp)
    s2 = 4;                                                     // 0x0065d6dc: addiu $s2, $zero, 4
    v0 = *(uint16_t*)((s3) + 0xd96);                            // 0x0065d6e0: lhu $v0, 0xd96($s3)
    *(uint16_t*)((sp) + 0x54) = v0;                             // 0x0065d6e4: sh $v0, 0x54($sp)
    v0 = *(uint8_t*)((s3) + 0xda6);                             // 0x0065d6e8: lbu $v0, 0xda6($s3)
    *(uint8_t*)((sp) + 0x56) = v0;                              // 0x0065d6ec: sb $v0, 0x56($sp)
    v0 = *(uint8_t*)((s3) + 0xda7);                             // 0x0065d6f0: lbu $v0, 0xda7($s3)
    *(uint8_t*)((sp) + 0x57) = v0;                              // 0x0065d6f4: sb $v0, 0x57($sp)
    v0 = *(uint8_t*)((s3) + 0xda8);                             // 0x0065d6f8: lbu $v0, 0xda8($s3)
    *(uint8_t*)((sp) + 0x58) = v0;                              // 0x0065d6fc: sb $v0, 0x58($sp)
    v0 = *(uint8_t*)((s3) + 0xda9);                             // 0x0065d700: lbu $v0, 0xda9($s3)
    *(uint8_t*)((sp) + 0x59) = v0;                              // 0x0065d704: sb $v0, 0x59($sp)
    v0 = *(uint8_t*)((s3) + 0xc8f);                             // 0x0065d708: lbu $v0, 0xc8f($s3)
    func_001afb10();  // 1afb10                                 // 0x0065d70c: jal 0x1afb10
    *(uint8_t*)((sp) + 0x5a) = v0;                              // 0x0065d710: sb $v0, 0x5a($sp)
    v1 = 1;                                                     // 0x0065d714: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x65dae0;                          // 0x0065d718: bne $v0, $v1, 0x65dae0
    /* nop */                                                   // 0x0065d71c: nop 
    v1 = *(uint16_t*)((s3) + 0xd96);                            // 0x0065d720: lhu $v1, 0xd96($s3)
    v1 = v1 & 1;                                                // 0x0065d724: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x65d7a0;                           // 0x0065d728: beqz $v1, 0x65d7a0
    /* nop */                                                   // 0x0065d72c: nop 
    v1 = *(uint8_t*)((s3) + 0xda7);                             // 0x0065d730: lbu $v1, 0xda7($s3)
    if (v1 == 0) goto label_0x65d7a0;                           // 0x0065d734: beqz $v1, 0x65d7a0
    a0 = v1 & 0xff;                                             // 0x0065d738: andi $a0, $v1, 0xff
    a1 = 0x48 << 16;                                            // 0x0065d73c: lui $a1, 0x48
    v1 = a0 << 4;                                               // 0x0065d740: sll $v1, $a0, 4
    a1 = 0x0047b8b8;  // a1 + -0x4748                           // 0x0065d744: addiu $a1, $a1, -0x4748
    v1 = v1 + a0;                                               // 0x0065d748: addu $v1, $v1, $a0
    a3 = 2;                                                     // 0x0065d74c: addiu $a3, $zero, 2
    a2 = v1 << 8;                                               // 0x0065d750: sll $a2, $v1, 8
    a0 = 0x48 << 16;                                            // 0x0065d754: lui $a0, 0x48
    a1 = a1 + a2;                                               // 0x0065d758: addu $a1, $a1, $a2
    v1 = 0x48 << 16;                                            // 0x0065d75c: lui $v1, 0x48
    *(uint8_t*)(a1) = a3;                                       // 0x0065d760: sb $a3, 0($a1)
    a0 = 0x0047b8b9;  // a0 + -0x4747                           // 0x0065d764: addiu $a0, $a0, -0x4747
    a2 = *(uint8_t*)((s3) + 0xda7);                             // 0x0065d768: lbu $a2, 0xda7($s3)
    v1 = 0x0047b8ba;  // v1 + -0x4746                           // 0x0065d76c: addiu $v1, $v1, -0x4746
    a1 = a2 << 4;                                               // 0x0065d770: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0065d774: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x0065d778: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x0065d77c: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = 0;                                        // 0x0065d780: sb $zero, 0($a0)
    a1 = *(uint8_t*)((s3) + 0xda7);                             // 0x0065d784: lbu $a1, 0xda7($s3)
    a2 = *(uint8_t*)((s3) + 0xc8a);                             // 0x0065d788: lbu $a2, 0xc8a($s3)
    a0 = a1 << 4;                                               // 0x0065d78c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0065d790: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0065d794: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0065d798: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x0065d79c: sb $a2, 0($v1)
label_0x65d7a0:
    v1 = *(uint16_t*)((s3) + 0xd96);                            // 0x0065d7a0: lhu $v1, 0xd96($s3)
    v1 = v1 & 4;                                                // 0x0065d7a4: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x65d800;                           // 0x0065d7a8: beqz $v1, 0x65d800
    /* nop */                                                   // 0x0065d7ac: nop 
    v1 = *(uint8_t*)((s3) + 0xda8);                             // 0x0065d7b0: lbu $v1, 0xda8($s3)
    if (v1 == 0) goto label_0x65d800;                           // 0x0065d7b4: beqz $v1, 0x65d800
    a1 = v1 & 0xff;                                             // 0x0065d7b8: andi $a1, $v1, 0xff
    a0 = 0x48 << 16;                                            // 0x0065d7bc: lui $a0, 0x48
    v1 = a1 << 4;                                               // 0x0065d7c0: sll $v1, $a1, 4
    a0 = 0x0047b8b8;  // a0 + -0x4748                           // 0x0065d7c4: addiu $a0, $a0, -0x4748
    v1 = v1 + a1;                                               // 0x0065d7c8: addu $v1, $v1, $a1
    a3 = 2;                                                     // 0x0065d7cc: addiu $a3, $zero, 2
    a1 = v1 << 8;                                               // 0x0065d7d0: sll $a1, $v1, 8
    a2 = 1;                                                     // 0x0065d7d4: addiu $a2, $zero, 1
    a0 = a0 + a1;                                               // 0x0065d7d8: addu $a0, $a0, $a1
    v1 = 0x48 << 16;                                            // 0x0065d7dc: lui $v1, 0x48
    *(uint8_t*)(a0) = a3;                                       // 0x0065d7e0: sb $a3, 0($a0)
    v1 = 0x0047b8b9;  // v1 + -0x4747                           // 0x0065d7e4: addiu $v1, $v1, -0x4747
    a1 = *(uint8_t*)((s3) + 0xda8);                             // 0x0065d7e8: lbu $a1, 0xda8($s3)
    a0 = a1 << 4;                                               // 0x0065d7ec: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0065d7f0: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0065d7f4: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0065d7f8: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x0065d7fc: sb $a2, 0($v1)
label_0x65d800:
    v1 = *(uint16_t*)((s3) + 0xd96);                            // 0x0065d800: lhu $v1, 0xd96($s3)
    v1 = v1 & 0x100;                                            // 0x0065d804: andi $v1, $v1, 0x100
    if (v1 == 0) goto label_0x65dae0;                           // 0x0065d808: beqz $v1, 0x65dae0
    /* nop */                                                   // 0x0065d80c: nop 
    v1 = *(uint8_t*)((s3) + 0xda8);                             // 0x0065d810: lbu $v1, 0xda8($s3)
    if (v1 == 0) goto label_0x65dae0;                           // 0x0065d814: beqz $v1, 0x65dae0
    a0 = v1 & 0xff;                                             // 0x0065d818: andi $a0, $v1, 0xff
    a1 = 0x48 << 16;                                            // 0x0065d81c: lui $a1, 0x48
    v1 = a0 << 4;                                               // 0x0065d820: sll $v1, $a0, 4
    a1 = 0x0047b8b8;  // a1 + -0x4748                           // 0x0065d824: addiu $a1, $a1, -0x4748
    v1 = v1 + a0;                                               // 0x0065d828: addu $v1, $v1, $a0
    a3 = 2;                                                     // 0x0065d82c: addiu $a3, $zero, 2
    a2 = v1 << 8;                                               // 0x0065d830: sll $a2, $v1, 8
    a0 = 0x48 << 16;                                            // 0x0065d834: lui $a0, 0x48
    a1 = a1 + a2;                                               // 0x0065d838: addu $a1, $a1, $a2
    v1 = 0x48 << 16;                                            // 0x0065d83c: lui $v1, 0x48
    *(uint8_t*)(a1) = a3;                                       // 0x0065d840: sb $a3, 0($a1)
    a0 = 0x0047b8b9;  // a0 + -0x4747                           // 0x0065d844: addiu $a0, $a0, -0x4747
    a2 = *(uint8_t*)((s3) + 0xda8);                             // 0x0065d848: lbu $a2, 0xda8($s3)
    v1 = 0x0047b8ba;  // v1 + -0x4746                           // 0x0065d84c: addiu $v1, $v1, -0x4746
    a1 = a2 << 4;                                               // 0x0065d850: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0065d854: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x0065d858: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x0065d85c: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = 0;                                        // 0x0065d860: sb $zero, 0($a0)
    a1 = *(uint8_t*)((s3) + 0xda8);                             // 0x0065d864: lbu $a1, 0xda8($s3)
    a2 = *(uint8_t*)((s3) + 0xc8a);                             // 0x0065d868: lbu $a2, 0xc8a($s3)
    a0 = a1 << 4;                                               // 0x0065d86c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0065d870: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0065d874: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0065d878: addu $v1, $v1, $a0
    goto label_0x65dae0;                                        // 0x0065d87c: b 0x65dae0
    *(uint8_t*)(v1) = a2;                                       // 0x0065d880: sb $a2, 0($v1)
label_0x65d884:
    v0 = 0xc;                                                   // 0x0065d884: addiu $v0, $zero, 0xc
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d888: sb $s0, 0x50($sp)
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065d88c: sb $v0, 0x51($sp)
    s0 = sp + 0x54;                                             // 0x0065d890: addiu $s0, $sp, 0x54
    a1 = *(int16_t*)((s3) + 0xc74);                             // 0x0065d894: lh $a1, 0xc74($s3)
    s2 = 4;                                                     // 0x0065d898: addiu $s2, $zero, 4
    a0 = *(int16_t*)((s3) + 0xc76);                             // 0x0065d89c: lh $a0, 0xc76($s3)
    v1 = *(int16_t*)((s3) + 0xc78);                             // 0x0065d8a0: lh $v1, 0xc78($s3)
    v0 = *(int16_t*)((s3) + 0xc7a);                             // 0x0065d8a4: lh $v0, 0xc7a($s3)
    *(uint16_t*)(s0) = a1;                                      // 0x0065d8a8: sh $a1, 0($s0)
    *(uint16_t*)((s0) + 2) = a0;                                // 0x0065d8ac: sh $a0, 2($s0)
    *(uint16_t*)((s0) + 4) = v1;                                // 0x0065d8b0: sh $v1, 4($s0)
    func_001afb10();  // 1afb10                                 // 0x0065d8b4: jal 0x1afb10
    *(uint16_t*)((s0) + 6) = v0;                                // 0x0065d8b8: sh $v0, 6($s0)
    a1 = 1;                                                     // 0x0065d8bc: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x65dae0;                          // 0x0065d8c0: bne $v0, $a1, 0x65dae0
    /* nop */                                                   // 0x0065d8c4: nop 
    a0 = *(uint16_t*)((sp) + 0x56);                             // 0x0065d8c8: lhu $a0, 0x56($sp)
    v1 = a0 & 0x8000;                                           // 0x0065d8cc: andi $v1, $a0, 0x8000
    v1 = v1 >> 0xf;                                             // 0x0065d8d0: sra $v1, $v1, 0xf
    if (v1 == a1) goto label_0x65d908;                          // 0x0065d8d4: beq $v1, $a1, 0x65d908
    /* nop */                                                   // 0x0065d8d8: nop 
    if (v1 == 0) goto label_0x65d8ec;                           // 0x0065d8dc: beqz $v1, 0x65d8ec
    a1 = a0 & 0x7fff;                                           // 0x0065d8e0: andi $a1, $a0, 0x7fff
    goto label_0x65d914;                                        // 0x0065d8e4: b 0x65d914
    /* nop */                                                   // 0x0065d8e8: nop 
label_0x65d8ec:
    v1 = 0x48 << 16;                                            // 0x0065d8ec: lui $v1, 0x48
    a0 = a1 << 4;                                               // 0x0065d8f0: sll $a0, $a1, 4
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0065d8f4: addiu $v1, $v1, -0x42d0
    a0 = a0 + a1;                                               // 0x0065d8f8: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0065d8fc: sll $a0, $a0, 8
    goto label_0x65d914;                                        // 0x0065d900: b 0x65d914
    s1 = v1 + a0;                                               // 0x0065d904: addu $s1, $v1, $a0
label_0x65d908:
    func_0063a440();  // 63a440                                 // 0x0065d908: jal 0x63a440
    a0 = a0 & 0x7fff;                                           // 0x0065d90c: andi $a0, $a0, 0x7fff
    s1 = v0;                                                    // 0x0065d910: move $s1, $v0
label_0x65d914:
    if (s1 == 0) goto label_0x65db3c;                           // 0x0065d914: beqz $s1, 0x65db3c
    /* nop */                                                   // 0x0065d918: nop 
    a2 = *(int16_t*)(s0);                                       // 0x0065d91c: lh $a2, 0($s0)
    a1 = *(int16_t*)((s0) + 2);                                 // 0x0065d920: lh $a1, 2($s0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x0065d924: lh $a0, 4($s0)
    v1 = *(int16_t*)((s0) + 6);                                 // 0x0065d928: lh $v1, 6($s0)
    *(uint16_t*)((s1) + 0xc74) = a2;                            // 0x0065d92c: sh $a2, 0xc74($s1)
    *(uint16_t*)((s1) + 0xc76) = a1;                            // 0x0065d930: sh $a1, 0xc76($s1)
    *(uint16_t*)((s1) + 0xc78) = a0;                            // 0x0065d934: sh $a0, 0xc78($s1)
    *(uint16_t*)((s1) + 0xc7a) = v1;                            // 0x0065d938: sh $v1, 0xc7a($s1)
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x0065d93c: lbu $v1, 3($s3)
    goto label_0x65dae0;                                        // 0x0065d940: b 0x65dae0
    *(uint16_t*)((s1) + 0xc76) = v1;                            // 0x0065d944: sh $v1, 0xc76($s1)
label_0x65d948:
    v1 = 8;                                                     // 0x0065d948: addiu $v1, $zero, 8
    a1 = 0x39 << 16;                                            // 0x0065d94c: lui $a1, 0x39
    *(uint8_t*)((sp) + 0x51) = v1;                              // 0x0065d950: sb $v1, 0x51($sp)
    a0 = 0x39 << 16;                                            // 0x0065d954: lui $a0, 0x39
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d958: sb $s0, 0x50($sp)
    v1 = 0x39 << 16;                                            // 0x0065d95c: lui $v1, 0x39
    a2 = *(uint8_t*)((s3) + 0xcc0);                             // 0x0065d960: lbu $a2, 0xcc0($s3)
    a1 = 0x00396e26;  // a1 + 0x6e26                            // 0x0065d964: addiu $a1, $a1, 0x6e26
    a0 = 0x00396e27;  // a0 + 0x6e27                            // 0x0065d968: addiu $a0, $a0, 0x6e27
    v1 = 0x00396e2b;  // v1 + 0x6e2b                            // 0x0065d96c: addiu $v1, $v1, 0x6e2b
    s2 = 4;                                                     // 0x0065d970: addiu $s2, $zero, 4
    *(uint8_t*)((sp) + 0x54) = a2;                              // 0x0065d974: sb $a2, 0x54($sp)
    a2 = *(uint8_t*)((s3) + 0xcc0);                             // 0x0065d978: lbu $a2, 0xcc0($s3)
    a2 = a2 << 6;                                               // 0x0065d97c: sll $a2, $a2, 6
    a1 = a1 + a2;                                               // 0x0065d980: addu $a1, $a1, $a2
    a1 = *(int8_t*)(a1);                                        // 0x0065d984: lb $a1, 0($a1)
    *(uint8_t*)((sp) + 0x55) = a1;                              // 0x0065d988: sb $a1, 0x55($sp)
    a1 = *(uint8_t*)((s3) + 0xcc0);                             // 0x0065d98c: lbu $a1, 0xcc0($s3)
    a1 = a1 << 6;                                               // 0x0065d990: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x0065d994: addu $a0, $a0, $a1
    a0 = *(int8_t*)(a0);                                        // 0x0065d998: lb $a0, 0($a0)
    *(uint8_t*)((sp) + 0x56) = a0;                              // 0x0065d99c: sb $a0, 0x56($sp)
    a0 = *(uint8_t*)((s3) + 0xcc0);                             // 0x0065d9a0: lbu $a0, 0xcc0($s3)
    a0 = a0 << 6;                                               // 0x0065d9a4: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x0065d9a8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0065d9ac: lbu $v1, 0($v1)
    goto label_0x65dae0;                                        // 0x0065d9b0: b 0x65dae0
    *(uint8_t*)((sp) + 0x57) = v1;                              // 0x0065d9b4: sb $v1, 0x57($sp)
label_0x65d9b8:
    v0 = 0xc;                                                   // 0x0065d9b8: addiu $v0, $zero, 0xc
    s2 = 4;                                                     // 0x0065d9bc: addiu $s2, $zero, 4
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d9c0: sb $s0, 0x50($sp)
    a0 = sp + 0x56;                                             // 0x0065d9c4: addiu $a0, $sp, 0x56
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065d9c8: sb $v0, 0x51($sp)
    a1 = s3 + 0xc94;                                            // 0x0065d9cc: addiu $a1, $s3, 0xc94
    v0 = *(uint8_t*)((s3) + 0xcba);                             // 0x0065d9d0: lbu $v0, 0xcba($s3)
    a2 = s2;                                                    // 0x0065d9d4: move $a2, $s2
    *(uint8_t*)((sp) + 0x54) = v0;                              // 0x0065d9d8: sb $v0, 0x54($sp)
    v0 = *(uint8_t*)((s3) + 0xcbb);                             // 0x0065d9dc: lbu $v0, 0xcbb($s3)
    func_0018da10();  // 18da10                                 // 0x0065d9e0: jal 0x18da10
    *(uint8_t*)((sp) + 0x55) = v0;                              // 0x0065d9e4: sb $v0, 0x55($sp)
    goto label_0x65dae0;                                        // 0x0065d9e8: b 0x65dae0
    /* nop */                                                   // 0x0065d9ec: nop 
label_0x65d9f0:
    v0 = 0x14;                                                  // 0x0065d9f0: addiu $v0, $zero, 0x14
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065d9f4: sb $s0, 0x50($sp)
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065d9f8: sb $v0, 0x51($sp)
    s2 = 4;                                                     // 0x0065d9fc: addiu $s2, $zero, 4
    v0 = *(int32_t*)((s3) + 0xdc4);                             // 0x0065da00: lw $v0, 0xdc4($s3)
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x0065da04: sw $v0, 0x54($sp)
    v0 = *(int16_t*)((s3) + 0xdd2);                             // 0x0065da08: lh $v0, 0xdd2($s3)
    *(uint16_t*)((sp) + 0x58) = v0;                             // 0x0065da0c: sh $v0, 0x58($sp)
    v0 = *(int8_t*)((s3) + 0xdd7);                              // 0x0065da10: lb $v0, 0xdd7($s3)
    *(uint16_t*)((sp) + 0x5a) = v0;                             // 0x0065da14: sh $v0, 0x5a($sp)
    v0 = *(uint8_t*)((s3) + 0xdd1);                             // 0x0065da18: lbu $v0, 0xdd1($s3)
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x0065da1c: sw $v0, 0x60($sp)
    v0 = *(int8_t*)((s3) + 0xdd0);                              // 0x0065da20: lb $v0, 0xdd0($s3)
    *(uint8_t*)((sp) + 0x5c) = v0;                              // 0x0065da24: sb $v0, 0x5c($sp)
    v0 = *(int8_t*)((s3) + 0xdad);                              // 0x0065da28: lb $v0, 0xdad($s3)
    *(uint8_t*)((sp) + 0x5e) = v0;                              // 0x0065da2c: sb $v0, 0x5e($sp)
    v0 = *(int32_t*)((s3) + 0xde4);                             // 0x0065da30: lw $v0, 0xde4($s3)
    func_0063bd60();  // 63bd60                                 // 0x0065da34: jal 0x63bd60
    *(uint8_t*)((sp) + 0x5f) = v0;                              // 0x0065da38: sb $v0, 0x5f($sp)
    v1 = 0x42b4 << 16;                                          // 0x0065da3c: lui $v1, 0x42b4
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0065da40: mtc1 $v1, $f1
    /* nop */                                                   // 0x0065da44: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0065da48: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x65da58;                         // 0x0065da4c: bc1f 0x65da58
    a0 = 1;                                                     // 0x0065da50: addiu $a0, $zero, 1
    a0 = 0;                                                     // 0x0065da54: move $a0, $zero
label_0x65da58:
    v1 = sp + 0x5d;                                             // 0x0065da58: addiu $v1, $sp, 0x5d
    *(uint8_t*)(v1) = a0;                                       // 0x0065da5c: sb $a0, 0($v1)
    v1 = *(int8_t*)(v1);                                        // 0x0065da60: lb $v1, 0($v1)
    goto label_0x65dae0;                                        // 0x0065da64: b 0x65dae0
    *(uint32_t*)((s3) + 0xdc8) = v1;                            // 0x0065da68: sw $v1, 0xdc8($s3)
label_0x65da6c:
    s2 = 4;                                                     // 0x0065da6c: addiu $s2, $zero, 4
    v0 = 8;                                                     // 0x0065da70: addiu $v0, $zero, 8
    a0 = sp + 0x54;                                             // 0x0065da74: addiu $a0, $sp, 0x54
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065da78: sb $v0, 0x51($sp)
    a1 = s3 + 0xc94;                                            // 0x0065da7c: addiu $a1, $s3, 0xc94
    a2 = s2;                                                    // 0x0065da80: move $a2, $s2
    func_0018da10();  // 18da10                                 // 0x0065da84: jal 0x18da10
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065da88: sb $s0, 0x50($sp)
    goto label_0x65dae0;                                        // 0x0065da8c: b 0x65dae0
    /* nop */                                                   // 0x0065da90: nop 
label_0x65da94:
    goto label_0x65db3c;                                        // 0x0065da94: b 0x65db3c
    /* nop */                                                   // 0x0065da98: nop 
label_0x65da9c:
    v1 = 0xc;                                                   // 0x0065da9c: addiu $v1, $zero, 0xc
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065daa0: sb $s0, 0x50($sp)
    *(uint8_t*)((sp) + 0x51) = v1;                              // 0x0065daa4: sb $v1, 0x51($sp)
    s2 = 4;                                                     // 0x0065daa8: addiu $s2, $zero, 4
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0065daac: lw $v1, 0xbb8($s3)
    *(uint32_t*)((sp) + 0x54) = v1;                             // 0x0065dab0: sw $v1, 0x54($sp)
    v1 = *(int16_t*)((s3) + 0x540);                             // 0x0065dab4: lh $v1, 0x540($s3)
    goto label_0x65dae0;                                        // 0x0065dab8: b 0x65dae0
    *(uint16_t*)((sp) + 0x58) = v1;                             // 0x0065dabc: sh $v1, 0x58($sp)
label_0x65dac0:
    s2 = 4;                                                     // 0x0065dac0: addiu $s2, $zero, 4
    v0 = 8;                                                     // 0x0065dac4: addiu $v0, $zero, 8
    a0 = sp + 0x54;                                             // 0x0065dac8: addiu $a0, $sp, 0x54
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065dacc: sb $v0, 0x51($sp)
    a1 = s3 + 0xc99;                                            // 0x0065dad0: addiu $a1, $s3, 0xc99
    a2 = s2;                                                    // 0x0065dad4: move $a2, $s2
    func_0018da10();  // 18da10                                 // 0x0065dad8: jal 0x18da10
    *(uint8_t*)((sp) + 0x50) = s0;                              // 0x0065dadc: sb $s0, 0x50($sp)
label_0x65dae0:
    a0 = *(uint8_t*)((s3) + 2);                                 // 0x0065dae0: lbu $a0, 2($s3)
label_0x65dae4:
    v1 = 1;                                                     // 0x0065dae4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x65db20;                          // 0x0065dae8: beq $a0, $v1, 0x65db20
    at = 0x31 << 16;                                            // 0x0065daec: lui $at, 0x31
    if (a0 == 0) goto label_0x65db00;                           // 0x0065daf0: beqz $a0, 0x65db00
    /* nop */                                                   // 0x0065daf4: nop 
    goto label_0x65db3c;                                        // 0x0065daf8: b 0x65db3c
    /* nop */                                                   // 0x0065dafc: nop 
label_0x65db00:
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x0065db00: lbu $v0, 3($s3)
    a3 = s2;                                                    // 0x0065db04: move $a3, $s2
    a1 = sp + 0x50;                                             // 0x0065db08: addiu $a1, $sp, 0x50
    a2 = 0;                                                     // 0x0065db0c: move $a2, $zero
    func_001af640();  // 1af640                                 // 0x0065db10: jal 0x1af640
    a0 = v0 + 1;                                                // 0x0065db14: addiu $a0, $v0, 1
    goto label_0x65db3c;                                        // 0x0065db18: b 0x65db3c
    /* nop */                                                   // 0x0065db1c: nop 
label_0x65db20:
    func_001afa80();  // 1afa80                                 // 0x0065db20: jal 0x1afa80
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0065db24: lhu $a0, 0x37bc($at)
    a3 = s2;                                                    // 0x0065db28: move $a3, $s2
    a0 = v0 + 1;                                                // 0x0065db2c: addiu $a0, $v0, 1
    a1 = sp + 0x50;                                             // 0x0065db30: addiu $a1, $sp, 0x50
    func_001af640();  // 1af640                                 // 0x0065db34: jal 0x1af640
    a2 = 0;                                                     // 0x0065db38: move $a2, $zero
label_0x65db3c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065db3c: ld $ra, 0x40($sp)
label_0x65db40:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0065db40: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065db44: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065db48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065db4c: lq $s0, 0($sp)
    return;                                                     // 0x0065db50: jr $ra
    sp = sp + 0x90;                                             // 0x0065db54: addiu $sp, $sp, 0x90
}
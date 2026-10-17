void func_0064f230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0064f230: addiu $sp, $sp, -0x30
    v0 = 0x72 << 16;                                            // 0x0064f234: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0064f238: sd $ra, 0x20($sp)
    v0 = 0x00726f95;  // v0 + 0x6f95                            // 0x0064f23c: addiu $v0, $v0, 0x6f95
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064f240: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064f244: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0xcb8);                            // 0x0064f248: lhu $a1, 0xcb8($a0)
    v1 = a1 << 4;                                               // 0x0064f24c: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0064f250: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0064f254: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064f258: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x0064f25c: lbu $s0, 0($v0)
    func_0063b190();  // 63b190                                 // 0x0064f260: jal 0x63b190
    s1 = a0;                                                    // 0x0064f264: move $s1, $a0
    a0 = v0 & 0xff;                                             // 0x0064f268: andi $a0, $v0, 0xff
    v1 = 2;                                                     // 0x0064f26c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64f290;                          // 0x0064f270: beq $a0, $v1, 0x64f290
    v1 = 1;                                                     // 0x0064f274: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64f288;                          // 0x0064f278: beq $a0, $v1, 0x64f288
    /* nop */                                                   // 0x0064f27c: nop 
    goto label_0x64f2f4;                                        // 0x0064f280: b 0x64f2f4
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064f284: lbu $a0, 0xa($s1)
label_0x64f288:
    goto label_0x64f2f0;                                        // 0x0064f288: b 0x64f2f0
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064f28c: sb $zero, 0xa($s1)
label_0x64f290:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064f290: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064f294: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0064f298: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064f29c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064f2a0: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064f2a4: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064f2a8: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064f2ac: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064f2b0: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064f2b4: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064f2b8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064f2bc: sb $zero, 0xb($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064f2c0: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0064f2c4: move $a0, $s1
    a1 = 0x2050;                                                // 0x0064f2c8: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f2cc: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0064f2d0: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0064f2d4: jal 0x55efb0
    a0 = s1;                                                    // 0x0064f2d8: move $a0, $s1
    a0 = s1;                                                    // 0x0064f2dc: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x0064f2e0: jal 0x65d140
    a1 = 1;                                                     // 0x0064f2e4: addiu $a1, $zero, 1
    goto label_0x64f46c;                                        // 0x0064f2e8: b 0x64f46c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064f2ec: ld $ra, 0x20($sp)
label_0x64f2f0:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064f2f0: lbu $a0, 0xa($s1)
label_0x64f2f4:
    v1 = 0x33;                                                  // 0x0064f2f4: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x64f40c;                          // 0x0064f2f8: beq $a0, $v1, 0x64f40c
    v1 = 0x32;                                                  // 0x0064f2fc: addiu $v1, $zero, 0x32
    if (a0 == v1) goto label_0x64f348;                          // 0x0064f300: beq $a0, $v1, 0x64f348
    /* nop */                                                   // 0x0064f304: nop 
    if (a0 == 0) goto label_0x64f318;                           // 0x0064f308: beqz $a0, 0x64f318
    /* nop */                                                   // 0x0064f30c: nop 
    goto label_0x64f468;                                        // 0x0064f310: b 0x64f468
    /* nop */                                                   // 0x0064f314: nop 
label_0x64f318:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064f318: sb $v1, 0xa($s1)
    v0 = 0x80;                                                  // 0x0064f31c: addiu $v0, $zero, 0x80
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0064f320: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x0064f324: move $a0, $s1
    v0 = 1;                                                     // 0x0064f328: addiu $v0, $zero, 1
    func_0063b140();  // 63b140                                 // 0x0064f32c: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x0064f330: sb $v0, 0xd14($s1)
    v1 = 0x3f80 << 16;                                          // 0x0064f334: lui $v1, 0x3f80
    v0 = 1;                                                     // 0x0064f338: addiu $v0, $zero, 1
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x0064f33c: sw $v1, 0xbc0($s1)
    *(uint16_t*)((s1) + 0xbe0) = 0;                             // 0x0064f340: sh $zero, 0xbe0($s1)
    *(uint8_t*)((s1) + 0xbe5) = v0;                             // 0x0064f344: sb $v0, 0xbe5($s1)
label_0x64f348:
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064f348: lbu $a1, 0xa($s1)
    a0 = 0x3f80 << 16;                                          // 0x0064f34c: lui $a0, 0x3f80
    v1 = s0 & 0xffff;                                           // 0x0064f350: andi $v1, $s0, 0xffff
    v0 = 9;                                                     // 0x0064f354: addiu $v0, $zero, 9
    a1 = a1 + 1;                                                // 0x0064f358: addiu $a1, $a1, 1
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x0064f35c: sb $a1, 0xa($s1)
    if (v1 == v0) goto label_0x64f38c;                          // 0x0064f360: beq $v1, $v0, 0x64f38c
    *(uint32_t*)((s1) + 0xbc0) = a0;                            // 0x0064f364: sw $a0, 0xbc0($s1)
    v0 = 6;                                                     // 0x0064f368: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x64f38c;                          // 0x0064f36c: beq $v1, $v0, 0x64f38c
    /* nop */                                                   // 0x0064f370: nop 
    if (v1 == 0) goto label_0x64f38c;                           // 0x0064f374: beqz $v1, 0x64f38c
    v0 = 1;                                                     // 0x0064f378: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x64f38c;                          // 0x0064f37c: beq $v1, $v0, 0x64f38c
    /* nop */                                                   // 0x0064f380: nop 
    goto label_0x64f3d8;                                        // 0x0064f384: b 0x64f3d8
    v0 = 0x73 << 16;                                            // 0x0064f388: lui $v0, 0x73
label_0x64f38c:
    v1 = s0 & 0xffff;                                           // 0x0064f38c: andi $v1, $s0, 0xffff
    v0 = 0x73 << 16;                                            // 0x0064f390: lui $v0, 0x73
    v0 = 0x00732860;  // v0 + 0x2860                            // 0x0064f394: addiu $v0, $v0, 0x2860
    v1 = v1 << 5;                                               // 0x0064f398: sll $v1, $v1, 5
    s0 = v0 + v1;                                               // 0x0064f39c: addu $s0, $v0, $v1
    a0 = s1;                                                    // 0x0064f3a0: move $a0, $s1
    a1 = *(uint16_t*)(s0);                                      // 0x0064f3a4: lhu $a1, 0($s0)
    func_005a48c0();  // 5a48c0                                 // 0x0064f3a8: jal 0x5a48c0
    a2 = 0;                                                     // 0x0064f3ac: move $a2, $zero
    a1 = *(int16_t*)(s0);                                       // 0x0064f3b0: lh $a1, 0($s0)
    v0 = 0x4120 << 16;                                          // 0x0064f3b4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064f3b8: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x0064f3bc: move $a0, $s1
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f3c0: jal 0x5a4bf0
    FPU_F12 = FPU_F0;                                           // 0x0064f3c4: mov.s $f12, $f0
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x0064f3c8: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0064f3cc: sw $zero, 0x4e8($s1)
    goto label_0x64f3fc;                                        // 0x0064f3d0: b 0x64f3fc
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x0064f3d4: sw $zero, 0x4ec($s1)
label_0x64f3d8:
    v1 = v1 << 5;                                               // 0x0064f3d8: sll $v1, $v1, 5
    v0 = 0x00732860;  // v0 + 0x2860                            // 0x0064f3dc: addiu $v0, $v0, 0x2860
    v1 = v0 + v1;                                               // 0x0064f3e0: addu $v1, $v0, $v1
    a1 = *(int16_t*)(v1);                                       // 0x0064f3e4: lh $a1, 0($v1)
    v0 = 0x4120 << 16;                                          // 0x0064f3e8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064f3ec: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064f3f0: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f3f4: jal 0x5a4bf0
    a0 = s1;                                                    // 0x0064f3f8: move $a0, $s1
label_0x64f3fc:
    func_0055efb0();  // 55efb0                                 // 0x0064f3fc: jal 0x55efb0
    a0 = s1;                                                    // 0x0064f400: move $a0, $s1
    goto label_0x64f468;                                        // 0x0064f404: b 0x64f468
    /* nop */                                                   // 0x0064f408: nop 
label_0x64f40c:
    func_00632da0();  // 632da0                                 // 0x0064f40c: jal 0x632da0
    a0 = s1;                                                    // 0x0064f410: move $a0, $s1
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0064f414: lh $v1, 0x92($s1)
    v0 = v1 - v0;                                               // 0x0064f418: subu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0064f41c: sh $v0, 0x92($s1)
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0064f420: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0064f424: jal 0x55eb00
    a0 = s1;                                                    // 0x0064f428: move $a0, $s1
    a0 = s0 & 0xffff;                                           // 0x0064f42c: andi $a0, $s0, 0xffff
    v1 = 9;                                                     // 0x0064f430: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x64f45c;                          // 0x0064f434: beq $a0, $v1, 0x64f45c
    v1 = 6;                                                     // 0x0064f438: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x64f45c;                          // 0x0064f43c: beq $a0, $v1, 0x64f45c
    /* nop */                                                   // 0x0064f440: nop 
    if (a0 == 0) goto label_0x64f45c;                           // 0x0064f444: beqz $a0, 0x64f45c
    v1 = 1;                                                     // 0x0064f448: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64f45c;                          // 0x0064f44c: beq $a0, $v1, 0x64f45c
    /* nop */                                                   // 0x0064f450: nop 
    goto label_0x64f468;                                        // 0x0064f454: b 0x64f468
    /* nop */                                                   // 0x0064f458: nop 
label_0x64f45c:
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x0064f45c: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0064f460: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x0064f464: sw $zero, 0x4ec($s1)
label_0x64f468:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064f468: ld $ra, 0x20($sp)
label_0x64f46c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064f46c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064f470: lq $s0, 0($sp)
    return;                                                     // 0x0064f474: jr $ra
    sp = sp + 0x30;                                             // 0x0064f478: addiu $sp, $sp, 0x30
}
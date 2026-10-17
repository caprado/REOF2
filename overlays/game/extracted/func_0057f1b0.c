void func_0057f1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057f1b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057f1b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057f1b8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x0057f1bc: lh $v1, 0x10($a0)
    at = (v1 < 0x7fff) ? 1 : 0;                                 // 0x0057f1c0: slti $at, $v1, 0x7fff
    if (at == 0) goto label_0x57f1d4;                           // 0x0057f1c4: beqz $at, 0x57f1d4
    s0 = a0;                                                    // 0x0057f1c8: move $s0, $a0
    v1 = v1 + 1;                                                // 0x0057f1cc: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x0057f1d0: sh $v1, 0x10($s0)
label_0x57f1d4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0057f1d4: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x0057f1d8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57f288;                          // 0x0057f1dc: beq $a0, $v1, 0x57f288
    /* nop */                                                   // 0x0057f1e0: nop 
    if (a0 == 0) goto label_0x57f1f4;                           // 0x0057f1e4: beqz $a0, 0x57f1f4
    /* nop */                                                   // 0x0057f1e8: nop 
    goto label_0x57f3bc;                                        // 0x0057f1ec: b 0x57f3bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057f1f0: ld $ra, 0x10($sp)
label_0x57f1f4:
    v0 = a0 + 1;                                                // 0x0057f1f4: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057f1f8: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f1fc: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57f220;                           // 0x0057f200: beqz $v0, 0x57f220
    /* nop */                                                   // 0x0057f204: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f208: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0057f20c: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x0057f210: jal 0x582bf0
    a1 = 5;                                                     // 0x0057f214: addiu $a1, $zero, 5
    goto label_0x57f234;                                        // 0x0057f218: b 0x57f234
    a0 = s0;                                                    // 0x0057f21c: move $a0, $s0
label_0x57f220:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f220: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0057f224: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x0057f228: jal 0x582bf0
    a1 = 6;                                                     // 0x0057f22c: addiu $a1, $zero, 6
    a0 = s0;                                                    // 0x0057f230: move $a0, $s0
label_0x57f234:
    func_0055efb0();  // 55efb0                                 // 0x0057f234: jal 0x55efb0
    /* nop */                                                   // 0x0057f238: nop 
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0057f23c: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x57f3b8;                           // 0x0057f240: blez $v1, 0x57f3b8
    /* nop */                                                   // 0x0057f244: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0057f248: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x0057f24c: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x57f268;                          // 0x0057f250: bne $v0, $a1, 0x57f268
    a0 = s0;                                                    // 0x0057f254: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0057f258: lbu $v1, 0xbfd($s0)
    v0 = 4;                                                     // 0x0057f25c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x57f278;                          // 0x0057f260: beq $v1, $v0, 0x57f278
    /* nop */                                                   // 0x0057f264: nop 
label_0x57f268:
    func_006154c0();  // 6154c0                                 // 0x0057f268: jal 0x6154c0
    a1 = 0;                                                     // 0x0057f26c: move $a1, $zero
    goto label_0x57f3b8;                                        // 0x0057f270: b 0x57f3b8
    /* nop */                                                   // 0x0057f274: nop 
label_0x57f278:
    func_006154c0();  // 6154c0                                 // 0x0057f278: jal 0x6154c0
    a0 = s0;                                                    // 0x0057f27c: move $a0, $s0
    goto label_0x57f3b8;                                        // 0x0057f280: b 0x57f3b8
    /* nop */                                                   // 0x0057f284: nop 
label_0x57f288:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0057f288: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0057f28c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0057f290: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057f294: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057f298: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x57f2b4;                           // 0x0057f29c: bgez $v0, 0x57f2b4
    a0 = s0;                                                    // 0x0057f2a0: move $a0, $s0
    func_00582030();  // 582030                                 // 0x0057f2a4: jal 0x582030
    /* nop */                                                   // 0x0057f2a8: nop 
    goto label_0x57f394;                                        // 0x0057f2ac: b 0x57f394
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0057f2b0: lbu $a1, 0xbb9($s0)
label_0x57f2b4:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0057f2b4: lwc1 $f1, 0xbec($s0)
    v0 = 0x42f0 << 16;                                          // 0x0057f2b8: lui $v0, 0x42f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057f2bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057f2c0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057f2c4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x57f2e0;                         // 0x0057f2c8: bc1f 0x57f2e0
    a0 = s0;                                                    // 0x0057f2cc: move $a0, $s0
    func_00582030();  // 582030                                 // 0x0057f2d0: jal 0x582030
    /* nop */                                                   // 0x0057f2d4: nop 
    goto label_0x57f390;                                        // 0x0057f2d8: b 0x57f390
    /* nop */                                                   // 0x0057f2dc: nop 
label_0x57f2e0:
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0057f2e0: lh $v1, 0x520($s0)
    v0 = 6;                                                     // 0x0057f2e4: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x57f300;                          // 0x0057f2e8: bne $v1, $v0, 0x57f300
    v0 = 5;                                                     // 0x0057f2ec: addiu $v0, $zero, 5
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f2f0: lbu $v0, 0x188($s0)
    if (v0 != 0) goto label_0x57f314;                           // 0x0057f2f4: bnez $v0, 0x57f314
    /* nop */                                                   // 0x0057f2f8: nop 
    v0 = 5;                                                     // 0x0057f2fc: addiu $v0, $zero, 5
label_0x57f300:
    if (v1 != v0) goto label_0x57f31c;                          // 0x0057f300: bne $v1, $v0, 0x57f31c
    /* nop */                                                   // 0x0057f304: nop 
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f308: lbu $v0, 0x188($s0)
    if (v0 != 0) goto label_0x57f31c;                           // 0x0057f30c: bnez $v0, 0x57f31c
    /* nop */                                                   // 0x0057f310: nop 
label_0x57f314:
    goto label_0x57f390;                                        // 0x0057f314: b 0x57f390
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0057f318: sb $zero, 0xa($s0)
label_0x57f31c:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0057f31c: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x57f378;                           // 0x0057f320: blez $v0, 0x57f378
    a0 = s0 + 0x38;                                             // 0x0057f324: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0057f328: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x0057f32c: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x0057f330: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x0057f334: lh $a1, 0xbf8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0057f338: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057f33c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0057f340: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0057f344: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0057f348: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0057f34c: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0057f350: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x0057f354: move $a0, $s0
    a1 = 1;                                                     // 0x0057f358: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x0057f35c: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x0057f360: jal 0x6154c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0057f364: sh $v0, 0x92($s0)
    func_00583880();  // 583880                                 // 0x0057f368: jal 0x583880
    a0 = s0;                                                    // 0x0057f36c: move $a0, $s0
    goto label_0x57f390;                                        // 0x0057f370: b 0x57f390
    /* nop */                                                   // 0x0057f374: nop 
label_0x57f378:
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x0057f378: lh $a1, 0xbf8($s0)
    func_006115b0();  // 6115b0                                 // 0x0057f37c: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0057f380: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0057f384: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0057f388: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0057f38c: sh $v0, 0x92($s0)
label_0x57f390:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0057f390: lbu $a1, 0xbb9($s0)
label_0x57f394:
    v0 = 0x73 << 16;                                            // 0x0057f394: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x0057f398: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x0057f39c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0057f3a0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0057f3a4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0057f3a8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0057f3ac: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0057f3b0: jal 0x55eb00
    a0 = s0;                                                    // 0x0057f3b4: move $a0, $s0
label_0x57f3b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057f3b8: ld $ra, 0x10($sp)
label_0x57f3bc:
    s0 = *(vec128_t*)(sp);                                      // 0x0057f3bc: lq $s0, 0($sp)
    return;                                                     // 0x0057f3c0: jr $ra
    sp = sp + 0x20;                                             // 0x0057f3c4: addiu $sp, $sp, 0x20
}
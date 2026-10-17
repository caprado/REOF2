void func_005f93e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f93e0: addiu $sp, $sp, -0x20
    a2 = 0xb;                                                   // 0x005f93e4: addiu $a2, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f93e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f93ec: sq $s0, 0($sp)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x005f93f0: lbu $a3, 0xa($a0)
    if (a3 == a2) goto label_0x5f94dc;                          // 0x005f93f4: beq $a3, $a2, 0x5f94dc
    s0 = a0;                                                    // 0x005f93f8: move $s0, $a0
    a1 = 0xa;                                                   // 0x005f93fc: addiu $a1, $zero, 0xa
    if (a3 == a1) goto label_0x5f94dc;                          // 0x005f9400: beq $a3, $a1, 0x5f94dc
    v1 = 1;                                                     // 0x005f9404: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x5f9468;                          // 0x005f9408: beq $a3, $v1, 0x5f9468
    /* nop */                                                   // 0x005f940c: nop 
    if (a3 == 0) goto label_0x5f9420;                           // 0x005f9410: beqz $a3, 0x5f9420
    /* nop */                                                   // 0x005f9414: nop 
    goto label_0x5f94e8;                                        // 0x005f9418: b 0x5f94e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f941c: ld $ra, 0x10($sp)
label_0x5f9420:
    v0 = a3 + 1;                                                // 0x005f9420: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005f9424: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005f9428: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x5f9448;                           // 0x005f942c: beqz $v0, 0x5f9448
    /* nop */                                                   // 0x005f9430: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9434: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9438: jal 0x5fea40
    /* nop */                                                   // 0x005f943c: nop 
    goto label_0x5f9458;                                        // 0x005f9440: b 0x5f9458
    a0 = s0;                                                    // 0x005f9444: move $a0, $s0
label_0x5f9448:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9448: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f944c: jal 0x5fea40
    a1 = a2;                                                    // 0x005f9450: move $a1, $a2
    a0 = s0;                                                    // 0x005f9454: move $a0, $s0
label_0x5f9458:
    func_0055efb0();  // 55efb0                                 // 0x005f9458: jal 0x55efb0
    /* nop */                                                   // 0x005f945c: nop 
    goto label_0x5f94e4;                                        // 0x005f9460: b 0x5f94e4
    /* nop */                                                   // 0x005f9464: nop 
label_0x5f9468:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005f9468: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005f946c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005f9470: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f9474: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f9478: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5f9494;                           // 0x005f947c: bgez $v0, 0x5f9494
    /* nop */                                                   // 0x005f9480: nop 
    func_005fc750();  // 5fc750                                 // 0x005f9484: jal 0x5fc750
    /* nop */                                                   // 0x005f9488: nop 
    goto label_0x5f94b0;                                        // 0x005f948c: b 0x5f94b0
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005f9490: lbu $a1, 0xbb9($s0)
label_0x5f9494:
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005f9494: lh $a1, 0xbf6($s0)
    func_006115b0();  // 6115b0                                 // 0x005f9498: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005f949c: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005f94a0: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005f94a4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005f94a8: sh $v0, 0x92($s0)
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005f94ac: lbu $a1, 0xbb9($s0)
label_0x5f94b0:
    v0 = 0x73 << 16;                                            // 0x005f94b0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005f94b4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005f94b8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005f94bc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005f94c0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f94c4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005f94c8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005f94cc: jal 0x55eb00
    a0 = s0;                                                    // 0x005f94d0: move $a0, $s0
    goto label_0x5f94e4;                                        // 0x005f94d4: b 0x5f94e4
    /* nop */                                                   // 0x005f94d8: nop 
label_0x5f94dc:
    func_005ff150();  // 5ff150                                 // 0x005f94dc: jal 0x5ff150
    a0 = s0;                                                    // 0x005f94e0: move $a0, $s0
label_0x5f94e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f94e4: ld $ra, 0x10($sp)
label_0x5f94e8:
    s0 = *(vec128_t*)(sp);                                      // 0x005f94e8: lq $s0, 0($sp)
    return;                                                     // 0x005f94ec: jr $ra
    sp = sp + 0x20;                                             // 0x005f94f0: addiu $sp, $sp, 0x20
}
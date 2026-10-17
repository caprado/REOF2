void func_007e9290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e9290: addiu $sp, $sp, -0x20
    at = 0x81 << 16;                                            // 0x007e9294: lui $at, 0x81
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e9298: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e929c: sq $s0, 0($sp)
    g_0080aa80 = 0;  // Global at 0x0080aa80                    // 0x007e92a0: sb $zero, -0x5580($at)
    v1 = *(uint8_t*)((a0) + 0xbb4);                             // 0x007e92a4: lbu $v1, 0xbb4($a0)
    if (v1 == 0) goto label_0x7e94c4;                           // 0x007e92a8: beqz $v1, 0x7e94c4
    s0 = a0;                                                    // 0x007e92ac: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x007e92b0: lbu $a1, 3($s0)
    func_006605c0();  // 6605c0                                 // 0x007e92b4: jal 0x6605c0
    a0 = 0;                                                     // 0x007e92b8: move $a0, $zero
    a0 = s0;                                                    // 0x007e92bc: move $a0, $s0
    func_007ede90();  // 7ede90                                 // 0x007e92c0: jal 0x7ede90
    a1 = 0;                                                     // 0x007e92c4: move $a1, $zero
    v0 = 0xff;                                                  // 0x007e92c8: addiu $v0, $zero, 0xff
    v1 = 0x7f << 16;                                            // 0x007e92cc: lui $v1, 0x7f
    *(uint8_t*)((s0) + 0x1077) = v0;                            // 0x007e92d0: sb $v0, 0x1077($s0)
    a1 = 0 | 0xffff;                                            // 0x007e92d4: ori $a1, $zero, 0xffff
    *(uint8_t*)((s0) + 0x1080) = 0;                             // 0x007e92d8: sb $zero, 0x1080($s0)
    a0 = 0x3c;                                                  // 0x007e92dc: addiu $a0, $zero, 0x3c
    *(uint8_t*)((s0) + 0x100d) = 0;                             // 0x007e92e0: sb $zero, 0x100d($s0)
    v0 = -1;                                                    // 0x007e92e4: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0x10bc) = 0;                             // 0x007e92e8: sb $zero, 0x10bc($s0)
    at = 0x48 << 16;                                            // 0x007e92ec: lui $at, 0x48
    *(uint8_t*)((s0) + 0x10bd) = 0;                             // 0x007e92f0: sb $zero, 0x10bd($s0)
    v1 = 0x007f1e70;  // v1 + 0x1e70                            // 0x007e92f4: addiu $v1, $v1, 0x1e70
    *(uint8_t*)((s0) + 0x10be) = 0;                             // 0x007e92f8: sb $zero, 0x10be($s0)
    *(uint16_t*)((s0) + 0x10c0) = 0;                            // 0x007e92fc: sh $zero, 0x10c0($s0)
    *(uint16_t*)((s0) + 0x10c2) = 0;                            // 0x007e9300: sh $zero, 0x10c2($s0)
    *(uint16_t*)((s0) + 0x109c) = a1;                           // 0x007e9304: sh $a1, 0x109c($s0)
    *(uint8_t*)((s0) + 0x10a3) = 0;                             // 0x007e9308: sb $zero, 0x10a3($s0)
    *(uint16_t*)((s0) + 0x108e) = a0;                           // 0x007e930c: sh $a0, 0x108e($s0)
    *(uint32_t*)((s0) + 0x1050) = 0;                            // 0x007e9310: sw $zero, 0x1050($s0)
    *(uint32_t*)((s0) + 0x10c4) = v0;                           // 0x007e9314: sw $v0, 0x10c4($s0)
    *(uint16_t*)((s0) + 0x10ba) = 0;                            // 0x007e9318: sh $zero, 0x10ba($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007e931c: lbu $a0, 0xbb0($s0)
    v0 = g_0047c8e0;  // Global at 0x0047c8e0                   // 0x007e9320: lbu $v0, -0x3720($at)
    a0 = a0 << 3;                                               // 0x007e9324: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x007e9328: addu $v1, $v1, $a0
    at = 0x31 << 16;                                            // 0x007e932c: lui $at, 0x31
    v0 = v0 + v1;                                               // 0x007e9330: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x007e9334: lbu $v0, 0($v0)
    *(uint8_t*)((s0) + 0x1093) = v0;                            // 0x007e9338: sb $v0, 0x1093($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x007e933c: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x7e9388;                           // 0x007e9340: beqz $v0, 0x7e9388
    a0 = 1;                                                     // 0x007e9344: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007e9348: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007e934c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007e9350: andi $v1, $v0, 0xffff
    v0 = 0x1c20;                                                // 0x007e9354: addiu $v0, $zero, 0x1c20
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e9358: div $zero, $v1, $v0
    /* nop */                                                   // 0x007e935c: nop 
    /* nop */                                                   // 0x007e9360: nop 
    v0 = hi;                                                    // 0x007e9364: mfhi $v0
    v0 = v0 + 0x1c20;                                           // 0x007e9368: addiu $v0, $v0, 0x1c20
    if (v0 >= 0) goto label_0x7e93ac;                           // 0x007e936c: bgez $v0, 0x7e93ac
    v1 = v0 >> 1;                                               // 0x007e9370: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x007e9374: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x007e9378: sra $v1, $v0, 1
    goto label_0x7e93b0;                                        // 0x007e937c: b 0x7e93b0
    *(uint16_t*)((s0) + 0x10b2) = v1;                           // 0x007e9380: sh $v1, 0x10b2($s0)
    a0 = 1;                                                     // 0x007e9384: addiu $a0, $zero, 1
label_0x7e9388:
    func_001ae5c0();  // 1ae5c0                                 // 0x007e9388: jal 0x1ae5c0
    /* nop */                                                   // 0x007e938c: nop 
    v1 = v0 & 0xffff;                                           // 0x007e9390: andi $v1, $v0, 0xffff
    v0 = 0x1c20;                                                // 0x007e9394: addiu $v0, $zero, 0x1c20
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e9398: div $zero, $v1, $v0
    /* nop */                                                   // 0x007e939c: nop 
    /* nop */                                                   // 0x007e93a0: nop 
    v0 = hi;                                                    // 0x007e93a4: mfhi $v0
    v1 = v0 + 0x1c20;                                           // 0x007e93a8: addiu $v1, $v0, 0x1c20
label_0x7e93ac:
    *(uint16_t*)((s0) + 0x10b2) = v1;                           // 0x007e93ac: sh $v1, 0x10b2($s0)
label_0x7e93b0:
    at = 0x31 << 16;                                            // 0x007e93b0: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x007e93b4: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x7e9400;                           // 0x007e93b8: beqz $v0, 0x7e9400
    a0 = 1;                                                     // 0x007e93bc: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007e93c0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007e93c4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007e93c8: andi $v1, $v0, 0xffff
    v0 = 0x708;                                                 // 0x007e93cc: addiu $v0, $zero, 0x708
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e93d0: div $zero, $v1, $v0
    /* nop */                                                   // 0x007e93d4: nop 
    /* nop */                                                   // 0x007e93d8: nop 
    v0 = hi;                                                    // 0x007e93dc: mfhi $v0
    v0 = v0 + 0xe10;                                            // 0x007e93e0: addiu $v0, $v0, 0xe10
    if (v0 >= 0) goto label_0x7e9424;                           // 0x007e93e4: bgez $v0, 0x7e9424
    v1 = v0 >> 1;                                               // 0x007e93e8: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x007e93ec: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x007e93f0: sra $v1, $v0, 1
    goto label_0x7e9428;                                        // 0x007e93f4: b 0x7e9428
    *(uint16_t*)((s0) + 0x10d4) = v1;                           // 0x007e93f8: sh $v1, 0x10d4($s0)
    a0 = 1;                                                     // 0x007e93fc: addiu $a0, $zero, 1
label_0x7e9400:
    func_001ae5c0();  // 1ae5c0                                 // 0x007e9400: jal 0x1ae5c0
    /* nop */                                                   // 0x007e9404: nop 
    v1 = v0 & 0xffff;                                           // 0x007e9408: andi $v1, $v0, 0xffff
    v0 = 0x708;                                                 // 0x007e940c: addiu $v0, $zero, 0x708
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e9410: div $zero, $v1, $v0
    /* nop */                                                   // 0x007e9414: nop 
    /* nop */                                                   // 0x007e9418: nop 
    v0 = hi;                                                    // 0x007e941c: mfhi $v0
    v1 = v0 + 0xe10;                                            // 0x007e9420: addiu $v1, $v0, 0xe10
label_0x7e9424:
    *(uint16_t*)((s0) + 0x10d4) = v1;                           // 0x007e9424: sh $v1, 0x10d4($s0)
label_0x7e9428:
    at = 0x31 << 16;                                            // 0x007e9428: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x007e942c: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x7e9478;                           // 0x007e9430: beqz $v0, 0x7e9478
    a0 = 1;                                                     // 0x007e9434: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007e9438: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007e943c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007e9440: andi $v1, $v0, 0xffff
    v0 = 0x1a4;                                                 // 0x007e9444: addiu $v0, $zero, 0x1a4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e9448: div $zero, $v1, $v0
    /* nop */                                                   // 0x007e944c: nop 
    /* nop */                                                   // 0x007e9450: nop 
    v0 = hi;                                                    // 0x007e9454: mfhi $v0
    v0 = v0 + 0xb4;                                             // 0x007e9458: addiu $v0, $v0, 0xb4
    if (v0 >= 0) goto label_0x7e949c;                           // 0x007e945c: bgez $v0, 0x7e949c
    v1 = v0 >> 1;                                               // 0x007e9460: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x007e9464: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x007e9468: sra $v1, $v0, 1
    goto label_0x7e94a0;                                        // 0x007e946c: b 0x7e94a0
    *(uint16_t*)((s0) + 0x106e) = v1;                           // 0x007e9470: sh $v1, 0x106e($s0)
    a0 = 1;                                                     // 0x007e9474: addiu $a0, $zero, 1
label_0x7e9478:
    func_001ae5c0();  // 1ae5c0                                 // 0x007e9478: jal 0x1ae5c0
    /* nop */                                                   // 0x007e947c: nop 
    v1 = v0 & 0xffff;                                           // 0x007e9480: andi $v1, $v0, 0xffff
    v0 = 0x1a4;                                                 // 0x007e9484: addiu $v0, $zero, 0x1a4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e9488: div $zero, $v1, $v0
    /* nop */                                                   // 0x007e948c: nop 
    /* nop */                                                   // 0x007e9490: nop 
    v0 = hi;                                                    // 0x007e9494: mfhi $v0
    v1 = v0 + 0xb4;                                             // 0x007e9498: addiu $v1, $v0, 0xb4
label_0x7e949c:
    *(uint16_t*)((s0) + 0x106e) = v1;                           // 0x007e949c: sh $v1, 0x106e($s0)
label_0x7e94a0:
    a0 = s0;                                                    // 0x007e94a0: move $a0, $s0
    func_007ea9e0();  // 7ea9e0                                 // 0x007e94a4: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007e94a8: move $a1, $zero
    a0 = s0;                                                    // 0x007e94ac: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007e94b0: jal 0x7da650
    a1 = 0;                                                     // 0x007e94b4: move $a1, $zero
    a0 = s0;                                                    // 0x007e94b8: move $a0, $s0
    func_007e97d0();  // 7e97d0                                 // 0x007e94bc: jal 0x7e97d0
    a1 = 0;                                                     // 0x007e94c0: move $a1, $zero
label_0x7e94c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e94c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e94c8: lq $s0, 0($sp)
    return;                                                     // 0x007e94cc: jr $ra
    sp = sp + 0x20;                                             // 0x007e94d0: addiu $sp, $sp, 0x20
}
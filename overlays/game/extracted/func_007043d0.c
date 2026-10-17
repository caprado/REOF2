void func_007043d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xc4a) = 0;                              // 0x007043d0: sb $zero, 0xc4a($a0)
    v0 = 0x0024a5b8;  // gp-0x6b38                              // 0x007043d4: addiu $v0, $gp, -0x6b38
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x007043d8: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x007043dc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007043e0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007043e4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007043e8: jr $v0
    /* nop */                                                   // 0x007043ec: nop 
    sp = sp + -0x20;                                            // 0x007043f0: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x007043f4: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007043f8: sd $ra, 0x10($sp)
    a3 = 0xff;                                                  // 0x007043fc: addiu $a3, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00704400: sq $s0, 0($sp)
    a2 = 1;                                                     // 0x00704404: addiu $a2, $zero, 1
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00704408: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a3;                              // 0x0070440c: sb $a3, 0x32($a0)
    v1 = 2;                                                     // 0x00704410: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x00704414: sb $a2, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc55) = 0;                              // 0x00704418: sb $zero, 0xc55($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070441c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x7045d8;                          // 0x00704420: beq $a1, $v1, 0x7045d8
    s0 = a0;                                                    // 0x00704424: move $s0, $a0
    if (a1 == a2) goto label_0x704504;                          // 0x00704428: beq $a1, $a2, 0x704504
    /* nop */                                                   // 0x0070442c: nop 
    if (a1 == 0) goto label_0x704448;                           // 0x00704430: beqz $a1, 0x704448
    /* nop */                                                   // 0x00704434: nop 
    if (a1 == a3) goto label_0x704448;                          // 0x00704438: beq $a1, $a3, 0x704448
    /* nop */                                                   // 0x0070443c: nop 
    goto label_0x704604;                                        // 0x00704440: b 0x704604
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704444: ld $ra, 0x10($sp)
label_0x704448:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00704448: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0070444c: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00704450: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x00704454: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00704458: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0070445c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00704460: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00704464: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x704600;                           // 0x00704468: beqz $v1, 0x704600
    a1 = 1;                                                     // 0x0070446c: addiu $a1, $zero, 1
    v1 = 0xc000 << 16;                                          // 0x00704470: lui $v1, 0xc000
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00704474: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00704478: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0070447c: sb $zero, 0xb($s0)
    v0 = 0xc040 << 16;                                          // 0x00704480: lui $v0, 0xc040
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x00704484: sb $a1, 1($s0)
    a0 = s0;                                                    // 0x00704488: move $a0, $s0
    *(uint8_t*)((s0) + 0x54f) = a1;                             // 0x0070448c: sb $a1, 0x54f($s0)
    FPU_F13 = FPU_F12;                                          // 0x00704490: mov.s $f13, $f12
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x00704494: sb $zero, 0xc48($s0)
    a1 = 0x18;                                                  // 0x00704498: addiu $a1, $zero, 0x18
    *(uint32_t*)((s0) + 0xd58) = v1;                            // 0x0070449c: sw $v1, 0xd58($s0)
    a2 = 0;                                                     // 0x007044a0: move $a2, $zero
    func_00708360();  // 708360                                 // 0x007044a4: jal 0x708360
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x007044a8: sw $v0, 0xd0($s0)
    func_0055ef80();  // 55ef80                                 // 0x007044ac: jal 0x55ef80
    a0 = s0;                                                    // 0x007044b0: move $a0, $s0
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007044b4: lbu $a2, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x007044b8: lui $v0, 0x76
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x007044bc: addiu $v0, $v0, 0x65a
    a0 = s0 + 0x38;                                             // 0x007044c0: addiu $a0, $s0, 0x38
    a1 = -1;                                                    // 0x007044c4: addiu $a1, $zero, -1
    v1 = a2 << 1;                                               // 0x007044c8: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x007044cc: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x007044d0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x007044d4: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x007044d8: sb $zero, 0($v0)
    func_00610370();  // 610370                                 // 0x007044dc: jal 0x610370
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x007044e0: sb $zero, 0xc48($s0)
    a1 = v0 & 0xff;                                             // 0x007044e4: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x007044e8: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x007044ec: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x007044f0: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x007044f4: jal 0x57b350
    a1 = 0x5a;                                                  // 0x007044f8: addiu $a1, $zero, 0x5a
    goto label_0x704600;                                        // 0x007044fc: b 0x704600
    /* nop */                                                   // 0x00704500: nop 
label_0x704504:
    FPU_F1 = *(float*)((s0) + 0xd58);  // Load float            // 0x00704504: lwc1 $f1, 0xd58($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00704508: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0070450c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00704510: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x00704514: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd58);  // Load float            // 0x00704518: lwc1 $f0, 0xd58($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0070451c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd58) = FPU_F0;  // Store float           // 0x00704520: swc1 $f0, 0xd58($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00704524: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00704528: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070452c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7045c4;                         // 0x00704530: bc1f 0x7045c4
    v0 = 0x3f80 << 16;                                          // 0x00704534: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00704538: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070453c: mtc1 $zero, $f12
    a1 = 0x19;                                                  // 0x00704540: addiu $a1, $zero, 0x19
    a2 = 0;                                                     // 0x00704544: move $a2, $zero
    FPU_F13 = FPU_F12;                                          // 0x00704548: mov.s $f13, $f12
    v0 = v0 + 1;                                                // 0x0070454c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00704550: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00704554: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00704558: swc1 $f0, 0x3c($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0070455c: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00704560: ori $v0, $v0, 1
    func_00708360();  // 708360                                 // 0x00704564: jal 0x708360
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00704568: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x0070456c: jal 0x55ef80
    a0 = s0;                                                    // 0x00704570: move $a0, $s0
    v0 = 0x4000 << 16;                                          // 0x00704574: lui $v0, 0x4000
    v1 = 0x1e;                                                  // 0x00704578: addiu $v1, $zero, 0x1e
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070457c: mtc1 $v0, $f12
    a0 = 0;                                                     // 0x00704580: move $a0, $zero
    a1 = 0;                                                     // 0x00704584: move $a1, $zero
    a3 = 0;                                                     // 0x00704588: move $a3, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070458c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00704590: div $zero, $v1, $v0
    /* nop */                                                   // 0x00704594: nop 
    /* nop */                                                   // 0x00704598: nop 
    v0 = lo;                                                    // 0x0070459c: mflo $v0
    a2 = (int64_t)v0 << 0x30;                                   // 0x007045a0: dsll32 $a2, $v0, 0x10
    func_00595390();  // 595390                                 // 0x007045a4: jal 0x595390
    a2 = (int64_t)a2 >> 0x30;                                   // 0x007045a8: dsra32 $a2, $a2, 0x10
    a0 = 0x81;                                                  // 0x007045ac: addiu $a0, $zero, 0x81
    a1 = s0 + 0x50;                                             // 0x007045b0: addiu $a1, $s0, 0x50
    a2 = 0;                                                     // 0x007045b4: move $a2, $zero
    func_005b27e0();  // 5b27e0                                 // 0x007045b8: jal 0x5b27e0
    a3 = 0;                                                     // 0x007045bc: move $a3, $zero
    v0 = 0x3f80 << 16;                                          // 0x007045c0: lui $v0, 0x3f80
label_0x7045c4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007045c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x007045c8: jal 0x55eb00
    a0 = s0;                                                    // 0x007045cc: move $a0, $s0
    goto label_0x704600;                                        // 0x007045d0: b 0x704600
    /* nop */                                                   // 0x007045d4: nop 
label_0x7045d8:
    v0 = 0x3f80 << 16;                                          // 0x007045d8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007045dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x007045e0: jal 0x55eb00
    /* nop */                                                   // 0x007045e4: nop 
    if (v0 == 0) goto label_0x704600;                           // 0x007045e8: beqz $v0, 0x704600
    /* nop */                                                   // 0x007045ec: nop 
    v0 = 1;                                                     // 0x007045f0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x007045f4: move $a0, $s0
    func_00708430();  // 708430                                 // 0x007045f8: jal 0x708430
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x007045fc: sb $v0, 0xc55($s0)
label_0x704600:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704600: ld $ra, 0x10($sp)
label_0x704604:
    s0 = *(vec128_t*)(sp);                                      // 0x00704604: lq $s0, 0($sp)
    return;                                                     // 0x00704608: jr $ra
    sp = sp + 0x20;                                             // 0x0070460c: addiu $sp, $sp, 0x20
}
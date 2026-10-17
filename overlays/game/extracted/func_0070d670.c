void func_0070d670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070d670: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x0070d674: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070d678: sd $ra, 0x10($sp)
    v1 = 5;                                                     // 0x0070d67c: addiu $v1, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x0070d680: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0070d684: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0070d688: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x301;                                            // 0x0070d68c: ori $a1, $a1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0070d690: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070d694: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70d8a0;                          // 0x0070d698: beq $a1, $v1, 0x70d8a0
    s0 = a0;                                                    // 0x0070d69c: move $s0, $a0
    v1 = 3;                                                     // 0x0070d6a0: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x70d888;                          // 0x0070d6a4: beq $a1, $v1, 0x70d888
    v1 = 2;                                                     // 0x0070d6a8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x70d81c;                          // 0x0070d6ac: beq $a1, $v1, 0x70d81c
    t0 = 1;                                                     // 0x0070d6b0: addiu $t0, $zero, 1
    if (a1 == t0) goto label_0x70d7e8;                          // 0x0070d6b4: beq $a1, $t0, 0x70d7e8
    /* nop */                                                   // 0x0070d6b8: nop 
    if (a1 == 0) goto label_0x70d6cc;                           // 0x0070d6bc: beqz $a1, 0x70d6cc
    /* nop */                                                   // 0x0070d6c0: nop 
    goto label_0x70d984;                                        // 0x0070d6c4: b 0x70d984
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070d6c8: ld $ra, 0x10($sp)
label_0x70d6cc:
    v0 = a1 + 1;                                                // 0x0070d6cc: addiu $v0, $a1, 1
    v1 = 0x76 << 16;                                            // 0x0070d6d0: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070d6d4: sb $v0, 0xa($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0070d6d8: addiu $v1, $v1, 0x675
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0070d6dc: sh $zero, 0x540($s0)
    v0 = 0x76 << 16;                                            // 0x0070d6e0: lui $v0, 0x76
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0070d6e4: lbu $a3, 0xbb0($s0)
    v0 = 0x00760670;  // v0 + 0x670                             // 0x0070d6e8: addiu $v0, $v0, 0x670
    a1 = 0x39;                                                  // 0x0070d6ec: addiu $a1, $zero, 0x39
    a2 = a3 << 1;                                               // 0x0070d6f0: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0070d6f4: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0070d6f8: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0070d6fc: addu $v1, $v1, $a2
    *(uint8_t*)(v1) = t0;                                       // 0x0070d700: sb $t0, 0($v1)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0070d704: lbu $a2, 0xbb0($s0)
    v1 = a2 << 1;                                               // 0x0070d708: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0070d70c: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0070d710: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0070d714: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0070d718: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x0070d71c: sb $zero, 0($v0)
    a0 = s0;                                                    // 0x0070d720: move $a0, $s0
    a1 = 0x32;                                                  // 0x0070d724: addiu $a1, $zero, 0x32
    func_001b8a80();  // 1b8a80                                 // 0x0070d728: jal 0x1b8a80
    a2 = 0;                                                     // 0x0070d72c: move $a2, $zero
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0070d730: lh $v1, 0x520($s0)
    v0 = 0x18;                                                  // 0x0070d734: addiu $v0, $zero, 0x18
    if (v1 == v0) goto label_0x70d748;                          // 0x0070d738: beq $v1, $v0, 0x70d748
    v0 = 0x19;                                                  // 0x0070d73c: addiu $v0, $zero, 0x19
    if (v1 != v0) goto label_0x70d79c;                          // 0x0070d740: bne $v1, $v0, 0x70d79c
    a0 = s0;                                                    // 0x0070d744: move $a0, $s0
label_0x70d748:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0070d748: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x0070d74c: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070d750: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x70d798;                          // 0x0070d754: bc1t 0x70d798
    v0 = 2;                                                     // 0x0070d758: addiu $v0, $zero, 2
    v1 = 0x3c;                                                  // 0x0070d75c: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070d760: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0070d764: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x0070d768: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d76c: mtc1 $v0, $f12
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070d770: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070d774: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070d778: nop 
    /* nop */                                                   // 0x0070d77c: nop 
    v0 = lo;                                                    // 0x0070d780: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070d784: sh $v0, 0xe($s0)
    func_0070e890();  // 70e890                                 // 0x0070d788: jal 0x70e890
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0070d78c: sh $v0, 0xc($s0)
    goto label_0x70d7a8;                                        // 0x0070d790: b 0x70d7a8
    /* nop */                                                   // 0x0070d794: nop 
label_0x70d798:
    a0 = s0;                                                    // 0x0070d798: move $a0, $s0
label_0x70d79c:
    a1 = 0;                                                     // 0x0070d79c: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070d7a0: jal 0x70e6d0
    a2 = 0x18;                                                  // 0x0070d7a4: addiu $a2, $zero, 0x18
label_0x70d7a8:
    at = 0x49 << 16;                                            // 0x0070d7a8: lui $at, 0x49
    v1 = g_0048fff8;  // Global at 0x0048fff8                   // 0x0070d7ac: lw $v1, -8($at)
    v1 = v1 & 0x80;                                             // 0x0070d7b0: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x70d7c4;                           // 0x0070d7b4: bnez $v1, 0x70d7c4
    a0 = 0x47;                                                  // 0x0070d7b8: addiu $a0, $zero, 0x47
    func_005433f0();  // 5433f0                                 // 0x0070d7bc: jal 0x5433f0
    a1 = 1;                                                     // 0x0070d7c0: addiu $a1, $zero, 1
label_0x70d7c4:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070d7c4: lbu $v1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x0070d7c8: addiu $a0, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070d7cc: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070d7d0: nop 
    /* nop */                                                   // 0x0070d7d4: nop 
    v1 = lo;                                                    // 0x0070d7d8: mflo $v1
    *(uint16_t*)((s0) + 0xd44) = v1;                            // 0x0070d7dc: sh $v1, 0xd44($s0)
    goto label_0x70d980;                                        // 0x0070d7e0: b 0x70d980
    *(uint16_t*)((s0) + 0xd42) = v1;                            // 0x0070d7e4: sh $v1, 0xd42($s0)
label_0x70d7e8:
    v0 = 0x3f80 << 16;                                          // 0x0070d7e8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d7ec: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070d7f0: jal 0x70e890
    /* nop */                                                   // 0x0070d7f4: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0070d7f8: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x0070d7fc: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070d800: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x70d980;                          // 0x0070d804: bc1t 0x70d980
    /* nop */                                                   // 0x0070d808: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0070d80c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0070d810: addiu $v1, $v1, 1
    goto label_0x70d980;                                        // 0x0070d814: b 0x70d980
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070d818: sb $v1, 0xa($s0)
label_0x70d81c:
    v0 = a1 + 1;                                                // 0x0070d81c: addiu $v0, $a1, 1
    a2 = 0x1c;                                                  // 0x0070d820: addiu $a2, $zero, 0x1c
    a1 = 0;                                                     // 0x0070d824: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070d828: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070d82c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070d830: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070d834: move $a0, $s0
    a1 = 0x21;                                                  // 0x0070d838: addiu $a1, $zero, 0x21
    func_0070e4b0();  // 70e4b0                                 // 0x0070d83c: jal 0x70e4b0
    a2 = 2;                                                     // 0x0070d840: addiu $a2, $zero, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070d844: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070d848: move $a0, $s0
    a1 = 0x24;                                                  // 0x0070d84c: addiu $a1, $zero, 0x24
    func_0070e4b0();  // 70e4b0                                 // 0x0070d850: jal 0x70e4b0
    a2 = 3;                                                     // 0x0070d854: addiu $a2, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070d858: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070d85c: move $a0, $s0
    a1 = 0x28;                                                  // 0x0070d860: addiu $a1, $zero, 0x28
    func_0070e4b0();  // 70e4b0                                 // 0x0070d864: jal 0x70e4b0
    a2 = 4;                                                     // 0x0070d868: addiu $a2, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070d86c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070d870: move $a0, $s0
    a1 = 0x28;                                                  // 0x0070d874: addiu $a1, $zero, 0x28
    func_0070e4b0();  // 70e4b0                                 // 0x0070d878: jal 0x70e4b0
    a2 = 5;                                                     // 0x0070d87c: addiu $a2, $zero, 5
    goto label_0x70d980;                                        // 0x0070d880: b 0x70d980
    /* nop */                                                   // 0x0070d884: nop 
label_0x70d888:
    v0 = 0x3f80 << 16;                                          // 0x0070d888: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d88c: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070d890: jal 0x70e890
    /* nop */                                                   // 0x0070d894: nop 
    goto label_0x70d980;                                        // 0x0070d898: b 0x70d980
    /* nop */                                                   // 0x0070d89c: nop 
label_0x70d8a0:
    v1 = 2;                                                     // 0x0070d8a0: addiu $v1, $zero, 2
    v0 = 0x4308 << 16;                                          // 0x0070d8a4: lui $v0, 0x4308
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070d8a8: sb $v1, 0xa($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d8ac: mtc1 $v0, $f12
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x0070d8b0: sh $zero, 0xe($s0)
    a1 = 0x1c;                                                  // 0x0070d8b4: addiu $a1, $zero, 0x1c
    a2 = 1;                                                     // 0x0070d8b8: addiu $a2, $zero, 1
    func_0070e4b0();  // 70e4b0                                 // 0x0070d8bc: jal 0x70e4b0
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x0070d8c0: sh $zero, 0xc($s0)
    v0 = 0x4308 << 16;                                          // 0x0070d8c4: lui $v0, 0x4308
    a0 = s0;                                                    // 0x0070d8c8: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d8cc: mtc1 $v0, $f12
    a1 = 0x1c;                                                  // 0x0070d8d0: addiu $a1, $zero, 0x1c
    func_0070e4b0();  // 70e4b0                                 // 0x0070d8d4: jal 0x70e4b0
    a2 = 0;                                                     // 0x0070d8d8: move $a2, $zero
    v0 = 0x431c << 16;                                          // 0x0070d8dc: lui $v0, 0x431c
    a0 = s0;                                                    // 0x0070d8e0: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d8e4: mtc1 $v0, $f12
    a1 = 0x21;                                                  // 0x0070d8e8: addiu $a1, $zero, 0x21
    func_0070e4b0();  // 70e4b0                                 // 0x0070d8ec: jal 0x70e4b0
    a2 = 2;                                                     // 0x0070d8f0: addiu $a2, $zero, 2
    v0 = 0x4100 << 16;                                          // 0x0070d8f4: lui $v0, 0x4100
    a0 = s0;                                                    // 0x0070d8f8: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d8fc: mtc1 $v0, $f12
    a1 = 0x24;                                                  // 0x0070d900: addiu $a1, $zero, 0x24
    func_0070e4b0();  // 70e4b0                                 // 0x0070d904: jal 0x70e4b0
    a2 = 3;                                                     // 0x0070d908: addiu $a2, $zero, 3
    v0 = 0x4326 << 16;                                          // 0x0070d90c: lui $v0, 0x4326
    a0 = s0;                                                    // 0x0070d910: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d914: mtc1 $v0, $f12
    a1 = 0x28;                                                  // 0x0070d918: addiu $a1, $zero, 0x28
    func_0070e4b0();  // 70e4b0                                 // 0x0070d91c: jal 0x70e4b0
    a2 = 4;                                                     // 0x0070d920: addiu $a2, $zero, 4
    v0 = 0x4322 << 16;                                          // 0x0070d924: lui $v0, 0x4322
    a0 = s0;                                                    // 0x0070d928: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d92c: mtc1 $v0, $f12
    a1 = 0x28;                                                  // 0x0070d930: addiu $a1, $zero, 0x28
    func_0070e4b0();  // 70e4b0                                 // 0x0070d934: jal 0x70e4b0
    a2 = 5;                                                     // 0x0070d938: addiu $a2, $zero, 5
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x0070d93c: lw $a0, 0x34($s0)
    v1 = 0x4c << 16;                                            // 0x0070d940: lui $v1, 0x4c
    FPU_F0 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x0070d944: lwc1 $f0, -0x7f9c($gp)
    v1 = 0x004c4290;  // v1 + 0x4290                            // 0x0070d948: addiu $v1, $v1, 0x4290
    a1 = *(uint16_t*)((a0) + 0x10);                             // 0x0070d94c: lhu $a1, 0x10($a0)
    a0 = a1 << 3;                                               // 0x0070d950: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x0070d954: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x0070d958: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x0070d95c: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0070d960: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0070d964: addu $v1, $v1, $a0
    *(float*)((v1) + 0xc) = FPU_F0;  // Store float             // 0x0070d968: swc1 $f0, 0xc($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0070d96c: swc1 $f0, 8($v1)
    *(float*)((v1) + 4) = FPU_F0;  // Store float               // 0x0070d970: swc1 $f0, 4($v1)
    *(uint32_t*)((v1) + 0x2c) = 0;                              // 0x0070d974: sw $zero, 0x2c($v1)
    *(uint32_t*)((v1) + 0x28) = 0;                              // 0x0070d978: sw $zero, 0x28($v1)
    *(uint32_t*)((v1) + 0x24) = 0;                              // 0x0070d97c: sw $zero, 0x24($v1)
label_0x70d980:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070d980: ld $ra, 0x10($sp)
label_0x70d984:
    s0 = *(vec128_t*)(sp);                                      // 0x0070d984: lq $s0, 0($sp)
    return;                                                     // 0x0070d988: jr $ra
    sp = sp + 0x20;                                             // 0x0070d98c: addiu $sp, $sp, 0x20
}
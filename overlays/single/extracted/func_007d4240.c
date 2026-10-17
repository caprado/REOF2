void func_007d4240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x10;                                            // 0x007d4240: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x007d4244: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x007d4248: sd $ra, 0($sp)
    a2 = 3;                                                     // 0x007d424c: addiu $a2, $zero, 3
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x007d4250: lw $v1, 0x35f0($at)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4254: lw $v0, -0x5bd8($gp)
    at = 0x31 << 16;                                            // 0x007d4258: lui $at, 0x31
    *(uint16_t*)((v0) + 8) = v1;                                // 0x007d425c: sh $v1, 8($v0)
    v1 = g_00313608;  // Global at 0x00313608                   // 0x007d4260: lw $v1, 0x3608($at)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4264: lw $v0, -0x5bd8($gp)
    *(uint16_t*)((v0) + 0xa) = v1;                              // 0x007d4268: sh $v1, 0xa($v0)
    a3 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d426c: lw $a3, -0x5bd8($gp)
    v1 = *(uint8_t*)(a3);                                       // 0x007d4270: lbu $v1, 0($a3)
    if (v1 == a2) goto label_0x7d484c;                          // 0x007d4274: beq $v1, $a2, 0x7d484c
    v0 = 2;                                                     // 0x007d4278: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7d46f8;                          // 0x007d427c: beq $v1, $v0, 0x7d46f8
    /* nop */                                                   // 0x007d4280: nop 
    v0 = 1;                                                     // 0x007d4284: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7d4518;                          // 0x007d4288: beq $v1, $v0, 0x7d4518
    /* nop */                                                   // 0x007d428c: nop 
    if (v1 == 0) goto label_0x7d42a0;                           // 0x007d4290: beqz $v1, 0x7d42a0
    at = 0x31 << 16;                                            // 0x007d4294: lui $at, 0x31
    goto label_0x7d4884;                                        // 0x007d4298: b 0x7d4884
    v0 = 0;                                                     // 0x007d429c: move $v0, $zero
label_0x7d42a0:
    func_0034e4b0();  // 34e4b0                                 // 0x007d42a0: jal 0x34e4b0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x007d42a4: lhu $a0, 0x37ba($at)
    v1 = -1;                                                    // 0x007d42a8: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7d42b8;                          // 0x007d42ac: bne $v0, $v1, 0x7d42b8
    /* nop */                                                   // 0x007d42b0: nop 
    v0 = 0;                                                     // 0x007d42b4: move $v0, $zero
label_0x7d42b8:
    a0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d42b8: lw $a0, -0x5bd8($gp)
    v1 = 0;                                                     // 0x007d42bc: move $v1, $zero
    a3 = 0;                                                     // 0x007d42c0: move $a3, $zero
    *(uint32_t*)((a0) + 0x1cc) = v0;                            // 0x007d42c4: sw $v0, 0x1cc($a0)
    a2 = -1;                                                    // 0x007d42c8: addiu $a2, $zero, -1
label_0x7d42cc:
    a0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d42cc: lw $a0, -0x5bd8($gp)
    a1 = a3 << 2;                                               // 0x007d42d0: sll $a1, $a3, 2
    a3 = a3 + 1;                                                // 0x007d42d4: addiu $a3, $a3, 1
    v0 = (a3 < 0x40) ? 1 : 0;                                   // 0x007d42d8: slti $v0, $a3, 0x40
    a0 = a0 + a1;                                               // 0x007d42dc: addu $a0, $a0, $a1
    if (v0 != 0) goto label_0x7d42cc;                           // 0x007d42e0: bnez $v0, 0x7d42cc
    *(uint32_t*)((a0) + 0xc0) = a2;                             // 0x007d42e4: sw $a2, 0xc0($a0)
    t0 = 0;                                                     // 0x007d42e8: move $t0, $zero
    a2 = 0x39 << 16;                                            // 0x007d42ec: lui $a2, 0x39
    a1 = 1;                                                     // 0x007d42f0: addiu $a1, $zero, 1
    a2 = 0x0038add0;  // a2 + -0x5230                           // 0x007d42f4: addiu $a2, $a2, -0x5230
    a0 = t0 >> 5;                                               // 0x007d42f8: sra $a0, $t0, 5
label_0x7d42fc:
    v0 = t0 & 0x1f;                                             // 0x007d42fc: andi $v0, $t0, 0x1f
    a3 = a0 << 2;                                               // 0x007d4300: sll $a3, $a0, 2
    a0 = a1 << v0;                                              // 0x007d4304: sllv $a0, $a1, $v0
    v0 = a2 + a3;                                               // 0x007d4308: addu $v0, $a2, $a3
    v0 = *(int32_t*)((v0) + 0x48);                              // 0x007d430c: lw $v0, 0x48($v0)
    v0 = v0 & a0;                                               // 0x007d4310: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x7d4330;                           // 0x007d4314: beqz $v0, 0x7d4330
    /* nop */                                                   // 0x007d4318: nop 
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d431c: lw $v0, -0x5bd8($gp)
    a0 = v1 << 2;                                               // 0x007d4320: sll $a0, $v1, 2
    v1 = v1 + 1;                                                // 0x007d4324: addiu $v1, $v1, 1
    v0 = v0 + a0;                                               // 0x007d4328: addu $v0, $v0, $a0
    *(uint32_t*)((v0) + 0xc0) = t0;                             // 0x007d432c: sw $t0, 0xc0($v0)
label_0x7d4330:
    t0 = t0 + 1;                                                // 0x007d4330: addiu $t0, $t0, 1
    v0 = (t0 < 0x40) ? 1 : 0;                                   // 0x007d4334: slti $v0, $t0, 0x40
    if (v0 != 0) goto label_0x7d42fc;                           // 0x007d4338: bnez $v0, 0x7d42fc
    a0 = t0 >> 5;                                               // 0x007d433c: sra $a0, $t0, 5
    a1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4340: lw $a1, -0x5bd8($gp)
    v0 = 1 << 16;                                               // 0x007d4344: lui $v0, 1
    a0 = 0x0001a5e0;  // v0 | 0xa5e0                            // 0x007d4348: ori $a0, $v0, 0xa5e0
    at = 0x49 << 16;                                            // 0x007d434c: lui $at, 0x49
    *(uint32_t*)((a1) + 0xb8) = v1;                             // 0x007d4350: sw $v1, 0xb8($a1)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4354: lw $v0, -0x5bd8($gp)
    *(uint32_t*)((v0) + 0xbc) = 0;                              // 0x007d4358: sw $zero, 0xbc($v0)
    v0 = g_004912b8;  // Global at 0x004912b8                   // 0x007d435c: lw $v0, 0x12b8($at)
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4360: lw $v1, -0x5bd8($gp)
    lo = v0 / a0; hi = v0 % a0;                                 // 0x007d4364: div $zero, $v0, $a0
    /* nop */                                                   // 0x007d4368: nop 
    /* nop */                                                   // 0x007d436c: nop 
    a0 = lo;                                                    // 0x007d4370: mflo $a0
    *(uint32_t*)((v1) + 0x1c0) = a0;                            // 0x007d4374: sw $a0, 0x1c0($v1)
    a3 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4378: lw $a3, -0x5bd8($gp)
    a1 = *(int32_t*)((a3) + 0x1c0);                             // 0x007d437c: lw $a1, 0x1c0($a3)
    at = (a1 < 0x3e8) ? 1 : 0;                                  // 0x007d4380: slti $at, $a1, 0x3e8
    if (at != 0) goto label_0x7d43ac;                           // 0x007d4384: bnez $at, 0x7d43ac
    a0 = a3 + 0x1c0;                                            // 0x007d4388: addiu $a0, $a3, 0x1c0
    v0 = 0x3e7;                                                 // 0x007d438c: addiu $v0, $zero, 0x3e7
    v1 = 0x3b;                                                  // 0x007d4390: addiu $v1, $zero, 0x3b
    *(uint32_t*)(a0) = v0;                                      // 0x007d4394: sw $v0, 0($a0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4398: lw $v0, -0x5bd8($gp)
    *(uint32_t*)((v0) + 0x1c4) = v1;                            // 0x007d439c: sw $v1, 0x1c4($v0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d43a0: lw $v0, -0x5bd8($gp)
    goto label_0x7d441c;                                        // 0x007d43a4: b 0x7d441c
    *(uint32_t*)((v0) + 0x1c8) = v1;                            // 0x007d43a8: sw $v1, 0x1c8($v0)
label_0x7d43ac:
    v1 = a1 << 4;                                               // 0x007d43ac: sll $v1, $a1, 4
    a0 = 0x708;                                                 // 0x007d43b0: addiu $a0, $zero, 0x708
    a2 = v1 - a1;                                               // 0x007d43b4: subu $a2, $v1, $a1
    a1 = a2 << 4;                                               // 0x007d43b8: sll $a1, $a2, 4
    v1 = 0x1e;                                                  // 0x007d43bc: addiu $v1, $zero, 0x1e
    a2 = a1 - a2;                                               // 0x007d43c0: subu $a2, $a1, $a2
    a1 = a2 << 4;                                               // 0x007d43c4: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x007d43c8: subu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x007d43cc: sll $a1, $a1, 5
    v0 = v0 - a1;                                               // 0x007d43d0: subu $v0, $v0, $a1
    lo = v0 / a0; hi = v0 % a0;                                 // 0x007d43d4: div $zero, $v0, $a0
    /* nop */                                                   // 0x007d43d8: nop 
    /* nop */                                                   // 0x007d43dc: nop 
    a0 = lo;                                                    // 0x007d43e0: mflo $a0
    *(uint32_t*)((a3) + 0x1c4) = a0;                            // 0x007d43e4: sw $a0, 0x1c4($a3)
    a2 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d43e8: lw $a2, -0x5bd8($gp)
    a1 = *(int32_t*)((a2) + 0x1c4);                             // 0x007d43ec: lw $a1, 0x1c4($a2)
    a0 = a1 << 4;                                               // 0x007d43f0: sll $a0, $a1, 4
    a1 = a0 - a1;                                               // 0x007d43f4: subu $a1, $a0, $a1
    a0 = a1 << 4;                                               // 0x007d43f8: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x007d43fc: subu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x007d4400: sll $a0, $a0, 3
    v0 = v0 - a0;                                               // 0x007d4404: subu $v0, $v0, $a0
    lo1 = v0 / v1; hi1 = v0 % v1;                               // 0x007d4408: div1 $zero, $v0, $v1
    /* nop */                                                   // 0x007d440c: nop 
    /* nop */                                                   // 0x007d4410: nop 
    v0 = lo1;                                                   // 0x007d4414: mflo1 $v0
    *(uint32_t*)((a2) + 0x1c8) = v0;                            // 0x007d4418: sw $v0, 0x1c8($a2)
label_0x7d441c:
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d441c: lw $v0, -0x5bd8($gp)
    a2 = 0;                                                     // 0x007d4420: move $a2, $zero
    *(uint32_t*)((v0) + 0x210) = 0;                             // 0x007d4424: sw $zero, 0x210($v0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4428: lw $v0, -0x5bd8($gp)
    *(uint32_t*)((v0) + 0x214) = 0;                             // 0x007d442c: sw $zero, 0x214($v0)
    a1 = -1;                                                    // 0x007d4430: addiu $a1, $zero, -1
label_0x7d4434:
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4434: lw $v1, -0x5bd8($gp)
    a0 = a2 << 2;                                               // 0x007d4438: sll $a0, $a2, 2
    a2 = a2 + 1;                                                // 0x007d443c: addiu $a2, $a2, 1
    v0 = (a2 < 0x10) ? 1 : 0;                                   // 0x007d4440: slti $v0, $a2, 0x10
    v1 = v1 + a0;                                               // 0x007d4444: addu $v1, $v1, $a0
    if (v0 != 0) goto label_0x7d4434;                           // 0x007d4448: bnez $v0, 0x7d4434
    *(uint32_t*)((v1) + 0x1d0) = a1;                            // 0x007d444c: sw $a1, 0x1d0($v1)
    a1 = 0;                                                     // 0x007d4450: move $a1, $zero
    a0 = 1;                                                     // 0x007d4454: addiu $a0, $zero, 1
label_0x7d4458:
    at = 0x39 << 16;                                            // 0x007d4458: lui $at, 0x39
    v0 = a0 << a1;                                              // 0x007d445c: sllv $v0, $a0, $a1
    v1 = g_0038ae28;  // Global at 0x0038ae28                   // 0x007d4460: lhu $v1, -0x51d8($at)
    v0 = v1 & v0;                                               // 0x007d4464: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7d4490;                           // 0x007d4468: beqz $v0, 0x7d4490
    /* nop */                                                   // 0x007d446c: nop 
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4470: lw $v0, -0x5bd8($gp)
    v1 = a1 << 2;                                               // 0x007d4474: sll $v1, $a1, 2
    v0 = v0 + v1;                                               // 0x007d4478: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x1d0) = a0;                            // 0x007d447c: sw $a0, 0x1d0($v0)
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4480: lw $v1, -0x5bd8($gp)
    v0 = *(int32_t*)((v1) + 0x210);                             // 0x007d4484: lw $v0, 0x210($v1)
    v0 = v0 + 1;                                                // 0x007d4488: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x210) = v0;                            // 0x007d448c: sw $v0, 0x210($v1)
label_0x7d4490:
    a1 = a1 + 1;                                                // 0x007d4490: addiu $a1, $a1, 1
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x007d4494: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x7d4458;                           // 0x007d4498: bnez $v0, 0x7d4458
    /* nop */                                                   // 0x007d449c: nop 
    at = 0x31 << 16;                                            // 0x007d44a0: lui $at, 0x31
    v0 = 6;                                                     // 0x007d44a4: addiu $v0, $zero, 6
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x007d44a8: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x7d44cc;                          // 0x007d44ac: bne $v1, $v0, 0x7d44cc
    a0 = 0;                                                     // 0x007d44b0: move $a0, $zero
    a0 = 0;                                                     // 0x007d44b4: move $a0, $zero
    a1 = 0xa;                                                   // 0x007d44b8: addiu $a1, $zero, 0xa
    func_001b9800();  // 1b9800                                 // 0x007d44bc: jal 0x1b9800
    a2 = 0;                                                     // 0x007d44c0: move $a2, $zero
    goto label_0x7d44dc;                                        // 0x007d44c4: b 0x7d44dc
    a1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d44c8: lw $a1, -0x5bd8($gp)
label_0x7d44cc:
    a1 = 9;                                                     // 0x007d44cc: addiu $a1, $zero, 9
    func_001b9800();  // 1b9800                                 // 0x007d44d0: jal 0x1b9800
    a2 = 0;                                                     // 0x007d44d4: move $a2, $zero
    a1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d44d8: lw $a1, -0x5bd8($gp)
label_0x7d44dc:
    a0 = 0x7d << 16;                                            // 0x007d44dc: lui $a0, 0x7d
    v1 = 0x1e;                                                  // 0x007d44e0: addiu $v1, $zero, 0x1e
    a0 = 0x007d4890;  // a0 + 0x4890                            // 0x007d44e4: addiu $a0, $a0, 0x4890
    v0 = *(uint8_t*)(a1);                                       // 0x007d44e8: lbu $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x007d44ec: addiu $v0, $v0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x007d44f0: sb $v0, 0($a1)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d44f4: lw $v0, -0x5bd8($gp)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x007d44f8: sb $zero, 1($v0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d44fc: lw $v0, -0x5bd8($gp)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x007d4500: sb $zero, 2($v0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4504: lw $v0, -0x5bd8($gp)
    func_001af280();  // 1af280                                 // 0x007d4508: jal 0x1af280
    *(uint16_t*)((v0) + 0x31e) = v1;                            // 0x007d450c: sh $v1, 0x31e($v0)
    goto label_0x7d4880;                                        // 0x007d4510: b 0x7d4880
    /* nop */                                                   // 0x007d4514: nop 
label_0x7d4518:
    v0 = *(int16_t*)((a3) + 0x31e);                             // 0x007d4518: lh $v0, 0x31e($a3)
    if (v0 <= 0) goto label_0x7d452c;                           // 0x007d451c: blez $v0, 0x7d452c
    v1 = a3 + 0x31e;                                            // 0x007d4520: addiu $v1, $a3, 0x31e
    v0 = v0 + -1;                                               // 0x007d4524: addiu $v0, $v0, -1
    *(uint16_t*)(v1) = v0;                                      // 0x007d4528: sh $v0, 0($v1)
label_0x7d452c:
    a1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d452c: lw $a1, -0x5bd8($gp)
    v0 = 1;                                                     // 0x007d4530: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x007d4534: lbu $v1, 2($a1)
    if (v1 == v0) goto label_0x7d46cc;                          // 0x007d4538: beq $v1, $v0, 0x7d46cc
    /* nop */                                                   // 0x007d453c: nop 
    if (v1 == 0) goto label_0x7d4550;                           // 0x007d4540: beqz $v1, 0x7d4550
    /* nop */                                                   // 0x007d4544: nop 
    goto label_0x7d4880;                                        // 0x007d4548: b 0x7d4880
    /* nop */                                                   // 0x007d454c: nop 
label_0x7d4550:
    v0 = *(int16_t*)((a1) + 0x31e);                             // 0x007d4550: lh $v0, 0x31e($a1)
    if (v0 > 0) goto label_0x7d45f0;                            // 0x007d4554: bgtz $v0, 0x7d45f0
    /* nop */                                                   // 0x007d4558: nop 
    v1 = *(uint16_t*)((a1) + 8);                                // 0x007d455c: lhu $v1, 8($a1)
    v0 = 0x20;                                                  // 0x007d4560: addiu $v0, $zero, 0x20
    if (v1 != v0) goto label_0x7d45f0;                          // 0x007d4564: bne $v1, $v0, 0x7d45f0
    a0 = 3;                                                     // 0x007d4568: addiu $a0, $zero, 3
    func_001b8000();  // 1b8000                                 // 0x007d456c: jal 0x1b8000
    /* nop */                                                   // 0x007d4570: nop 
    a1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4574: lw $a1, -0x5bd8($gp)
    v0 = *(int32_t*)((a1) + 0x210);                             // 0x007d4578: lw $v0, 0x210($a1)
    if (v0 != 0) goto label_0x7d4590;                           // 0x007d457c: bnez $v0, 0x7d4590
    a0 = 0;                                                     // 0x007d4580: move $a0, $zero
    v0 = 3;                                                     // 0x007d4584: addiu $v0, $zero, 3
    goto label_0x7d45d0;                                        // 0x007d4588: b 0x7d45d0
    *(uint8_t*)(a1) = v0;                                       // 0x007d458c: sb $v0, 0($a1)
label_0x7d4590:
    goto label_0x7d45b4;                                        // 0x007d4590: b 0x7d45b4
    v1 = -1;                                                    // 0x007d4594: addiu $v1, $zero, -1
label_0x7d4598:
    v0 = a1 + v0;                                               // 0x007d4598: addu $v0, $a1, $v0
    v0 = *(int32_t*)((v0) + 0x1d0);                             // 0x007d459c: lw $v0, 0x1d0($v0)
    if (v0 == v1) goto label_0x7d45b0;                          // 0x007d45a0: beq $v0, $v1, 0x7d45b0
    /* nop */                                                   // 0x007d45a4: nop 
    goto label_0x7d45c0;                                        // 0x007d45a8: b 0x7d45c0
    *(uint32_t*)((a1) + 0x214) = a0;                            // 0x007d45ac: sw $a0, 0x214($a1)
label_0x7d45b0:
    a0 = a0 + 1;                                                // 0x007d45b0: addiu $a0, $a0, 1
label_0x7d45b4:
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x007d45b4: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x7d4598;                           // 0x007d45b8: bnez $v0, 0x7d4598
    v0 = a0 << 2;                                               // 0x007d45bc: sll $v0, $a0, 2
label_0x7d45c0:
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d45c0: lw $v1, -0x5bd8($gp)
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x007d45c4: lbu $v0, 2($v1)
    v0 = v0 + 1;                                                // 0x007d45c8: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x007d45cc: sb $v0, 2($v1)
label_0x7d45d0:
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d45d0: lw $v0, -0x5bd8($gp)
    a2 = 0xa;                                                   // 0x007d45d4: addiu $a2, $zero, 0xa
    a0 = 0;                                                     // 0x007d45d8: move $a0, $zero
    a1 = 0;                                                     // 0x007d45dc: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x007d45e0: jal 0x1addd0
    *(uint32_t*)((v0) + 0x318) = a2;                            // 0x007d45e4: sw $a2, 0x318($v0)
    goto label_0x7d4880;                                        // 0x007d45e8: b 0x7d4880
    /* nop */                                                   // 0x007d45ec: nop 
label_0x7d45f0:
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x007d45f0: lbu $a0, 1($a1)
    v0 = 1;                                                     // 0x007d45f4: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x7d463c;                          // 0x007d45f8: beq $a0, $v0, 0x7d463c
    a2 = a1 + 1;                                                // 0x007d45fc: addiu $a2, $a1, 1
    if (a0 == 0) goto label_0x7d4610;                           // 0x007d4600: beqz $a0, 0x7d4610
    /* nop */                                                   // 0x007d4604: nop 
    goto label_0x7d4880;                                        // 0x007d4608: b 0x7d4880
    /* nop */                                                   // 0x007d460c: nop 
label_0x7d4610:
    v1 = *(uint16_t*)((a1) + 8);                                // 0x007d4610: lhu $v1, 8($a1)
    v0 = 0x200;                                                 // 0x007d4614: addiu $v0, $zero, 0x200
    if (v1 != v0) goto label_0x7d4880;                          // 0x007d4618: bne $v1, $v0, 0x7d4880
    v0 = a0 + 1;                                                // 0x007d461c: addiu $v0, $a0, 1
    *(uint8_t*)(a2) = v0;                                       // 0x007d4620: sb $v0, 0($a2)
    a0 = 4;                                                     // 0x007d4624: addiu $a0, $zero, 4
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4628: lw $v0, -0x5bd8($gp)
    func_001b8000();  // 1b8000                                 // 0x007d462c: jal 0x1b8000
    *(uint8_t*)((v0) + 4) = 0;                                  // 0x007d4630: sb $zero, 4($v0)
    goto label_0x7d4880;                                        // 0x007d4634: b 0x7d4880
    /* nop */                                                   // 0x007d4638: nop 
label_0x7d463c:
    v1 = *(uint16_t*)((a1) + 8);                                // 0x007d463c: lhu $v1, 8($a1)
    v0 = 0x200;                                                 // 0x007d4640: addiu $v0, $zero, 0x200
    if (v1 != v0) goto label_0x7d4658;                          // 0x007d4644: bne $v1, $v0, 0x7d4658
    v0 = a0 + -1;                                               // 0x007d4648: addiu $v0, $a0, -1
    a0 = 4;                                                     // 0x007d464c: addiu $a0, $zero, 4
    func_001b8000();  // 1b8000                                 // 0x007d4650: jal 0x1b8000
    *(uint8_t*)(a2) = v0;                                       // 0x007d4654: sb $v0, 0($a2)
label_0x7d4658:
    a0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4658: lw $a0, -0x5bd8($gp)
    a1 = *(int32_t*)((a0) + 0xbc);                              // 0x007d465c: lw $a1, 0xbc($a0)
    v0 = *(int32_t*)((a0) + 0xb8);                              // 0x007d4660: lw $v0, 0xb8($a0)
    v1 = a1 + 5;                                                // 0x007d4664: addiu $v1, $a1, 5
    at = (v1 < v0) ? 1 : 0;                                     // 0x007d4668: slt $at, $v1, $v0
    if (at == 0) goto label_0x7d4698;                           // 0x007d466c: beqz $at, 0x7d4698
    a2 = a0 + 0xbc;                                             // 0x007d4670: addiu $a2, $a0, 0xbc
    v0 = *(uint16_t*)((a0) + 0xa);                              // 0x007d4674: lhu $v0, 0xa($a0)
    v0 = v0 & 2;                                                // 0x007d4678: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7d4698;                           // 0x007d467c: beqz $v0, 0x7d4698
    v0 = a1 + 1;                                                // 0x007d4680: addiu $v0, $a1, 1
    a0 = 2;                                                     // 0x007d4684: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x007d4688: jal 0x1b8000
    *(uint32_t*)(a2) = v0;                                      // 0x007d468c: sw $v0, 0($a2)
    goto label_0x7d4880;                                        // 0x007d4690: b 0x7d4880
    /* nop */                                                   // 0x007d4694: nop 
label_0x7d4698:
    if (a1 == 0) goto label_0x7d4880;                           // 0x007d4698: beqz $a1, 0x7d4880
    /* nop */                                                   // 0x007d469c: nop 
    v0 = *(uint16_t*)((a0) + 0xa);                              // 0x007d46a0: lhu $v0, 0xa($a0)
    v0 = v0 & 1;                                                // 0x007d46a4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7d4880;                           // 0x007d46a8: beqz $v0, 0x7d4880
    /* nop */                                                   // 0x007d46ac: nop 
    v0 = *(int32_t*)(a2);                                       // 0x007d46b0: lw $v0, 0($a2)
    a0 = 2;                                                     // 0x007d46b4: addiu $a0, $zero, 2
    v0 = v0 + -1;                                               // 0x007d46b8: addiu $v0, $v0, -1
    func_001b8000();  // 1b8000                                 // 0x007d46bc: jal 0x1b8000
    *(uint32_t*)(a2) = v0;                                      // 0x007d46c0: sw $v0, 0($a2)
    goto label_0x7d4880;                                        // 0x007d46c4: b 0x7d4880
    /* nop */                                                   // 0x007d46c8: nop 
label_0x7d46cc:
    v0 = *(int32_t*)((a1) + 0x318);                             // 0x007d46cc: lw $v0, 0x318($a1)
    v0 = v0 + -1;                                               // 0x007d46d0: addiu $v0, $v0, -1
    if (v0 > 0) goto label_0x7d4880;                            // 0x007d46d4: bgtz $v0, 0x7d4880
    *(uint32_t*)((a1) + 0x318) = v0;                            // 0x007d46d8: sw $v0, 0x318($a1)
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d46dc: lw $v1, -0x5bd8($gp)
    v0 = *(uint8_t*)(v1);                                       // 0x007d46e0: lbu $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x007d46e4: addiu $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x007d46e8: sb $v0, 0($v1)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d46ec: lw $v0, -0x5bd8($gp)
    goto label_0x7d4880;                                        // 0x007d46f0: b 0x7d4880
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x007d46f4: sb $zero, 1($v0)
label_0x7d46f8:
    a1 = *(uint8_t*)((a3) + 1);                                 // 0x007d46f8: lbu $a1, 1($a3)
    if (a1 == v0) goto label_0x7d47a4;                          // 0x007d46fc: beq $a1, $v0, 0x7d47a4
    t0 = a3 + 1;                                                // 0x007d4700: addiu $t0, $a3, 1
    a0 = 1;                                                     // 0x007d4704: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x7d4774;                          // 0x007d4708: beq $a1, $a0, 0x7d4774
    /* nop */                                                   // 0x007d470c: nop 
    if (a1 == 0) goto label_0x7d4720;                           // 0x007d4710: beqz $a1, 0x7d4720
    /* nop */                                                   // 0x007d4714: nop 
    goto label_0x7d4880;                                        // 0x007d4718: b 0x7d4880
    /* nop */                                                   // 0x007d471c: nop 
label_0x7d4720:
    v0 = *(int32_t*)((a3) + 0x318);                             // 0x007d4720: lw $v0, 0x318($a3)
    v0 = v0 + -1;                                               // 0x007d4724: addiu $v0, $v0, -1
    if (v0 > 0) goto label_0x7d4880;                            // 0x007d4728: bgtz $v0, 0x7d4880
    *(uint32_t*)((a3) + 0x318) = v0;                            // 0x007d472c: sw $v0, 0x318($a3)
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4730: lw $v1, -0x5bd8($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x007d4734: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x007d4738: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x007d473c: sb $v0, 1($v1)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4740: lw $v0, -0x5bd8($gp)
    v0 = *(int32_t*)((v0) + 0x210);                             // 0x007d4744: lw $v0, 0x210($v0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x007d4748: slti $at, $v0, 2
    if (at != 0) goto label_0x7d4764;                           // 0x007d474c: bnez $at, 0x7d4764
    /* nop */                                                   // 0x007d4750: nop 
    func_001b8000();  // 1b8000                                 // 0x007d4754: jal 0x1b8000
    /* nop */                                                   // 0x007d4758: nop 
    goto label_0x7d4880;                                        // 0x007d475c: b 0x7d4880
    /* nop */                                                   // 0x007d4760: nop 
label_0x7d4764:
    func_001b8000();  // 1b8000                                 // 0x007d4764: jal 0x1b8000
    a0 = 0;                                                     // 0x007d4768: move $a0, $zero
    goto label_0x7d4880;                                        // 0x007d476c: b 0x7d4880
    /* nop */                                                   // 0x007d4770: nop 
label_0x7d4774:
    v1 = *(uint16_t*)((a3) + 8);                                // 0x007d4774: lhu $v1, 8($a3)
    v0 = 0x20;                                                  // 0x007d4778: addiu $v0, $zero, 0x20
    if (v1 != v0) goto label_0x7d4880;                          // 0x007d477c: bne $v1, $v0, 0x7d4880
    v0 = a1 + 1;                                                // 0x007d4780: addiu $v0, $a1, 1
    v1 = 0xa;                                                   // 0x007d4784: addiu $v1, $zero, 0xa
    *(uint8_t*)(t0) = v0;                                       // 0x007d4788: sb $v0, 0($t0)
    a0 = a2;                                                    // 0x007d478c: move $a0, $a2
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4790: lw $v0, -0x5bd8($gp)
    func_001b8000();  // 1b8000                                 // 0x007d4794: jal 0x1b8000
    *(uint32_t*)((v0) + 0x318) = v1;                            // 0x007d4798: sw $v1, 0x318($v0)
    goto label_0x7d4880;                                        // 0x007d479c: b 0x7d4880
    /* nop */                                                   // 0x007d47a0: nop 
label_0x7d47a4:
    v0 = *(int32_t*)((a3) + 0x318);                             // 0x007d47a4: lw $v0, 0x318($a3)
    v0 = v0 + -1;                                               // 0x007d47a8: addiu $v0, $v0, -1
    if (v0 > 0) goto label_0x7d4880;                            // 0x007d47ac: bgtz $v0, 0x7d4880
    *(uint32_t*)((a3) + 0x318) = v0;                            // 0x007d47b0: sw $v0, 0x318($a3)
    a1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d47b4: lw $a1, -0x5bd8($gp)
    v1 = -1;                                                    // 0x007d47b8: addiu $v1, $zero, -1
    v0 = *(int32_t*)((a1) + 0x214);                             // 0x007d47bc: lw $v0, 0x214($a1)
    v0 = v0 << 2;                                               // 0x007d47c0: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x007d47c4: addu $v0, $v0, $a1
    *(uint32_t*)((v0) + 0x1d0) = v1;                            // 0x007d47c8: sw $v1, 0x1d0($v0)
    a1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d47cc: lw $a1, -0x5bd8($gp)
    goto label_0x7d47f4;                                        // 0x007d47d0: b 0x7d47f4
    a0 = 0;                                                     // 0x007d47d4: move $a0, $zero
label_0x7d47d8:
    v0 = a1 + v0;                                               // 0x007d47d8: addu $v0, $a1, $v0
    v0 = *(int32_t*)((v0) + 0x1d0);                             // 0x007d47dc: lw $v0, 0x1d0($v0)
    if (v0 == v1) goto label_0x7d47f0;                          // 0x007d47e0: beq $v0, $v1, 0x7d47f0
    /* nop */                                                   // 0x007d47e4: nop 
    goto label_0x7d4800;                                        // 0x007d47e8: b 0x7d4800
    *(uint32_t*)((a1) + 0x214) = a0;                            // 0x007d47ec: sw $a0, 0x214($a1)
label_0x7d47f0:
    a0 = a0 + 1;                                                // 0x007d47f0: addiu $a0, $a0, 1
label_0x7d47f4:
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x007d47f4: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x7d47d8;                           // 0x007d47f8: bnez $v0, 0x7d47d8
    v0 = a0 << 2;                                               // 0x007d47fc: sll $v0, $a0, 2
label_0x7d4800:
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4800: lw $v1, -0x5bd8($gp)
    v0 = *(int32_t*)((v1) + 0x210);                             // 0x007d4804: lw $v0, 0x210($v1)
    v0 = v0 + -1;                                               // 0x007d4808: addiu $v0, $v0, -1
    *(uint32_t*)((v1) + 0x210) = v0;                            // 0x007d480c: sw $v0, 0x210($v1)
    a0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4810: lw $a0, -0x5bd8($gp)
    v0 = *(int32_t*)((a0) + 0x210);                             // 0x007d4814: lw $v0, 0x210($a0)
    if (v0 != 0) goto label_0x7d483c;                           // 0x007d4818: bnez $v0, 0x7d483c
    v0 = 3;                                                     // 0x007d481c: addiu $v0, $zero, 3
    v1 = 0xa;                                                   // 0x007d4820: addiu $v1, $zero, 0xa
    *(uint8_t*)(a0) = v0;                                       // 0x007d4824: sb $v0, 0($a0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4828: lw $v0, -0x5bd8($gp)
    func_001adbe0();  // 1adbe0                                 // 0x007d482c: jal 0x1adbe0
    *(uint32_t*)((v0) + 0x318) = v1;                            // 0x007d4830: sw $v1, 0x318($v0)
    goto label_0x7d4880;                                        // 0x007d4834: b 0x7d4880
    /* nop */                                                   // 0x007d4838: nop 
label_0x7d483c:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x007d483c: sb $zero, 1($a0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4840: lw $v0, -0x5bd8($gp)
    goto label_0x7d4880;                                        // 0x007d4844: b 0x7d4880
    *(uint32_t*)((v0) + 0x318) = 0;                             // 0x007d4848: sw $zero, 0x318($v0)
label_0x7d484c:
    v0 = *(int32_t*)((a3) + 0x318);                             // 0x007d484c: lw $v0, 0x318($a3)
    v0 = v0 + -1;                                               // 0x007d4850: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x7d4880;                           // 0x007d4854: bnez $v0, 0x7d4880
    *(uint32_t*)((a3) + 0x318) = v0;                            // 0x007d4858: sw $v0, 0x318($a3)
    a0 = 0x7d << 16;                                            // 0x007d485c: lui $a0, 0x7d
    func_001af2f0();  // 1af2f0                                 // 0x007d4860: jal 0x1af2f0
    a0 = 0x007d4890;  // a0 + 0x4890                            // 0x007d4864: addiu $a0, $a0, 0x4890
    a0 = 0x2600;                                                // 0x007d4868: addiu $a0, $zero, 0x2600
    func_001d3ae0();  // 1d3ae0                                 // 0x007d486c: jal 0x1d3ae0
    a1 = 5;                                                     // 0x007d4870: addiu $a1, $zero, 5
    g_0024b518 = 0;  // Global at 0x0024b518 (gp-0x5bd8)        // 0x007d4874: sw $zero, -0x5bd8($gp)
    goto label_0x7d4884;                                        // 0x007d4878: b 0x7d4884
    v0 = 1;                                                     // 0x007d487c: addiu $v0, $zero, 1
label_0x7d4880:
    v0 = 0;                                                     // 0x007d4880: move $v0, $zero
label_0x7d4884:
    ra = *(int64_t*)(sp);                                       // 0x007d4884: ld $ra, 0($sp)
    return;                                                     // 0x007d4888: jr $ra
    sp = sp + 0x10;                                             // 0x007d488c: addiu $sp, $sp, 0x10
}
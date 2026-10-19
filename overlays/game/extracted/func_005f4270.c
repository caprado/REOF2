/** @category game/physics @status complete @author caprado */
void func_005f4270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x270;                                           // 0x005f4270: addiu $sp, $sp, -0x270
    v0 = 1;                                                     // 0x005f4274: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005f4278: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005f427c: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005f4280: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005f4284: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005f4288: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005f428c: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005f4290: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x005f4294: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005f4298: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f429c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f42a0: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f42a4: swc1 $f20, 0($sp)
    a1 = g_0024b118;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f42a8: lh $a1, -0x5fd8($gp)
    if (a1 == v0) goto label_0x5f42c4;                          // 0x005f42ac: beq $a1, $v0, 0x5f42c4
    s7 = a0;                                                    // 0x005f42b0: move $s7, $a0
    if (a1 == 0) goto label_0x5f5120;                           // 0x005f42b4: beqz $a1, 0x5f5120
    /* nop */                                                   // 0x005f42b8: nop 
    goto label_0x5f43a8;                                        // 0x005f42bc: b 0x5f43a8
    a0 = 0x75 << 16;                                            // 0x005f42c0: lui $a0, 0x75
label_0x5f42c4:
    a1 = sp + 0x258;                                            // 0x005f42c4: addiu $a1, $sp, 0x258
    func_005f5160();  // 5f5160                                 // 0x005f42c8: jal 0x5f5160
    a2 = 0;                                                     // 0x005f42cc: move $a2, $zero
    v0 = (int64_t)v0 << 0x38;                                   // 0x005f42d0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f42d4: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x5f5120;                           // 0x005f42d8: beqz $v0, 0x5f5120
    /* nop */                                                   // 0x005f42dc: nop 
    FPU_F0 = *(float*)((sp) + 0x258);  // Load float            // 0x005f42e0: lwc1 $f0, 0x258($sp)
    s1 = sp + 0x25c;                                            // 0x005f42e4: addiu $s1, $sp, 0x25c
    s0 = sp + 0x260;                                            // 0x005f42e8: addiu $s0, $sp, 0x260
    a0 = sp + 0x248;                                            // 0x005f42ec: addiu $a0, $sp, 0x248
    *(float*)((sp) + 0x248) = FPU_F0;  // Store float           // 0x005f42f0: swc1 $f0, 0x248($sp)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005f42f4: lwc1 $f0, 0($s1)
    *(float*)((sp) + 0x24c) = FPU_F0;  // Store float           // 0x005f42f8: swc1 $f0, 0x24c($sp)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005f42fc: lwc1 $f0, 0($s0)
    func_00191a70();  // 191a70                                 // 0x005f4300: jal 0x191a70
    *(float*)((sp) + 0x250) = FPU_F0;  // Store float           // 0x005f4304: swc1 $f0, 0x250($sp)
    FPU_F1 = *(float*)((s7) + 0x1c);  // Load float             // 0x005f4308: lwc1 $f1, 0x1c($s7)
    FPU_F20 = FPU_F0;                                           // 0x005f430c: mov.s $f20, $f0
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f4310: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f4314: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f4318: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5f4340;                          // 0x005f431c: bc1t 0x5f4340
    a0 = sp + 0x248;                                            // 0x005f4320: addiu $a0, $sp, 0x248
    FPU_F0 = *(float*)((gp) + -0x7de8);  // Load float          // 0x005f4324: lwc1 $f0, -0x7de8($gp)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005f4328: mul.s $f0, $f0, $f1
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005f432c: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5f433c;                          // 0x005f4330: bc1t 0x5f433c
    /* nop */                                                   // 0x005f4334: nop 
    FPU_F20 = FPU_F0;                                           // 0x005f4338: mov.s $f20, $f0
label_0x5f433c:
    a0 = sp + 0x248;                                            // 0x005f433c: addiu $a0, $sp, 0x248
label_0x5f4340:
    func_00191b30();  // 191b30                                 // 0x005f4340: jal 0x191b30
    /* nop */                                                   // 0x005f4344: nop 
    FPU_F12 = FPU_F20;                                          // 0x005f4348: mov.s $f12, $f20
    a0 = sp + 0x258;                                            // 0x005f434c: addiu $a0, $sp, 0x258
    func_003435d0();  // 3435d0                                 // 0x005f4350: jal 0x3435d0
    a1 = sp + 0x248;                                            // 0x005f4354: addiu $a1, $sp, 0x248
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x005f4358: lwc1 $f1, 0($s4)
    v0 = 0x0024b120;  // gp-0x5fd0                              // 0x005f435c: addiu $v0, $gp, -0x5fd0
    FPU_F0 = *(float*)((sp) + 0x258);  // Load float            // 0x005f4360: lwc1 $f0, 0x258($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f4364: add.s $f0, $f1, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x005f4368: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005f436c: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f4370: lwc1 $f1, 4($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f4374: add.s $f0, $f1, $f0
    *(float*)((s4) + 4) = FPU_F0;  // Store float               // 0x005f4378: swc1 $f0, 4($s4)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005f437c: lwc1 $f0, 0($s0)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x005f4380: lwc1 $f1, 8($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f4384: add.s $f0, $f1, $f0
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x005f4388: swc1 $f0, 8($s4)
    v1 = g_0024b114;  // Global at 0x0024b114 (gp-0x5fdc)       // 0x005f438c: lb $v1, -0x5fdc($gp)
    v0 = v0 + v1;                                               // 0x005f4390: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x005f4394: sb $zero, 0($v0)
    v0 = g_0024b114;  // Global at 0x0024b114 (gp-0x5fdc)       // 0x005f4398: lb $v0, -0x5fdc($gp)
    v0 = v0 + 1;                                                // 0x005f439c: addiu $v0, $v0, 1
    goto label_0x5f5120;                                        // 0x005f43a0: b 0x5f5120
    g_0024b114 = v0;  // Global at 0x0024b114 (gp-0x5fdc)       // 0x005f43a4: sb $v0, -0x5fdc($gp)
label_0x5f43a8:
    s1 = 0;                                                     // 0x005f43a8: move $s1, $zero
    a2 = 0;                                                     // 0x005f43ac: move $a2, $zero
    s3 = 0;                                                     // 0x005f43b0: move $s3, $zero
    s2 = 0;                                                     // 0x005f43b4: move $s2, $zero
    goto label_0x5f440c;                                        // 0x005f43b8: b 0x5f440c
    a0 = 0x00756900;  // a0 + 0x6900                            // 0x005f43bc: addiu $a0, $a0, 0x6900
label_0x5f43c0:
    v0 = a0 + v0;                                               // 0x005f43c0: addu $v0, $a0, $v0
    v0 = *(int16_t*)(v0);                                       // 0x005f43c4: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x5f43f0;                           // 0x005f43c8: bnez $v0, 0x5f43f0
    v1 = (int64_t)s2 << 0x38;                                   // 0x005f43cc: dsll32 $v1, $s2, 0x18
    v1 = (int64_t)s3 << 0x38;                                   // 0x005f43d0: dsll32 $v1, $s3, 0x18
    v0 = s3 + 1;                                                // 0x005f43d4: addiu $v0, $s3, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005f43d8: dsra32 $v1, $v1, 0x18
    s3 = (int64_t)v0 << 0x38;                                   // 0x005f43dc: dsll32 $s3, $v0, 0x18
    v1 = v1 + sp;                                               // 0x005f43e0: addu $v1, $v1, $sp
    s3 = (int64_t)s3 >> 0x38;                                   // 0x005f43e4: dsra32 $s3, $s3, 0x18
    goto label_0x5f4408;                                        // 0x005f43e8: b 0x5f4408
    *(uint8_t*)((v1) + 0x1b0) = a2;                             // 0x005f43ec: sb $a2, 0x1b0($v1)
label_0x5f43f0:
    v0 = s2 + 1;                                                // 0x005f43f0: addiu $v0, $s2, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005f43f4: dsra32 $v1, $v1, 0x18
    s2 = (int64_t)v0 << 0x38;                                   // 0x005f43f8: dsll32 $s2, $v0, 0x18
    v1 = v1 + sp;                                               // 0x005f43fc: addu $v1, $v1, $sp
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005f4400: dsra32 $s2, $s2, 0x18
    *(uint8_t*)((v1) + 0x170) = a2;                             // 0x005f4404: sb $a2, 0x170($v1)
label_0x5f4408:
    a2 = a2 + 1;                                                // 0x005f4408: addiu $a2, $a2, 1
label_0x5f440c:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x005f440c: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x5f43c0;                           // 0x005f4410: bnez $v0, 0x5f43c0
    v0 = a2 << 1;                                               // 0x005f4414: sll $v0, $a2, 1
    if (s3 == 0) goto label_0x5f4890;                           // 0x005f4418: beqz $s3, 0x5f4890
    /* nop */                                                   // 0x005f441c: nop 
    if (s2 == 0) goto label_0x5f4890;                           // 0x005f4420: beqz $s2, 0x5f4890
    v0 = (int64_t)s2 << 0x38;                                   // 0x005f4424: dsll32 $v0, $s2, 0x18
    s6 = 0;                                                     // 0x005f4428: move $s6, $zero
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f442c: dsra32 $v0, $v0, 0x18
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x005f4430: sw $v0, 0xd0($sp)
    v0 = (int64_t)s3 << 0x38;                                   // 0x005f4434: dsll32 $v0, $s3, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f4438: dsra32 $v0, $v0, 0x18
    goto label_0x5f4880;                                        // 0x005f443c: b 0x5f4880
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x005f4440: sw $v0, 0xc0($sp)
label_0x5f4444:
    s5 = 0;                                                     // 0x005f4444: move $s5, $zero
    goto label_0x5f486c;                                        // 0x005f4448: b 0x5f486c
    fp = v0 + 0x1b0;                                            // 0x005f444c: addiu $fp, $v0, 0x1b0
label_0x5f4450:
    a0 = 0;                                                     // 0x005f4450: move $a0, $zero
    s0 = v0 + 0x170;                                            // 0x005f4454: addiu $s0, $v0, 0x170
    v0 = (int64_t)s1 << 0x38;                                   // 0x005f4458: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f445c: dsra32 $v0, $v0, 0x18
    goto label_0x5f447c;                                        // 0x005f4460: b 0x5f447c
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x005f4464: sw $v0, 0xb0($sp)
label_0x5f4468:
    v1 = *(int8_t*)(s0);                                        // 0x005f4468: lb $v1, 0($s0)
    v0 = *(int8_t*)((v0) + 0xf0);                               // 0x005f446c: lb $v0, 0xf0($v0)
    if (v1 == v0) goto label_0x5f448c;                          // 0x005f4470: beq $v1, $v0, 0x5f448c
    /* nop */                                                   // 0x005f4474: nop 
    a0 = a0 + 1;                                                // 0x005f4478: addiu $a0, $a0, 1
label_0x5f447c:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x005f447c: lw $v0, 0xb0($sp)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x005f4480: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x5f4468;                           // 0x005f4484: bnez $v0, 0x5f4468
    v0 = a0 + sp;                                               // 0x005f4488: addu $v0, $a0, $sp
label_0x5f448c:
    v0 = *(int8_t*)(s0);                                        // 0x005f448c: lb $v0, 0($s0)
    a1 = 0x75 << 16;                                            // 0x005f4490: lui $a1, 0x75
    a0 = *(int8_t*)(fp);                                        // 0x005f4494: lb $a0, 0($fp)
    a1 = 0x00756a40;  // a1 + 0x6a40                            // 0x005f4498: addiu $a1, $a1, 0x6a40
    v1 = v0 << 3;                                               // 0x005f449c: sll $v1, $v0, 3
    a2 = v1 - v0;                                               // 0x005f44a0: subu $a2, $v1, $v0
    v1 = a0 << 3;                                               // 0x005f44a4: sll $v1, $a0, 3
    a0 = v1 - a0;                                               // 0x005f44a8: subu $a0, $v1, $a0
    v1 = a2 << 3;                                               // 0x005f44ac: sll $v1, $a2, 3
    a0 = a0 << 3;                                               // 0x005f44b0: sll $a0, $a0, 3
    v1 = a1 + v1;                                               // 0x005f44b4: addu $v1, $a1, $v1
    a0 = a1 + a0;                                               // 0x005f44b8: addu $a0, $a1, $a0
    FPU_F0 = *(float*)((v1) + 0x28);  // Load float             // 0x005f44bc: lwc1 $f0, 0x28($v1)
    FPU_F1 = *(float*)((a0) + 0x28);  // Load float             // 0x005f44c0: lwc1 $f1, 0x28($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f44c4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f451c;                         // 0x005f44c8: bc1f 0x5f451c
    /* nop */                                                   // 0x005f44cc: nop 
    FPU_F1 = *(float*)((a0) + 0x2c);  // Load float             // 0x005f44d0: lwc1 $f1, 0x2c($a0)
    FPU_F0 = *(float*)((v1) + 0x2c);  // Load float             // 0x005f44d4: lwc1 $f0, 0x2c($v1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f44d8: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f451c;                         // 0x005f44dc: bc1f 0x5f451c
    /* nop */                                                   // 0x005f44e0: nop 
    FPU_F1 = *(float*)((a0) + 0x30);  // Load float             // 0x005f44e4: lwc1 $f1, 0x30($a0)
    FPU_F0 = *(float*)((v1) + 0x30);  // Load float             // 0x005f44e8: lwc1 $f0, 0x30($v1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f44ec: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f451c;                         // 0x005f44f0: bc1f 0x5f451c
    /* nop */                                                   // 0x005f44f4: nop 
    v1 = *(int32_t*)((sp) + 0xb0);                              // 0x005f44f8: lw $v1, 0xb0($sp)
    a0 = v1 + sp;                                               // 0x005f44fc: addu $a0, $v1, $sp
    v1 = 1;                                                     // 0x005f4500: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x130) = v1;                             // 0x005f4504: sb $v1, 0x130($a0)
    v1 = s1 + 1;                                                // 0x005f4508: addiu $v1, $s1, 1
    *(uint8_t*)((a0) + 0xf0) = v0;                              // 0x005f450c: sb $v0, 0xf0($a0)
    s1 = (int64_t)v1 << 0x38;                                   // 0x005f4510: dsll32 $s1, $v1, 0x18
    goto label_0x5f4868;                                        // 0x005f4514: b 0x5f4868
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005f4518: dsra32 $s1, $s1, 0x18
label_0x5f451c:
    FPU_F2 = *(float*)((a0) + 0x2c);  // Load float             // 0x005f451c: lwc1 $f2, 0x2c($a0)
    v0 = 0x3f80 << 16;                                          // 0x005f4520: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005f4524: mtc1 $v0, $f1
    /* nop */                                                   // 0x005f4528: nop 
    FPU_cond = (FPU_F1 == FPU_F2);                              // 0x005f452c: c.eq.s $f1, $f2
    if (FPU_cond) goto label_0x5f4868;                          // 0x005f4530: bc1t 0x5f4868
    v0 = 0xbf80 << 16;                                          // 0x005f4534: lui $v0, 0xbf80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f4538: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f453c: nop 
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x005f4540: c.eq.s $f0, $f2
    if (FPU_cond) goto label_0x5f4868;                          // 0x005f4544: bc1t 0x5f4868
    /* nop */                                                   // 0x005f4548: nop 
    FPU_F2 = *(float*)((v1) + 0x2c);  // Load float             // 0x005f454c: lwc1 $f2, 0x2c($v1)
    FPU_cond = (FPU_F1 == FPU_F2);                              // 0x005f4550: c.eq.s $f1, $f2
    if (FPU_cond) goto label_0x5f4868;                          // 0x005f4554: bc1t 0x5f4868
    /* nop */                                                   // 0x005f4558: nop 
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x005f455c: c.eq.s $f0, $f2
    if (FPU_cond) goto label_0x5f4868;                          // 0x005f4560: bc1t 0x5f4868
    a3 = a0 + 4;                                                // 0x005f4564: addiu $a3, $a0, 4
    a2 = 0;                                                     // 0x005f4568: move $a2, $zero
    a0 = 0;                                                     // 0x005f456c: move $a0, $zero
    v0 = 0x75 << 16;                                            // 0x005f4570: lui $v0, 0x75
    v0 = 0x00756a40;  // v0 + 0x6a40                            // 0x005f4574: addiu $v0, $v0, 0x6a40
label_0x5f4578:
    t1 = *(int8_t*)(s0);                                        // 0x005f4578: lb $t1, 0($s0)
    a1 = 0;                                                     // 0x005f457c: move $a1, $zero
    t0 = t1 << 3;                                               // 0x005f4580: sll $t0, $t1, 3
    t0 = t0 - t1;                                               // 0x005f4584: subu $t0, $t0, $t1
    t0 = t0 << 3;                                               // 0x005f4588: sll $t0, $t0, 3
    t0 = v0 + t0;                                               // 0x005f458c: addu $t0, $v0, $t0
    goto label_0x5f4600;                                        // 0x005f4590: b 0x5f4600
    t1 = t0 + 4;                                                // 0x005f4594: addiu $t1, $t0, 4
label_0x5f4598:
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x005f4598: lwc1 $f1, 0($a3)
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x005f459c: lwc1 $f0, 0($t1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f45a0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f45f0;                         // 0x005f45a4: bc1f 0x5f45f0
    /* nop */                                                   // 0x005f45a8: nop 
    FPU_F1 = *(float*)((a3) + 4);  // Load float                // 0x005f45ac: lwc1 $f1, 4($a3)
    FPU_F0 = *(float*)((t1) + 4);  // Load float                // 0x005f45b0: lwc1 $f0, 4($t1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f45b4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f45f0;                         // 0x005f45b8: bc1f 0x5f45f0
    /* nop */                                                   // 0x005f45bc: nop 
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x005f45c0: lwc1 $f1, 8($a3)
    FPU_F0 = *(float*)((t1) + 8);  // Load float                // 0x005f45c4: lwc1 $f0, 8($t1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f45c8: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f45f0;                         // 0x005f45cc: bc1f 0x5f45f0
    t0 = (int64_t)a0 << 0x38;                                   // 0x005f45d0: dsll32 $t0, $a0, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x005f45d4: dsra32 $t0, $t0, 0x18
    a0 = a0 + 1;                                                // 0x005f45d8: addiu $a0, $a0, 1
    t0 = t0 + sp;                                               // 0x005f45dc: addu $t0, $t0, $sp
    a0 = (int64_t)a0 << 0x38;                                   // 0x005f45e0: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005f45e4: dsra32 $a0, $a0, 0x18
    goto label_0x5f4614;                                        // 0x005f45e8: b 0x5f4614
    *(uint8_t*)((t0) + 0x26c) = a1;                             // 0x005f45ec: sb $a1, 0x26c($t0)
label_0x5f45f0:
    a1 = a1 + 1;                                                // 0x005f45f0: addiu $a1, $a1, 1
    t1 = t1 + 0xc;                                              // 0x005f45f4: addiu $t1, $t1, 0xc
    a1 = (int64_t)a1 << 0x38;                                   // 0x005f45f8: dsll32 $a1, $a1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005f45fc: dsra32 $a1, $a1, 0x18
label_0x5f4600:
    t0 = (int64_t)a1 << 0x38;                                   // 0x005f4600: dsll32 $t0, $a1, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x005f4604: dsra32 $t0, $t0, 0x18
    t0 = (t0 < 3) ? 1 : 0;                                      // 0x005f4608: slti $t0, $t0, 3
    if (t0 != 0) goto label_0x5f4598;                           // 0x005f460c: bnez $t0, 0x5f4598
    /* nop */                                                   // 0x005f4610: nop 
label_0x5f4614:
    a1 = a2 + 1;                                                // 0x005f4614: addiu $a1, $a2, 1
    a2 = (int64_t)a1 << 0x38;                                   // 0x005f4618: dsll32 $a2, $a1, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005f461c: dsra32 $a2, $a2, 0x18
    a1 = (a2 < 3) ? 1 : 0;                                      // 0x005f4620: slti $a1, $a2, 3
    if (a1 != 0) goto label_0x5f4578;                           // 0x005f4624: bnez $a1, 0x5f4578
    a3 = a3 + 0xc;                                              // 0x005f4628: addiu $a3, $a3, 0xc
    v0 = (int64_t)a0 << 0x38;                                   // 0x005f462c: dsll32 $v0, $a0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f4630: dsra32 $v0, $v0, 0x18
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x005f4634: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5f4868;                           // 0x005f4638: bnez $v0, 0x5f4868
    /* nop */                                                   // 0x005f463c: nop 
    a0 = sp + 0x26d;                                            // 0x005f4640: addiu $a0, $sp, 0x26d
    a1 = *(uint8_t*)((sp) + 0x26c);                             // 0x005f4644: lbu $a1, 0x26c($sp)
    a0 = *(uint8_t*)(a0);                                       // 0x005f4648: lbu $a0, 0($a0)
    a2 = 1;                                                     // 0x005f464c: addiu $a2, $zero, 1
    v0 = 0xff;                                                  // 0x005f4650: daddiu $v0, $zero, 0xff
    a3 = 0;                                                     // 0x005f4654: move $a3, $zero
    a1 = a2 << a1;                                              // 0x005f4658: sllv $a1, $a2, $a1
    a0 = a2 << a0;                                              // 0x005f465c: sllv $a0, $a2, $a0
    a0 = a1 | a0;                                               // 0x005f4660: or $a0, $a1, $a0
    goto label_0x5f4688;                                        // 0x005f4664: b 0x5f4688
    t0 = a0 & 0xff;                                             // 0x005f4668: andi $t0, $a0, 0xff
label_0x5f466c:
    a0 = t0 & a0;                                               // 0x005f466c: and $a0, $t0, $a0
    if (a0 != 0) goto label_0x5f4680;                           // 0x005f4670: bnez $a0, 0x5f4680
    a0 = a3 + 1;                                                // 0x005f4674: addiu $a0, $a3, 1
    goto label_0x5f469c;                                        // 0x005f4678: b 0x5f469c
    v0 = a3 & 0xff;                                             // 0x005f467c: andi $v0, $a3, 0xff
label_0x5f4680:
    a3 = (int64_t)a0 << 0x38;                                   // 0x005f4680: dsll32 $a3, $a0, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005f4684: dsra32 $a3, $a3, 0x18
label_0x5f4688:
    a1 = (int64_t)a3 << 0x38;                                   // 0x005f4688: dsll32 $a1, $a3, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005f468c: dsra32 $a1, $a1, 0x18
    a0 = (a1 < 3) ? 1 : 0;                                      // 0x005f4690: slti $a0, $a1, 3
    if (a0 != 0) goto label_0x5f466c;                           // 0x005f4694: bnez $a0, 0x5f466c
    a0 = a2 << a1;                                              // 0x005f4698: sllv $a0, $a2, $a1
label_0x5f469c:
    a0 = v0 & 0xff;                                             // 0x005f469c: andi $a0, $v0, 0xff
    v0 = 0xff;                                                  // 0x005f46a0: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x5f4868;                          // 0x005f46a4: beq $a0, $v0, 0x5f4868
    /* nop */                                                   // 0x005f46a8: nop 
    v0 = 2;                                                     // 0x005f46ac: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x5f4778;                          // 0x005f46b0: beq $a0, $v0, 0x5f4778
    v0 = 1;                                                     // 0x005f46b4: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x5f4724;                          // 0x005f46b8: beq $a0, $v0, 0x5f4724
    /* nop */                                                   // 0x005f46bc: nop 
    if (a0 == 0) goto label_0x5f46d0;                           // 0x005f46c0: beqz $a0, 0x5f46d0
    /* nop */                                                   // 0x005f46c4: nop 
    goto label_0x5f47cc;                                        // 0x005f46c8: b 0x5f47cc
    a2 = *(int8_t*)(fp);                                        // 0x005f46cc: lb $a2, 0($fp)
label_0x5f46d0:
    FPU_F0 = *(float*)((v1) + 4);  // Load float                // 0x005f46d0: lwc1 $f0, 4($v1)
    a0 = 0x75 << 16;                                            // 0x005f46d4: lui $a0, 0x75
    a0 = 0x00756a40;  // a0 + 0x6a40                            // 0x005f46d8: addiu $a0, $a0, 0x6a40
    *(float*)((sp) + 0x228) = FPU_F0;  // Store float           // 0x005f46dc: swc1 $f0, 0x228($sp)
    v1 = *(int8_t*)(s0);                                        // 0x005f46e0: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f46e4: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f46e8: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f46ec: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f46f0: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005f46f4: lwc1 $f0, 8($v0)
    v0 = sp + 0x22c;                                            // 0x005f46f8: addiu $v0, $sp, 0x22c
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f46fc: swc1 $f0, 0($v0)
    v1 = *(int8_t*)(s0);                                        // 0x005f4700: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f4704: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f4708: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f470c: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f4710: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005f4714: lwc1 $f0, 0xc($v0)
    v0 = sp + 0x230;                                            // 0x005f4718: addiu $v0, $sp, 0x230
    goto label_0x5f47c8;                                        // 0x005f471c: b 0x5f47c8
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f4720: swc1 $f0, 0($v0)
label_0x5f4724:
    FPU_F0 = *(float*)((v1) + 0x10);  // Load float             // 0x005f4724: lwc1 $f0, 0x10($v1)
    a0 = 0x75 << 16;                                            // 0x005f4728: lui $a0, 0x75
    a0 = 0x00756a40;  // a0 + 0x6a40                            // 0x005f472c: addiu $a0, $a0, 0x6a40
    *(float*)((sp) + 0x228) = FPU_F0;  // Store float           // 0x005f4730: swc1 $f0, 0x228($sp)
    v1 = *(int8_t*)(s0);                                        // 0x005f4734: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f4738: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f473c: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f4740: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f4744: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 0x14);  // Load float             // 0x005f4748: lwc1 $f0, 0x14($v0)
    v0 = sp + 0x22c;                                            // 0x005f474c: addiu $v0, $sp, 0x22c
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f4750: swc1 $f0, 0($v0)
    v1 = *(int8_t*)(s0);                                        // 0x005f4754: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f4758: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f475c: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f4760: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f4764: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 0x18);  // Load float             // 0x005f4768: lwc1 $f0, 0x18($v0)
    v0 = sp + 0x230;                                            // 0x005f476c: addiu $v0, $sp, 0x230
    goto label_0x5f47c8;                                        // 0x005f4770: b 0x5f47c8
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f4774: swc1 $f0, 0($v0)
label_0x5f4778:
    FPU_F0 = *(float*)((v1) + 0x1c);  // Load float             // 0x005f4778: lwc1 $f0, 0x1c($v1)
    a0 = 0x75 << 16;                                            // 0x005f477c: lui $a0, 0x75
    a0 = 0x00756a40;  // a0 + 0x6a40                            // 0x005f4780: addiu $a0, $a0, 0x6a40
    *(float*)((sp) + 0x228) = FPU_F0;  // Store float           // 0x005f4784: swc1 $f0, 0x228($sp)
    v1 = *(int8_t*)(s0);                                        // 0x005f4788: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f478c: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f4790: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f4794: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f4798: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 0x20);  // Load float             // 0x005f479c: lwc1 $f0, 0x20($v0)
    v0 = sp + 0x22c;                                            // 0x005f47a0: addiu $v0, $sp, 0x22c
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f47a4: swc1 $f0, 0($v0)
    v1 = *(int8_t*)(s0);                                        // 0x005f47a8: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f47ac: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f47b0: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f47b4: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f47b8: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 0x24);  // Load float             // 0x005f47bc: lwc1 $f0, 0x24($v0)
    v0 = sp + 0x230;                                            // 0x005f47c0: addiu $v0, $sp, 0x230
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f47c4: swc1 $f0, 0($v0)
label_0x5f47c8:
    a2 = *(int8_t*)(fp);                                        // 0x005f47c8: lb $a2, 0($fp)
label_0x5f47cc:
    v0 = 0x75 << 16;                                            // 0x005f47cc: lui $v0, 0x75
    v0 = 0x00756a40;  // v0 + 0x6a40                            // 0x005f47d0: addiu $v0, $v0, 0x6a40
    a0 = sp + 0x238;                                            // 0x005f47d4: addiu $a0, $sp, 0x238
    a1 = sp + 0x228;                                            // 0x005f47d8: addiu $a1, $sp, 0x228
    v1 = a2 << 3;                                               // 0x005f47dc: sll $v1, $a2, 3
    v1 = v1 - a2;                                               // 0x005f47e0: subu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x005f47e4: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005f47e8: addu $v0, $v0, $v1
    func_00343410();  // 343410                                 // 0x005f47ec: jal 0x343410
    a2 = v0 + 4;                                                // 0x005f47f0: addiu $a2, $v0, 4
    a1 = *(int8_t*)(fp);                                        // 0x005f47f4: lb $a1, 0($fp)
    v0 = 0x75 << 16;                                            // 0x005f47f8: lui $v0, 0x75
    v0 = 0x00756a40;  // v0 + 0x6a40                            // 0x005f47fc: addiu $v0, $v0, 0x6a40
    a0 = sp + 0x238;                                            // 0x005f4800: addiu $a0, $sp, 0x238
    v1 = a1 << 3;                                               // 0x005f4804: sll $v1, $a1, 3
    v1 = v1 - a1;                                               // 0x005f4808: subu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005f480c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005f4810: addu $v0, $v0, $v1
    func_00191ba0();  // 191ba0                                 // 0x005f4814: jal 0x191ba0
    a1 = v0 + 0x28;                                             // 0x005f4818: addiu $a1, $v0, 0x28
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f481c: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f4820: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f4824: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5f4834;                         // 0x005f4828: bc1f 0x5f4834
    v0 = 1;                                                     // 0x005f482c: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x005f4830: move $v0, $zero
label_0x5f4834:
    v0 = v0 ^ 1;                                                // 0x005f4834: xori $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x005f4838: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x5f4868;                           // 0x005f483c: beqz $v0, 0x5f4868
    /* nop */                                                   // 0x005f4840: nop 
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x005f4844: lw $v0, 0xb0($sp)
    a0 = v0 + sp;                                               // 0x005f4848: addu $a0, $v0, $sp
    v0 = 2;                                                     // 0x005f484c: addiu $v0, $zero, 2
    *(uint8_t*)((a0) + 0x130) = v0;                             // 0x005f4850: sb $v0, 0x130($a0)
    v1 = *(int8_t*)(s0);                                        // 0x005f4854: lb $v1, 0($s0)
    v0 = s1 + 1;                                                // 0x005f4858: addiu $v0, $s1, 1
    s1 = (int64_t)v0 << 0x38;                                   // 0x005f485c: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005f4860: dsra32 $s1, $s1, 0x18
    *(uint8_t*)((a0) + 0xf0) = v1;                              // 0x005f4864: sb $v1, 0xf0($a0)
label_0x5f4868:
    s5 = s5 + 1;                                                // 0x005f4868: addiu $s5, $s5, 1
label_0x5f486c:
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x005f486c: lw $v0, 0xd0($sp)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x005f4870: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x5f4450;                           // 0x005f4874: bnez $v0, 0x5f4450
    v0 = s5 + sp;                                               // 0x005f4878: addu $v0, $s5, $sp
    s6 = s6 + 1;                                                // 0x005f487c: addiu $s6, $s6, 1
label_0x5f4880:
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x005f4880: lw $v0, 0xc0($sp)
    v0 = (s6 < v0) ? 1 : 0;                                     // 0x005f4884: slt $v0, $s6, $v0
    if (v0 != 0) goto label_0x5f4444;                           // 0x005f4888: bnez $v0, 0x5f4444
    v0 = s6 + sp;                                               // 0x005f488c: addu $v0, $s6, $sp
label_0x5f4890:
    s2 = (int64_t)s2 << 0x38;                                   // 0x005f4890: dsll32 $s2, $s2, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005f4894: dsra32 $s2, $s2, 0x18
    v0 = (s2 < 2) ? 1 : 0;                                      // 0x005f4898: slti $v0, $s2, 2
    if (v0 != 0) goto label_0x5f4a0c;                           // 0x005f489c: bnez $v0, 0x5f4a0c
    s0 = (int64_t)s1 << 0x38;                                   // 0x005f48a0: dsll32 $s0, $s1, 0x18
    t3 = 0x75 << 16;                                            // 0x005f48a4: lui $t3, 0x75
    a1 = 0;                                                     // 0x005f48a8: move $a1, $zero
    t0 = s2 + -1;                                               // 0x005f48ac: addiu $t0, $s2, -1
    v1 = 1;                                                     // 0x005f48b0: addiu $v1, $zero, 1
    t2 = 3;                                                     // 0x005f48b4: addiu $t2, $zero, 3
    goto label_0x5f49fc;                                        // 0x005f48b8: b 0x5f49fc
    t3 = 0x00756980;  // t3 + 0x6980                            // 0x005f48bc: addiu $t3, $t3, 0x6980
label_0x5f48c0:
    t1 = (int64_t)s1 << 0x38;                                   // 0x005f48c0: dsll32 $t1, $s1, 0x18
    t4 = 0;                                                     // 0x005f48c4: move $t4, $zero
    a2 = 0;                                                     // 0x005f48c8: move $a2, $zero
    t1 = (int64_t)t1 >> 0x38;                                   // 0x005f48cc: dsra32 $t1, $t1, 0x18
    goto label_0x5f48f4;                                        // 0x005f48d0: b 0x5f48f4
    a3 = v0 + 0x170;                                            // 0x005f48d4: addiu $a3, $v0, 0x170
label_0x5f48d8:
    a0 = *(int8_t*)(a3);                                        // 0x005f48d8: lb $a0, 0($a3)
    v0 = *(int8_t*)((v0) + 0xf0);                               // 0x005f48dc: lb $v0, 0xf0($v0)
    if (a0 != v0) goto label_0x5f48f0;                          // 0x005f48e0: bne $a0, $v0, 0x5f48f0
    /* nop */                                                   // 0x005f48e4: nop 
    goto label_0x5f4900;                                        // 0x005f48e8: b 0x5f4900
    t4 = v1;                                                    // 0x005f48ec: move $t4, $v1
label_0x5f48f0:
    a2 = a2 + 1;                                                // 0x005f48f0: addiu $a2, $a2, 1
label_0x5f48f4:
    v0 = (a2 < t1) ? 1 : 0;                                     // 0x005f48f4: slt $v0, $a2, $t1
    if (v0 != 0) goto label_0x5f48d8;                           // 0x005f48f8: bnez $v0, 0x5f48d8
    v0 = a2 + sp;                                               // 0x005f48fc: addu $v0, $a2, $sp
label_0x5f4900:
    v0 = (int64_t)t4 << 0x38;                                   // 0x005f4900: dsll32 $v0, $t4, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f4904: dsra32 $v0, $v0, 0x18
    if (v0 == v1) goto label_0x5f49f8;                          // 0x005f4908: beq $v0, $v1, 0x5f49f8
    a0 = v1;                                                    // 0x005f490c: move $a0, $v1
    goto label_0x5f49f0;                                        // 0x005f4910: b 0x5f49f0
    v0 = (a0 < s2) ? 1 : 0;                                     // 0x005f4914: slt $v0, $a0, $s2
label_0x5f4918:
    a2 = (int64_t)s1 << 0x38;                                   // 0x005f4918: dsll32 $a2, $s1, 0x18
    t5 = 0;                                                     // 0x005f491c: move $t5, $zero
    t4 = 0;                                                     // 0x005f4920: move $t4, $zero
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005f4924: dsra32 $a2, $a2, 0x18
    goto label_0x5f494c;                                        // 0x005f4928: b 0x5f494c
    t6 = v0 + 0x170;                                            // 0x005f492c: addiu $t6, $v0, 0x170
label_0x5f4930:
    t1 = *(int8_t*)(t6);                                        // 0x005f4930: lb $t1, 0($t6)
    v0 = *(int8_t*)((v0) + 0xf0);                               // 0x005f4934: lb $v0, 0xf0($v0)
    if (t1 != v0) goto label_0x5f4948;                          // 0x005f4938: bne $t1, $v0, 0x5f4948
    /* nop */                                                   // 0x005f493c: nop 
    goto label_0x5f4958;                                        // 0x005f4940: b 0x5f4958
    t5 = v1;                                                    // 0x005f4944: move $t5, $v1
label_0x5f4948:
    t4 = t4 + 1;                                                // 0x005f4948: addiu $t4, $t4, 1
label_0x5f494c:
    v0 = (t4 < a2) ? 1 : 0;                                     // 0x005f494c: slt $v0, $t4, $a2
    if (v0 != 0) goto label_0x5f4930;                           // 0x005f4950: bnez $v0, 0x5f4930
    v0 = t4 + sp;                                               // 0x005f4954: addu $v0, $t4, $sp
label_0x5f4958:
    v0 = (int64_t)t5 << 0x38;                                   // 0x005f4958: dsll32 $v0, $t5, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f495c: dsra32 $v0, $v0, 0x18
    if (v0 == v1) goto label_0x5f49e8;                          // 0x005f4960: beq $v0, $v1, 0x5f49e8
    /* nop */                                                   // 0x005f4964: nop 
    v0 = *(int8_t*)(t6);                                        // 0x005f4968: lb $v0, 0($t6)
    t5 = *(int8_t*)(a3);                                        // 0x005f496c: lb $t5, 0($a3)
    if (t5 == v0) goto label_0x5f49e8;                          // 0x005f4970: beq $t5, $v0, 0x5f49e8
    t4 = v0 << 1;                                               // 0x005f4974: sll $t4, $v0, 1
    t1 = t5 << 1;                                               // 0x005f4978: sll $t1, $t5, 1
    t1 = t1 + t5;                                               // 0x005f497c: addu $t1, $t1, $t5
    t4 = t4 + v0;                                               // 0x005f4980: addu $t4, $t4, $v0
    t4 = t4 << 2;                                               // 0x005f4984: sll $t4, $t4, 2
    t1 = t1 << 2;                                               // 0x005f4988: sll $t1, $t1, 2
    t4 = t3 + t4;                                               // 0x005f498c: addu $t4, $t3, $t4
    t1 = t3 + t1;                                               // 0x005f4990: addu $t1, $t3, $t1
    FPU_F1 = *(float*)(t1);  // Load float                      // 0x005f4994: lwc1 $f1, 0($t1)
    FPU_F0 = *(float*)(t4);  // Load float                      // 0x005f4998: lwc1 $f0, 0($t4)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f499c: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f49e8;                         // 0x005f49a0: bc1f 0x5f49e8
    /* nop */                                                   // 0x005f49a4: nop 
    FPU_F1 = *(float*)((t1) + 4);  // Load float                // 0x005f49a8: lwc1 $f1, 4($t1)
    FPU_F0 = *(float*)((t4) + 4);  // Load float                // 0x005f49ac: lwc1 $f0, 4($t4)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f49b0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f49e8;                         // 0x005f49b4: bc1f 0x5f49e8
    /* nop */                                                   // 0x005f49b8: nop 
    FPU_F1 = *(float*)((t1) + 8);  // Load float                // 0x005f49bc: lwc1 $f1, 8($t1)
    FPU_F0 = *(float*)((t4) + 8);  // Load float                // 0x005f49c0: lwc1 $f0, 8($t4)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f49c4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f49e8;                         // 0x005f49c8: bc1f 0x5f49e8
    /* nop */                                                   // 0x005f49cc: nop 
    t1 = a2 + sp;                                               // 0x005f49d0: addu $t1, $a2, $sp
    a2 = s1 + 1;                                                // 0x005f49d4: addiu $a2, $s1, 1
    *(uint8_t*)((t1) + 0x130) = t2;                             // 0x005f49d8: sb $t2, 0x130($t1)
    s1 = (int64_t)a2 << 0x38;                                   // 0x005f49dc: dsll32 $s1, $a2, 0x18
    *(uint8_t*)((t1) + 0xf0) = v0;                              // 0x005f49e0: sb $v0, 0xf0($t1)
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005f49e4: dsra32 $s1, $s1, 0x18
label_0x5f49e8:
    a0 = a0 + 1;                                                // 0x005f49e8: addiu $a0, $a0, 1
    v0 = (a0 < s2) ? 1 : 0;                                     // 0x005f49ec: slt $v0, $a0, $s2
label_0x5f49f0:
    if (v0 != 0) goto label_0x5f4918;                           // 0x005f49f0: bnez $v0, 0x5f4918
    v0 = a0 + sp;                                               // 0x005f49f4: addu $v0, $a0, $sp
label_0x5f49f8:
    a1 = a1 + 1;                                                // 0x005f49f8: addiu $a1, $a1, 1
label_0x5f49fc:
    v0 = (a1 < t0) ? 1 : 0;                                     // 0x005f49fc: slt $v0, $a1, $t0
    if (v0 != 0) goto label_0x5f48c0;                           // 0x005f4a00: bnez $v0, 0x5f48c0
    v0 = a1 + sp;                                               // 0x005f4a04: addu $v0, $a1, $sp
    s0 = (int64_t)s1 << 0x38;                                   // 0x005f4a08: dsll32 $s0, $s1, 0x18
label_0x5f4a0c:
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005f4a0c: dsra32 $s0, $s0, 0x18
    if (s0 <= 0) goto label_0x5f4e00;                           // 0x005f4a10: blez $s0, 0x5f4e00
    s6 = sp + 0x1fc;                                            // 0x005f4a14: addiu $s6, $sp, 0x1fc
    at = (s0 < s2) ? 1 : 0;                                     // 0x005f4a18: slt $at, $s0, $s2
    if (at == 0) goto label_0x5f4dfc;                           // 0x005f4a1c: beqz $at, 0x5f4dfc
    s6 = 0;                                                     // 0x005f4a20: move $s6, $zero
    goto label_0x5f4dec;                                        // 0x005f4a24: b 0x5f4dec
    s0 = (int64_t)s1 << 0x38;                                   // 0x005f4a28: dsll32 $s0, $s1, 0x18
label_0x5f4a2c:
    v0 = 1;                                                     // 0x005f4a2c: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 0x130);                              // 0x005f4a30: lb $v1, 0x130($a0)
    if (v1 != v0) goto label_0x5f4de4;                          // 0x005f4a34: bne $v1, $v0, 0x5f4de4
    v0 = a0 + 0xf0;                                             // 0x005f4a38: addiu $v0, $a0, 0xf0
    s5 = 0;                                                     // 0x005f4a3c: move $s5, $zero
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x005f4a40: sw $v0, 0xe0($sp)
    goto label_0x5f4dd8;                                        // 0x005f4a44: b 0x5f4dd8
    fp = a0 + 0x1b0;                                            // 0x005f4a48: addiu $fp, $a0, 0x1b0
label_0x5f4a4c:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x005f4a4c: lw $v0, 0xe0($sp)
    a0 = *(int8_t*)(v0);                                        // 0x005f4a50: lb $a0, 0($v0)
    v0 = s5 + sp;                                               // 0x005f4a54: addu $v0, $s5, $sp
    s0 = v0 + 0x170;                                            // 0x005f4a58: addiu $s0, $v0, 0x170
    a1 = *(int8_t*)(s0);                                        // 0x005f4a5c: lb $a1, 0($s0)
    if (a1 == a0) goto label_0x5f4dd4;                          // 0x005f4a60: beq $a1, $a0, 0x5f4dd4
    v1 = a0 << 3;                                               // 0x005f4a64: sll $v1, $a0, 3
    v0 = 0x75 << 16;                                            // 0x005f4a68: lui $v0, 0x75
    a0 = v1 - a0;                                               // 0x005f4a6c: subu $a0, $v1, $a0
    v0 = 0x00756a40;  // v0 + 0x6a40                            // 0x005f4a70: addiu $v0, $v0, 0x6a40
    a0 = a0 << 3;                                               // 0x005f4a74: sll $a0, $a0, 3
    v1 = 0x3f80 << 16;                                          // 0x005f4a78: lui $v1, 0x3f80
    a0 = v0 + a0;                                               // 0x005f4a7c: addu $a0, $v0, $a0
    FPU_F2 = *(float*)((a0) + 0x2c);  // Load float             // 0x005f4a80: lwc1 $f2, 0x2c($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005f4a84: mtc1 $v1, $f1
    /* nop */                                                   // 0x005f4a88: nop 
    FPU_cond = (FPU_F1 == FPU_F2);                              // 0x005f4a8c: c.eq.s $f1, $f2
    if (FPU_cond) goto label_0x5f4dd4;                          // 0x005f4a90: bc1t 0x5f4dd4
    /* nop */                                                   // 0x005f4a94: nop 
    v1 = 0xbf80 << 16;                                          // 0x005f4a98: lui $v1, 0xbf80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f4a9c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f4aa0: nop 
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x005f4aa4: c.eq.s $f0, $f2
    if (FPU_cond) goto label_0x5f4dd4;                          // 0x005f4aa8: bc1t 0x5f4dd4
    v1 = a1 << 3;                                               // 0x005f4aac: sll $v1, $a1, 3
    v1 = v1 - a1;                                               // 0x005f4ab0: subu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005f4ab4: sll $v1, $v1, 3
    v1 = v0 + v1;                                               // 0x005f4ab8: addu $v1, $v0, $v1
    FPU_F2 = *(float*)((v1) + 0x2c);  // Load float             // 0x005f4abc: lwc1 $f2, 0x2c($v1)
    FPU_cond = (FPU_F1 == FPU_F2);                              // 0x005f4ac0: c.eq.s $f1, $f2
    if (FPU_cond) goto label_0x5f4dd4;                          // 0x005f4ac4: bc1t 0x5f4dd4
    /* nop */                                                   // 0x005f4ac8: nop 
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x005f4acc: c.eq.s $f0, $f2
    if (FPU_cond) goto label_0x5f4dd4;                          // 0x005f4ad0: bc1t 0x5f4dd4
    a3 = a0 + 4;                                                // 0x005f4ad4: addiu $a3, $a0, 4
    a2 = 0;                                                     // 0x005f4ad8: move $a2, $zero
    a0 = 0;                                                     // 0x005f4adc: move $a0, $zero
label_0x5f4ae0:
    t1 = *(int8_t*)(s0);                                        // 0x005f4ae0: lb $t1, 0($s0)
    a1 = 0;                                                     // 0x005f4ae4: move $a1, $zero
    t0 = t1 << 3;                                               // 0x005f4ae8: sll $t0, $t1, 3
    t0 = t0 - t1;                                               // 0x005f4aec: subu $t0, $t0, $t1
    t0 = t0 << 3;                                               // 0x005f4af0: sll $t0, $t0, 3
    t0 = v0 + t0;                                               // 0x005f4af4: addu $t0, $v0, $t0
    goto label_0x5f4b68;                                        // 0x005f4af8: b 0x5f4b68
    t1 = t0 + 4;                                                // 0x005f4afc: addiu $t1, $t0, 4
label_0x5f4b00:
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x005f4b00: lwc1 $f1, 0($a3)
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x005f4b04: lwc1 $f0, 0($t1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f4b08: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f4b58;                         // 0x005f4b0c: bc1f 0x5f4b58
    /* nop */                                                   // 0x005f4b10: nop 
    FPU_F1 = *(float*)((a3) + 4);  // Load float                // 0x005f4b14: lwc1 $f1, 4($a3)
    FPU_F0 = *(float*)((t1) + 4);  // Load float                // 0x005f4b18: lwc1 $f0, 4($t1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f4b1c: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f4b58;                         // 0x005f4b20: bc1f 0x5f4b58
    /* nop */                                                   // 0x005f4b24: nop 
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x005f4b28: lwc1 $f1, 8($a3)
    FPU_F0 = *(float*)((t1) + 8);  // Load float                // 0x005f4b2c: lwc1 $f0, 8($t1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f4b30: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f4b58;                         // 0x005f4b34: bc1f 0x5f4b58
    t0 = (int64_t)a0 << 0x38;                                   // 0x005f4b38: dsll32 $t0, $a0, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x005f4b3c: dsra32 $t0, $t0, 0x18
    a0 = a0 + 1;                                                // 0x005f4b40: addiu $a0, $a0, 1
    t0 = t0 + sp;                                               // 0x005f4b44: addu $t0, $t0, $sp
    a0 = (int64_t)a0 << 0x38;                                   // 0x005f4b48: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005f4b4c: dsra32 $a0, $a0, 0x18
    goto label_0x5f4b7c;                                        // 0x005f4b50: b 0x5f4b7c
    *(uint8_t*)((t0) + 0x268) = a1;                             // 0x005f4b54: sb $a1, 0x268($t0)
label_0x5f4b58:
    a1 = a1 + 1;                                                // 0x005f4b58: addiu $a1, $a1, 1
    t1 = t1 + 0xc;                                              // 0x005f4b5c: addiu $t1, $t1, 0xc
    a1 = (int64_t)a1 << 0x38;                                   // 0x005f4b60: dsll32 $a1, $a1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005f4b64: dsra32 $a1, $a1, 0x18
label_0x5f4b68:
    t0 = (int64_t)a1 << 0x38;                                   // 0x005f4b68: dsll32 $t0, $a1, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x005f4b6c: dsra32 $t0, $t0, 0x18
    t0 = (t0 < 3) ? 1 : 0;                                      // 0x005f4b70: slti $t0, $t0, 3
    if (t0 != 0) goto label_0x5f4b00;                           // 0x005f4b74: bnez $t0, 0x5f4b00
    /* nop */                                                   // 0x005f4b78: nop 
label_0x5f4b7c:
    a1 = a2 + 1;                                                // 0x005f4b7c: addiu $a1, $a2, 1
    a2 = (int64_t)a1 << 0x38;                                   // 0x005f4b80: dsll32 $a2, $a1, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005f4b84: dsra32 $a2, $a2, 0x18
    a1 = (a2 < 3) ? 1 : 0;                                      // 0x005f4b88: slti $a1, $a2, 3
    if (a1 != 0) goto label_0x5f4ae0;                           // 0x005f4b8c: bnez $a1, 0x5f4ae0
    a3 = a3 + 0xc;                                              // 0x005f4b90: addiu $a3, $a3, 0xc
    v0 = (int64_t)a0 << 0x38;                                   // 0x005f4b94: dsll32 $v0, $a0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f4b98: dsra32 $v0, $v0, 0x18
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x005f4b9c: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5f4dd4;                           // 0x005f4ba0: bnez $v0, 0x5f4dd4
    /* nop */                                                   // 0x005f4ba4: nop 
    a0 = sp + 0x269;                                            // 0x005f4ba8: addiu $a0, $sp, 0x269
    a1 = *(uint8_t*)((sp) + 0x268);                             // 0x005f4bac: lbu $a1, 0x268($sp)
    a0 = *(uint8_t*)(a0);                                       // 0x005f4bb0: lbu $a0, 0($a0)
    a2 = 1;                                                     // 0x005f4bb4: addiu $a2, $zero, 1
    v0 = 0xff;                                                  // 0x005f4bb8: daddiu $v0, $zero, 0xff
    a3 = 0;                                                     // 0x005f4bbc: move $a3, $zero
    a1 = a2 << a1;                                              // 0x005f4bc0: sllv $a1, $a2, $a1
    a0 = a2 << a0;                                              // 0x005f4bc4: sllv $a0, $a2, $a0
    a0 = a1 | a0;                                               // 0x005f4bc8: or $a0, $a1, $a0
    goto label_0x5f4bf0;                                        // 0x005f4bcc: b 0x5f4bf0
    t0 = a0 & 0xff;                                             // 0x005f4bd0: andi $t0, $a0, 0xff
label_0x5f4bd4:
    a0 = t0 & a0;                                               // 0x005f4bd4: and $a0, $t0, $a0
    if (a0 != 0) goto label_0x5f4be8;                           // 0x005f4bd8: bnez $a0, 0x5f4be8
    a0 = a3 + 1;                                                // 0x005f4bdc: addiu $a0, $a3, 1
    goto label_0x5f4c04;                                        // 0x005f4be0: b 0x5f4c04
    v0 = a3 & 0xff;                                             // 0x005f4be4: andi $v0, $a3, 0xff
label_0x5f4be8:
    a3 = (int64_t)a0 << 0x38;                                   // 0x005f4be8: dsll32 $a3, $a0, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005f4bec: dsra32 $a3, $a3, 0x18
label_0x5f4bf0:
    a1 = (int64_t)a3 << 0x38;                                   // 0x005f4bf0: dsll32 $a1, $a3, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005f4bf4: dsra32 $a1, $a1, 0x18
    a0 = (a1 < 3) ? 1 : 0;                                      // 0x005f4bf8: slti $a0, $a1, 3
    if (a0 != 0) goto label_0x5f4bd4;                           // 0x005f4bfc: bnez $a0, 0x5f4bd4
    a0 = a2 << a1;                                              // 0x005f4c00: sllv $a0, $a2, $a1
label_0x5f4c04:
    a0 = v0 & 0xff;                                             // 0x005f4c04: andi $a0, $v0, 0xff
    v0 = 0xff;                                                  // 0x005f4c08: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x5f4dd4;                          // 0x005f4c0c: beq $a0, $v0, 0x5f4dd4
    /* nop */                                                   // 0x005f4c10: nop 
    v0 = 2;                                                     // 0x005f4c14: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x5f4ce0;                          // 0x005f4c18: beq $a0, $v0, 0x5f4ce0
    v0 = 1;                                                     // 0x005f4c1c: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x5f4c8c;                          // 0x005f4c20: beq $a0, $v0, 0x5f4c8c
    /* nop */                                                   // 0x005f4c24: nop 
    if (a0 == 0) goto label_0x5f4c38;                           // 0x005f4c28: beqz $a0, 0x5f4c38
    /* nop */                                                   // 0x005f4c2c: nop 
    goto label_0x5f4d34;                                        // 0x005f4c30: b 0x5f4d34
    a2 = *(int8_t*)(fp);                                        // 0x005f4c34: lb $a2, 0($fp)
label_0x5f4c38:
    FPU_F0 = *(float*)((v1) + 4);  // Load float                // 0x005f4c38: lwc1 $f0, 4($v1)
    a0 = 0x75 << 16;                                            // 0x005f4c3c: lui $a0, 0x75
    a0 = 0x00756a40;  // a0 + 0x6a40                            // 0x005f4c40: addiu $a0, $a0, 0x6a40
    *(float*)((sp) + 0x208) = FPU_F0;  // Store float           // 0x005f4c44: swc1 $f0, 0x208($sp)
    v1 = *(int8_t*)(s0);                                        // 0x005f4c48: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f4c4c: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f4c50: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f4c54: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f4c58: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005f4c5c: lwc1 $f0, 8($v0)
    v0 = sp + 0x20c;                                            // 0x005f4c60: addiu $v0, $sp, 0x20c
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f4c64: swc1 $f0, 0($v0)
    v1 = *(int8_t*)(s0);                                        // 0x005f4c68: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f4c6c: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f4c70: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f4c74: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f4c78: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005f4c7c: lwc1 $f0, 0xc($v0)
    v0 = sp + 0x210;                                            // 0x005f4c80: addiu $v0, $sp, 0x210
    goto label_0x5f4d30;                                        // 0x005f4c84: b 0x5f4d30
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f4c88: swc1 $f0, 0($v0)
label_0x5f4c8c:
    FPU_F0 = *(float*)((v1) + 0x10);  // Load float             // 0x005f4c8c: lwc1 $f0, 0x10($v1)
    a0 = 0x75 << 16;                                            // 0x005f4c90: lui $a0, 0x75
    a0 = 0x00756a40;  // a0 + 0x6a40                            // 0x005f4c94: addiu $a0, $a0, 0x6a40
    *(float*)((sp) + 0x208) = FPU_F0;  // Store float           // 0x005f4c98: swc1 $f0, 0x208($sp)
    v1 = *(int8_t*)(s0);                                        // 0x005f4c9c: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f4ca0: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f4ca4: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f4ca8: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f4cac: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 0x14);  // Load float             // 0x005f4cb0: lwc1 $f0, 0x14($v0)
    v0 = sp + 0x20c;                                            // 0x005f4cb4: addiu $v0, $sp, 0x20c
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f4cb8: swc1 $f0, 0($v0)
    v1 = *(int8_t*)(s0);                                        // 0x005f4cbc: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f4cc0: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f4cc4: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f4cc8: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f4ccc: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 0x18);  // Load float             // 0x005f4cd0: lwc1 $f0, 0x18($v0)
    v0 = sp + 0x210;                                            // 0x005f4cd4: addiu $v0, $sp, 0x210
    goto label_0x5f4d30;                                        // 0x005f4cd8: b 0x5f4d30
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f4cdc: swc1 $f0, 0($v0)
label_0x5f4ce0:
    FPU_F0 = *(float*)((v1) + 0x1c);  // Load float             // 0x005f4ce0: lwc1 $f0, 0x1c($v1)
    a0 = 0x75 << 16;                                            // 0x005f4ce4: lui $a0, 0x75
    a0 = 0x00756a40;  // a0 + 0x6a40                            // 0x005f4ce8: addiu $a0, $a0, 0x6a40
    *(float*)((sp) + 0x208) = FPU_F0;  // Store float           // 0x005f4cec: swc1 $f0, 0x208($sp)
    v1 = *(int8_t*)(s0);                                        // 0x005f4cf0: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f4cf4: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f4cf8: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f4cfc: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f4d00: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 0x20);  // Load float             // 0x005f4d04: lwc1 $f0, 0x20($v0)
    v0 = sp + 0x20c;                                            // 0x005f4d08: addiu $v0, $sp, 0x20c
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f4d0c: swc1 $f0, 0($v0)
    v1 = *(int8_t*)(s0);                                        // 0x005f4d10: lb $v1, 0($s0)
    v0 = v1 << 3;                                               // 0x005f4d14: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005f4d18: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005f4d1c: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005f4d20: addu $v0, $a0, $v0
    FPU_F0 = *(float*)((v0) + 0x24);  // Load float             // 0x005f4d24: lwc1 $f0, 0x24($v0)
    v0 = sp + 0x210;                                            // 0x005f4d28: addiu $v0, $sp, 0x210
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f4d2c: swc1 $f0, 0($v0)
label_0x5f4d30:
    a2 = *(int8_t*)(fp);                                        // 0x005f4d30: lb $a2, 0($fp)
label_0x5f4d34:
    v0 = 0x75 << 16;                                            // 0x005f4d34: lui $v0, 0x75
    v0 = 0x00756a40;  // v0 + 0x6a40                            // 0x005f4d38: addiu $v0, $v0, 0x6a40
    a0 = sp + 0x218;                                            // 0x005f4d3c: addiu $a0, $sp, 0x218
    a1 = sp + 0x208;                                            // 0x005f4d40: addiu $a1, $sp, 0x208
    v1 = a2 << 3;                                               // 0x005f4d44: sll $v1, $a2, 3
    v1 = v1 - a2;                                               // 0x005f4d48: subu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x005f4d4c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005f4d50: addu $v0, $v0, $v1
    func_00343410();  // 343410                                 // 0x005f4d54: jal 0x343410
    a2 = v0 + 4;                                                // 0x005f4d58: addiu $a2, $v0, 4
    a1 = *(int8_t*)(fp);                                        // 0x005f4d5c: lb $a1, 0($fp)
    v0 = 0x75 << 16;                                            // 0x005f4d60: lui $v0, 0x75
    v0 = 0x00756a40;  // v0 + 0x6a40                            // 0x005f4d64: addiu $v0, $v0, 0x6a40
    a0 = sp + 0x218;                                            // 0x005f4d68: addiu $a0, $sp, 0x218
    v1 = a1 << 3;                                               // 0x005f4d6c: sll $v1, $a1, 3
    v1 = v1 - a1;                                               // 0x005f4d70: subu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005f4d74: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005f4d78: addu $v0, $v0, $v1
    func_00191ba0();  // 191ba0                                 // 0x005f4d7c: jal 0x191ba0
    a1 = v0 + 0x28;                                             // 0x005f4d80: addiu $a1, $v0, 0x28
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f4d84: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f4d88: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f4d8c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5f4d9c;                         // 0x005f4d90: bc1f 0x5f4d9c
    v0 = 1;                                                     // 0x005f4d94: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x005f4d98: move $v0, $zero
label_0x5f4d9c:
    v0 = v0 ^ 1;                                                // 0x005f4d9c: xori $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x005f4da0: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x5f4dd4;                           // 0x005f4da4: beqz $v0, 0x5f4dd4
    /* nop */                                                   // 0x005f4da8: nop 
    v0 = (int64_t)s1 << 0x38;                                   // 0x005f4dac: dsll32 $v0, $s1, 0x18
    a0 = 2;                                                     // 0x005f4db0: addiu $a0, $zero, 2
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f4db4: dsra32 $v0, $v0, 0x18
    v1 = v0 + sp;                                               // 0x005f4db8: addu $v1, $v0, $sp
    v0 = s1 + 1;                                                // 0x005f4dbc: addiu $v0, $s1, 1
    *(uint8_t*)((v1) + 0x130) = a0;                             // 0x005f4dc0: sb $a0, 0x130($v1)
    s1 = (int64_t)v0 << 0x38;                                   // 0x005f4dc4: dsll32 $s1, $v0, 0x18
    v0 = *(int8_t*)(s0);                                        // 0x005f4dc8: lb $v0, 0($s0)
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005f4dcc: dsra32 $s1, $s1, 0x18
    *(uint8_t*)((v1) + 0xf0) = v0;                              // 0x005f4dd0: sb $v0, 0xf0($v1)
label_0x5f4dd4:
    s5 = s5 + 1;                                                // 0x005f4dd4: addiu $s5, $s5, 1
label_0x5f4dd8:
    v0 = (s5 < s2) ? 1 : 0;                                     // 0x005f4dd8: slt $v0, $s5, $s2
    if (v0 != 0) goto label_0x5f4a4c;                           // 0x005f4ddc: bnez $v0, 0x5f4a4c
    /* nop */                                                   // 0x005f4de0: nop 
label_0x5f4de4:
    s6 = s6 + 1;                                                // 0x005f4de4: addiu $s6, $s6, 1
    s0 = (int64_t)s1 << 0x38;                                   // 0x005f4de8: dsll32 $s0, $s1, 0x18
label_0x5f4dec:
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005f4dec: dsra32 $s0, $s0, 0x18
    v0 = (s6 < s0) ? 1 : 0;                                     // 0x005f4df0: slt $v0, $s6, $s0
    if (v0 != 0) goto label_0x5f4a2c;                           // 0x005f4df4: bnez $v0, 0x5f4a2c
    a0 = s6 + sp;                                               // 0x005f4df8: addu $a0, $s6, $sp
label_0x5f4dfc:
    s6 = sp + 0x1fc;                                            // 0x005f4dfc: addiu $s6, $sp, 0x1fc
label_0x5f4e00:
    s5 = (int64_t)s3 << 0x38;                                   // 0x005f4e00: dsll32 $s5, $s3, 0x18
    *(uint32_t*)(s6) = 0;                                       // 0x005f4e04: sw $zero, 0($s6)
    fp = sp + 0x200;                                            // 0x005f4e08: addiu $fp, $sp, 0x200
    *(uint32_t*)((sp) + 0x1f0) = 0;                             // 0x005f4e0c: sw $zero, 0x1f0($sp)
    v0 = sp + 0x1f4;                                            // 0x005f4e10: addiu $v0, $sp, 0x1f4
    *(uint32_t*)(fp) = 0;                                       // 0x005f4e14: sw $zero, 0($fp)
    s5 = (int64_t)s5 >> 0x38;                                   // 0x005f4e18: dsra32 $s5, $s5, 0x18
    *(uint32_t*)(v0) = 0;                                       // 0x005f4e1c: sw $zero, 0($v0)
    s1 = 0;                                                     // 0x005f4e20: move $s1, $zero
    v0 = sp + 0x204;                                            // 0x005f4e24: addiu $v0, $sp, 0x204
    *(uint32_t*)(v0) = 0;                                       // 0x005f4e28: sw $zero, 0($v0)
    v0 = sp + 0x1f8;                                            // 0x005f4e2c: addiu $v0, $sp, 0x1f8
    goto label_0x5f4e84;                                        // 0x005f4e30: b 0x5f4e84
    *(uint32_t*)(v0) = 0;                                       // 0x005f4e34: sw $zero, 0($v0)
label_0x5f4e38:
    a0 = s7;                                                    // 0x005f4e38: move $a0, $s7
    s3 = *(int8_t*)((v0) + 0x1b0);                              // 0x005f4e3c: lb $s3, 0x1b0($v0)
    a1 = sp + 0x258;                                            // 0x005f4e40: addiu $a1, $sp, 0x258
    func_005f5160();  // 5f5160                                 // 0x005f4e44: jal 0x5f5160
    a2 = s3;                                                    // 0x005f4e48: move $a2, $s3
    v0 = (int64_t)v0 << 0x38;                                   // 0x005f4e4c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f4e50: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x5f4e80;                           // 0x005f4e54: beqz $v0, 0x5f4e80
    a0 = sp + 0x258;                                            // 0x005f4e58: addiu $a0, $sp, 0x258
    func_005f53f0();  // 5f53f0                                 // 0x005f4e5c: jal 0x5f53f0
    a1 = sp + 0x1f0;                                            // 0x005f4e60: addiu $a1, $sp, 0x1f0
    v1 = g_0024b114;  // Global at 0x0024b114 (gp-0x5fdc)       // 0x005f4e64: lb $v1, -0x5fdc($gp)
    v0 = 0x0024b120;  // gp-0x5fd0                              // 0x005f4e68: addiu $v0, $gp, -0x5fd0
    v0 = v0 + v1;                                               // 0x005f4e6c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = s3;                                       // 0x005f4e70: sb $s3, 0($v0)
    v0 = g_0024b114;  // Global at 0x0024b114 (gp-0x5fdc)       // 0x005f4e74: lb $v0, -0x5fdc($gp)
    v0 = v0 + 1;                                                // 0x005f4e78: addiu $v0, $v0, 1
    g_0024b114 = v0;  // Global at 0x0024b114 (gp-0x5fdc)       // 0x005f4e7c: sb $v0, -0x5fdc($gp)
label_0x5f4e80:
    s1 = s1 + 1;                                                // 0x005f4e80: addiu $s1, $s1, 1
label_0x5f4e84:
    v0 = (s1 < s5) ? 1 : 0;                                     // 0x005f4e84: slt $v0, $s1, $s5
    if (v0 != 0) goto label_0x5f4e38;                           // 0x005f4e88: bnez $v0, 0x5f4e38
    v0 = s1 + sp;                                               // 0x005f4e8c: addu $v0, $s1, $sp
    goto label_0x5f4f18;                                        // 0x005f4e90: b 0x5f4f18
    s1 = 0;                                                     // 0x005f4e94: move $s1, $zero
label_0x5f4e98:
    v1 = 0;                                                     // 0x005f4e98: move $v1, $zero
    s3 = *(int8_t*)((v0) + 0x170);                              // 0x005f4e9c: lb $s3, 0x170($v0)
    goto label_0x5f4ec0;                                        // 0x005f4ea0: b 0x5f4ec0
    a0 = 0;                                                     // 0x005f4ea4: move $a0, $zero
label_0x5f4ea8:
    v0 = *(int8_t*)((v0) + 0xf0);                               // 0x005f4ea8: lb $v0, 0xf0($v0)
    if (v0 != s3) goto label_0x5f4ebc;                          // 0x005f4eac: bne $v0, $s3, 0x5f4ebc
    /* nop */                                                   // 0x005f4eb0: nop 
    goto label_0x5f4ecc;                                        // 0x005f4eb4: b 0x5f4ecc
    v1 = 1;                                                     // 0x005f4eb8: addiu $v1, $zero, 1
label_0x5f4ebc:
    a0 = a0 + 1;                                                // 0x005f4ebc: addiu $a0, $a0, 1
label_0x5f4ec0:
    v0 = (a0 < s0) ? 1 : 0;                                     // 0x005f4ec0: slt $v0, $a0, $s0
    if (v0 != 0) goto label_0x5f4ea8;                           // 0x005f4ec4: bnez $v0, 0x5f4ea8
    v0 = a0 + sp;                                               // 0x005f4ec8: addu $v0, $a0, $sp
label_0x5f4ecc:
    if (v1 != 0) goto label_0x5f4f14;                           // 0x005f4ecc: bnez $v1, 0x5f4f14
    a0 = s7;                                                    // 0x005f4ed0: move $a0, $s7
    a1 = sp + 0x258;                                            // 0x005f4ed4: addiu $a1, $sp, 0x258
    func_005f5160();  // 5f5160                                 // 0x005f4ed8: jal 0x5f5160
    a2 = s3;                                                    // 0x005f4edc: move $a2, $s3
    v0 = (int64_t)v0 << 0x38;                                   // 0x005f4ee0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f4ee4: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x5f4f14;                           // 0x005f4ee8: beqz $v0, 0x5f4f14
    a0 = sp + 0x258;                                            // 0x005f4eec: addiu $a0, $sp, 0x258
    func_005f53f0();  // 5f53f0                                 // 0x005f4ef0: jal 0x5f53f0
    a1 = sp + 0x1f0;                                            // 0x005f4ef4: addiu $a1, $sp, 0x1f0
    v1 = g_0024b114;  // Global at 0x0024b114 (gp-0x5fdc)       // 0x005f4ef8: lb $v1, -0x5fdc($gp)
    v0 = 0x0024b120;  // gp-0x5fd0                              // 0x005f4efc: addiu $v0, $gp, -0x5fd0
    v0 = v0 + v1;                                               // 0x005f4f00: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = s3;                                       // 0x005f4f04: sb $s3, 0($v0)
    v0 = g_0024b114;  // Global at 0x0024b114 (gp-0x5fdc)       // 0x005f4f08: lb $v0, -0x5fdc($gp)
    v0 = v0 + 1;                                                // 0x005f4f0c: addiu $v0, $v0, 1
    g_0024b114 = v0;  // Global at 0x0024b114 (gp-0x5fdc)       // 0x005f4f10: sb $v0, -0x5fdc($gp)
label_0x5f4f14:
    s1 = s1 + 1;                                                // 0x005f4f14: addiu $s1, $s1, 1
label_0x5f4f18:
    v0 = (s1 < s2) ? 1 : 0;                                     // 0x005f4f18: slt $v0, $s1, $s2
    if (v0 != 0) goto label_0x5f4e98;                           // 0x005f4f1c: bnez $v0, 0x5f4e98
    v0 = s1 + sp;                                               // 0x005f4f20: addu $v0, $s1, $sp
    FPU_F1 = *(float*)((sp) + 0x1f0);  // Load float            // 0x005f4f24: lwc1 $f1, 0x1f0($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f4f28: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f4f2c: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005f4f30: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5f4f48;                         // 0x005f4f34: bc1f 0x5f4f48
    /* nop */                                                   // 0x005f4f38: nop 
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x005f4f3c: lwc1 $f0, 0($s6)
    goto label_0x5f4f8c;                                        // 0x005f4f40: b 0x5f4f8c
    *(float*)((sp) + 0x258) = FPU_F0;  // Store float           // 0x005f4f44: swc1 $f0, 0x258($sp)
label_0x5f4f48:
    FPU_F3 = *(float*)(s6);  // Load float                      // 0x005f4f48: lwc1 $f3, 0($s6)
    FPU_cond = (FPU_F0 == FPU_F3);                              // 0x005f4f4c: c.eq.s $f0, $f3
    if (!FPU_cond) goto label_0x5f4f60;                         // 0x005f4f50: bc1f 0x5f4f60
    FPU_F2 = -FPU_F3;                                           // 0x005f4f54: neg.s $f2, $f3
    goto label_0x5f4f8c;                                        // 0x005f4f58: b 0x5f4f8c
    *(float*)((sp) + 0x258) = FPU_F1;  // Store float           // 0x005f4f5c: swc1 $f1, 0x258($sp)
label_0x5f4f60:
    FPU_cond = (FPU_F1 == FPU_F2);                              // 0x005f4f60: c.eq.s $f1, $f2
    if (!FPU_cond) goto label_0x5f4f74;                         // 0x005f4f64: bc1f 0x5f4f74
    /* nop */                                                   // 0x005f4f68: nop 
    goto label_0x5f4f8c;                                        // 0x005f4f6c: b 0x5f4f8c
    *(float*)((sp) + 0x258) = FPU_F0;  // Store float           // 0x005f4f70: swc1 $f0, 0x258($sp)
label_0x5f4f74:
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x005f4f74: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x5f4f88;                          // 0x005f4f78: bc1t 0x5f4f88
    /* nop */                                                   // 0x005f4f7c: nop 
    goto label_0x5f4f8c;                                        // 0x005f4f80: b 0x5f4f8c
    *(float*)((sp) + 0x258) = FPU_F1;  // Store float           // 0x005f4f84: swc1 $f1, 0x258($sp)
label_0x5f4f88:
    *(float*)((sp) + 0x258) = FPU_F3;  // Store float           // 0x005f4f88: swc1 $f3, 0x258($sp)
label_0x5f4f8c:
    v0 = sp + 0x1f4;                                            // 0x005f4f8c: addiu $v0, $sp, 0x1f4
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005f4f90: lwc1 $f3, 0($v0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f4f94: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f4f98: nop 
    FPU_cond = (FPU_F0 == FPU_F3);                              // 0x005f4f9c: c.eq.s $f0, $f3
    if (!FPU_cond) goto label_0x5f4fb8;                         // 0x005f4fa0: bc1f 0x5f4fb8
    /* nop */                                                   // 0x005f4fa4: nop 
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005f4fa8: lwc1 $f0, 0($fp)
    s0 = sp + 0x25c;                                            // 0x005f4fac: addiu $s0, $sp, 0x25c
    goto label_0x5f5004;                                        // 0x005f4fb0: b 0x5f5004
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f4fb4: swc1 $f0, 0($s0)
label_0x5f4fb8:
    FPU_F2 = *(float*)(fp);  // Load float                      // 0x005f4fb8: lwc1 $f2, 0($fp)
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x005f4fbc: c.eq.s $f0, $f2
    if (!FPU_cond) goto label_0x5f4fd4;                         // 0x005f4fc0: bc1f 0x5f4fd4
    FPU_F1 = -FPU_F2;                                           // 0x005f4fc4: neg.s $f1, $f2
    s0 = sp + 0x25c;                                            // 0x005f4fc8: addiu $s0, $sp, 0x25c
    goto label_0x5f5004;                                        // 0x005f4fcc: b 0x5f5004
    *(float*)(s0) = FPU_F3;  // Store float                     // 0x005f4fd0: swc1 $f3, 0($s0)
label_0x5f4fd4:
    FPU_cond = (FPU_F3 == FPU_F1);                              // 0x005f4fd4: c.eq.s $f3, $f1
    if (!FPU_cond) goto label_0x5f4fe8;                         // 0x005f4fd8: bc1f 0x5f4fe8
    s0 = sp + 0x25c;                                            // 0x005f4fdc: addiu $s0, $sp, 0x25c
    goto label_0x5f5004;                                        // 0x005f4fe0: b 0x5f5004
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f4fe4: swc1 $f0, 0($s0)
label_0x5f4fe8:
    FPU_cond = (FPU_F3 <= FPU_F1);                              // 0x005f4fe8: c.le.s $f3, $f1
    if (FPU_cond) goto label_0x5f5000;                          // 0x005f4fec: bc1t 0x5f5000
    s0 = sp + 0x25c;                                            // 0x005f4ff0: addiu $s0, $sp, 0x25c
    s0 = sp + 0x25c;                                            // 0x005f4ff4: addiu $s0, $sp, 0x25c
    goto label_0x5f5004;                                        // 0x005f4ff8: b 0x5f5004
    *(float*)(s0) = FPU_F3;  // Store float                     // 0x005f4ffc: swc1 $f3, 0($s0)
label_0x5f5000:
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x005f5000: swc1 $f2, 0($s0)
label_0x5f5004:
    v0 = sp + 0x1f8;                                            // 0x005f5004: addiu $v0, $sp, 0x1f8
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005f5008: lwc1 $f3, 0($v0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f500c: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f5010: nop 
    FPU_cond = (FPU_F0 == FPU_F3);                              // 0x005f5014: c.eq.s $f0, $f3
    if (!FPU_cond) goto label_0x5f5034;                         // 0x005f5018: bc1f 0x5f5034
    v0 = sp + 0x204;                                            // 0x005f501c: addiu $v0, $sp, 0x204
    v0 = sp + 0x204;                                            // 0x005f5020: addiu $v0, $sp, 0x204
    s1 = sp + 0x260;                                            // 0x005f5024: addiu $s1, $sp, 0x260
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f5028: lwc1 $f0, 0($v0)
    goto label_0x5f5080;                                        // 0x005f502c: b 0x5f5080
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f5030: swc1 $f0, 0($s1)
label_0x5f5034:
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005f5034: lwc1 $f2, 0($v0)
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x005f5038: c.eq.s $f0, $f2
    if (!FPU_cond) goto label_0x5f5050;                         // 0x005f503c: bc1f 0x5f5050
    FPU_F1 = -FPU_F2;                                           // 0x005f5040: neg.s $f1, $f2
    s1 = sp + 0x260;                                            // 0x005f5044: addiu $s1, $sp, 0x260
    goto label_0x5f5080;                                        // 0x005f5048: b 0x5f5080
    *(float*)(s1) = FPU_F3;  // Store float                     // 0x005f504c: swc1 $f3, 0($s1)
label_0x5f5050:
    FPU_cond = (FPU_F3 == FPU_F1);                              // 0x005f5050: c.eq.s $f3, $f1
    if (!FPU_cond) goto label_0x5f5064;                         // 0x005f5054: bc1f 0x5f5064
    s1 = sp + 0x260;                                            // 0x005f5058: addiu $s1, $sp, 0x260
    goto label_0x5f5080;                                        // 0x005f505c: b 0x5f5080
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f5060: swc1 $f0, 0($s1)
label_0x5f5064:
    FPU_cond = (FPU_F3 <= FPU_F1);                              // 0x005f5064: c.le.s $f3, $f1
    if (FPU_cond) goto label_0x5f507c;                          // 0x005f5068: bc1t 0x5f507c
    s1 = sp + 0x260;                                            // 0x005f506c: addiu $s1, $sp, 0x260
    s1 = sp + 0x260;                                            // 0x005f5070: addiu $s1, $sp, 0x260
    goto label_0x5f5080;                                        // 0x005f5074: b 0x5f5080
    *(float*)(s1) = FPU_F3;  // Store float                     // 0x005f5078: swc1 $f3, 0($s1)
label_0x5f507c:
    *(float*)(s1) = FPU_F2;  // Store float                     // 0x005f507c: swc1 $f2, 0($s1)
label_0x5f5080:
    FPU_F0 = *(float*)((sp) + 0x258);  // Load float            // 0x005f5080: lwc1 $f0, 0x258($sp)
    a0 = sp + 0x1f0;                                            // 0x005f5084: addiu $a0, $sp, 0x1f0
    *(float*)((sp) + 0x1f0) = FPU_F0;  // Store float           // 0x005f5088: swc1 $f0, 0x1f0($sp)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005f508c: lwc1 $f0, 0($s0)
    *(float*)((sp) + 0x1f4) = FPU_F0;  // Store float           // 0x005f5090: swc1 $f0, 0x1f4($sp)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005f5094: lwc1 $f0, 0($s1)
    func_00191a70();  // 191a70                                 // 0x005f5098: jal 0x191a70
    *(float*)((sp) + 0x1f8) = FPU_F0;  // Store float           // 0x005f509c: swc1 $f0, 0x1f8($sp)
    FPU_F1 = *(float*)((s7) + 0x1c);  // Load float             // 0x005f50a0: lwc1 $f1, 0x1c($s7)
    FPU_F20 = FPU_F0;                                           // 0x005f50a4: mov.s $f20, $f0
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f50a8: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f50ac: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f50b0: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5f50d8;                          // 0x005f50b4: bc1t 0x5f50d8
    a0 = sp + 0x1f0;                                            // 0x005f50b8: addiu $a0, $sp, 0x1f0
    FPU_F0 = *(float*)((gp) + -0x7de8);  // Load float          // 0x005f50bc: lwc1 $f0, -0x7de8($gp)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005f50c0: mul.s $f0, $f0, $f1
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005f50c4: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5f50d4;                          // 0x005f50c8: bc1t 0x5f50d4
    /* nop */                                                   // 0x005f50cc: nop 
    FPU_F20 = FPU_F0;                                           // 0x005f50d0: mov.s $f20, $f0
label_0x5f50d4:
    a0 = sp + 0x1f0;                                            // 0x005f50d4: addiu $a0, $sp, 0x1f0
label_0x5f50d8:
    func_00191b30();  // 191b30                                 // 0x005f50d8: jal 0x191b30
    /* nop */                                                   // 0x005f50dc: nop 
    FPU_F12 = FPU_F20;                                          // 0x005f50e0: mov.s $f12, $f20
    a0 = sp + 0x258;                                            // 0x005f50e4: addiu $a0, $sp, 0x258
    func_003435d0();  // 3435d0                                 // 0x005f50e8: jal 0x3435d0
    a1 = sp + 0x1f0;                                            // 0x005f50ec: addiu $a1, $sp, 0x1f0
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x005f50f0: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)((sp) + 0x258);  // Load float            // 0x005f50f4: lwc1 $f0, 0x258($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f50f8: add.s $f0, $f1, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x005f50fc: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005f5100: lwc1 $f0, 0($s0)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f5104: lwc1 $f1, 4($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f5108: add.s $f0, $f1, $f0
    *(float*)((s4) + 4) = FPU_F0;  // Store float               // 0x005f510c: swc1 $f0, 4($s4)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005f5110: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x005f5114: lwc1 $f1, 8($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f5118: add.s $f0, $f1, $f0
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x005f511c: swc1 $f0, 8($s4)
label_0x5f5120:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005f5120: ld $ra, 0xa0($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f5124: lwc1 $f20, 0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005f5128: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005f512c: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005f5130: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005f5134: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005f5138: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005f513c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005f5140: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f5144: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f5148: lq $s0, 0x10($sp)
    v0 = g_0024b118;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f514c: lh $v0, -0x5fd8($gp)
    return;                                                     // 0x005f5150: jr $ra
    sp = sp + 0x270;                                            // 0x005f5154: addiu $sp, $sp, 0x270
}
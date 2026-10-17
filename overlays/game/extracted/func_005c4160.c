void func_005c4160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c4160: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c4164: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c4168: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c416c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c4170: sq $s1, 0x10($sp)
    func_005c48f0();  // 5c48f0                                 // 0x005c4174: jal 0x5c48f0
    *(vec128_t*)(sp) = s0;                                      // 0x005c4178: sq $s0, 0($sp)
    func_005c4750();  // 5c4750                                 // 0x005c417c: jal 0x5c4750
    /* nop */                                                   // 0x005c4180: nop 
    s2 = 0;                                                     // 0x005c4184: move $s2, $zero
    goto label_0x5c4578;                                        // 0x005c4188: b 0x5c4578
    s3 = 0;                                                     // 0x005c418c: move $s3, $zero
label_0x5c4190:
    a0 = s3 << 5;                                               // 0x005c4190: sll $a0, $s3, 5
    v1 = v1 + 0x2690;                                           // 0x005c4194: addiu $v1, $v1, 0x2690
    a0 = v1 + a0;                                               // 0x005c4198: addu $a0, $v1, $a0
    s1 = *(int32_t*)((a0) + 0x1c);                              // 0x005c419c: lw $s1, 0x1c($a0)
    v1 = 0 | 0xffff;                                            // 0x005c41a0: ori $v1, $zero, 0xffff
    a0 = *(uint16_t*)((s1) + 2);                                // 0x005c41a4: lhu $a0, 2($s1)
    if (a0 == v1) goto label_0x5c4574;                          // 0x005c41a8: beq $a0, $v1, 0x5c4574
    /* nop */                                                   // 0x005c41ac: nop 
    a0 = *(int16_t*)((s1) + 4);                                 // 0x005c41b0: lh $a0, 4($s1)
    v1 = 3;                                                     // 0x005c41b4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5c44a8;                          // 0x005c41b8: beq $a0, $v1, 0x5c44a8
    v1 = 2;                                                     // 0x005c41bc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5c43d0;                          // 0x005c41c0: beq $a0, $v1, 0x5c43d0
    /* nop */                                                   // 0x005c41c4: nop 
    v1 = 1;                                                     // 0x005c41c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c42ac;                          // 0x005c41cc: beq $a0, $v1, 0x5c42ac
    /* nop */                                                   // 0x005c41d0: nop 
    if (a0 == 0) goto label_0x5c41e4;                           // 0x005c41d4: beqz $a0, 0x5c41e4
    /* nop */                                                   // 0x005c41d8: nop 
    goto label_0x5c4578;                                        // 0x005c41dc: b 0x5c4578
    s3 = s3 + 1;                                                // 0x005c41e0: addiu $s3, $s3, 1
label_0x5c41e4:
    a0 = s3 << 3;                                               // 0x005c41e4: sll $a0, $s3, 3
    v1 = 0x36 << 16;                                            // 0x005c41e8: lui $v1, 0x36
    a1 = a0 - s3;                                               // 0x005c41ec: subu $a1, $a0, $s3
    v1 = 0x003617e0;  // v1 + 0x17e0                            // 0x005c41f0: addiu $v1, $v1, 0x17e0
    a0 = a1 << 2;                                               // 0x005c41f4: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x005c41f8: addu $a0, $a1, $a0
    a0 = a0 << 2;                                               // 0x005c41fc: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c4200: addu $v1, $v1, $a0
    s0 = *(int32_t*)((v1) + 0x13c);                             // 0x005c4204: lw $s0, 0x13c($v1)
    if (s0 == 0) goto label_0x5c4574;                           // 0x005c4208: beqz $s0, 0x5c4574
    at = 0x31 << 16;                                            // 0x005c420c: lui $at, 0x31
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x005c4210: lhu $v0, 0x37bc($at)
    *(uint16_t*)((s0) + 0x1e2) = v0;                            // 0x005c4214: sh $v0, 0x1e2($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005c4218: lbu $a1, 0xbb0($s0)
    a2 = *(uint8_t*)((s0) + 0x549);                             // 0x005c421c: lbu $a2, 0x549($s0)
    func_006370c0();  // 6370c0                                 // 0x005c4220: jal 0x6370c0
    a0 = s0;                                                    // 0x005c4224: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005c4228: lbu $a0, 3($s0)
    func_005bfc40();  // 5bfc40                                 // 0x005c422c: jal 0x5bfc40
    a1 = s0;                                                    // 0x005c4230: move $a1, $s0
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x005c4234: lw $v0, 0x14($s1)
    *(uint8_t*)((s0) + 0xba3) = v0;                             // 0x005c4238: sb $v0, 0xba3($s0)
    v0 = *(uint8_t*)((s0) + 0xba3);                             // 0x005c423c: lbu $v0, 0xba3($s0)
    if (v0 != 0) goto label_0x5c4264;                           // 0x005c4240: bnez $v0, 0x5c4264
    a1 = 0;                                                     // 0x005c4244: move $a1, $zero
    v0 = 0x3f80 << 16;                                          // 0x005c4248: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x005c424c: move $a0, $s0
    *(uint32_t*)((s0) + 0xb4) = v0;                             // 0x005c4250: sw $v0, 0xb4($s0)
    *(uint32_t*)((s0) + 0xb8) = v0;                             // 0x005c4254: sw $v0, 0xb8($s0)
    func_005a6660();  // 5a6660                                 // 0x005c4258: jal 0x5a6660
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x005c425c: sw $v0, 0xbc($s0)
    a1 = 0;                                                     // 0x005c4260: move $a1, $zero
label_0x5c4264:
    a0 = 1;                                                     // 0x005c4264: addiu $a0, $zero, 1
label_0x5c4268:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005c4268: lw $v0, 0x18($s1)
    v1 = a0 << a1;                                              // 0x005c426c: sllv $v1, $a0, $a1
    v0 = v0 & v1;                                               // 0x005c4270: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x5c4288;                           // 0x005c4274: beqz $v0, 0x5c4288
    v0 = s0 + a1;                                               // 0x005c4278: addu $v0, $s0, $a1
    v0 = s0 + a1;                                               // 0x005c427c: addu $v0, $s0, $a1
    goto label_0x5c428c;                                        // 0x005c4280: b 0x5c428c
    *(uint8_t*)((v0) + 0xf4) = a0;                              // 0x005c4284: sb $a0, 0xf4($v0)
label_0x5c4288:
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x005c4288: sb $zero, 0xf4($v0)
label_0x5c428c:
    a1 = a1 + 1;                                                // 0x005c428c: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x005c4290: slti $v0, $a1, 0x20
    if (v0 != 0) goto label_0x5c4268;                           // 0x005c4294: bnez $v0, 0x5c4268
    /* nop */                                                   // 0x005c4298: nop 
    func_005c46a0();  // 5c46a0                                 // 0x005c429c: jal 0x5c46a0
    a0 = s3;                                                    // 0x005c42a0: move $a0, $s3
    goto label_0x5c4574;                                        // 0x005c42a4: b 0x5c4574
    /* nop */                                                   // 0x005c42a8: nop 
label_0x5c42ac:
    v0 = *(int16_t*)((s1) + 0xa);                               // 0x005c42ac: lh $v0, 0xa($s1)
    a0 = *(uint16_t*)((s1) + 6);                                // 0x005c42b0: lhu $a0, 6($s1)
    v0 = v0 ^ 1;                                                // 0x005c42b4: xori $v0, $v0, 1
    func_00662a00();  // 662a00                                 // 0x005c42b8: jal 0x662a00
    a1 = v0 & 0xff;                                             // 0x005c42bc: andi $a1, $v0, 0xff
    at = 0x31 << 16;                                            // 0x005c42c0: lui $at, 0x31
    s0 = v0;                                                    // 0x005c42c4: move $s0, $v0
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005c42c8: lhu $a0, 0x37bc($at)
    a1 = 0;                                                     // 0x005c42cc: move $a1, $zero
    v1 = 1;                                                     // 0x005c42d0: addiu $v1, $zero, 1
    goto label_0x5c42e4;                                        // 0x005c42d4: b 0x5c42e4
    *(uint16_t*)((v0) + 0x1e2) = a0;                            // 0x005c42d8: sh $a0, 0x1e2($v0)
label_0x5c42dc:
    *(uint8_t*)((v0) + 0xf4) = v1;                              // 0x005c42dc: sb $v1, 0xf4($v0)
    a1 = a1 + 1;                                                // 0x005c42e0: addiu $a1, $a1, 1
label_0x5c42e4:
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005c42e4: lw $v0, 0x34($s0)
    v0 = *(uint16_t*)((v0) + 0x812);                            // 0x005c42e8: lhu $v0, 0x812($v0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x005c42ec: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x5c42dc;                           // 0x005c42f0: bnez $v0, 0x5c42dc
    v0 = s0 + a1;                                               // 0x005c42f4: addu $v0, $s0, $a1
    v0 = s3 << 3;                                               // 0x005c42f8: sll $v0, $s3, 3
    v1 = 0x36 << 16;                                            // 0x005c42fc: lui $v1, 0x36
    a1 = v0 - s3;                                               // 0x005c4300: subu $a1, $v0, $s3
    v1 = 0x003617e0;  // v1 + 0x17e0                            // 0x005c4304: addiu $v1, $v1, 0x17e0
    a0 = a1 << 2;                                               // 0x005c4308: sll $a0, $a1, 2
    v0 = 1;                                                     // 0x005c430c: addiu $v0, $zero, 1
    a0 = a1 + a0;                                               // 0x005c4310: addu $a0, $a1, $a0
    a0 = a0 << 2;                                               // 0x005c4314: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c4318: addu $v1, $v1, $a0
    *(uint8_t*)((v1) + 0x138) = v0;                             // 0x005c431c: sb $v0, 0x138($v1)
    *(uint32_t*)((v1) + 0x13c) = s0;                            // 0x005c4320: sw $s0, 0x13c($v1)
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x005c4324: lw $v0, 0x14($s1)
    *(uint8_t*)((s0) + 0xba3) = v0;                             // 0x005c4328: sb $v0, 0xba3($s0)
    v0 = *(uint8_t*)((s0) + 0xba3);                             // 0x005c432c: lbu $v0, 0xba3($s0)
    if (v0 != 0) goto label_0x5c4350;                           // 0x005c4330: bnez $v0, 0x5c4350
    /* nop */                                                   // 0x005c4334: nop 
    v0 = 0x3f80 << 16;                                          // 0x005c4338: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x005c433c: move $a0, $s0
    *(uint32_t*)((s0) + 0xb4) = v0;                             // 0x005c4340: sw $v0, 0xb4($s0)
    *(uint32_t*)((s0) + 0xb8) = v0;                             // 0x005c4344: sw $v0, 0xb8($s0)
    func_005a6660();  // 5a6660                                 // 0x005c4348: jal 0x5a6660
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x005c434c: sw $v0, 0xbc($s0)
label_0x5c4350:
    at = 0x31 << 16;                                            // 0x005c4350: lui $at, 0x31
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x005c4354: lb $v0, 0x37b7($at)
    if (v0 != 0) goto label_0x5c4388;                           // 0x005c4358: bnez $v0, 0x5c4388
    a1 = 0;                                                     // 0x005c435c: move $a1, $zero
    a2 = *(uint16_t*)((s0) + 0xbc8);                            // 0x005c4360: lhu $a2, 0xbc8($s0)
    a0 = s0;                                                    // 0x005c4364: move $a0, $s0
    func_0034a630();  // 34a630                                 // 0x005c4368: jal 0x34a630
    a1 = 0;                                                     // 0x005c436c: move $a1, $zero
    if (v0 == 0) goto label_0x5c4384;                           // 0x005c4370: beqz $v0, 0x5c4384
    /* nop */                                                   // 0x005c4374: nop 
    a1 = *(uint16_t*)((s0) + 0xbc8);                            // 0x005c4378: lhu $a1, 0xbc8($s0)
    func_0034a870();  // 34a870                                 // 0x005c437c: jal 0x34a870
    a0 = s0;                                                    // 0x005c4380: move $a0, $s0
label_0x5c4384:
    a1 = 0;                                                     // 0x005c4384: move $a1, $zero
label_0x5c4388:
    a0 = 1;                                                     // 0x005c4388: addiu $a0, $zero, 1
label_0x5c438c:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005c438c: lw $v0, 0x18($s1)
    v1 = a0 << a1;                                              // 0x005c4390: sllv $v1, $a0, $a1
    v0 = v0 & v1;                                               // 0x005c4394: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x5c43ac;                           // 0x005c4398: beqz $v0, 0x5c43ac
    v0 = s0 + a1;                                               // 0x005c439c: addu $v0, $s0, $a1
    v0 = s0 + a1;                                               // 0x005c43a0: addu $v0, $s0, $a1
    goto label_0x5c43b0;                                        // 0x005c43a4: b 0x5c43b0
    *(uint8_t*)((v0) + 0xf4) = a0;                              // 0x005c43a8: sb $a0, 0xf4($v0)
label_0x5c43ac:
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x005c43ac: sb $zero, 0xf4($v0)
label_0x5c43b0:
    a1 = a1 + 1;                                                // 0x005c43b0: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x005c43b4: slti $v0, $a1, 0x20
    if (v0 != 0) goto label_0x5c438c;                           // 0x005c43b8: bnez $v0, 0x5c438c
    /* nop */                                                   // 0x005c43bc: nop 
    func_005c46a0();  // 5c46a0                                 // 0x005c43c0: jal 0x5c46a0
    a0 = s3;                                                    // 0x005c43c4: move $a0, $s3
    goto label_0x5c4574;                                        // 0x005c43c8: b 0x5c4574
    /* nop */                                                   // 0x005c43cc: nop 
label_0x5c43d0:
    a1 = *(int16_t*)((s1) + 6);                                 // 0x005c43d0: lh $a1, 6($s1)
    v1 = 0x64;                                                  // 0x005c43d4: addiu $v1, $zero, 0x64
    v0 = *(int16_t*)((s1) + 0xa);                               // 0x005c43d8: lh $v0, 0xa($s1)
    a0 = s2 & 0xff;                                             // 0x005c43dc: andi $a0, $s2, 0xff
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005c43e0: div $zero, $a1, $v1
    v0 = v0 ^ 1;                                                // 0x005c43e4: xori $v0, $v0, 1
    a3 = v0 & 0xff;                                             // 0x005c43e8: andi $a3, $v0, 0xff
    a2 = lo;                                                    // 0x005c43ec: mflo $a2
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005c43f0: div $zero, $a1, $v1
    /* nop */                                                   // 0x005c43f4: nop 
    /* nop */                                                   // 0x005c43f8: nop 
    v0 = hi;                                                    // 0x005c43fc: mfhi $v0
    a1 = a2 & 0xff;                                             // 0x005c4400: andi $a1, $a2, 0xff
    func_00695b50();  // 695b50                                 // 0x005c4404: jal 0x695b50
    a2 = v0 & 0xff;                                             // 0x005c4408: andi $a2, $v0, 0xff
    v1 = s3 << 3;                                               // 0x005c440c: sll $v1, $s3, 3
    a1 = 0x36 << 16;                                            // 0x005c4410: lui $a1, 0x36
    a3 = v1 - s3;                                               // 0x005c4414: subu $a3, $v1, $s3
    a1 = 0x003617e0;  // a1 + 0x17e0                            // 0x005c4418: addiu $a1, $a1, 0x17e0
    a2 = a3 << 2;                                               // 0x005c441c: sll $a2, $a3, 2
    a0 = 2;                                                     // 0x005c4420: addiu $a0, $zero, 2
    a2 = a3 + a2;                                               // 0x005c4424: addu $a2, $a3, $a2
    v1 = 1;                                                     // 0x005c4428: addiu $v1, $zero, 1
    a2 = a2 << 2;                                               // 0x005c442c: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x005c4430: addu $a1, $a1, $a2
    *(uint8_t*)((a1) + 0x138) = a0;                             // 0x005c4434: sb $a0, 0x138($a1)
    *(uint32_t*)((a1) + 0x13c) = v0;                            // 0x005c4438: sw $v0, 0x13c($a1)
    *(uint8_t*)((v0) + 0xbbe) = v1;                             // 0x005c443c: sb $v1, 0xbbe($v0)
    v1 = *(int32_t*)((s1) + 0x14);                              // 0x005c4440: lw $v1, 0x14($s1)
    *(uint8_t*)((v0) + 0xba3) = v1;                             // 0x005c4444: sb $v1, 0xba3($v0)
    v1 = *(uint8_t*)((v0) + 0xba3);                             // 0x005c4448: lbu $v1, 0xba3($v0)
    if (v1 != 0) goto label_0x5c4464;                           // 0x005c444c: bnez $v1, 0x5c4464
    s2 = s2 + 1;                                                // 0x005c4450: addiu $s2, $s2, 1
    v1 = 0x3f80 << 16;                                          // 0x005c4454: lui $v1, 0x3f80
    *(uint32_t*)((v0) + 0xb4) = v1;                             // 0x005c4458: sw $v1, 0xb4($v0)
    *(uint32_t*)((v0) + 0xb8) = v1;                             // 0x005c445c: sw $v1, 0xb8($v0)
    *(uint32_t*)((v0) + 0xbc) = v1;                             // 0x005c4460: sw $v1, 0xbc($v0)
label_0x5c4464:
    a2 = 0;                                                     // 0x005c4464: move $a2, $zero
    a1 = 1;                                                     // 0x005c4468: addiu $a1, $zero, 1
label_0x5c446c:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x005c446c: lw $v1, 0x18($s1)
    a0 = a1 << a2;                                              // 0x005c4470: sllv $a0, $a1, $a2
    v1 = v1 & a0;                                               // 0x005c4474: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x5c448c;                           // 0x005c4478: beqz $v1, 0x5c448c
    v1 = v0 + a2;                                               // 0x005c447c: addu $v1, $v0, $a2
    v1 = v0 + a2;                                               // 0x005c4480: addu $v1, $v0, $a2
    goto label_0x5c4490;                                        // 0x005c4484: b 0x5c4490
    *(uint8_t*)((v1) + 0xf4) = a1;                              // 0x005c4488: sb $a1, 0xf4($v1)
label_0x5c448c:
    *(uint8_t*)((v1) + 0xf4) = 0;                               // 0x005c448c: sb $zero, 0xf4($v1)
label_0x5c4490:
    a2 = a2 + 1;                                                // 0x005c4490: addiu $a2, $a2, 1
    v1 = (a2 < 0x20) ? 1 : 0;                                   // 0x005c4494: slti $v1, $a2, 0x20
    if (v1 != 0) goto label_0x5c446c;                           // 0x005c4498: bnez $v1, 0x5c446c
    /* nop */                                                   // 0x005c449c: nop 
    goto label_0x5c4574;                                        // 0x005c44a0: b 0x5c4574
    /* nop */                                                   // 0x005c44a4: nop 
label_0x5c44a8:
    a0 = s3 << 3;                                               // 0x005c44a8: sll $a0, $s3, 3
    v1 = 0x36 << 16;                                            // 0x005c44ac: lui $v1, 0x36
    a1 = a0 - s3;                                               // 0x005c44b0: subu $a1, $a0, $s3
    v1 = 0x003617e0;  // v1 + 0x17e0                            // 0x005c44b4: addiu $v1, $v1, 0x17e0
    a0 = a1 << 2;                                               // 0x005c44b8: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x005c44bc: addu $a0, $a1, $a0
    a0 = a0 << 2;                                               // 0x005c44c0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c44c4: addu $v1, $v1, $a0
    s0 = *(int32_t*)((v1) + 0x13c);                             // 0x005c44c8: lw $s0, 0x13c($v1)
    if (s0 == 0) goto label_0x5c4574;                           // 0x005c44cc: beqz $s0, 0x5c4574
    at = 0x31 << 16;                                            // 0x005c44d0: lui $at, 0x31
    v1 = 0xff;                                                  // 0x005c44d4: addiu $v1, $zero, 0xff
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005c44d8: lhu $a0, 0x37bc($at)
    *(uint16_t*)((s0) + 0x1e2) = a0;                            // 0x005c44dc: sh $a0, 0x1e2($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005c44e0: lbu $a1, 0xbb0($s0)
    if (a1 == v1) goto label_0x5c4574;                          // 0x005c44e4: beq $a1, $v1, 0x5c4574
    /* nop */                                                   // 0x005c44e8: nop 
    a2 = *(uint8_t*)((s0) + 0x549);                             // 0x005c44ec: lbu $a2, 0x549($s0)
    func_006370c0();  // 6370c0                                 // 0x005c44f0: jal 0x6370c0
    a0 = s0;                                                    // 0x005c44f4: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005c44f8: lbu $a0, 3($s0)
    func_005bfc40();  // 5bfc40                                 // 0x005c44fc: jal 0x5bfc40
    a1 = s0;                                                    // 0x005c4500: move $a1, $s0
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x005c4504: lw $v0, 0x14($s1)
    *(uint8_t*)((s0) + 0xba3) = v0;                             // 0x005c4508: sb $v0, 0xba3($s0)
    v0 = *(uint8_t*)((s0) + 0xba3);                             // 0x005c450c: lbu $v0, 0xba3($s0)
    if (v0 != 0) goto label_0x5c4534;                           // 0x005c4510: bnez $v0, 0x5c4534
    a1 = 0;                                                     // 0x005c4514: move $a1, $zero
    v0 = 0x3f80 << 16;                                          // 0x005c4518: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x005c451c: move $a0, $s0
    *(uint32_t*)((s0) + 0xb4) = v0;                             // 0x005c4520: sw $v0, 0xb4($s0)
    *(uint32_t*)((s0) + 0xb8) = v0;                             // 0x005c4524: sw $v0, 0xb8($s0)
    func_005a6660();  // 5a6660                                 // 0x005c4528: jal 0x5a6660
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x005c452c: sw $v0, 0xbc($s0)
    a1 = 0;                                                     // 0x005c4530: move $a1, $zero
label_0x5c4534:
    a0 = 1;                                                     // 0x005c4534: addiu $a0, $zero, 1
label_0x5c4538:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005c4538: lw $v0, 0x18($s1)
    v1 = a0 << a1;                                              // 0x005c453c: sllv $v1, $a0, $a1
    v0 = v0 & v1;                                               // 0x005c4540: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x5c4558;                           // 0x005c4544: beqz $v0, 0x5c4558
    v0 = s0 + a1;                                               // 0x005c4548: addu $v0, $s0, $a1
    v0 = s0 + a1;                                               // 0x005c454c: addu $v0, $s0, $a1
    goto label_0x5c455c;                                        // 0x005c4550: b 0x5c455c
    *(uint8_t*)((v0) + 0xf4) = a0;                              // 0x005c4554: sb $a0, 0xf4($v0)
label_0x5c4558:
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x005c4558: sb $zero, 0xf4($v0)
label_0x5c455c:
    a1 = a1 + 1;                                                // 0x005c455c: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x005c4560: slti $v0, $a1, 0x20
    if (v0 != 0) goto label_0x5c4538;                           // 0x005c4564: bnez $v0, 0x5c4538
    /* nop */                                                   // 0x005c4568: nop 
    func_005c46a0();  // 5c46a0                                 // 0x005c456c: jal 0x5c46a0
    a0 = s3;                                                    // 0x005c4570: move $a0, $s3
label_0x5c4574:
    s3 = s3 + 1;                                                // 0x005c4574: addiu $s3, $s3, 1
label_0x5c4578:
    at = 0x36 << 16;                                            // 0x005c4578: lui $at, 0x36
    v1 = g_003617f6;  // Global at 0x003617f6                   // 0x005c457c: lh $v1, 0x17f6($at)
    v1 = (s3 < v1) ? 1 : 0;                                     // 0x005c4580: slt $v1, $s3, $v1
    if (v1 != 0) goto label_0x5c4190;                           // 0x005c4584: bnez $v1, 0x5c4190
    v1 = 0x36 << 16;                                            // 0x005c4588: lui $v1, 0x36
    at = 0x36 << 16;                                            // 0x005c458c: lui $at, 0x36
    s1 = 0;                                                     // 0x005c4590: move $s1, $zero
    goto label_0x5c4670;                                        // 0x005c4594: b 0x5c4670
    g_00361818 = s2;  // Global at 0x00361818                   // 0x005c4598: sw $s2, 0x1818($at)
label_0x5c459c:
    a0 = 0x36 << 16;                                            // 0x005c459c: lui $a0, 0x36
    a1 = v1 - s1;                                               // 0x005c45a0: subu $a1, $v1, $s1
    a0 = 0x003622f0;  // a0 + 0x22f0                            // 0x005c45a4: addiu $a0, $a0, 0x22f0
    a1 = a1 << 2;                                               // 0x005c45a8: sll $a1, $a1, 2
    v1 = 0 | 0xffff;                                            // 0x005c45ac: ori $v1, $zero, 0xffff
    a0 = a0 + a1;                                               // 0x005c45b0: addu $a0, $a0, $a1
    s0 = *(int32_t*)((a0) + 8);                                 // 0x005c45b4: lw $s0, 8($a0)
    a0 = *(uint16_t*)((s0) + 2);                                // 0x005c45b8: lhu $a0, 2($s0)
    if (a0 == v1) goto label_0x5c466c;                          // 0x005c45bc: beq $a0, $v1, 0x5c466c
    /* nop */                                                   // 0x005c45c0: nop 
    func_005c4ec0();  // 5c4ec0                                 // 0x005c45c4: jal 0x5c4ec0
    /* nop */                                                   // 0x005c45c8: nop 
    if (v0 == 0) goto label_0x5c466c;                           // 0x005c45cc: beqz $v0, 0x5c466c
    /* nop */                                                   // 0x005c45d0: nop 
    a2 = *(int32_t*)((s0) + 4);                                 // 0x005c45d4: lw $a2, 4($s0)
    v1 = 0x33 << 16;                                            // 0x005c45d8: lui $v1, 0x33
    a1 = 0x75 << 16;                                            // 0x005c45dc: lui $a1, 0x75
    s2 = s1 << 6;                                               // 0x005c45e0: sll $s2, $s1, 6
    v1 = 0x0032e690;  // v1 + -0x1970                           // 0x005c45e4: addiu $v1, $v1, -0x1970
    at = 0x31 << 16;                                            // 0x005c45e8: lui $at, 0x31
    a0 = v1 + s2;                                               // 0x005c45ec: addu $a0, $v1, $s2
    a1 = 0x00751f20;  // a1 + 0x1f20                            // 0x005c45f0: addiu $a1, $a1, 0x1f20
    *(uint32_t*)((v0) + 0x117c) = a2;                           // 0x005c45f4: sw $a2, 0x117c($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x005c45f8: lw $v1, 8($s0)
    *(uint32_t*)((v0) + 0x1180) = v1;                           // 0x005c45fc: sw $v1, 0x1180($v0)
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x005c4600: sb $zero, 3($v0)
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x005c4604: lhu $a2, 0x37ba($at)
    t2 = *(int32_t*)((s0) + 8);                                 // 0x005c4608: lw $t2, 8($s0)
    at = 0x36 << 16;                                            // 0x005c460c: lui $at, 0x36
    a3 = g_00361810;  // Global at 0x00361810                   // 0x005c4610: lbu $a3, 0x1810($at)
    at = 0x36 << 16;                                            // 0x005c4614: lui $at, 0x36
    t0 = g_00361811;  // Global at 0x00361811                   // 0x005c4618: lbu $t0, 0x1811($at)
    at = 0x36 << 16;                                            // 0x005c461c: lui $at, 0x36
    v0 = g_00361812;  // Global at 0x00361812                   // 0x005c4620: lbu $v0, 0x1812($at)
    func_0010a4d8();  // 10a4d8                                 // 0x005c4624: jal 0x10a4d8
    t1 = v0 + 0x61;                                             // 0x005c4628: addiu $t1, $v0, 0x61
    at = 0x31 << 16;                                            // 0x005c462c: lui $at, 0x31
    v0 = 0x33 << 16;                                            // 0x005c4630: lui $v0, 0x33
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x005c4634: lhu $a2, 0x37ba($at)
    v0 = 0x0032e290;  // v0 + -0x1d70                           // 0x005c4638: addiu $v0, $v0, -0x1d70
    a1 = 0x75 << 16;                                            // 0x005c463c: lui $a1, 0x75
    a0 = v0 + s2;                                               // 0x005c4640: addu $a0, $v0, $s2
    t2 = *(int32_t*)((s0) + 8);                                 // 0x005c4644: lw $t2, 8($s0)
    a1 = 0x00751f60;  // a1 + 0x1f60                            // 0x005c4648: addiu $a1, $a1, 0x1f60
    at = 0x36 << 16;                                            // 0x005c464c: lui $at, 0x36
    a3 = g_00361810;  // Global at 0x00361810                   // 0x005c4650: lbu $a3, 0x1810($at)
    at = 0x36 << 16;                                            // 0x005c4654: lui $at, 0x36
    t0 = g_00361811;  // Global at 0x00361811                   // 0x005c4658: lbu $t0, 0x1811($at)
    at = 0x36 << 16;                                            // 0x005c465c: lui $at, 0x36
    v0 = g_00361812;  // Global at 0x00361812                   // 0x005c4660: lbu $v0, 0x1812($at)
    func_0010a4d8();  // 10a4d8                                 // 0x005c4664: jal 0x10a4d8
    t1 = v0 + 0x61;                                             // 0x005c4668: addiu $t1, $v0, 0x61
label_0x5c466c:
    s1 = s1 + 1;                                                // 0x005c466c: addiu $s1, $s1, 1
label_0x5c4670:
    at = 0x36 << 16;                                            // 0x005c4670: lui $at, 0x36
    v1 = g_003617f8;  // Global at 0x003617f8                   // 0x005c4674: lh $v1, 0x17f8($at)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x005c4678: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x5c459c;                           // 0x005c467c: bnez $v1, 0x5c459c
    v1 = s1 << 3;                                               // 0x005c4680: sll $v1, $s1, 3
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c4684: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c4688: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c468c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c4690: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c4694: lq $s0, 0($sp)
    return;                                                     // 0x005c4698: jr $ra
    sp = sp + 0x50;                                             // 0x005c469c: addiu $sp, $sp, 0x50
}
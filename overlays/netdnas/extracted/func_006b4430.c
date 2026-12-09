void func_006b4430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b4430: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b4434: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x006b4438: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b443c: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x006b4440: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b4444: sd $s4, 0x40($sp)
    s4 = a2;                                                    // 0x006b4448: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006b444c: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006b4450: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b4454: sd $ra, 0x48($sp)
    *(float*)((sp) + 0x60) = FPU_F22;  // Store float           // 0x006b4458: swc1 $f22, 0x60($sp)
    *(float*)((sp) + 0x58) = FPU_F21;  // Store float           // 0x006b445c: swc1 $f21, 0x58($sp)
    *(float*)((sp) + 0x50) = FPU_F20;  // Store float           // 0x006b4460: swc1 $f20, 0x50($sp)
    v1 = 0x6b << 16;                                            // 0x006b4464: lui $v1, 0x6b
    v1 = 0x006b44b0;  // v1 + 0x44b0                            // 0x006b4468: addiu $v1, $v1, 0x44b0
    v0 = g_006b44b0;  // Global at 0x006b44b0                   // 0x006b446c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b4490;                           // 0x006b4470: bnez $v0, 0x6b4490
    /* nop */                                                   // 0x006b4474: nop 
    a0 = 0x6b << 16;                                            // 0x006b4478: lui $a0, 0x6b
    a0 = 0x006b44c4;  // a0 + 0x44c4                            // 0x006b447c: addiu $a0, $a0, 0x44c4
    a3 = g_006b44b8;  // Global at 0x006b44b8                   // 0x006b4480: lw $a3, 8($v1)
    a1 = g_006b44bc;  // Global at 0x006b44bc                   // 0x006b4484: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b4488: jal 0x6db1a0
    a2 = g_006b44b4;  // Global at 0x006b44b4                   // 0x006b448c: lw $a2, 4($v1)
label_0x6b4490:
    goto label_0x6b44c4;                                        // 0x006b4490: b 0x6b44c4
    /* nop */                                                   // 0x006b4494: nop 
    s2 = *(int16_t*)((ra) + -0x3f1d);                           // 0x006b4498: lh $s2, -0x3f1d($ra)
    func_016d240c();  // 16d240c                                // 0x006b449c: jal 0x16d240c
    s3 = *(int16_t*)((s5) + -0x57b5);                           // 0x006b44a0: lh $s3, -0x57b5($s5)
    *(uint8_t*)((t9) + -0x2d17) = t3;                           // 0x006b44a4: sb $t3, -0x2d17($t9)
    v1 = *(int64_t*)((t9) + 0x67af);                            // 0x006b44a8: ld $v1, 0x67af($t9)
    func_012737d0();  // 12737d0                                // 0x006b44ac: jal 0x12737d0
    /* nop */                                                   // 0x006b44b0: nop 
    *(vec128_t*)((k1) + 0x236c) = VPU_VF15;  // Store 128-bit vector  // 0x006b44b4: sqc2 $vf15, 0x236c($k1)
    t5 = *(int16_t*)0xfffff45c;                                 // 0x006b44b8: lh $t5, -0xba4($zero)
    *(vec128_t*)((k1) + 0x2328) = VPU_VF15;  // Store 128-bit vector  // 0x006b44bc: sqc2 $vf15, 0x2328($k1)
    /* nop */                                                   // 0x006b44c0: nop 
label_0x6b44c4:
    t9 = *(int8_t*)((at) + -0x36ea);                            // 0x006b44c4: lb $t9, -0x36ea($at)
    /* .word 0xc039c90e (not an instruction) */                 // 0x006b44c8: .word 0xc039c90e
    /* .word 0xc039c90e (not an instruction) */                 // 0x006b44cc: .word 0xc039c90e
    /* .word 0xc039c90e (not an instruction) */                 // 0x006b44d0: .word 0xc039c90e
    s4 = *(uint8_t*)((t3) + -0xbb1);                            // 0x006b44d4: lbu $s4, -0xbb1($t3)
    /* .word 0xc039758e (not an instruction) */                 // 0x006b44d8: .word 0xc039758e
    /* .word 0xc039c90e (not an instruction) */                 // 0x006b44dc: .word 0xc039c90e
    /* .word 0xc039c90e (not an instruction) */                 // 0x006b44e0: .word 0xc039c90e
    v0 = 0x6b << 16;                                            // 0x006b44e4: lui $v0, 0x6b
    v0 = 0x006b44d4;  // v0 + 0x44d4                            // 0x006b44e8: addiu $v0, $v0, 0x44d4
    /* .word 0xc03968ba (not an instruction) */                 // 0x006b44ec: .word 0xc03968ba
    /* .word 0xc8394bba (not an instruction) */                 // 0x006b44f0: .word 0xc8394bba
    func_0010ac68();  // 10ac68                                 // 0x006b44f4: jal 0x10ac68
    *(vec128_t*)((a1) + -0x34a2) = s3;                          // 0x006b44f8: sq $s3, -0x34a2($a1)
    func_0010ae00();  // 10ae00                                 // 0x006b44fc: jal 0x10ae00
    *(uint64_t*)((a1) + -0x34a2) = t3;                          // 0x006b4500: sd $t3, -0x34a2($a1)
    /* .word 0xc831eb88 (not an instruction) */                 // 0x006b4504: .word 0xc831eb88
    goto label_0x6b4538;                                        // 0x006b4508: b 0x6b4538
    /* nop */                                                   // 0x006b450c: nop 
    v0 = *(int32_t*)((t0) + 0x32c5);                            // 0x006b4510: lw $v0, 0x32c5($t0)
    v0 = *(int64_t*)((a0) + 0x137);                             // 0x006b4514: ld $v0, 0x137($a0)
    v0 = *(int16_t*)((fp) + 0x1b33);                            // 0x006b4518: lh $v0, 0x1b33($fp)
    g_0025616a = a1;  // Global at 0x0025616a (gp+0x507a)       // 0x006b451c: sd $a1, 0x507a($gp)
    func_0317e044();  // 317e044                                // 0x006b4520: jal 0x317e044
    fp = *(int32_t*)((s2) + -0x1a7b);                           // 0x006b4524: lw $fp, -0x1a7b($s2)
    *(uint64_t*)((v1) + 0x2f6b) = v1;                           // 0x006b4528: sd $v1, 0x2f6b($v1)
    t5 = *(int16_t*)0xfffff45d;                                 // 0x006b452c: lh $t5, -0xba3($zero)
    *(uint64_t*)((v1) + 0x2f2f) = v1;                           // 0x006b4530: sd $v1, 0x2f2f($v1)
    /* nop */                                                   // 0x006b4534: nop 
label_0x6b4538:
    v0 = 0x6b << 16;                                            // 0x006b4538: lui $v0, 0x6b
    v0 = 0x006b4528;  // v0 + 0x4528                            // 0x006b453c: addiu $v0, $v0, 0x4528
    a0 = 0x6b << 16;                                            // 0x006b4540: lui $a0, 0x6b
    a0 = 0x006b4508;  // a0 + 0x4508                            // 0x006b4544: addiu $a0, $a0, 0x4508
    a1 = g_006b4530;  // Global at 0x006b4530                   // 0x006b4548: lw $a1, 8($v0)
    a3 = g_006b452c;  // Global at 0x006b452c                   // 0x006b454c: lw $a3, 4($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b4550: jal 0x6db1a0
    a2 = g_006b4528;  // Global at 0x006b4528                   // 0x006b4554: lw $a2, 0($v0)
    a0 = s0;                                                    // 0x006b4558: move $a0, $s0
    func_006b3a48();  // 6b3a48                                 // 0x006b455c: jal 0x6b3a48
    a1 = s1;                                                    // 0x006b4560: move $a1, $s1
    v1 = v0;                                                    // 0x006b4564: move $v1, $v0
    if (v1 < 0) goto label_0x6b4968;                            // 0x006b4568: bltz $v1, 0x6b4968
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006b456c: sw $v0, 0x10($sp)
    s1 = s1 + v1;                                               // 0x006b4570: addu $s1, $s1, $v1
    v1 = 0x6b << 16;                                            // 0x006b4574: lui $v1, 0x6b
    v1 = 0x006b45c0;  // v1 + 0x45c0                            // 0x006b4578: addiu $v1, $v1, 0x45c0
    v0 = g_006b45c0;  // Global at 0x006b45c0                   // 0x006b457c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b45a0;                           // 0x006b4580: bnez $v0, 0x6b45a0
    /* nop */                                                   // 0x006b4584: nop 
    a0 = 0x6b << 16;                                            // 0x006b4588: lui $a0, 0x6b
    a0 = 0x006b45d4;  // a0 + 0x45d4                            // 0x006b458c: addiu $a0, $a0, 0x45d4
    a3 = g_006b45c8;  // Global at 0x006b45c8                   // 0x006b4590: lw $a3, 8($v1)
    a1 = g_006b45cc;  // Global at 0x006b45cc                   // 0x006b4594: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b4598: jal 0x6db1a0
    a2 = g_006b45c4;  // Global at 0x006b45c4                   // 0x006b459c: lw $a2, 4($v1)
label_0x6b45a0:
    goto label_0x6b45d4;                                        // 0x006b45a0: b 0x6b45d4
    /* nop */                                                   // 0x006b45a4: nop 
    *(uint64_t*)((s0) + 0x344a) = v0;                           // 0x006b45a8: sd $v0, 0x344a($s0)
    func_0019f868();  // 19f868                                 // 0x006b45ac: jal 0x19f868
    k1 = a3 + -0x3700;                                          // 0x006b45b0: addiu $k1, $a3, -0x3700
    *(uint64_t*)((t1) + 0x3712) = a1;                           // 0x006b45b4: sd $a1, 0x3712($t1)
    s3 = a3 + 0x4598;                                           // 0x006b45b8: addiu $s3, $a3, 0x4598
    s3 = *(int16_t*)((t7) + 0x13db);                            // 0x006b45bc: lh $s3, 0x13db($t7)
    /* nop */                                                   // 0x006b45c0: nop 
    /* swr $t1, -0x2ebc($s1) */                                 // 0x006b45c4: swr $t1, -0x2ebc($s1)
    t5 = *(int16_t*)0xfffff5f0;                                 // 0x006b45c8: lh $t5, -0xa10($zero)
    /* swr $t1, -0x2f7c($s1) */                                 // 0x006b45cc: swr $t1, -0x2f7c($s1)
    /* nop */                                                   // 0x006b45d0: nop 
label_0x6b45d4:
    FPU_F8 = *(float*)((t1) + 0x51b9);  // Load float           // 0x006b45d4: lwc1 $f8, 0x51b9($t1)
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b45d8: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b45dc: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b45e0: .word 0xc32851a9
    /* .word 0xe36005fd (not an instruction) */                 // 0x006b45e4: .word 0xe36005fd
    a3 = *(uint8_t*)((t8) + 0x6087);                            // 0x006b45e8: lbu $a3, 0x6087($t8)
    /* .word 0xf3255ba9 (not an instruction) */                 // 0x006b45ec: .word 0xf3255ba9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b45f0: .word 0xc32851a9
    v0 = 0x6b << 16;                                            // 0x006b45f4: lui $v0, 0x6b
    v0 = 0x006b45e4;  // v0 + 0x45e4                            // 0x006b45f8: addiu $v0, $v0, 0x45e4
    /* .word 0xee0011a9 (not an instruction) */                 // 0x006b45fc: .word 0xee0011a9
    /* .word 0xee0871ab (not an instruction) */                 // 0x006b4600: .word 0xee0871ab
    func_0010ac68();  // 10ac68                                 // 0x006b4604: jal 0x10ac68
    /* .word 0xd728f306 (not an instruction) */                 // 0x006b4608: .word 0xd728f306
    func_0010ae00();  // 10ae00                                 // 0x006b460c: jal 0x10ae00
    /* .word 0xd728f526 (not an instruction) */                 // 0x006b4610: .word 0xd728f526
    /* .word 0xe2a073ab (not an instruction) */                 // 0x006b4614: .word 0xe2a073ab
    /* pref 8, 0x51b9($s1) */                                   // 0x006b4618: pref 8, 0x51b9($s1)
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b461c: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b4620: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b4624: .word 0xc32851a9
    k1 = *(uint16_t*)((s2) + 0x34db);                           // 0x006b4628: lhu $k1, 0x34db($s2)
    /* .word 0xee6936cc (not an instruction) */                 // 0x006b462c: .word 0xee6936cc
    *(uint32_t*)((t2) + 0x6b89) = gp;                           // 0x006b4630: sw $gp, 0x6b89($t2)
    *(uint32_t*)((v0) + 0x34c7) = t8;                           // 0x006b4634: sw $t8, 0x34c7($v0)
    /* .word 0xe35b34da (not an instruction) */                 // 0x006b4638: .word 0xe35b34da
    *(uint8_t*)((s2) + 0x3489) = a1;                            // 0x006b463c: sb $a1, 0x3489($s2)
    *(uint8_t*)((s2) + 0x35cf) = k1;                            // 0x006b4640: sb $k1, 0x35cf($s2)
    /* swl $v1, 0x3da4($t2) */                                  // 0x006b4644: swl $v1, 0x3da4($t2)
    /* .word 0xc92851a9 (not an instruction) */                 // 0x006b4648: .word 0xc92851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b464c: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b4650: .word 0xc32851a9
    v0 = 0x6b << 16;                                            // 0x006b4654: lui $v0, 0x6b
    v0 = 0x006b4628;  // v0 + 0x4628                            // 0x006b4658: addiu $v0, $v0, 0x4628
    /* .word 0xee0011a9 (not an instruction) */                 // 0x006b465c: .word 0xee0011a9
    /* .word 0xee0871ab (not an instruction) */                 // 0x006b4660: .word 0xee0871ab
    func_0010ac68();  // 10ac68                                 // 0x006b4664: jal 0x10ac68
    /* .word 0xd728f306 (not an instruction) */                 // 0x006b4668: .word 0xd728f306
    func_0010ae00();  // 10ae00                                 // 0x006b466c: jal 0x10ae00
    /* .word 0xd728f526 (not an instruction) */                 // 0x006b4670: .word 0xd728f526
    /* .word 0xe2a073ab (not an instruction) */                 // 0x006b4674: .word 0xe2a073ab
    /* .word 0xc82851b9 (not an instruction) */                 // 0x006b4678: .word 0xc82851b9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b467c: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b4680: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b4684: .word 0xc32851a9
    a3 = *(int8_t*)((v0) + 0x3fdd);                             // 0x006b4688: lb $a3, 0x3fdd($v0)
    *(uint16_t*)((s2) + 0x2584) = a2;                           // 0x006b468c: sh $a2, 0x2584($s2)
    s1 = *(uint16_t*)((k0) + 0x21cc);                           // 0x006b4690: lhu $s1, 0x21cc($k0)
    *(vec128_t*)((t0) + 0x38c4) = VPU_VF8;  // Store 128-bit vector  // 0x006b4694: sqc2 $vf8, 0x38c4($t0)
    *(uint8_t*)((s2) + 0x3486) = t7;                            // 0x006b4698: sb $t7, 0x3486($s2)
    *(uint16_t*)((v0) + 0x37a4) = at;                           // 0x006b469c: sh $at, 0x37a4($v0)
    /* .word 0xc92851a9 (not an instruction) */                 // 0x006b46a0: .word 0xc92851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b46a4: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b46a8: .word 0xc32851a9
    v0 = 0x6b << 16;                                            // 0x006b46ac: lui $v0, 0x6b
    v0 = 0x006b4688;  // v0 + 0x4688                            // 0x006b46b0: addiu $v0, $v0, 0x4688
    /* .word 0xee0011a9 (not an instruction) */                 // 0x006b46b4: .word 0xee0011a9
    /* .word 0xee0871ab (not an instruction) */                 // 0x006b46b8: .word 0xee0871ab
    func_0010ac68();  // 10ac68                                 // 0x006b46bc: jal 0x10ac68
    /* .word 0xd728f306 (not an instruction) */                 // 0x006b46c0: .word 0xd728f306
    func_0010ae00();  // 10ae00                                 // 0x006b46c4: jal 0x10ae00
    /* .word 0xd728f526 (not an instruction) */                 // 0x006b46c8: .word 0xd728f526
    /* .word 0xe2a073ab (not an instruction) */                 // 0x006b46cc: .word 0xe2a073ab
    /* .word 0xca2851b9 (not an instruction) */                 // 0x006b46d0: .word 0xca2851b9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b46d4: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b46d8: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b46dc: .word 0xc32851a9
    a3 = *(int8_t*)((v0) + 0x3fdd);                             // 0x006b46e0: lb $a3, 0x3fdd($v0)
    *(uint16_t*)((s2) + 0x2584) = a2;                           // 0x006b46e4: sh $a2, 0x2584($s2)
    t5 = *(int32_t*)((k0) + 0x3fce);                            // 0x006b46e8: lw $t5, 0x3fce($k0)
    /* sdr $zero, 0x6b89($k0) */                                // 0x006b46ec: sdr $zero, 0x6b89($k0)
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b46f0: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b46f4: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b46f8: .word 0xc32851a9
    v0 = 0x6b << 16;                                            // 0x006b46fc: lui $v0, 0x6b
    v0 = 0x006b46e0;  // v0 + 0x46e0                            // 0x006b4700: addiu $v0, $v0, 0x46e0
    /* .word 0xee0011a9 (not an instruction) */                 // 0x006b4704: .word 0xee0011a9
    /* .word 0xee0871ab (not an instruction) */                 // 0x006b4708: .word 0xee0871ab
    func_0010ac68();  // 10ac68                                 // 0x006b470c: jal 0x10ac68
    /* .word 0xd728f306 (not an instruction) */                 // 0x006b4710: .word 0xd728f306
    func_0010ae00();  // 10ae00                                 // 0x006b4714: jal 0x10ae00
    /* .word 0xd728f526 (not an instruction) */                 // 0x006b4718: .word 0xd728f526
    /* .word 0xe2a073ab (not an instruction) */                 // 0x006b471c: .word 0xe2a073ab
    FPU_F8 = *(float*)((s1) + 0x51b9);  // Load float           // 0x006b4720: lwc1 $f8, 0x51b9($s1)
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b4724: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b4728: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b472c: .word 0xc32851a9
    /* pref 2, 0x51a9($s1) */                                   // 0x006b4730: pref 2, 0x51a9($s1)
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b4734: .word 0xc32851a9
    /* .word 0xc32851a9 (not an instruction) */                 // 0x006b4738: .word 0xc32851a9
    v0 = 0x6b << 16;                                            // 0x006b473c: lui $v0, 0x6b
    v0 = 0x006b4730;  // v0 + 0x4730                            // 0x006b4740: addiu $v0, $v0, 0x4730
    a1 = 0x75 << 16;                                            // 0x006b4744: lui $a1, 0x75
    /* .word 0xee08f1aa (not an instruction) */                 // 0x006b4748: .word 0xee08f1aa
    /* .word 0xee1811ab (not an instruction) */                 // 0x006b474c: .word 0xee1811ab
    /* .word 0xee1011a9 (not an instruction) */                 // 0x006b4750: .word 0xee1011a9
    a1 = 0x0074b088;  // a1 + -0x4f78                           // 0x006b4754: addiu $a1, $a1, -0x4f78
    func_0010a4d8();  // 10a4d8                                 // 0x006b4758: jal 0x10a4d8
    /* .word 0xd728f306 (not an instruction) */                 // 0x006b475c: .word 0xd728f306
    /* .word 0xee0871ab (not an instruction) */                 // 0x006b4760: .word 0xee0871ab
    func_0010ac68();  // 10ac68                                 // 0x006b4764: jal 0x10ac68
    /* .word 0xee00f1aa (not an instruction) */                 // 0x006b4768: .word 0xee00f1aa
    func_0010ae00();  // 10ae00                                 // 0x006b476c: jal 0x10ae00
    /* .word 0xee08f1aa (not an instruction) */                 // 0x006b4770: .word 0xee08f1aa
    /* .word 0xe2a073ab (not an instruction) */                 // 0x006b4774: .word 0xe2a073ab
    /* .word 0xd728f426 (not an instruction) */                 // 0x006b4778: .word 0xd728f426
    /* .word 0xee0871ab (not an instruction) */                 // 0x006b477c: .word 0xee0871ab
    func_0010ac68();  // 10ac68                                 // 0x006b4780: jal 0x10ac68
    /* .word 0xd328f306 (not an instruction) */                 // 0x006b4784: .word 0xd328f306
    func_0010ae00();  // 10ae00                                 // 0x006b4788: jal 0x10ae00
    /* .word 0xd728f526 (not an instruction) */                 // 0x006b478c: .word 0xd728f526
    /* .word 0xe2a073ab (not an instruction) */                 // 0x006b4790: .word 0xe2a073ab
    goto label_0x6b47c4;                                        // 0x006b4794: b 0x6b47c4
    /* nop */                                                   // 0x006b4798: nop 
    s0 = s2 + -0x2880;                                          // 0x006b479c: addiu $s0, $s2, -0x2880
    a1 = *(int64_t*)((t9) + 0x5c7);                             // 0x006b47a0: ld $a1, 0x5c7($t9)
    func_0044e828();  // 44e828                                 // 0x006b47a4: jal 0x44e828
    t7 = s7 + 0x2840;                                           // 0x006b47a8: addiu $t7, $s7, 0x2840
    t7 = *(int16_t*)((s2) + 0x4133);                            // 0x006b47ac: lh $t7, 0x4133($s2)
    *(uint64_t*)((fp) + 0x454a) = s3;                           // 0x006b47b0: sd $s3, 0x454a($fp)
    /* swr $t1, -0x2bbf($s1) */                                 // 0x006b47b4: swr $t1, -0x2bbf($s1)
    t5 = *(int16_t*)0xfffff5f1;                                 // 0x006b47b8: lh $t5, -0xa0f($zero)
    /* swr $t1, -0x2a7f($s1) */                                 // 0x006b47bc: swr $t1, -0x2a7f($s1)
    /* nop */                                                   // 0x006b47c0: nop 
label_0x6b47c4:
    v0 = 0x6b << 16;                                            // 0x006b47c4: lui $v0, 0x6b
    v0 = 0x006b47b4;  // v0 + 0x47b4                            // 0x006b47c8: addiu $v0, $v0, 0x47b4
    a0 = 0x6b << 16;                                            // 0x006b47cc: lui $a0, 0x6b
    a0 = 0x006b4794;  // a0 + 0x4794                            // 0x006b47d0: addiu $a0, $a0, 0x4794
    a3 = g_006b47b8;  // Global at 0x006b47b8                   // 0x006b47d4: lw $a3, 4($v0)
    s0 = 0;                                                     // 0x006b47d8: move $s0, $zero
    a1 = g_006b47bc;  // Global at 0x006b47bc                   // 0x006b47dc: lw $a1, 8($v0)
    s3 = 0x8000 << 16;                                          // 0x006b47e0: lui $s3, 0x8000
    at = 0x4eff << 16;                                          // 0x006b47e4: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b47e8: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b47ec: mtc1 $at, $f22
    func_006db1a0();  // 6db1a0                                 // 0x006b47f0: jal 0x6db1a0
    a2 = g_006b47b4;  // Global at 0x006b47b4                   // 0x006b47f4: lw $a2, 0($v0)
    at = 0x4380 << 16;                                          // 0x006b47f8: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b47fc: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x006b4800: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b4804: mtc1 $at, $f20
    s2 = sp + 0x10;                                             // 0x006b4808: addiu $s2, $sp, 0x10
    /* nop */                                                   // 0x006b480c: nop 
label_0x6b4810:
    func_0071a158();  // 71a158                                 // 0x006b4810: jal 0x71a158
    /* nop */                                                   // 0x006b4814: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b4818: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b481c: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006b4820: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006b4824: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b4828: nop 
    /* nop */                                                   // 0x006b482c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b4830: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b4834: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b4838: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b483c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b4840: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b485c;                         // 0x006b4844: bc1f 0x6b485c
    v1 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x006b4848: sltiu $v1, $s0, 4
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b484c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b4850: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b4854: mfc1 $v0, $f1
    v0 = v0 | s3;                                               // 0x006b4858: or $v0, $v0, $s3
label_0x6b485c:
    if (v1 != 0) goto label_0x6b4810;                           // 0x006b485c: bnez $v1, 0x6b4810
    *(uint8_t*)(a0) = v0;                                       // 0x006b4860: sb $v0, 0($a0)
    at = 0x4eff << 16;                                          // 0x006b4864: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b4868: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b486c: mtc1 $at, $f22
    s3 = sp;                                                    // 0x006b4870: move $s3, $sp
    at = 0x4380 << 16;                                          // 0x006b4874: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b4878: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006b487c: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006b4880: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b4884: mtc1 $at, $f20
    s2 = 0x8000 << 16;                                          // 0x006b4888: lui $s2, 0x8000
    /* nop */                                                   // 0x006b488c: nop 
label_0x6b4890:
    func_0071a158();  // 71a158                                 // 0x006b4890: jal 0x71a158
    /* nop */                                                   // 0x006b4894: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b4898: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b489c: cvt.s.w $f0, $f0
    a0 = s3 + s0;                                               // 0x006b48a0: addu $a0, $s3, $s0
    s0 = s0 + 1;                                                // 0x006b48a4: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b48a8: nop 
    /* nop */                                                   // 0x006b48ac: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b48b0: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b48b4: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b48b8: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b48bc: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b48c0: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b48dc;                         // 0x006b48c4: bc1f 0x6b48dc
    v1 = ((unsigned)s0 < (unsigned)0x10) ? 1 : 0;               // 0x006b48c8: sltiu $v1, $s0, 0x10
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b48cc: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b48d0: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b48d4: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006b48d8: or $v0, $v0, $s2
label_0x6b48dc:
    if (v1 != 0) goto label_0x6b4890;                           // 0x006b48dc: bnez $v1, 0x6b4890
    *(uint8_t*)(a0) = v0;                                       // 0x006b48e0: sb $v0, 0($a0)
    at = 0x4eff << 16;                                          // 0x006b48e4: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b48e8: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b48ec: mtc1 $at, $f22
    s3 = sp + 0x14;                                             // 0x006b48f0: addiu $s3, $sp, 0x14
    at = 0x4380 << 16;                                          // 0x006b48f4: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b48f8: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006b48fc: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006b4900: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b4904: mtc1 $at, $f20
    s2 = 0x8000 << 16;                                          // 0x006b4908: lui $s2, 0x8000
    /* nop */                                                   // 0x006b490c: nop 
label_0x6b4910:
    func_0071a158();  // 71a158                                 // 0x006b4910: jal 0x71a158
    /* nop */                                                   // 0x006b4914: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b4918: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b491c: cvt.s.w $f0, $f0
    a0 = s3 + s0;                                               // 0x006b4920: addu $a0, $s3, $s0
    s0 = s0 + 1;                                                // 0x006b4924: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b4928: nop 
    /* nop */                                                   // 0x006b492c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b4930: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b4934: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b4938: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b493c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b4940: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b495c;                         // 0x006b4944: bc1f 0x6b495c
    v1 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x006b4948: sltiu $v1, $s0, 4
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b494c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b4950: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b4954: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006b4958: or $v0, $v0, $s2
label_0x6b495c:
    if (v1 != 0) goto label_0x6b4910;                           // 0x006b495c: bnez $v1, 0x6b4910
    *(uint8_t*)(a0) = v0;                                       // 0x006b4960: sb $v0, 0($a0)
    v0 = s1 - s4;                                               // 0x006b4964: subu $v0, $s1, $s4
label_0x6b4968:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b4968: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b496c: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b4970: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006b4974: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b4978: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b497c: ld $ra, 0x48($sp)
    FPU_F22 = *(float*)((sp) + 0x60);  // Load float            // 0x006b4980: lwc1 $f22, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 0x58);  // Load float            // 0x006b4984: lwc1 $f21, 0x58($sp)
    FPU_F20 = *(float*)((sp) + 0x50);  // Load float            // 0x006b4988: lwc1 $f20, 0x50($sp)
    return;                                                     // 0x006b498c: jr $ra
    sp = sp + 0x70;                                             // 0x006b4990: addiu $sp, $sp, 0x70
}
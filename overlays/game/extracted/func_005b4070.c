void func_005b4070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b4070: addiu $sp, $sp, -0x30
    a3 = 1;                                                     // 0x005b4074: addiu $a3, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b4078: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b407c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b4080: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005b4084: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x005b4088: lhu $v1, 0xbd2($a0)
    if (v1 == a3) goto label_0x5b5044;                          // 0x005b408c: beq $v1, $a3, 0x5b5044
    FPU_F20 = FPU_F12;                                          // 0x005b4090: mov.s $f20, $f12
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x005b4094: lhu $a0, 0x1f2($s0)
    v1 = 0x14b;                                                 // 0x005b4098: addiu $v1, $zero, 0x14b
    if (a0 == v1) goto label_0x5b5000;                          // 0x005b409c: beq $a0, $v1, 0x5b5000
    v1 = 0x14a;                                                 // 0x005b40a0: addiu $v1, $zero, 0x14a
    if (a0 == v1) goto label_0x5b4fb8;                          // 0x005b40a4: beq $a0, $v1, 0x5b4fb8
    /* nop */                                                   // 0x005b40a8: nop 
    v1 = 0xcb;                                                  // 0x005b40ac: addiu $v1, $zero, 0xcb
    if (a0 == v1) goto label_0x5b4f24;                          // 0x005b40b0: beq $a0, $v1, 0x5b4f24
    v1 = 0xd4;                                                  // 0x005b40b4: addiu $v1, $zero, 0xd4
    if (a0 == v1) goto label_0x5b4e7c;                          // 0x005b40b8: beq $a0, $v1, 0x5b4e7c
    /* nop */                                                   // 0x005b40bc: nop 
    v1 = 0xd3;                                                  // 0x005b40c0: addiu $v1, $zero, 0xd3
    if (a0 == v1) goto label_0x5b4c08;                          // 0x005b40c4: beq $a0, $v1, 0x5b4c08
    v1 = 0xd2;                                                  // 0x005b40c8: addiu $v1, $zero, 0xd2
    if (a0 == v1) goto label_0x5b4ad0;                          // 0x005b40cc: beq $a0, $v1, 0x5b4ad0
    /* nop */                                                   // 0x005b40d0: nop 
    v1 = 0xcc;                                                  // 0x005b40d4: addiu $v1, $zero, 0xcc
    if (a0 == v1) goto label_0x5b49f8;                          // 0x005b40d8: beq $a0, $v1, 0x5b49f8
    v1 = 0xca;                                                  // 0x005b40dc: addiu $v1, $zero, 0xca
    if (a0 == v1) goto label_0x5b4920;                          // 0x005b40e0: beq $a0, $v1, 0x5b4920
    /* nop */                                                   // 0x005b40e4: nop 
    v1 = 0xc9;                                                  // 0x005b40e8: addiu $v1, $zero, 0xc9
    if (a0 == v1) goto label_0x5b4788;                          // 0x005b40ec: beq $a0, $v1, 0x5b4788
    v1 = 0xc8;                                                  // 0x005b40f0: addiu $v1, $zero, 0xc8
    if (a0 == v1) goto label_0x5b46b0;                          // 0x005b40f4: beq $a0, $v1, 0x5b46b0
    /* nop */                                                   // 0x005b40f8: nop 
    v1 = 0x8a;                                                  // 0x005b40fc: addiu $v1, $zero, 0x8a
    if (a0 == v1) goto label_0x5b4650;                          // 0x005b4100: beq $a0, $v1, 0x5b4650
    v1 = 0x89;                                                  // 0x005b4104: addiu $v1, $zero, 0x89
    if (a0 == v1) goto label_0x5b4638;                          // 0x005b4108: beq $a0, $v1, 0x5b4638
    a1 = s0;                                                    // 0x005b410c: move $a1, $s0
    v1 = 0x83;                                                  // 0x005b4110: addiu $v1, $zero, 0x83
    if (a0 == v1) goto label_0x5b457c;                          // 0x005b4114: beq $a0, $v1, 0x5b457c
    v1 = 0x82;                                                  // 0x005b4118: addiu $v1, $zero, 0x82
    if (a0 == v1) goto label_0x5b4498;                          // 0x005b411c: beq $a0, $v1, 0x5b4498
    /* nop */                                                   // 0x005b4120: nop 
    v1 = 0x7b;                                                  // 0x005b4124: addiu $v1, $zero, 0x7b
    if (a0 == v1) goto label_0x5b43dc;                          // 0x005b4128: beq $a0, $v1, 0x5b43dc
    v1 = 0x73;                                                  // 0x005b412c: addiu $v1, $zero, 0x73
    if (a0 == v1) goto label_0x5b4320;                          // 0x005b4130: beq $a0, $v1, 0x5b4320
    /* nop */                                                   // 0x005b4134: nop 
    v1 = 0x70;                                                  // 0x005b4138: addiu $v1, $zero, 0x70
    if (a0 == v1) goto label_0x5b42c4;                          // 0x005b413c: beq $a0, $v1, 0x5b42c4
    v1 = 0x6f;                                                  // 0x005b4140: addiu $v1, $zero, 0x6f
    if (a0 == v1) goto label_0x5b4238;                          // 0x005b4144: beq $a0, $v1, 0x5b4238
    /* nop */                                                   // 0x005b4148: nop 
    v1 = 0x6e;                                                  // 0x005b414c: addiu $v1, $zero, 0x6e
    if (a0 == v1) goto label_0x5b417c;                          // 0x005b4150: beq $a0, $v1, 0x5b417c
    v1 = 0x64;                                                  // 0x005b4154: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x5b4168;                          // 0x005b4158: beq $a0, $v1, 0x5b4168
    a1 = s0;                                                    // 0x005b415c: move $a1, $s0
    goto label_0x5b5750;                                        // 0x005b4160: b 0x5b5750
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b4164: ld $ra, 0x20($sp)
label_0x5b4168:
    a0 = 0x5a;                                                  // 0x005b4168: addiu $a0, $zero, 0x5a
    func_0057d840();  // 57d840                                 // 0x005b416c: jal 0x57d840
    a2 = 0x35;                                                  // 0x005b4170: addiu $a2, $zero, 0x35
    goto label_0x5b574c;                                        // 0x005b4174: b 0x5b574c
    /* nop */                                                   // 0x005b4178: nop 
label_0x5b417c:
    a0 = 0x20;                                                  // 0x005b417c: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005b4180: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b4184: jal 0x57d840
    a2 = 0;                                                     // 0x005b4188: move $a2, $zero
    if (v0 == 0) goto label_0x5b41a8;                           // 0x005b418c: beqz $v0, 0x5b41a8
    a0 = 0x36;                                                  // 0x005b4190: addiu $a0, $zero, 0x36
    a0 = s0;                                                    // 0x005b4194: move $a0, $s0
    a1 = 0;                                                     // 0x005b4198: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b419c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b41a0: move $a2, $zero
    a0 = 0x36;                                                  // 0x005b41a4: addiu $a0, $zero, 0x36
label_0x5b41a8:
    a1 = s0;                                                    // 0x005b41a8: move $a1, $s0
    a2 = 0;                                                     // 0x005b41ac: move $a2, $zero
    a3 = 1;                                                     // 0x005b41b0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b41b4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b41b8: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b41d8;                           // 0x005b41bc: beqz $v0, 0x5b41d8
    a0 = 0x5a;                                                  // 0x005b41c0: addiu $a0, $zero, 0x5a
    a0 = s0;                                                    // 0x005b41c4: move $a0, $s0
    a1 = 0;                                                     // 0x005b41c8: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b41cc: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b41d0: move $a2, $zero
    a0 = 0x5a;                                                  // 0x005b41d4: addiu $a0, $zero, 0x5a
label_0x5b41d8:
    a1 = s0;                                                    // 0x005b41d8: move $a1, $s0
    a2 = 0;                                                     // 0x005b41dc: move $a2, $zero
    a3 = 1;                                                     // 0x005b41e0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b41e4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b41e8: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4208;                           // 0x005b41ec: beqz $v0, 0x5b4208
    FPU_F12 = FPU_F20;                                          // 0x005b41f0: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b41f4: move $a0, $s0
    a1 = 0;                                                     // 0x005b41f8: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b41fc: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4200: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b4204: mov.s $f12, $f20
label_0x5b4208:
    a0 = 0x94;                                                  // 0x005b4208: addiu $a0, $zero, 0x94
    a1 = s0;                                                    // 0x005b420c: move $a1, $s0
    a2 = 0;                                                     // 0x005b4210: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b4214: jal 0x57d840
    a3 = 1;                                                     // 0x005b4218: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b421c: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4220: move $a0, $s0
    a1 = 0;                                                     // 0x005b4224: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4228: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b422c: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b4230: b 0x5b574c
    /* nop */                                                   // 0x005b4234: nop 
label_0x5b4238:
    a0 = 0x3a;                                                  // 0x005b4238: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x005b423c: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b4240: jal 0x57d840
    a2 = 0;                                                     // 0x005b4244: move $a2, $zero
    if (v0 == 0) goto label_0x5b4264;                           // 0x005b4248: beqz $v0, 0x5b4264
    a0 = 0x5e;                                                  // 0x005b424c: addiu $a0, $zero, 0x5e
    a0 = s0;                                                    // 0x005b4250: move $a0, $s0
    a1 = 0;                                                     // 0x005b4254: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4258: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b425c: move $a2, $zero
    a0 = 0x5e;                                                  // 0x005b4260: addiu $a0, $zero, 0x5e
label_0x5b4264:
    a1 = s0;                                                    // 0x005b4264: move $a1, $s0
    a2 = 0;                                                     // 0x005b4268: move $a2, $zero
    a3 = 1;                                                     // 0x005b426c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4270: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4274: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4294;                           // 0x005b4278: beqz $v0, 0x5b4294
    FPU_F12 = FPU_F20;                                          // 0x005b427c: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b4280: move $a0, $s0
    a1 = 0;                                                     // 0x005b4284: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4288: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b428c: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b4290: mov.s $f12, $f20
label_0x5b4294:
    a0 = 0x78;                                                  // 0x005b4294: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x005b4298: move $a1, $s0
    a2 = 0;                                                     // 0x005b429c: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b42a0: jal 0x57d840
    a3 = 1;                                                     // 0x005b42a4: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b42a8: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b42ac: move $a0, $s0
    a1 = 0;                                                     // 0x005b42b0: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b42b4: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b42b8: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b42bc: b 0x5b574c
    /* nop */                                                   // 0x005b42c0: nop 
label_0x5b42c4:
    a0 = 0xe;                                                   // 0x005b42c4: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005b42c8: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b42cc: jal 0x57d840
    a2 = 0;                                                     // 0x005b42d0: move $a2, $zero
    if (v0 == 0) goto label_0x5b42f0;                           // 0x005b42d4: beqz $v0, 0x5b42f0
    FPU_F12 = FPU_F20;                                          // 0x005b42d8: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b42dc: move $a0, $s0
    a1 = 0;                                                     // 0x005b42e0: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b42e4: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b42e8: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b42ec: mov.s $f12, $f20
label_0x5b42f0:
    a0 = 0x24;                                                  // 0x005b42f0: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x005b42f4: move $a1, $s0
    a2 = 0;                                                     // 0x005b42f8: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b42fc: jal 0x57d840
    a3 = 1;                                                     // 0x005b4300: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b4304: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4308: move $a0, $s0
    a1 = 0;                                                     // 0x005b430c: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4310: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4314: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b4318: b 0x5b574c
    /* nop */                                                   // 0x005b431c: nop 
label_0x5b4320:
    a0 = 0xc;                                                   // 0x005b4320: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x005b4324: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b4328: jal 0x57d840
    a2 = 2;                                                     // 0x005b432c: addiu $a2, $zero, 2
    if (v0 == 0) goto label_0x5b434c;                           // 0x005b4330: beqz $v0, 0x5b434c
    a0 = 0x20;                                                  // 0x005b4334: addiu $a0, $zero, 0x20
    a0 = s0;                                                    // 0x005b4338: move $a0, $s0
    a1 = 0;                                                     // 0x005b433c: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4340: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4344: move $a2, $zero
    a0 = 0x20;                                                  // 0x005b4348: addiu $a0, $zero, 0x20
label_0x5b434c:
    a1 = s0;                                                    // 0x005b434c: move $a1, $s0
    a2 = 2;                                                     // 0x005b4350: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x005b4354: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4358: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b435c: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b437c;                           // 0x005b4360: beqz $v0, 0x5b437c
    a0 = 0x78;                                                  // 0x005b4364: addiu $a0, $zero, 0x78
    a0 = s0;                                                    // 0x005b4368: move $a0, $s0
    a1 = 0;                                                     // 0x005b436c: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4370: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4374: move $a2, $zero
    a0 = 0x78;                                                  // 0x005b4378: addiu $a0, $zero, 0x78
label_0x5b437c:
    a1 = s0;                                                    // 0x005b437c: move $a1, $s0
    a2 = 2;                                                     // 0x005b4380: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x005b4384: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4388: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b438c: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b43ac;                           // 0x005b4390: beqz $v0, 0x5b43ac
    FPU_F12 = FPU_F20;                                          // 0x005b4394: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b4398: move $a0, $s0
    a1 = 0;                                                     // 0x005b439c: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b43a0: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b43a4: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b43a8: mov.s $f12, $f20
label_0x5b43ac:
    a0 = 0x94;                                                  // 0x005b43ac: addiu $a0, $zero, 0x94
    a1 = s0;                                                    // 0x005b43b0: move $a1, $s0
    a2 = 2;                                                     // 0x005b43b4: addiu $a2, $zero, 2
    func_0057d840();  // 57d840                                 // 0x005b43b8: jal 0x57d840
    a3 = 1;                                                     // 0x005b43bc: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b43c0: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b43c4: move $a0, $s0
    a1 = 0;                                                     // 0x005b43c8: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b43cc: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b43d0: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b43d4: b 0x5b574c
    /* nop */                                                   // 0x005b43d8: nop 
label_0x5b43dc:
    a0 = 8;                                                     // 0x005b43dc: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005b43e0: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b43e4: jal 0x57d840
    a2 = 0;                                                     // 0x005b43e8: move $a2, $zero
    if (v0 == 0) goto label_0x5b4408;                           // 0x005b43ec: beqz $v0, 0x5b4408
    a0 = 0x28;                                                  // 0x005b43f0: addiu $a0, $zero, 0x28
    a0 = s0;                                                    // 0x005b43f4: move $a0, $s0
    a1 = 0;                                                     // 0x005b43f8: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b43fc: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4400: move $a2, $zero
    a0 = 0x28;                                                  // 0x005b4404: addiu $a0, $zero, 0x28
label_0x5b4408:
    a1 = s0;                                                    // 0x005b4408: move $a1, $s0
    a2 = 0;                                                     // 0x005b440c: move $a2, $zero
    a3 = 1;                                                     // 0x005b4410: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4414: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4418: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4438;                           // 0x005b441c: beqz $v0, 0x5b4438
    a0 = 0x4a;                                                  // 0x005b4420: addiu $a0, $zero, 0x4a
    a0 = s0;                                                    // 0x005b4424: move $a0, $s0
    a1 = 0;                                                     // 0x005b4428: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b442c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4430: move $a2, $zero
    a0 = 0x4a;                                                  // 0x005b4434: addiu $a0, $zero, 0x4a
label_0x5b4438:
    a1 = s0;                                                    // 0x005b4438: move $a1, $s0
    a2 = 0;                                                     // 0x005b443c: move $a2, $zero
    a3 = 1;                                                     // 0x005b4440: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4444: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4448: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4468;                           // 0x005b444c: beqz $v0, 0x5b4468
    FPU_F12 = FPU_F20;                                          // 0x005b4450: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b4454: move $a0, $s0
    a1 = 0;                                                     // 0x005b4458: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b445c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4460: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b4464: mov.s $f12, $f20
label_0x5b4468:
    a0 = 0x6a;                                                  // 0x005b4468: addiu $a0, $zero, 0x6a
    a1 = s0;                                                    // 0x005b446c: move $a1, $s0
    a2 = 0;                                                     // 0x005b4470: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b4474: jal 0x57d840
    a3 = 1;                                                     // 0x005b4478: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b447c: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4480: move $a0, $s0
    a1 = 0;                                                     // 0x005b4484: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4488: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b448c: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b4490: b 0x5b574c
    /* nop */                                                   // 0x005b4494: nop 
label_0x5b4498:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005b4498: lbu $v1, 8($s0)
    v0 = 7;                                                     // 0x005b449c: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x5b44b4;                          // 0x005b44a0: beq $v1, $v0, 0x5b44b4
    a0 = 0x14;                                                  // 0x005b44a4: addiu $a0, $zero, 0x14
    v0 = 8;                                                     // 0x005b44a8: addiu $v0, $zero, 8
    if (v1 != v0) goto label_0x5b44d0;                          // 0x005b44ac: bne $v1, $v0, 0x5b44d0
    /* nop */                                                   // 0x005b44b0: nop 
label_0x5b44b4:
    a1 = s0;                                                    // 0x005b44b4: move $a1, $s0
    a2 = 0;                                                     // 0x005b44b8: move $a2, $zero
    a3 = 0x3d;                                                  // 0x005b44bc: addiu $a3, $zero, 0x3d
    func_0057dc40();  // 57dc40                                 // 0x005b44c0: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b44c4: mov.s $f12, $f20
    goto label_0x5b44e8;                                        // 0x005b44c8: b 0x5b44e8
    a0 = 0x4a;                                                  // 0x005b44cc: addiu $a0, $zero, 0x4a
label_0x5b44d0:
    a0 = 0x14;                                                  // 0x005b44d0: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005b44d4: move $a1, $s0
    a2 = 0;                                                     // 0x005b44d8: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b44dc: jal 0x57dc40
    a3 = 0x2b;                                                  // 0x005b44e0: addiu $a3, $zero, 0x2b
    a0 = 0x4a;                                                  // 0x005b44e4: addiu $a0, $zero, 0x4a
label_0x5b44e8:
    a1 = s0;                                                    // 0x005b44e8: move $a1, $s0
    a2 = 0;                                                     // 0x005b44ec: move $a2, $zero
    a3 = 1;                                                     // 0x005b44f0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b44f4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b44f8: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4518;                           // 0x005b44fc: beqz $v0, 0x5b4518
    a0 = 0x6e;                                                  // 0x005b4500: addiu $a0, $zero, 0x6e
    a0 = s0;                                                    // 0x005b4504: move $a0, $s0
    a1 = 0;                                                     // 0x005b4508: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b450c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4510: move $a2, $zero
    a0 = 0x6e;                                                  // 0x005b4514: addiu $a0, $zero, 0x6e
label_0x5b4518:
    a1 = s0;                                                    // 0x005b4518: move $a1, $s0
    a2 = 0;                                                     // 0x005b451c: move $a2, $zero
    a3 = 1;                                                     // 0x005b4520: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4524: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4528: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4548;                           // 0x005b452c: beqz $v0, 0x5b4548
    a0 = 0x16;                                                  // 0x005b4530: addiu $a0, $zero, 0x16
    a0 = s0;                                                    // 0x005b4534: move $a0, $s0
    a1 = 0;                                                     // 0x005b4538: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b453c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4540: move $a2, $zero
    a0 = 0x16;                                                  // 0x005b4544: addiu $a0, $zero, 0x16
label_0x5b4548:
    a1 = s0;                                                    // 0x005b4548: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b454c: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b4550: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4554: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4558: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b455c: move $a1, $s0
    a0 = 0x14;                                                  // 0x005b4560: addiu $a0, $zero, 0x14
    FPU_F12 = FPU_F20;                                          // 0x005b4564: mov.s $f12, $f20
    a2 = 6;                                                     // 0x005b4568: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x005b456c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005b4570: move $a3, $zero
    goto label_0x5b574c;                                        // 0x005b4574: b 0x5b574c
    /* nop */                                                   // 0x005b4578: nop 
label_0x5b457c:
    a0 = 0x44;                                                  // 0x005b457c: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005b4580: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b4584: jal 0x57d840
    a2 = 0;                                                     // 0x005b4588: move $a2, $zero
    if (v0 == 0) goto label_0x5b45a8;                           // 0x005b458c: beqz $v0, 0x5b45a8
    a0 = 0x98;                                                  // 0x005b4590: addiu $a0, $zero, 0x98
    a0 = s0;                                                    // 0x005b4594: move $a0, $s0
    a1 = 0;                                                     // 0x005b4598: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b459c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b45a0: move $a2, $zero
    a0 = 0x98;                                                  // 0x005b45a4: addiu $a0, $zero, 0x98
label_0x5b45a8:
    a1 = s0;                                                    // 0x005b45a8: move $a1, $s0
    a2 = 0;                                                     // 0x005b45ac: move $a2, $zero
    a3 = 1;                                                     // 0x005b45b0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b45b4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b45b8: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b45d8;                           // 0x005b45bc: beqz $v0, 0x5b45d8
    a0 = 0xe8;                                                  // 0x005b45c0: addiu $a0, $zero, 0xe8
    a0 = s0;                                                    // 0x005b45c4: move $a0, $s0
    a1 = 0;                                                     // 0x005b45c8: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b45cc: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b45d0: move $a2, $zero
    a0 = 0xe8;                                                  // 0x005b45d4: addiu $a0, $zero, 0xe8
label_0x5b45d8:
    a1 = s0;                                                    // 0x005b45d8: move $a1, $s0
    a2 = 0;                                                     // 0x005b45dc: move $a2, $zero
    a3 = 1;                                                     // 0x005b45e0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b45e4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b45e8: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4608;                           // 0x005b45ec: beqz $v0, 0x5b4608
    FPU_F12 = FPU_F20;                                          // 0x005b45f0: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b45f4: move $a0, $s0
    a1 = 0;                                                     // 0x005b45f8: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b45fc: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4600: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b4604: mov.s $f12, $f20
label_0x5b4608:
    a0 = 0x110;                                                 // 0x005b4608: addiu $a0, $zero, 0x110
    a1 = s0;                                                    // 0x005b460c: move $a1, $s0
    a2 = 0;                                                     // 0x005b4610: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b4614: jal 0x57d840
    a3 = 1;                                                     // 0x005b4618: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b461c: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4620: move $a0, $s0
    a1 = 0;                                                     // 0x005b4624: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4628: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b462c: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b4630: b 0x5b574c
    /* nop */                                                   // 0x005b4634: nop 
label_0x5b4638:
    a0 = 0;                                                     // 0x005b4638: move $a0, $zero
    a2 = 0;                                                     // 0x005b463c: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b4640: jal 0x57dc40
    a3 = 0xa0;                                                  // 0x005b4644: addiu $a3, $zero, 0xa0
    goto label_0x5b574c;                                        // 0x005b4648: b 0x5b574c
    /* nop */                                                   // 0x005b464c: nop 
label_0x5b4650:
    a0 = 0;                                                     // 0x005b4650: move $a0, $zero
    a1 = s0;                                                    // 0x005b4654: move $a1, $s0
    a2 = 2;                                                     // 0x005b4658: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x005b465c: jal 0x57dc40
    a3 = 0;                                                     // 0x005b4660: move $a3, $zero
    a0 = 0;                                                     // 0x005b4664: move $a0, $zero
    a1 = s0;                                                    // 0x005b4668: move $a1, $s0
    a2 = 0x1b;                                                  // 0x005b466c: addiu $a2, $zero, 0x1b
    a3 = 0;                                                     // 0x005b4670: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4674: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4678: mov.s $f12, $f20
    FPU_F12 = FPU_F20;                                          // 0x005b467c: mov.s $f12, $f20
    a0 = 0xf8;                                                  // 0x005b4680: addiu $a0, $zero, 0xf8
    a1 = s0;                                                    // 0x005b4684: move $a1, $s0
    a2 = 0;                                                     // 0x005b4688: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b468c: jal 0x57d840
    a3 = 1;                                                     // 0x005b4690: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b4694: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4698: move $a0, $s0
    a1 = 0;                                                     // 0x005b469c: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b46a0: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b46a4: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b46a8: b 0x5b574c
    /* nop */                                                   // 0x005b46ac: nop 
label_0x5b46b0:
    a0 = 0x22;                                                  // 0x005b46b0: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x005b46b4: move $a1, $s0
    a2 = 0;                                                     // 0x005b46b8: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b46bc: jal 0x57dc40
    a3 = 0xa1;                                                  // 0x005b46c0: addiu $a3, $zero, 0xa1
    a0 = 0x20;                                                  // 0x005b46c4: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005b46c8: move $a1, $s0
    a2 = 7;                                                     // 0x005b46cc: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b46d0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b46d4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b46d8: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005b46dc: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005b46e0: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b46e4: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b46e8: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b46ec: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b46f0: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x005b46f4: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x005b46f8: move $a1, $s0
    a2 = 0;                                                     // 0x005b46fc: move $a2, $zero
    a3 = 1;                                                     // 0x005b4700: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4704: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4708: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4728;                           // 0x005b470c: beqz $v0, 0x5b4728
    a0 = 0x72;                                                  // 0x005b4710: addiu $a0, $zero, 0x72
    a0 = s0;                                                    // 0x005b4714: move $a0, $s0
    a1 = 0;                                                     // 0x005b4718: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b471c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4720: move $a2, $zero
    a0 = 0x72;                                                  // 0x005b4724: addiu $a0, $zero, 0x72
label_0x5b4728:
    a1 = s0;                                                    // 0x005b4728: move $a1, $s0
    a2 = 0;                                                     // 0x005b472c: move $a2, $zero
    a3 = 1;                                                     // 0x005b4730: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4734: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4738: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4758;                           // 0x005b473c: beqz $v0, 0x5b4758
    FPU_F12 = FPU_F20;                                          // 0x005b4740: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b4744: move $a0, $s0
    a1 = 0;                                                     // 0x005b4748: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b474c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4750: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b4754: mov.s $f12, $f20
label_0x5b4758:
    a0 = 0x82;                                                  // 0x005b4758: addiu $a0, $zero, 0x82
    a1 = s0;                                                    // 0x005b475c: move $a1, $s0
    a2 = 0;                                                     // 0x005b4760: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b4764: jal 0x57d840
    a3 = 1;                                                     // 0x005b4768: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b476c: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4770: move $a0, $s0
    a1 = 0;                                                     // 0x005b4774: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4778: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b477c: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b4780: b 0x5b574c
    /* nop */                                                   // 0x005b4784: nop 
label_0x5b4788:
    a0 = 0x16;                                                  // 0x005b4788: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005b478c: move $a1, $s0
    a2 = 0x37;                                                  // 0x005b4790: addiu $a2, $zero, 0x37
    func_0057d7b0();  // 57d7b0                                 // 0x005b4794: jal 0x57d7b0
    a3 = 0;                                                     // 0x005b4798: move $a3, $zero
    a0 = 0x3c;                                                  // 0x005b479c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005b47a0: move $a1, $s0
    a2 = 0;                                                     // 0x005b47a4: move $a2, $zero
    a3 = 0xa3;                                                  // 0x005b47a8: addiu $a3, $zero, 0xa3
    func_0057dc40();  // 57dc40                                 // 0x005b47ac: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b47b0: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x005b47b4: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x005b47b8: move $a1, $s0
    a2 = 7;                                                     // 0x005b47bc: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b47c0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b47c4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b47c8: mov.s $f12, $f20
    a0 = 0x8a;                                                  // 0x005b47cc: addiu $a0, $zero, 0x8a
    a1 = s0;                                                    // 0x005b47d0: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b47d4: addiu $a2, $zero, 0x33
    a3 = 0;                                                     // 0x005b47d8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b47dc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b47e0: mov.s $f12, $f20
    a0 = 0x88;                                                  // 0x005b47e4: addiu $a0, $zero, 0x88
    a1 = s0;                                                    // 0x005b47e8: move $a1, $s0
    a2 = 0;                                                     // 0x005b47ec: move $a2, $zero
    a3 = 0xa4;                                                  // 0x005b47f0: addiu $a3, $zero, 0xa4
    func_0057dc40();  // 57dc40                                 // 0x005b47f4: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b47f8: mov.s $f12, $f20
    a0 = 0x86;                                                  // 0x005b47fc: addiu $a0, $zero, 0x86
    a1 = s0;                                                    // 0x005b4800: move $a1, $s0
    a2 = 7;                                                     // 0x005b4804: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4808: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b480c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4810: mov.s $f12, $f20
    a0 = 0x82;                                                  // 0x005b4814: addiu $a0, $zero, 0x82
    a1 = s0;                                                    // 0x005b4818: move $a1, $s0
    a2 = 0x34;                                                  // 0x005b481c: addiu $a2, $zero, 0x34
    a3 = 0;                                                     // 0x005b4820: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4824: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4828: mov.s $f12, $f20
    a0 = 8;                                                     // 0x005b482c: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005b4830: move $a1, $s0
    a2 = 0;                                                     // 0x005b4834: move $a2, $zero
    a3 = 1;                                                     // 0x005b4838: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b483c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4840: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4860;                           // 0x005b4844: beqz $v0, 0x5b4860
    a0 = 0x2c;                                                  // 0x005b4848: addiu $a0, $zero, 0x2c
    a0 = s0;                                                    // 0x005b484c: move $a0, $s0
    a1 = 0;                                                     // 0x005b4850: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4854: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4858: move $a2, $zero
    a0 = 0x2c;                                                  // 0x005b485c: addiu $a0, $zero, 0x2c
label_0x5b4860:
    a1 = s0;                                                    // 0x005b4860: move $a1, $s0
    a2 = 0;                                                     // 0x005b4864: move $a2, $zero
    a3 = 1;                                                     // 0x005b4868: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b486c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4870: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4890;                           // 0x005b4874: beqz $v0, 0x5b4890
    a0 = 0x74;                                                  // 0x005b4878: addiu $a0, $zero, 0x74
    a0 = s0;                                                    // 0x005b487c: move $a0, $s0
    a1 = 0;                                                     // 0x005b4880: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4884: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4888: move $a2, $zero
    a0 = 0x74;                                                  // 0x005b488c: addiu $a0, $zero, 0x74
label_0x5b4890:
    a1 = s0;                                                    // 0x005b4890: move $a1, $s0
    a2 = 0;                                                     // 0x005b4894: move $a2, $zero
    a3 = 1;                                                     // 0x005b4898: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b489c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b48a0: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b48c0;                           // 0x005b48a4: beqz $v0, 0x5b48c0
    a0 = 0x10a;                                                 // 0x005b48a8: addiu $a0, $zero, 0x10a
    a0 = s0;                                                    // 0x005b48ac: move $a0, $s0
    a1 = 0;                                                     // 0x005b48b0: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b48b4: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b48b8: move $a2, $zero
    a0 = 0x10a;                                                 // 0x005b48bc: addiu $a0, $zero, 0x10a
label_0x5b48c0:
    a1 = s0;                                                    // 0x005b48c0: move $a1, $s0
    a2 = 0;                                                     // 0x005b48c4: move $a2, $zero
    a3 = 1;                                                     // 0x005b48c8: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b48cc: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b48d0: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b48f0;                           // 0x005b48d4: beqz $v0, 0x5b48f0
    FPU_F12 = FPU_F20;                                          // 0x005b48d8: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b48dc: move $a0, $s0
    a1 = 0;                                                     // 0x005b48e0: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b48e4: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b48e8: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b48ec: mov.s $f12, $f20
label_0x5b48f0:
    a0 = 0x122;                                                 // 0x005b48f0: addiu $a0, $zero, 0x122
    a1 = s0;                                                    // 0x005b48f4: move $a1, $s0
    a2 = 0;                                                     // 0x005b48f8: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b48fc: jal 0x57d840
    a3 = 1;                                                     // 0x005b4900: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b4904: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4908: move $a0, $s0
    a1 = 0;                                                     // 0x005b490c: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4910: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4914: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b4918: b 0x5b574c
    /* nop */                                                   // 0x005b491c: nop 
label_0x5b4920:
    a0 = 0x84;                                                  // 0x005b4920: addiu $a0, $zero, 0x84
    a1 = s0;                                                    // 0x005b4924: move $a1, $s0
    a2 = 0x37;                                                  // 0x005b4928: addiu $a2, $zero, 0x37
    func_0057d7b0();  // 57d7b0                                 // 0x005b492c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005b4930: move $a3, $zero
    a0 = 0xa0;                                                  // 0x005b4934: addiu $a0, $zero, 0xa0
    a1 = s0;                                                    // 0x005b4938: move $a1, $s0
    a2 = 0;                                                     // 0x005b493c: move $a2, $zero
    a3 = 0xa2;                                                  // 0x005b4940: addiu $a3, $zero, 0xa2
    func_0057dc40();  // 57dc40                                 // 0x005b4944: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4948: mov.s $f12, $f20
    a0 = 0x8e;                                                  // 0x005b494c: addiu $a0, $zero, 0x8e
    a1 = s0;                                                    // 0x005b4950: move $a1, $s0
    a2 = 7;                                                     // 0x005b4954: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4958: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b495c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4960: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x005b4964: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x005b4968: move $a1, $s0
    a2 = 0;                                                     // 0x005b496c: move $a2, $zero
    a3 = 1;                                                     // 0x005b4970: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4974: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4978: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4998;                           // 0x005b497c: beqz $v0, 0x5b4998
    a0 = 0xa0;                                                  // 0x005b4980: addiu $a0, $zero, 0xa0
    a0 = s0;                                                    // 0x005b4984: move $a0, $s0
    a1 = 0;                                                     // 0x005b4988: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b498c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4990: move $a2, $zero
    a0 = 0xa0;                                                  // 0x005b4994: addiu $a0, $zero, 0xa0
label_0x5b4998:
    a1 = s0;                                                    // 0x005b4998: move $a1, $s0
    a2 = 0;                                                     // 0x005b499c: move $a2, $zero
    a3 = 1;                                                     // 0x005b49a0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b49a4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b49a8: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b49c8;                           // 0x005b49ac: beqz $v0, 0x5b49c8
    FPU_F12 = FPU_F20;                                          // 0x005b49b0: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b49b4: move $a0, $s0
    a1 = 0;                                                     // 0x005b49b8: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b49bc: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b49c0: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b49c4: mov.s $f12, $f20
label_0x5b49c8:
    a0 = 0x114;                                                 // 0x005b49c8: addiu $a0, $zero, 0x114
    a1 = s0;                                                    // 0x005b49cc: move $a1, $s0
    a2 = 0;                                                     // 0x005b49d0: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b49d4: jal 0x57d840
    a3 = 1;                                                     // 0x005b49d8: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b49dc: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b49e0: move $a0, $s0
    a1 = 0;                                                     // 0x005b49e4: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b49e8: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b49ec: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b49f0: b 0x5b574c
    /* nop */                                                   // 0x005b49f4: nop 
label_0x5b49f8:
    a0 = 0;                                                     // 0x005b49f8: move $a0, $zero
    a1 = s0;                                                    // 0x005b49fc: move $a1, $s0
    a2 = 0;                                                     // 0x005b4a00: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b4a04: jal 0x57dc40
    a3 = 0xb1;                                                  // 0x005b4a08: addiu $a3, $zero, 0xb1
    a0 = 0xe;                                                   // 0x005b4a0c: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005b4a10: move $a1, $s0
    a2 = 0;                                                     // 0x005b4a14: move $a2, $zero
    a3 = 1;                                                     // 0x005b4a18: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4a1c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4a20: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4a40;                           // 0x005b4a24: beqz $v0, 0x5b4a40
    a0 = 0x1a;                                                  // 0x005b4a28: addiu $a0, $zero, 0x1a
    a0 = s0;                                                    // 0x005b4a2c: move $a0, $s0
    a1 = 0;                                                     // 0x005b4a30: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4a34: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4a38: move $a2, $zero
    a0 = 0x1a;                                                  // 0x005b4a3c: addiu $a0, $zero, 0x1a
label_0x5b4a40:
    a1 = s0;                                                    // 0x005b4a40: move $a1, $s0
    a2 = 0;                                                     // 0x005b4a44: move $a2, $zero
    a3 = 1;                                                     // 0x005b4a48: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4a4c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4a50: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4a70;                           // 0x005b4a54: beqz $v0, 0x5b4a70
    a0 = 0x4c;                                                  // 0x005b4a58: addiu $a0, $zero, 0x4c
    a0 = s0;                                                    // 0x005b4a5c: move $a0, $s0
    a1 = 0;                                                     // 0x005b4a60: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4a64: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4a68: move $a2, $zero
    a0 = 0x4c;                                                  // 0x005b4a6c: addiu $a0, $zero, 0x4c
label_0x5b4a70:
    a1 = s0;                                                    // 0x005b4a70: move $a1, $s0
    a2 = 0;                                                     // 0x005b4a74: move $a2, $zero
    a3 = 1;                                                     // 0x005b4a78: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4a7c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4a80: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4aa0;                           // 0x005b4a84: beqz $v0, 0x5b4aa0
    FPU_F12 = FPU_F20;                                          // 0x005b4a88: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b4a8c: move $a0, $s0
    a1 = 0;                                                     // 0x005b4a90: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4a94: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4a98: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b4a9c: mov.s $f12, $f20
label_0x5b4aa0:
    a0 = 0x5a;                                                  // 0x005b4aa0: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x005b4aa4: move $a1, $s0
    a2 = 0;                                                     // 0x005b4aa8: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b4aac: jal 0x57d840
    a3 = 1;                                                     // 0x005b4ab0: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b4ab4: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4ab8: move $a0, $s0
    a1 = 0;                                                     // 0x005b4abc: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4ac0: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4ac4: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b4ac8: b 0x5b574c
    /* nop */                                                   // 0x005b4acc: nop 
label_0x5b4ad0:
    a0 = 0x12;                                                  // 0x005b4ad0: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x005b4ad4: move $a1, $s0
    a2 = 0;                                                     // 0x005b4ad8: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b4adc: jal 0x57dc40
    a3 = 0xae;                                                  // 0x005b4ae0: addiu $a3, $zero, 0xae
    a0 = 0x34;                                                  // 0x005b4ae4: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x005b4ae8: move $a1, $s0
    a2 = 0;                                                     // 0x005b4aec: move $a2, $zero
    a3 = 0xc8;                                                  // 0x005b4af0: addiu $a3, $zero, 0xc8
    func_0057dc40();  // 57dc40                                 // 0x005b4af4: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4af8: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x005b4afc: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x005b4b00: move $a1, $s0
    a2 = 0;                                                     // 0x005b4b04: move $a2, $zero
    a3 = 0xaf;                                                  // 0x005b4b08: addiu $a3, $zero, 0xaf
    func_0057dc40();  // 57dc40                                 // 0x005b4b0c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4b10: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x005b4b14: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005b4b18: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b4b1c: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b4b20: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4b24: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4b28: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005b4b2c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005b4b30: move $a1, $s0
    a2 = 7;                                                     // 0x005b4b34: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4b38: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4b3c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4b40: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005b4b44: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005b4b48: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b4b4c: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b4b50: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4b54: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4b58: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005b4b5c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005b4b60: move $a1, $s0
    a2 = 7;                                                     // 0x005b4b64: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4b68: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4b6c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4b70: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x005b4b74: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x005b4b78: move $a1, $s0
    a2 = 0;                                                     // 0x005b4b7c: move $a2, $zero
    a3 = 1;                                                     // 0x005b4b80: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4b84: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4b88: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4ba8;                           // 0x005b4b8c: beqz $v0, 0x5b4ba8
    a0 = 0x46;                                                  // 0x005b4b90: addiu $a0, $zero, 0x46
    a0 = s0;                                                    // 0x005b4b94: move $a0, $s0
    a1 = 0;                                                     // 0x005b4b98: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4b9c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4ba0: move $a2, $zero
    a0 = 0x46;                                                  // 0x005b4ba4: addiu $a0, $zero, 0x46
label_0x5b4ba8:
    a1 = s0;                                                    // 0x005b4ba8: move $a1, $s0
    a2 = 0;                                                     // 0x005b4bac: move $a2, $zero
    a3 = 1;                                                     // 0x005b4bb0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4bb4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4bb8: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4bd8;                           // 0x005b4bbc: beqz $v0, 0x5b4bd8
    FPU_F12 = FPU_F20;                                          // 0x005b4bc0: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b4bc4: move $a0, $s0
    a1 = 0;                                                     // 0x005b4bc8: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4bcc: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4bd0: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b4bd4: mov.s $f12, $f20
label_0x5b4bd8:
    a0 = 0xa0;                                                  // 0x005b4bd8: addiu $a0, $zero, 0xa0
    a1 = s0;                                                    // 0x005b4bdc: move $a1, $s0
    a2 = 0;                                                     // 0x005b4be0: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b4be4: jal 0x57d840
    a3 = 1;                                                     // 0x005b4be8: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b4bec: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4bf0: move $a0, $s0
    a1 = 0;                                                     // 0x005b4bf4: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4bf8: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4bfc: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b4c00: b 0x5b574c
    /* nop */                                                   // 0x005b4c04: nop 
label_0x5b4c08:
    a0 = 0x94;                                                  // 0x005b4c08: addiu $a0, $zero, 0x94
    a1 = s0;                                                    // 0x005b4c0c: move $a1, $s0
    a2 = 0;                                                     // 0x005b4c10: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b4c14: jal 0x57dc40
    a3 = 0xb4;                                                  // 0x005b4c18: addiu $a3, $zero, 0xb4
    a0 = 0xb4;                                                  // 0x005b4c1c: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x005b4c20: move $a1, $s0
    a2 = 0;                                                     // 0x005b4c24: move $a2, $zero
    a3 = 0xb5;                                                  // 0x005b4c28: addiu $a3, $zero, 0xb5
    func_0057dc40();  // 57dc40                                 // 0x005b4c2c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4c30: mov.s $f12, $f20
    a0 = 0xd4;                                                  // 0x005b4c34: addiu $a0, $zero, 0xd4
    a1 = s0;                                                    // 0x005b4c38: move $a1, $s0
    a2 = 0;                                                     // 0x005b4c3c: move $a2, $zero
    a3 = 0xb4;                                                  // 0x005b4c40: addiu $a3, $zero, 0xb4
    func_0057dc40();  // 57dc40                                 // 0x005b4c44: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4c48: mov.s $f12, $f20
    a0 = 0xf6;                                                  // 0x005b4c4c: addiu $a0, $zero, 0xf6
    a1 = s0;                                                    // 0x005b4c50: move $a1, $s0
    a2 = 0;                                                     // 0x005b4c54: move $a2, $zero
    a3 = 0xb5;                                                  // 0x005b4c58: addiu $a3, $zero, 0xb5
    func_0057dc40();  // 57dc40                                 // 0x005b4c5c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4c60: mov.s $f12, $f20
    a0 = 0x92;                                                  // 0x005b4c64: addiu $a0, $zero, 0x92
    a1 = s0;                                                    // 0x005b4c68: move $a1, $s0
    a2 = 0;                                                     // 0x005b4c6c: move $a2, $zero
    a3 = 0xb6;                                                  // 0x005b4c70: addiu $a3, $zero, 0xb6
    func_0057dc40();  // 57dc40                                 // 0x005b4c74: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4c78: mov.s $f12, $f20
    a0 = 0xba;                                                  // 0x005b4c7c: addiu $a0, $zero, 0xba
    a1 = s0;                                                    // 0x005b4c80: move $a1, $s0
    a2 = 0;                                                     // 0x005b4c84: move $a2, $zero
    a3 = 0xb7;                                                  // 0x005b4c88: addiu $a3, $zero, 0xb7
    func_0057dc40();  // 57dc40                                 // 0x005b4c8c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4c90: mov.s $f12, $f20
    a0 = 0xd2;                                                  // 0x005b4c94: addiu $a0, $zero, 0xd2
    a1 = s0;                                                    // 0x005b4c98: move $a1, $s0
    a2 = 0;                                                     // 0x005b4c9c: move $a2, $zero
    a3 = 0xb6;                                                  // 0x005b4ca0: addiu $a3, $zero, 0xb6
    func_0057dc40();  // 57dc40                                 // 0x005b4ca4: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4ca8: mov.s $f12, $f20
    a0 = 0xf6;                                                  // 0x005b4cac: addiu $a0, $zero, 0xf6
    a1 = s0;                                                    // 0x005b4cb0: move $a1, $s0
    a2 = 0;                                                     // 0x005b4cb4: move $a2, $zero
    a3 = 0xb6;                                                  // 0x005b4cb8: addiu $a3, $zero, 0xb6
    func_0057dc40();  // 57dc40                                 // 0x005b4cbc: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4cc0: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x005b4cc4: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x005b4cc8: move $a1, $s0
    a2 = 2;                                                     // 0x005b4ccc: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005b4cd0: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b4cd4: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4cd8: mov.s $f12, $f20
    a0 = 0xcc;                                                  // 0x005b4cdc: addiu $a0, $zero, 0xcc
    a1 = s0;                                                    // 0x005b4ce0: move $a1, $s0
    a2 = 2;                                                     // 0x005b4ce4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005b4ce8: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b4cec: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4cf0: mov.s $f12, $f20
    a0 = 0xec;                                                  // 0x005b4cf4: addiu $a0, $zero, 0xec
    a1 = s0;                                                    // 0x005b4cf8: move $a1, $s0
    a2 = 2;                                                     // 0x005b4cfc: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005b4d00: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b4d04: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4d08: mov.s $f12, $f20
    a0 = 0x10e;                                                 // 0x005b4d0c: addiu $a0, $zero, 0x10e
    a1 = s0;                                                    // 0x005b4d10: move $a1, $s0
    a2 = 2;                                                     // 0x005b4d14: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005b4d18: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b4d1c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b4d20: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x005b4d24: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005b4d28: move $a1, $s0
    a2 = 0x37;                                                  // 0x005b4d2c: addiu $a2, $zero, 0x37
    a3 = 0;                                                     // 0x005b4d30: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4d34: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4d38: mov.s $f12, $f20
    a0 = 0x196;                                                 // 0x005b4d3c: addiu $a0, $zero, 0x196
    a1 = s0;                                                    // 0x005b4d40: move $a1, $s0
    a2 = 0;                                                     // 0x005b4d44: move $a2, $zero
    a3 = 1;                                                     // 0x005b4d48: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4d4c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4d50: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4d70;                           // 0x005b4d54: beqz $v0, 0x5b4d70
    a0 = 0x1de;                                                 // 0x005b4d58: addiu $a0, $zero, 0x1de
    a0 = s0;                                                    // 0x005b4d5c: move $a0, $s0
    a1 = 0;                                                     // 0x005b4d60: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4d64: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4d68: move $a2, $zero
    a0 = 0x1de;                                                 // 0x005b4d6c: addiu $a0, $zero, 0x1de
label_0x5b4d70:
    a1 = s0;                                                    // 0x005b4d70: move $a1, $s0
    a2 = 0;                                                     // 0x005b4d74: move $a2, $zero
    a3 = 1;                                                     // 0x005b4d78: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4d7c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4d80: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4da0;                           // 0x005b4d84: beqz $v0, 0x5b4da0
    a0 = 0x92;                                                  // 0x005b4d88: addiu $a0, $zero, 0x92
    a0 = s0;                                                    // 0x005b4d8c: move $a0, $s0
    a1 = 0;                                                     // 0x005b4d90: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4d94: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4d98: move $a2, $zero
    a0 = 0x92;                                                  // 0x005b4d9c: addiu $a0, $zero, 0x92
label_0x5b4da0:
    a1 = s0;                                                    // 0x005b4da0: move $a1, $s0
    a2 = 7;                                                     // 0x005b4da4: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4da8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4dac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4db0: mov.s $f12, $f20
    a0 = 0xb4;                                                  // 0x005b4db4: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x005b4db8: move $a1, $s0
    a2 = 7;                                                     // 0x005b4dbc: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4dc0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4dc4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4dc8: mov.s $f12, $f20
    a0 = 0xda;                                                  // 0x005b4dcc: addiu $a0, $zero, 0xda
    a1 = s0;                                                    // 0x005b4dd0: move $a1, $s0
    a2 = 7;                                                     // 0x005b4dd4: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4dd8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4ddc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4de0: mov.s $f12, $f20
    a0 = 0xf8;                                                  // 0x005b4de4: addiu $a0, $zero, 0xf8
    a1 = s0;                                                    // 0x005b4de8: move $a1, $s0
    a2 = 7;                                                     // 0x005b4dec: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4df0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4df4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4df8: mov.s $f12, $f20
    a0 = 0x126;                                                 // 0x005b4dfc: addiu $a0, $zero, 0x126
    a1 = s0;                                                    // 0x005b4e00: move $a1, $s0
    a2 = 7;                                                     // 0x005b4e04: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4e08: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4e0c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4e10: mov.s $f12, $f20
    a0 = 0x92;                                                  // 0x005b4e14: addiu $a0, $zero, 0x92
    a1 = s0;                                                    // 0x005b4e18: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b4e1c: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b4e20: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4e24: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4e28: mov.s $f12, $f20
    a0 = 0xb6;                                                  // 0x005b4e2c: addiu $a0, $zero, 0xb6
    a1 = s0;                                                    // 0x005b4e30: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b4e34: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b4e38: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4e3c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4e40: mov.s $f12, $f20
    a0 = 0xd6;                                                  // 0x005b4e44: addiu $a0, $zero, 0xd6
    a1 = s0;                                                    // 0x005b4e48: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b4e4c: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b4e50: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4e54: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4e58: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b4e5c: move $a1, $s0
    a0 = 0xfa;                                                  // 0x005b4e60: addiu $a0, $zero, 0xfa
    FPU_F12 = FPU_F20;                                          // 0x005b4e64: mov.s $f12, $f20
    a2 = 0x33;                                                  // 0x005b4e68: addiu $a2, $zero, 0x33
    func_0057d840();  // 57d840                                 // 0x005b4e6c: jal 0x57d840
    a3 = 1;                                                     // 0x005b4e70: addiu $a3, $zero, 1
    goto label_0x5b574c;                                        // 0x005b4e74: b 0x5b574c
    /* nop */                                                   // 0x005b4e78: nop 
label_0x5b4e7c:
    a0 = 0x44;                                                  // 0x005b4e7c: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005b4e80: move $a1, $s0
    a2 = 0;                                                     // 0x005b4e84: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b4e88: jal 0x57dc40
    a3 = 0xa6;                                                  // 0x005b4e8c: addiu $a3, $zero, 0xa6
    a0 = 0x40;                                                  // 0x005b4e90: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x005b4e94: move $a1, $s0
    a2 = 7;                                                     // 0x005b4e98: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4e9c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4ea0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4ea4: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x005b4ea8: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x005b4eac: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b4eb0: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b4eb4: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4eb8: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4ebc: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x005b4ec0: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x005b4ec4: move $a1, $s0
    a2 = 0;                                                     // 0x005b4ec8: move $a2, $zero
    a3 = 1;                                                     // 0x005b4ecc: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4ed0: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4ed4: mov.s $f12, $f20
    if (v0 == 0) goto label_0x5b4ef4;                           // 0x005b4ed8: beqz $v0, 0x5b4ef4
    FPU_F12 = FPU_F20;                                          // 0x005b4edc: mov.s $f12, $f20
    a0 = s0;                                                    // 0x005b4ee0: move $a0, $s0
    a1 = 0;                                                     // 0x005b4ee4: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4ee8: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4eec: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b4ef0: mov.s $f12, $f20
label_0x5b4ef4:
    a0 = 0xae;                                                  // 0x005b4ef4: addiu $a0, $zero, 0xae
    a1 = s0;                                                    // 0x005b4ef8: move $a1, $s0
    a2 = 0;                                                     // 0x005b4efc: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b4f00: jal 0x57d840
    a3 = 1;                                                     // 0x005b4f04: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b4f08: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4f0c: move $a0, $s0
    a1 = 0;                                                     // 0x005b4f10: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4f14: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b4f18: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b4f1c: b 0x5b574c
    /* nop */                                                   // 0x005b4f20: nop 
label_0x5b4f24:
    a0 = 0x12;                                                  // 0x005b4f24: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x005b4f28: move $a1, $s0
    a2 = 0;                                                     // 0x005b4f2c: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b4f30: jal 0x57dc40
    a3 = 0xa5;                                                  // 0x005b4f34: addiu $a3, $zero, 0xa5
    a0 = 0x16;                                                  // 0x005b4f38: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005b4f3c: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b4f40: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b4f44: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4f48: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4f4c: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x005b4f50: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005b4f54: move $a1, $s0
    a2 = 7;                                                     // 0x005b4f58: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005b4f5c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b4f60: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b4f64: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x005b4f68: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x005b4f6c: move $a1, $s0
    a2 = 0;                                                     // 0x005b4f70: move $a2, $zero
    a3 = 1;                                                     // 0x005b4f74: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4f78: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4f7c: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x005b4f80: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005b4f84: move $a1, $s0
    a2 = 0;                                                     // 0x005b4f88: move $a2, $zero
    a3 = 1;                                                     // 0x005b4f8c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b4f90: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b4f94: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b4f98: move $a1, $s0
    a0 = 0xa0;                                                  // 0x005b4f9c: addiu $a0, $zero, 0xa0
    FPU_F12 = FPU_F20;                                          // 0x005b4fa0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005b4fa4: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b4fa8: jal 0x57d840
    a3 = 1;                                                     // 0x005b4fac: addiu $a3, $zero, 1
    goto label_0x5b574c;                                        // 0x005b4fb0: b 0x5b574c
    /* nop */                                                   // 0x005b4fb4: nop 
label_0x5b4fb8:
    a0 = 0xe;                                                   // 0x005b4fb8: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005b4fbc: move $a1, $s0
    a2 = 0x32;                                                  // 0x005b4fc0: addiu $a2, $zero, 0x32
    func_0057d7b0();  // 57d7b0                                 // 0x005b4fc4: jal 0x57d7b0
    a3 = 0;                                                     // 0x005b4fc8: move $a3, $zero
    FPU_F12 = FPU_F20;                                          // 0x005b4fcc: mov.s $f12, $f20
    a0 = 0x114;                                                 // 0x005b4fd0: addiu $a0, $zero, 0x114
    a1 = s0;                                                    // 0x005b4fd4: move $a1, $s0
    a2 = 4;                                                     // 0x005b4fd8: addiu $a2, $zero, 4
    func_0057d840();  // 57d840                                 // 0x005b4fdc: jal 0x57d840
    a3 = 0;                                                     // 0x005b4fe0: move $a3, $zero
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b4fe4: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b4fe8: move $a0, $s0
    a1 = 0;                                                     // 0x005b4fec: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b4ff0: jal 0x1b85b0
    a2 = 2;                                                     // 0x005b4ff4: addiu $a2, $zero, 2
    goto label_0x5b574c;                                        // 0x005b4ff8: b 0x5b574c
    /* nop */                                                   // 0x005b4ffc: nop 
label_0x5b5000:
    a0 = 0x18;                                                  // 0x005b5000: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005b5004: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b5008: jal 0x57d840
    a2 = 0x30;                                                  // 0x005b500c: addiu $a2, $zero, 0x30
    FPU_F12 = FPU_F20;                                          // 0x005b5010: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005b5014: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005b5018: move $a1, $s0
    a2 = 0;                                                     // 0x005b501c: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x005b5020: jal 0x57d840
    a3 = 1;                                                     // 0x005b5024: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x5b574c;                           // 0x005b5028: beqz $v0, 0x5b574c
    a0 = s0;                                                    // 0x005b502c: move $a0, $s0
    a1 = 0;                                                     // 0x005b5030: move $a1, $zero
    func_001b85b0();  // 1b85b0                                 // 0x005b5034: jal 0x1b85b0
    a2 = 0;                                                     // 0x005b5038: move $a2, $zero
    goto label_0x5b574c;                                        // 0x005b503c: b 0x5b574c
    /* nop */                                                   // 0x005b5040: nop 
label_0x5b5044:
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x005b5044: lhu $a0, 0x1f2($s0)
    v1 = 0x14b;                                                 // 0x005b5048: addiu $v1, $zero, 0x14b
    if (a0 == v1) goto label_0x5b5724;                          // 0x005b504c: beq $a0, $v1, 0x5b5724
    v1 = 0x14a;                                                 // 0x005b5050: addiu $v1, $zero, 0x14a
    if (a0 == v1) goto label_0x5b56f0;                          // 0x005b5054: beq $a0, $v1, 0x5b56f0
    /* nop */                                                   // 0x005b5058: nop 
    v1 = 0xcb;                                                  // 0x005b505c: addiu $v1, $zero, 0xcb
    if (a0 == v1) goto label_0x5b565c;                          // 0x005b5060: beq $a0, $v1, 0x5b565c
    v1 = 0xd4;                                                  // 0x005b5064: addiu $v1, $zero, 0xd4
    if (a0 == v1) goto label_0x5b55e0;                          // 0x005b5068: beq $a0, $v1, 0x5b55e0
    /* nop */                                                   // 0x005b506c: nop 
    v1 = 0xd3;                                                  // 0x005b5070: addiu $v1, $zero, 0xd3
    if (a0 == v1) goto label_0x5b539c;                          // 0x005b5074: beq $a0, $v1, 0x5b539c
    v1 = 0xd2;                                                  // 0x005b5078: addiu $v1, $zero, 0xd2
    if (a0 == v1) goto label_0x5b52a8;                          // 0x005b507c: beq $a0, $v1, 0x5b52a8
    /* nop */                                                   // 0x005b5080: nop 
    v1 = 0xcc;                                                  // 0x005b5084: addiu $v1, $zero, 0xcc
    if (a0 == v1) goto label_0x5b5248;                          // 0x005b5088: beq $a0, $v1, 0x5b5248
    v1 = 0x82;                                                  // 0x005b508c: addiu $v1, $zero, 0x82
    if (a0 == v1) goto label_0x5b51cc;                          // 0x005b5090: beq $a0, $v1, 0x5b51cc
    /* nop */                                                   // 0x005b5094: nop 
    v1 = 0x73;                                                  // 0x005b5098: addiu $v1, $zero, 0x73
    if (a0 == v1) goto label_0x5b516c;                          // 0x005b509c: beq $a0, $v1, 0x5b516c
    v1 = 0x6f;                                                  // 0x005b50a0: addiu $v1, $zero, 0x6f
    if (a0 == v1) goto label_0x5b5124;                          // 0x005b50a4: beq $a0, $v1, 0x5b5124
    /* nop */                                                   // 0x005b50a8: nop 
    v1 = 0x6e;                                                  // 0x005b50ac: addiu $v1, $zero, 0x6e
    if (a0 == v1) goto label_0x5b50dc;                          // 0x005b50b0: beq $a0, $v1, 0x5b50dc
    v1 = 0x64;                                                  // 0x005b50b4: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x5b50c8;                          // 0x005b50b8: beq $a0, $v1, 0x5b50c8
    a1 = s0;                                                    // 0x005b50bc: move $a1, $s0
    goto label_0x5b574c;                                        // 0x005b50c0: b 0x5b574c
    /* nop */                                                   // 0x005b50c4: nop 
label_0x5b50c8:
    a0 = 0x5a;                                                  // 0x005b50c8: addiu $a0, $zero, 0x5a
    func_0057d840();  // 57d840                                 // 0x005b50cc: jal 0x57d840
    a2 = 0x35;                                                  // 0x005b50d0: addiu $a2, $zero, 0x35
    goto label_0x5b574c;                                        // 0x005b50d4: b 0x5b574c
    /* nop */                                                   // 0x005b50d8: nop 
label_0x5b50dc:
    a0 = 0x20;                                                  // 0x005b50dc: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005b50e0: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b50e4: jal 0x57d840
    a2 = 0x10;                                                  // 0x005b50e8: addiu $a2, $zero, 0x10
    a0 = 0x54;                                                  // 0x005b50ec: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x005b50f0: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b50f4: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b50f8: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b50fc: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5100: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b5104: move $a1, $s0
    a0 = 0x92;                                                  // 0x005b5108: addiu $a0, $zero, 0x92
    FPU_F12 = FPU_F20;                                          // 0x005b510c: mov.s $f12, $f20
    a2 = 0x10;                                                  // 0x005b5110: addiu $a2, $zero, 0x10
    func_0057d840();  // 57d840                                 // 0x005b5114: jal 0x57d840
    a3 = 1;                                                     // 0x005b5118: addiu $a3, $zero, 1
    goto label_0x5b574c;                                        // 0x005b511c: b 0x5b574c
    /* nop */                                                   // 0x005b5120: nop 
label_0x5b5124:
    a0 = 0x36;                                                  // 0x005b5124: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x005b5128: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b512c: jal 0x57d840
    a2 = 0x10;                                                  // 0x005b5130: addiu $a2, $zero, 0x10
    a0 = 0x58;                                                  // 0x005b5134: addiu $a0, $zero, 0x58
    a1 = s0;                                                    // 0x005b5138: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b513c: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b5140: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b5144: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5148: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b514c: move $a1, $s0
    a0 = 0x76;                                                  // 0x005b5150: addiu $a0, $zero, 0x76
    FPU_F12 = FPU_F20;                                          // 0x005b5154: mov.s $f12, $f20
    a2 = 0x10;                                                  // 0x005b5158: addiu $a2, $zero, 0x10
    func_0057d840();  // 57d840                                 // 0x005b515c: jal 0x57d840
    a3 = 1;                                                     // 0x005b5160: addiu $a3, $zero, 1
    goto label_0x5b574c;                                        // 0x005b5164: b 0x5b574c
    /* nop */                                                   // 0x005b5168: nop 
label_0x5b516c:
    a0 = 0xc;                                                   // 0x005b516c: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x005b5170: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b5174: jal 0x57d840
    a2 = 0x12;                                                  // 0x005b5178: addiu $a2, $zero, 0x12
    a0 = 0x20;                                                  // 0x005b517c: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005b5180: move $a1, $s0
    a2 = 0x12;                                                  // 0x005b5184: addiu $a2, $zero, 0x12
    a3 = 1;                                                     // 0x005b5188: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b518c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5190: mov.s $f12, $f20
    a0 = 0x78;                                                  // 0x005b5194: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x005b5198: move $a1, $s0
    a2 = 0x12;                                                  // 0x005b519c: addiu $a2, $zero, 0x12
    a3 = 1;                                                     // 0x005b51a0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b51a4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b51a8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b51ac: move $a1, $s0
    a0 = 0x94;                                                  // 0x005b51b0: addiu $a0, $zero, 0x94
    FPU_F12 = FPU_F20;                                          // 0x005b51b4: mov.s $f12, $f20
    a2 = 0x12;                                                  // 0x005b51b8: addiu $a2, $zero, 0x12
    func_0057d840();  // 57d840                                 // 0x005b51bc: jal 0x57d840
    a3 = 1;                                                     // 0x005b51c0: addiu $a3, $zero, 1
    goto label_0x5b574c;                                        // 0x005b51c4: b 0x5b574c
    /* nop */                                                   // 0x005b51c8: nop 
label_0x5b51cc:
    a0 = 0x14;                                                  // 0x005b51cc: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005b51d0: move $a1, $s0
    a2 = 0;                                                     // 0x005b51d4: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b51d8: jal 0x57dc40
    a3 = 0x2b;                                                  // 0x005b51dc: addiu $a3, $zero, 0x2b
    a0 = 0x4a;                                                  // 0x005b51e0: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x005b51e4: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b51e8: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b51ec: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b51f0: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b51f4: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x005b51f8: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x005b51fc: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b5200: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b5204: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b5208: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b520c: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x005b5210: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005b5214: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b5218: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b521c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b5220: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5224: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b5228: move $a1, $s0
    a0 = 0x14;                                                  // 0x005b522c: addiu $a0, $zero, 0x14
    FPU_F12 = FPU_F20;                                          // 0x005b5230: mov.s $f12, $f20
    a2 = 0x16;                                                  // 0x005b5234: addiu $a2, $zero, 0x16
    func_0057d7b0();  // 57d7b0                                 // 0x005b5238: jal 0x57d7b0
    a3 = 0;                                                     // 0x005b523c: move $a3, $zero
    goto label_0x5b574c;                                        // 0x005b5240: b 0x5b574c
    /* nop */                                                   // 0x005b5244: nop 
label_0x5b5248:
    a0 = 0xe;                                                   // 0x005b5248: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005b524c: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b5250: jal 0x57d840
    a2 = 0x10;                                                  // 0x005b5254: addiu $a2, $zero, 0x10
    a0 = 0x1a;                                                  // 0x005b5258: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005b525c: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b5260: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b5264: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b5268: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b526c: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x005b5270: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x005b5274: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b5278: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b527c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b5280: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5284: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b5288: move $a1, $s0
    a0 = 0x5a;                                                  // 0x005b528c: addiu $a0, $zero, 0x5a
    FPU_F12 = FPU_F20;                                          // 0x005b5290: mov.s $f12, $f20
    a2 = 0x10;                                                  // 0x005b5294: addiu $a2, $zero, 0x10
    func_0057d840();  // 57d840                                 // 0x005b5298: jal 0x57d840
    a3 = 1;                                                     // 0x005b529c: addiu $a3, $zero, 1
    goto label_0x5b574c;                                        // 0x005b52a0: b 0x5b574c
    /* nop */                                                   // 0x005b52a4: nop 
label_0x5b52a8:
    a0 = 0x12;                                                  // 0x005b52a8: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x005b52ac: move $a1, $s0
    a2 = 0;                                                     // 0x005b52b0: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b52b4: jal 0x57dc40
    a3 = 0xae;                                                  // 0x005b52b8: addiu $a3, $zero, 0xae
    a0 = 0x34;                                                  // 0x005b52bc: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x005b52c0: move $a1, $s0
    a2 = 0;                                                     // 0x005b52c4: move $a2, $zero
    a3 = 0xc8;                                                  // 0x005b52c8: addiu $a3, $zero, 0xc8
    func_0057dc40();  // 57dc40                                 // 0x005b52cc: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b52d0: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x005b52d4: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x005b52d8: move $a1, $s0
    a2 = 0;                                                     // 0x005b52dc: move $a2, $zero
    a3 = 0xaf;                                                  // 0x005b52e0: addiu $a3, $zero, 0xaf
    func_0057dc40();  // 57dc40                                 // 0x005b52e4: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b52e8: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x005b52ec: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005b52f0: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b52f4: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b52f8: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b52fc: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5300: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005b5304: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005b5308: move $a1, $s0
    a2 = 0x17;                                                  // 0x005b530c: addiu $a2, $zero, 0x17
    a3 = 0;                                                     // 0x005b5310: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b5314: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b5318: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005b531c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005b5320: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b5324: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b5328: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b532c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5330: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005b5334: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005b5338: move $a1, $s0
    a2 = 0x17;                                                  // 0x005b533c: addiu $a2, $zero, 0x17
    a3 = 0;                                                     // 0x005b5340: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b5344: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b5348: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x005b534c: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x005b5350: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b5354: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b5358: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b535c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5360: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x005b5364: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x005b5368: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b536c: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b5370: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b5374: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5378: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b537c: move $a1, $s0
    a0 = 0xa8;                                                  // 0x005b5380: addiu $a0, $zero, 0xa8
    FPU_F12 = FPU_F20;                                          // 0x005b5384: mov.s $f12, $f20
    a2 = 0x10;                                                  // 0x005b5388: addiu $a2, $zero, 0x10
    func_0057d840();  // 57d840                                 // 0x005b538c: jal 0x57d840
    a3 = 1;                                                     // 0x005b5390: addiu $a3, $zero, 1
    goto label_0x5b574c;                                        // 0x005b5394: b 0x5b574c
    /* nop */                                                   // 0x005b5398: nop 
label_0x5b539c:
    a0 = 0x94;                                                  // 0x005b539c: addiu $a0, $zero, 0x94
    a1 = s0;                                                    // 0x005b53a0: move $a1, $s0
    a2 = 0;                                                     // 0x005b53a4: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b53a8: jal 0x57dc40
    a3 = 0xb4;                                                  // 0x005b53ac: addiu $a3, $zero, 0xb4
    a0 = 0xb4;                                                  // 0x005b53b0: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x005b53b4: move $a1, $s0
    a2 = 0;                                                     // 0x005b53b8: move $a2, $zero
    a3 = 0xb5;                                                  // 0x005b53bc: addiu $a3, $zero, 0xb5
    func_0057dc40();  // 57dc40                                 // 0x005b53c0: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b53c4: mov.s $f12, $f20
    a0 = 0xd4;                                                  // 0x005b53c8: addiu $a0, $zero, 0xd4
    a1 = s0;                                                    // 0x005b53cc: move $a1, $s0
    a2 = 0;                                                     // 0x005b53d0: move $a2, $zero
    a3 = 0xb4;                                                  // 0x005b53d4: addiu $a3, $zero, 0xb4
    func_0057dc40();  // 57dc40                                 // 0x005b53d8: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b53dc: mov.s $f12, $f20
    a0 = 0xf6;                                                  // 0x005b53e0: addiu $a0, $zero, 0xf6
    a1 = s0;                                                    // 0x005b53e4: move $a1, $s0
    a2 = 0;                                                     // 0x005b53e8: move $a2, $zero
    a3 = 0xb5;                                                  // 0x005b53ec: addiu $a3, $zero, 0xb5
    func_0057dc40();  // 57dc40                                 // 0x005b53f0: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b53f4: mov.s $f12, $f20
    a0 = 0x92;                                                  // 0x005b53f8: addiu $a0, $zero, 0x92
    a1 = s0;                                                    // 0x005b53fc: move $a1, $s0
    a2 = 0;                                                     // 0x005b5400: move $a2, $zero
    a3 = 0xb6;                                                  // 0x005b5404: addiu $a3, $zero, 0xb6
    func_0057dc40();  // 57dc40                                 // 0x005b5408: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b540c: mov.s $f12, $f20
    a0 = 0xba;                                                  // 0x005b5410: addiu $a0, $zero, 0xba
    a1 = s0;                                                    // 0x005b5414: move $a1, $s0
    a2 = 0;                                                     // 0x005b5418: move $a2, $zero
    a3 = 0xb7;                                                  // 0x005b541c: addiu $a3, $zero, 0xb7
    func_0057dc40();  // 57dc40                                 // 0x005b5420: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b5424: mov.s $f12, $f20
    a0 = 0xd2;                                                  // 0x005b5428: addiu $a0, $zero, 0xd2
    a1 = s0;                                                    // 0x005b542c: move $a1, $s0
    a2 = 0;                                                     // 0x005b5430: move $a2, $zero
    a3 = 0xb6;                                                  // 0x005b5434: addiu $a3, $zero, 0xb6
    func_0057dc40();  // 57dc40                                 // 0x005b5438: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b543c: mov.s $f12, $f20
    a0 = 0xf6;                                                  // 0x005b5440: addiu $a0, $zero, 0xf6
    a1 = s0;                                                    // 0x005b5444: move $a1, $s0
    a2 = 0;                                                     // 0x005b5448: move $a2, $zero
    a3 = 0xb6;                                                  // 0x005b544c: addiu $a3, $zero, 0xb6
    func_0057dc40();  // 57dc40                                 // 0x005b5450: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b5454: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x005b5458: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x005b545c: move $a1, $s0
    a2 = 2;                                                     // 0x005b5460: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005b5464: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b5468: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b546c: mov.s $f12, $f20
    a0 = 0xcc;                                                  // 0x005b5470: addiu $a0, $zero, 0xcc
    a1 = s0;                                                    // 0x005b5474: move $a1, $s0
    a2 = 2;                                                     // 0x005b5478: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005b547c: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b5480: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b5484: mov.s $f12, $f20
    a0 = 0xec;                                                  // 0x005b5488: addiu $a0, $zero, 0xec
    a1 = s0;                                                    // 0x005b548c: move $a1, $s0
    a2 = 2;                                                     // 0x005b5490: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005b5494: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b5498: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b549c: mov.s $f12, $f20
    a0 = 0x10e;                                                 // 0x005b54a0: addiu $a0, $zero, 0x10e
    a1 = s0;                                                    // 0x005b54a4: move $a1, $s0
    a2 = 2;                                                     // 0x005b54a8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005b54ac: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b54b0: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005b54b4: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x005b54b8: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005b54bc: move $a1, $s0
    a2 = 0x37;                                                  // 0x005b54c0: addiu $a2, $zero, 0x37
    a3 = 0;                                                     // 0x005b54c4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b54c8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b54cc: mov.s $f12, $f20
    a0 = 0x196;                                                 // 0x005b54d0: addiu $a0, $zero, 0x196
    a1 = s0;                                                    // 0x005b54d4: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b54d8: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b54dc: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b54e0: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b54e4: mov.s $f12, $f20
    a0 = 0x1de;                                                 // 0x005b54e8: addiu $a0, $zero, 0x1de
    a1 = s0;                                                    // 0x005b54ec: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b54f0: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b54f4: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b54f8: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b54fc: mov.s $f12, $f20
    a0 = 0x92;                                                  // 0x005b5500: addiu $a0, $zero, 0x92
    a1 = s0;                                                    // 0x005b5504: move $a1, $s0
    a2 = 0x17;                                                  // 0x005b5508: addiu $a2, $zero, 0x17
    a3 = 0;                                                     // 0x005b550c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b5510: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b5514: mov.s $f12, $f20
    a0 = 0xb4;                                                  // 0x005b5518: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x005b551c: move $a1, $s0
    a2 = 0x17;                                                  // 0x005b5520: addiu $a2, $zero, 0x17
    a3 = 0;                                                     // 0x005b5524: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b5528: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b552c: mov.s $f12, $f20
    a0 = 0xda;                                                  // 0x005b5530: addiu $a0, $zero, 0xda
    a1 = s0;                                                    // 0x005b5534: move $a1, $s0
    a2 = 0x17;                                                  // 0x005b5538: addiu $a2, $zero, 0x17
    a3 = 0;                                                     // 0x005b553c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b5540: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b5544: mov.s $f12, $f20
    a0 = 0xf8;                                                  // 0x005b5548: addiu $a0, $zero, 0xf8
    a1 = s0;                                                    // 0x005b554c: move $a1, $s0
    a2 = 0x17;                                                  // 0x005b5550: addiu $a2, $zero, 0x17
    a3 = 0;                                                     // 0x005b5554: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b5558: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b555c: mov.s $f12, $f20
    a0 = 0x126;                                                 // 0x005b5560: addiu $a0, $zero, 0x126
    a1 = s0;                                                    // 0x005b5564: move $a1, $s0
    a2 = 0x17;                                                  // 0x005b5568: addiu $a2, $zero, 0x17
    a3 = 0;                                                     // 0x005b556c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b5570: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b5574: mov.s $f12, $f20
    a0 = 0x92;                                                  // 0x005b5578: addiu $a0, $zero, 0x92
    a1 = s0;                                                    // 0x005b557c: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b5580: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b5584: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b5588: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b558c: mov.s $f12, $f20
    a0 = 0xb6;                                                  // 0x005b5590: addiu $a0, $zero, 0xb6
    a1 = s0;                                                    // 0x005b5594: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b5598: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b559c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b55a0: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b55a4: mov.s $f12, $f20
    a0 = 0xd6;                                                  // 0x005b55a8: addiu $a0, $zero, 0xd6
    a1 = s0;                                                    // 0x005b55ac: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b55b0: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b55b4: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b55b8: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b55bc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b55c0: move $a1, $s0
    a0 = 0xfa;                                                  // 0x005b55c4: addiu $a0, $zero, 0xfa
    FPU_F12 = FPU_F20;                                          // 0x005b55c8: mov.s $f12, $f20
    a2 = 0x33;                                                  // 0x005b55cc: addiu $a2, $zero, 0x33
    func_0057d840();  // 57d840                                 // 0x005b55d0: jal 0x57d840
    a3 = 1;                                                     // 0x005b55d4: addiu $a3, $zero, 1
    goto label_0x5b574c;                                        // 0x005b55d8: b 0x5b574c
    /* nop */                                                   // 0x005b55dc: nop 
label_0x5b55e0:
    a0 = 0x44;                                                  // 0x005b55e0: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005b55e4: move $a1, $s0
    a2 = 0;                                                     // 0x005b55e8: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b55ec: jal 0x57dc40
    a3 = 0xa6;                                                  // 0x005b55f0: addiu $a3, $zero, 0xa6
    a0 = 0x2a;                                                  // 0x005b55f4: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x005b55f8: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b55fc: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b5600: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b5604: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5608: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x005b560c: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x005b5610: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b5614: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b5618: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b561c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5620: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x005b5624: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x005b5628: move $a1, $s0
    a2 = 0x17;                                                  // 0x005b562c: addiu $a2, $zero, 0x17
    a3 = 0;                                                     // 0x005b5630: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b5634: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b5638: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b563c: move $a1, $s0
    a0 = 0xae;                                                  // 0x005b5640: addiu $a0, $zero, 0xae
    FPU_F12 = FPU_F20;                                          // 0x005b5644: mov.s $f12, $f20
    a2 = 0x10;                                                  // 0x005b5648: addiu $a2, $zero, 0x10
    func_0057d840();  // 57d840                                 // 0x005b564c: jal 0x57d840
    a3 = 1;                                                     // 0x005b5650: addiu $a3, $zero, 1
    goto label_0x5b574c;                                        // 0x005b5654: b 0x5b574c
    /* nop */                                                   // 0x005b5658: nop 
label_0x5b565c:
    a0 = 0x12;                                                  // 0x005b565c: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x005b5660: move $a1, $s0
    a2 = 0;                                                     // 0x005b5664: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005b5668: jal 0x57dc40
    a3 = 0xa5;                                                  // 0x005b566c: addiu $a3, $zero, 0xa5
    a0 = 0x16;                                                  // 0x005b5670: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005b5674: move $a1, $s0
    a2 = 0x33;                                                  // 0x005b5678: addiu $a2, $zero, 0x33
    a3 = 1;                                                     // 0x005b567c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b5680: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b5684: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x005b5688: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005b568c: move $a1, $s0
    a2 = 0x17;                                                  // 0x005b5690: addiu $a2, $zero, 0x17
    a3 = 0;                                                     // 0x005b5694: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005b5698: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005b569c: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x005b56a0: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x005b56a4: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b56a8: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b56ac: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b56b0: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b56b4: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x005b56b8: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005b56bc: move $a1, $s0
    a2 = 0x10;                                                  // 0x005b56c0: addiu $a2, $zero, 0x10
    a3 = 1;                                                     // 0x005b56c4: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x005b56c8: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x005b56cc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005b56d0: move $a1, $s0
    a0 = 0xa0;                                                  // 0x005b56d4: addiu $a0, $zero, 0xa0
    FPU_F12 = FPU_F20;                                          // 0x005b56d8: mov.s $f12, $f20
    a2 = 0x10;                                                  // 0x005b56dc: addiu $a2, $zero, 0x10
    func_0057d840();  // 57d840                                 // 0x005b56e0: jal 0x57d840
    a3 = 1;                                                     // 0x005b56e4: addiu $a3, $zero, 1
    goto label_0x5b574c;                                        // 0x005b56e8: b 0x5b574c
    /* nop */                                                   // 0x005b56ec: nop 
label_0x5b56f0:
    a0 = 0xe;                                                   // 0x005b56f0: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005b56f4: move $a1, $s0
    a2 = 0x32;                                                  // 0x005b56f8: addiu $a2, $zero, 0x32
    func_0057d7b0();  // 57d7b0                                 // 0x005b56fc: jal 0x57d7b0
    a3 = 0;                                                     // 0x005b5700: move $a3, $zero
    a1 = s0;                                                    // 0x005b5704: move $a1, $s0
    a0 = 0x114;                                                 // 0x005b5708: addiu $a0, $zero, 0x114
    FPU_F12 = FPU_F20;                                          // 0x005b570c: mov.s $f12, $f20
    a2 = 0x14;                                                  // 0x005b5710: addiu $a2, $zero, 0x14
    func_0057d7b0();  // 57d7b0                                 // 0x005b5714: jal 0x57d7b0
    a3 = 0;                                                     // 0x005b5718: move $a3, $zero
    goto label_0x5b574c;                                        // 0x005b571c: b 0x5b574c
    /* nop */                                                   // 0x005b5720: nop 
label_0x5b5724:
    a0 = 0x18;                                                  // 0x005b5724: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005b5728: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x005b572c: jal 0x57d840
    a2 = 0x30;                                                  // 0x005b5730: addiu $a2, $zero, 0x30
    a1 = s0;                                                    // 0x005b5734: move $a1, $s0
    a0 = 0x28;                                                  // 0x005b5738: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x005b573c: mov.s $f12, $f20
    a2 = 0x10;                                                  // 0x005b5740: addiu $a2, $zero, 0x10
    func_0057d840();  // 57d840                                 // 0x005b5744: jal 0x57d840
    a3 = 1;                                                     // 0x005b5748: addiu $a3, $zero, 1
label_0x5b574c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b574c: ld $ra, 0x20($sp)
label_0x5b5750:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b5750: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b5754: lq $s0, 0x10($sp)
    return;                                                     // 0x005b5758: jr $ra
    sp = sp + 0x30;                                             // 0x005b575c: addiu $sp, $sp, 0x30
}
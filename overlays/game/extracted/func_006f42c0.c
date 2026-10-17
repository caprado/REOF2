void func_006f42c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f42c0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006f42c4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f42c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f42cc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f42d0: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6f4308;                          // 0x006f42d4: beq $v1, $a1, 0x6f4308
    s0 = a0;                                                    // 0x006f42d8: move $s0, $a0
    if (v1 == 0) goto label_0x6f42ec;                           // 0x006f42dc: beqz $v1, 0x6f42ec
    a0 = v1 + 1;                                                // 0x006f42e0: addiu $a0, $v1, 1
    goto label_0x6f4430;                                        // 0x006f42e4: b 0x6f4430
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f42e8: ld $ra, 0x10($sp)
label_0x6f42ec:
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006f42ec: sb $a0, 0xa($s0)
    v1 = 0x4020 << 16;                                          // 0x006f42f0: lui $v1, 0x4020
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x006f42f4: sb $a1, 0xbbd($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x006f42f8: sw $zero, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006f42fc: sw $zero, 0xd4($s0)
    goto label_0x6f442c;                                        // 0x006f4300: b 0x6f442c
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006f4304: sw $v1, 0xd0($s0)
label_0x6f4308:
    v1 = 0x5dc;                                                 // 0x006f4308: addiu $v1, $zero, 0x5dc
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x006f430c: sb $a1, 0xc9e($s0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006f4310: mtc1 $v1, $f2
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x006f4314: lwc1 $f1, 0xd28($s0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006f4318: cvt.s.w $f2, $f2
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f431c: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006f4320: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006f4324: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6f434c;                          // 0x006f4328: bc1t 0x6f434c
    /* nop */                                                   // 0x006f432c: nop 
    a0 = 5;                                                     // 0x006f4330: addiu $a0, $zero, 5
    v1 = 3;                                                     // 0x006f4334: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006f4338: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006f433c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f4340: sb $zero, 0xa($s0)
    goto label_0x6f442c;                                        // 0x006f4344: b 0x6f442c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f4348: sb $zero, 0xb($s0)
label_0x6f434c:
    func_006f76f0();  // 6f76f0                                 // 0x006f434c: jal 0x6f76f0
    /* nop */                                                   // 0x006f4350: nop 
    v0 = 0x6a4;                                                 // 0x006f4354: addiu $v0, $zero, 0x6a4
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006f4358: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x006f435c: lwc1 $f1, 0xd28($s0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006f4360: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006f4364: add.s $f1, $f2, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006f4368: mtc1 $zero, $f0
    /* nop */                                                   // 0x006f436c: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006f4370: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x6f43b4;                          // 0x006f4374: bc1t 0x6f43b4
    /* nop */                                                   // 0x006f4378: nop 
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006f437c: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f4380: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f4384: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f4388: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0x90);                              // 0x006f438c: lh $v0, 0x90($s0)
    v0 = v0 + -0x400;                                           // 0x006f4390: addiu $v0, $v0, -0x400
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x006f4394: sh $v0, 0x90($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f4398: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f439c: dsra32 $v0, $v0, 0x10
    at = (v0 < -0xfff) ? 1 : 0;                                 // 0x006f43a0: slti $at, $v0, -0xfff
    if (at == 0) goto label_0x6f43d4;                           // 0x006f43a4: beqz $at, 0x6f43d4
    v0 = -0x1000;                                               // 0x006f43a8: addiu $v0, $zero, -0x1000
    goto label_0x6f43d4;                                        // 0x006f43ac: b 0x6f43d4
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x006f43b0: sh $v0, 0x90($s0)
label_0x6f43b4:
    v0 = *(int16_t*)((s0) + 0x90);                              // 0x006f43b4: lh $v0, 0x90($s0)
    v0 = v0 + 0x400;                                            // 0x006f43b8: addiu $v0, $v0, 0x400
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x006f43bc: sh $v0, 0x90($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f43c0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f43c4: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x6f43d4;                            // 0x006f43c8: bltz $v0, 0x6f43d4
    /* nop */                                                   // 0x006f43cc: nop 
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x006f43d0: sh $zero, 0x90($s0)
label_0x6f43d4:
    v0 = *(int16_t*)((s0) + 0x94);                              // 0x006f43d4: lh $v0, 0x94($s0)
    if (v0 <= 0) goto label_0x6f4400;                           // 0x006f43d8: blez $v0, 0x6f4400
    /* nop */                                                   // 0x006f43dc: nop 
    v0 = v0 + -0x400;                                           // 0x006f43e0: addiu $v0, $v0, -0x400
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x006f43e4: sh $v0, 0x94($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f43e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f43ec: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6f441c;                            // 0x006f43f0: bgtz $v0, 0x6f441c
    /* nop */                                                   // 0x006f43f4: nop 
    goto label_0x6f441c;                                        // 0x006f43f8: b 0x6f441c
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x006f43fc: sh $zero, 0x94($s0)
label_0x6f4400:
    v0 = v0 + 0x400;                                            // 0x006f4400: addiu $v0, $v0, 0x400
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x006f4404: sh $v0, 0x94($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f4408: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f440c: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x6f441c;                            // 0x006f4410: bltz $v0, 0x6f441c
    /* nop */                                                   // 0x006f4414: nop 
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x006f4418: sh $zero, 0x94($s0)
label_0x6f441c:
    v0 = 0x3f80 << 16;                                          // 0x006f441c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f4420: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f4424: jal 0x55eb00
    a0 = s0;                                                    // 0x006f4428: move $a0, $s0
label_0x6f442c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f442c: ld $ra, 0x10($sp)
label_0x6f4430:
    s0 = *(vec128_t*)(sp);                                      // 0x006f4430: lq $s0, 0($sp)
    return;                                                     // 0x006f4434: jr $ra
    sp = sp + 0x20;                                             // 0x006f4438: addiu $sp, $sp, 0x20
}
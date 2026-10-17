void func_006d4440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4440: addiu $sp, $sp, -0x20
    a2 = 0xff;                                                  // 0x006d4444: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4448: sd $ra, 0x10($sp)
    v1 = 4;                                                     // 0x006d444c: addiu $v1, $zero, 4
    *(vec128_t*)(sp) = s0;                                      // 0x006d4450: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x006d4454: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d4458: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d463c;                          // 0x006d445c: beq $a1, $v1, 0x6d463c
    s0 = a0;                                                    // 0x006d4460: move $s0, $a0
    v1 = 3;                                                     // 0x006d4464: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6d45d8;                          // 0x006d4468: beq $a1, $v1, 0x6d45d8
    v1 = 2;                                                     // 0x006d446c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6d4580;                          // 0x006d4470: beq $a1, $v1, 0x6d4580
    /* nop */                                                   // 0x006d4474: nop 
    v1 = 1;                                                     // 0x006d4478: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6d4538;                          // 0x006d447c: beq $a1, $v1, 0x6d4538
    /* nop */                                                   // 0x006d4480: nop 
    if (a1 == a2) goto label_0x6d44a4;                          // 0x006d4484: beq $a1, $a2, 0x6d44a4
    /* nop */                                                   // 0x006d4488: nop 
    if (a1 == 0) goto label_0x6d449c;                           // 0x006d448c: beqz $a1, 0x6d449c
    /* nop */                                                   // 0x006d4490: nop 
    goto label_0x6d4668;                                        // 0x006d4494: b 0x6d4668
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4498: ld $ra, 0x10($sp)
label_0x6d449c:
    func_00615060();  // 615060                                 // 0x006d449c: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006d44a0: lbu $a1, 3($s0)
label_0x6d44a4:
    at = 0x75 << 16;                                            // 0x006d44a4: lui $at, 0x75
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006d44a8: lhu $v0, 0x1f2($s0)
    v1 = g_0074cc3e;  // Global at 0x0074cc3e                   // 0x006d44ac: lh $v1, -0x33c2($at)
    if (v1 != v0) goto label_0x6d44f4;                          // 0x006d44b0: bne $v1, $v0, 0x6d44f4
    v0 = 0x4120 << 16;                                          // 0x006d44b4: lui $v0, 0x4120
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d44b8: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4220 << 16;                                          // 0x006d44bc: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d44c0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d44c4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d44c8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d44f0;                          // 0x006d44cc: bc1t 0x6d44f0
    /* nop */                                                   // 0x006d44d0: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006d44d4: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x006d44d8: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006d44dc: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006d44e0: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x006d44e4: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x006d44e8: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x006d44ec: addiu $a0, $v0, 0x40
label_0x6d44f0:
    v0 = 0x4120 << 16;                                          // 0x006d44f0: lui $v0, 0x4120
label_0x6d44f4:
    a0 = s0;                                                    // 0x006d44f4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d44f8: mtc1 $zero, $f12
    a1 = 0xc;                                                   // 0x006d44fc: addiu $a1, $zero, 0xc
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d4500: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d4504: jal 0x6d4870
    a2 = 0;                                                     // 0x006d4508: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006d450c: jal 0x55ef80
    a0 = s0;                                                    // 0x006d4510: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006d4514: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x006d4518: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x6d4530;                          // 0x006d451c: bne $a0, $v1, 0x6d4530
    v1 = 1;                                                     // 0x006d4520: addiu $v1, $zero, 1
    v1 = 0x3e;                                                  // 0x006d4524: addiu $v1, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006d4528: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x006d452c: addiu $v1, $zero, 1
label_0x6d4530:
    goto label_0x6d4664;                                        // 0x006d4530: b 0x6d4664
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d4534: sb $v1, 0xa($s0)
label_0x6d4538:
    v0 = 0x3f80 << 16;                                          // 0x006d4538: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d453c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d4540: jal 0x55eb00
    /* nop */                                                   // 0x006d4544: nop 
    if (v0 == 0) goto label_0x6d4664;                           // 0x006d4548: beqz $v0, 0x6d4664
    /* nop */                                                   // 0x006d454c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d4550: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d4554: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d4558: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006d455c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d4560: mtc1 $zero, $f12
    a1 = 0x13;                                                  // 0x006d4564: addiu $a1, $zero, 0x13
    a2 = 0;                                                     // 0x006d4568: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006d456c: addiu $v0, $v1, 1
    func_006d4870();  // 6d4870                                 // 0x006d4570: jal 0x6d4870
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d4574: sb $v0, 0xa($s0)
    goto label_0x6d4664;                                        // 0x006d4578: b 0x6d4664
    /* nop */                                                   // 0x006d457c: nop 
label_0x6d4580:
    v0 = 0x3f80 << 16;                                          // 0x006d4580: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d4584: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d4588: jal 0x55eb00
    /* nop */                                                   // 0x006d458c: nop 
    if (v0 == 0) goto label_0x6d4664;                           // 0x006d4590: beqz $v0, 0x6d4664
    /* nop */                                                   // 0x006d4594: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006d4598: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006d459c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d45a0: sb $v0, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x006d45a4: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x006d45a8: jal 0x611330
    a0 = s0;                                                    // 0x006d45ac: move $a0, $s0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006d45b0: sh $v0, 0x10($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d45b4: mtc1 $zero, $f12
    v0 = 0x4120 << 16;                                          // 0x006d45b8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006d45bc: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d45c0: mtc1 $v0, $f13
    a1 = 0x19;                                                  // 0x006d45c4: addiu $a1, $zero, 0x19
    func_006d4870();  // 6d4870                                 // 0x006d45c8: jal 0x6d4870
    a2 = 0;                                                     // 0x006d45cc: move $a2, $zero
    goto label_0x6d4664;                                        // 0x006d45d0: b 0x6d4664
    /* nop */                                                   // 0x006d45d4: nop 
label_0x6d45d8:
    v0 = 0x3f80 << 16;                                          // 0x006d45d8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d45dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d45e0: jal 0x55eb00
    /* nop */                                                   // 0x006d45e4: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006d45e8: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x006d45ec: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006d45f0: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d45f4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d45f8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d4664;                            // 0x006d45fc: bgtz $v1, 0x6d4664
    /* nop */                                                   // 0x006d4600: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d4604: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d4608: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d460c: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006d4610: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d4614: mtc1 $zero, $f12
    a1 = 0x18;                                                  // 0x006d4618: addiu $a1, $zero, 0x18
    a2 = 0;                                                     // 0x006d461c: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006d4620: addiu $v0, $v1, 1
    func_006d4870();  // 6d4870                                 // 0x006d4624: jal 0x6d4870
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d4628: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x006d462c: jal 0x55ef80
    a0 = s0;                                                    // 0x006d4630: move $a0, $s0
    goto label_0x6d4664;                                        // 0x006d4634: b 0x6d4664
    /* nop */                                                   // 0x006d4638: nop 
label_0x6d463c:
    v0 = 0x3f80 << 16;                                          // 0x006d463c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d4640: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d4644: jal 0x55eb00
    /* nop */                                                   // 0x006d4648: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006d464c: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006d4650: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6d4664;                           // 0x006d4654: beqz $v1, 0x6d4664
    a0 = s0;                                                    // 0x006d4658: move $a0, $s0
    func_006d4980();  // 6d4980                                 // 0x006d465c: jal 0x6d4980
    /* nop */                                                   // 0x006d4660: nop 
label_0x6d4664:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4664: ld $ra, 0x10($sp)
label_0x6d4668:
    s0 = *(vec128_t*)(sp);                                      // 0x006d4668: lq $s0, 0($sp)
    return;                                                     // 0x006d466c: jr $ra
    sp = sp + 0x20;                                             // 0x006d4670: addiu $sp, $sp, 0x20
}
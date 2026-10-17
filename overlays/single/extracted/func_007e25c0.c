void func_007e25c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e25c0: addiu $sp, $sp, -0x30
    a1 = 0x7f << 16;                                            // 0x007e25c4: lui $a1, 0x7f
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e25c8: sd $ra, 0x20($sp)
    v0 = 0x76 << 16;                                            // 0x007e25cc: lui $v0, 0x76
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e25d0: sq $s1, 0x10($sp)
    a1 = 0x007ef210;  // a1 + -0xdf0                            // 0x007e25d4: addiu $a1, $a1, -0xdf0
    *(vec128_t*)(sp) = s0;                                      // 0x007e25d8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007e25dc: move $s1, $a0
    a3 = *(uint8_t*)((a0) + 0x105a);                            // 0x007e25e0: lbu $a3, 0x105a($a0)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x007e25e4: addiu $v0, $v0, 0x675
    v1 = *(int32_t*)((a0) + 0x1084);                            // 0x007e25e8: lw $v1, 0x1084($a0)
    a0 = a3 << 1;                                               // 0x007e25ec: sll $a0, $a3, 1
    a2 = a0 + a3;                                               // 0x007e25f0: addu $a2, $a0, $a3
    a0 = *(uint8_t*)((v1) + 0xbb0);                             // 0x007e25f4: lbu $a0, 0xbb0($v1)
    v1 = a2 << 2;                                               // 0x007e25f8: sll $v1, $a2, 2
    v1 = v1 + a3;                                               // 0x007e25fc: addu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x007e2600: sll $v1, $v1, 2
    s0 = a1 + v1;                                               // 0x007e2604: addu $s0, $a1, $v1
    v1 = a0 << 1;                                               // 0x007e2608: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007e260c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x007e2610: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x007e2614: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x007e2618: lbu $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x007e261c: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x7e2630;                           // 0x007e2620: bnez $v0, 0x7e2630
    v0 = 0;                                                     // 0x007e2624: move $v0, $zero
    goto label_0x7e2700;                                        // 0x007e2628: b 0x7e2700
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e262c: ld $ra, 0x20($sp)
label_0x7e2630:
    func_001ae5c0();  // 1ae5c0                                 // 0x007e2630: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007e2634: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007e2638: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007e263c: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e2640: div $zero, $v1, $v0
    FPU_F0 = *(float*)((s0) + 0x20);  // Load float             // 0x007e2644: lwc1 $f0, 0x20($s0)
    /* nop */                                                   // 0x007e2648: nop 
    v0 = hi;                                                    // 0x007e264c: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007e2650: mtc1 $v0, $f1
    /* nop */                                                   // 0x007e2654: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e2658: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007e265c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7e267c;                         // 0x007e2660: bc1f 0x7e267c
    a0 = 1;                                                     // 0x007e2664: addiu $a0, $zero, 1
    v1 = 2;                                                     // 0x007e2668: addiu $v1, $zero, 2
    v0 = 0xd2;                                                  // 0x007e266c: addiu $v0, $zero, 0xd2
    *(uint8_t*)((s1) + 0x1057) = v1;                            // 0x007e2670: sb $v1, 0x1057($s1)
    goto label_0x7e26f8;                                        // 0x007e2674: b 0x7e26f8
    *(uint8_t*)((s1) + 0x1019) = v0;                            // 0x007e2678: sb $v0, 0x1019($s1)
label_0x7e267c:
    func_001ae5c0();  // 1ae5c0                                 // 0x007e267c: jal 0x1ae5c0
    /* nop */                                                   // 0x007e2680: nop 
    v1 = v0 & 0xffff;                                           // 0x007e2684: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007e2688: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e268c: div $zero, $v1, $v0
    FPU_F1 = *(float*)((s0) + 0x24);  // Load float             // 0x007e2690: lwc1 $f1, 0x24($s0)
    /* nop */                                                   // 0x007e2694: nop 
    v0 = hi;                                                    // 0x007e2698: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e269c: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e26a0: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e26a4: cvt.s.w $f2, $f0
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x007e26a8: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x7e26c4;                         // 0x007e26ac: bc1f 0x7e26c4
    v1 = 4;                                                     // 0x007e26b0: addiu $v1, $zero, 4
    v0 = 0x96;                                                  // 0x007e26b4: addiu $v0, $zero, 0x96
    *(uint8_t*)((s1) + 0x1057) = v1;                            // 0x007e26b8: sb $v1, 0x1057($s1)
    goto label_0x7e26f8;                                        // 0x007e26bc: b 0x7e26f8
    *(uint8_t*)((s1) + 0x1019) = v0;                            // 0x007e26c0: sb $v0, 0x1019($s1)
label_0x7e26c4:
    FPU_F0 = *(float*)((s0) + 0x28);  // Load float             // 0x007e26c4: lwc1 $f0, 0x28($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007e26c8: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x007e26cc: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x7e26ec;                         // 0x007e26d0: bc1f 0x7e26ec
    v1 = 2;                                                     // 0x007e26d4: addiu $v1, $zero, 2
    v1 = 4;                                                     // 0x007e26d8: addiu $v1, $zero, 4
    v0 = 0xa0;                                                  // 0x007e26dc: addiu $v0, $zero, 0xa0
    *(uint8_t*)((s1) + 0x1057) = v1;                            // 0x007e26e0: sb $v1, 0x1057($s1)
    goto label_0x7e26f8;                                        // 0x007e26e4: b 0x7e26f8
    *(uint8_t*)((s1) + 0x1019) = v0;                            // 0x007e26e8: sb $v0, 0x1019($s1)
label_0x7e26ec:
    v0 = 0xd2;                                                  // 0x007e26ec: addiu $v0, $zero, 0xd2
    *(uint8_t*)((s1) + 0x1057) = v1;                            // 0x007e26f0: sb $v1, 0x1057($s1)
    *(uint8_t*)((s1) + 0x1019) = v0;                            // 0x007e26f4: sb $v0, 0x1019($s1)
label_0x7e26f8:
    v0 = 1;                                                     // 0x007e26f8: addiu $v0, $zero, 1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e26fc: ld $ra, 0x20($sp)
label_0x7e2700:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e2700: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e2704: lq $s0, 0($sp)
    return;                                                     // 0x007e2708: jr $ra
    sp = sp + 0x30;                                             // 0x007e270c: addiu $sp, $sp, 0x30
}
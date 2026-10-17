void func_006144b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x006144b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006144b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006144b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006144bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006144c0: move $s1, $a0
    func_006159e0();  // 6159e0                                 // 0x006144c4: jal 0x6159e0
    s0 = a1;                                                    // 0x006144c8: move $s0, $a1
    v0 = v0 & 0xff;                                             // 0x006144cc: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6144e0;                           // 0x006144d0: bnez $v0, 0x6144e0
    /* nop */                                                   // 0x006144d4: nop 
    goto label_0x614664;                                        // 0x006144d8: b 0x614664
    v0 = 0;                                                     // 0x006144dc: move $v0, $zero
label_0x6144e0:
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x006144e0: lw $v0, 0xcb0($s1)
    v0 = v0 & 0x20;                                             // 0x006144e4: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x6144f8;                           // 0x006144e8: bnez $v0, 0x6144f8
    v0 = 0;                                                     // 0x006144ec: move $v0, $zero
    goto label_0x614668;                                        // 0x006144f0: b 0x614668
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006144f4: ld $ra, 0x20($sp)
label_0x6144f8:
    v1 = *(uint8_t*)((s1) + 0xbb4);                             // 0x006144f8: lbu $v1, 0xbb4($s1)
    v0 = 1;                                                     // 0x006144fc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x614510;                          // 0x00614500: bne $v1, $v0, 0x614510
    a3 = s0;                                                    // 0x00614504: move $a3, $s0
    goto label_0x614664;                                        // 0x00614508: b 0x614664
    v0 = 0;                                                     // 0x0061450c: move $v0, $zero
label_0x614510:
    a0 = s1;                                                    // 0x00614510: move $a0, $s1
    s0 = *(int32_t*)((s1) + 0x11c);                             // 0x00614514: lw $s0, 0x11c($s1)
    FPU_F12 = *(float*)((s1) + 0xbe4);  // Load float           // 0x00614518: lwc1 $f12, 0xbe4($s1)
    a2 = 1 << 16;                                               // 0x0061451c: lui $a2, 1
    func_00611720();  // 611720                                 // 0x00614520: jal 0x611720
    a1 = s0;                                                    // 0x00614524: move $a1, $s0
    if (v0 == 0) goto label_0x614660;                           // 0x00614528: beqz $v0, 0x614660
    a0 = s1;                                                    // 0x0061452c: move $a0, $s1
    func_00613780();  // 613780                                 // 0x00614530: jal 0x613780
    /* nop */                                                   // 0x00614534: nop 
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x00614538: lbu $v0, 3($s0)
    *(uint8_t*)((s1) + 0xc43) = v0;                             // 0x0061453c: sb $v0, 0xc43($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00614540: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x614574;                           // 0x00614544: bnez $v0, 0x614574
    /* nop */                                                   // 0x00614548: nop 
    a0 = *(uint8_t*)((s0) + 6);                                 // 0x0061454c: lbu $a0, 6($s0)
    v0 = 0x48 << 16;                                            // 0x00614550: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00614554: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x00614558: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0061455c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00614560: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00614564: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00614568: sw $v0, 0x24($s1)
    goto label_0x6145a4;                                        // 0x0061456c: b 0x6145a4
    *(uint8_t*)((s1) + 0xc42) = 0;                              // 0x00614570: sb $zero, 0xc42($s1)
label_0x614574:
    a1 = *(uint8_t*)((s0) + 6);                                 // 0x00614574: lbu $a1, 6($s0)
    v1 = 0x3f << 16;                                            // 0x00614578: lui $v1, 0x3f
    v1 = 0x003ec2a0;  // v1 + -0x3d60                           // 0x0061457c: addiu $v1, $v1, -0x3d60
    v0 = 1;                                                     // 0x00614580: addiu $v0, $zero, 1
    a0 = a1 << 3;                                               // 0x00614584: sll $a0, $a1, 3
    a1 = a0 - a1;                                               // 0x00614588: subu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0061458c: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x00614590: addu $a0, $a1, $a0
    a0 = a0 << 7;                                               // 0x00614594: sll $a0, $a0, 7
    v1 = v1 + a0;                                               // 0x00614598: addu $v1, $v1, $a0
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x0061459c: sw $v1, 0x24($s1)
    *(uint8_t*)((s1) + 0xc42) = v0;                             // 0x006145a0: sb $v0, 0xc42($s1)
label_0x6145a4:
    a2 = *(uint8_t*)((s1) + 0xc42);                             // 0x006145a4: lbu $a2, 0xc42($s1)
    v0 = 0x76 << 16;                                            // 0x006145a8: lui $v0, 0x76
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006145ac: lbu $v1, 0xc43($s1)
    a3 = 0x1fff;                                                // 0x006145b0: addiu $a3, $zero, 0x1fff
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006145b4: addiu $v0, $v0, 0x675
    a0 = 0;                                                     // 0x006145b8: move $a0, $zero
    a1 = a2 << 2;                                               // 0x006145bc: sll $a1, $a2, 2
    a1 = a1 + a2;                                               // 0x006145c0: addu $a1, $a1, $a2
    v1 = v1 << 1;                                               // 0x006145c4: sll $v1, $v1, 1
    a1 = a1 << 2;                                               // 0x006145c8: sll $a1, $a1, 2
    a1 = a1 + s1;                                               // 0x006145cc: addu $a1, $a1, $s1
    v1 = v1 + a1;                                               // 0x006145d0: addu $v1, $v1, $a1
    *(uint16_t*)((v1) + 0xc00) = a3;                            // 0x006145d4: sh $a3, 0xc00($v1)
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x006145d8: lw $v1, 0xcb0($s1)
    v1 = v1 | 0x20;                                             // 0x006145dc: ori $v1, $v1, 0x20
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x006145e0: sw $v1, 0xcb0($s1)
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006145e4: lbu $a1, 0xbb0($s1)
    v1 = a1 << 1;                                               // 0x006145e8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006145ec: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x006145f0: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x006145f4: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x006145f8: lbu $v0, 0($v1)
    v0 = v0 | 0x20;                                             // 0x006145fc: ori $v0, $v0, 0x20
    func_001ae5c0();  // 1ae5c0                                 // 0x00614600: jal 0x1ae5c0
    *(uint8_t*)(v1) = v0;                                       // 0x00614604: sb $v0, 0($v1)
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00614608: lbu $a1, -0x5f20($gp)
    v1 = v0 & 0xffff;                                           // 0x0061460c: andi $v1, $v0, 0xffff
    a0 = 0x3c;                                                  // 0x00614610: addiu $a0, $zero, 0x3c
    v0 = 0x00249f90;  // gp-0x7160                              // 0x00614614: addiu $v0, $gp, -0x7160
    v1 = v1 & 7;                                                // 0x00614618: andi $v1, $v1, 7
    v0 = v0 + v1;                                               // 0x0061461c: addu $v0, $v0, $v1
    a2 = *(uint8_t*)(v0);                                       // 0x00614620: lbu $a2, 0($v0)
    v1 = 0x12c;                                                 // 0x00614624: addiu $v1, $zero, 0x12c
    lo = a0 / a1; hi = a0 % a1;                                 // 0x00614628: div $zero, $a0, $a1
    v0 = 1;                                                     // 0x0061462c: addiu $v0, $zero, 1
    /* nop */                                                   // 0x00614630: nop 
    a0 = lo;                                                    // 0x00614634: mflo $a0
    lo1 = v1 / a1; hi1 = v1 % a1;                               // 0x00614638: div1 $zero, $v1, $a1
    a0 = (int64_t)a0 << 0x30;                                   // 0x0061463c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00614640: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a2 << 0x30;                                   // 0x00614644: dsll32 $a1, $a2, 0x10
    v1 = lo1;                                                   // 0x00614648: mflo1 $v1
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0061464c: dsra32 $a1, $a1, 0x10
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x00614650: mult $a0, $a1, $a0
    *(uint16_t*)((s1) + 0xc4e) = a0;                            // 0x00614654: sh $a0, 0xc4e($s1)
    goto label_0x614664;                                        // 0x00614658: b 0x614664
    *(uint16_t*)((s1) + 0xc50) = v1;                            // 0x0061465c: sh $v1, 0xc50($s1)
label_0x614660:
    v0 = 0;                                                     // 0x00614660: move $v0, $zero
label_0x614664:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00614664: ld $ra, 0x20($sp)
label_0x614668:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00614668: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061466c: lq $s0, 0($sp)
    return;                                                     // 0x00614670: jr $ra
    sp = sp + 0x30;                                             // 0x00614674: addiu $sp, $sp, 0x30
}
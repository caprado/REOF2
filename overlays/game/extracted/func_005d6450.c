void func_005d6450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005d6450: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x005d6454: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d6458: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005d645c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005d6460: swc1 $f20, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d6464: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d65f0;                          // 0x005d6468: beq $a1, $v1, 0x5d65f0
    s0 = a0;                                                    // 0x005d646c: move $s0, $a0
    if (a1 == 0) goto label_0x5d6480;                           // 0x005d6470: beqz $a1, 0x5d6480
    /* nop */                                                   // 0x005d6474: nop 
    goto label_0x5d6710;                                        // 0x005d6478: b 0x5d6710
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d647c: ld $ra, 0x20($sp)
label_0x5d6480:
    v0 = a1 + 1;                                                // 0x005d6480: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d6484: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x005d6488: addiu $a1, $zero, 3
    func_005d9db0();  // 5d9db0                                 // 0x005d648c: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d6490: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d6494: jal 0x55efb0
    a0 = s0;                                                    // 0x005d6498: move $a0, $s0
    at = 0x49 << 16;                                            // 0x005d649c: lui $at, 0x49
    v0 = 0x4000 << 16;                                          // 0x005d64a0: lui $v0, 0x4000
    a0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d64a4: lw $a0, -0xc($at)
    v0 = a0 & v0;                                               // 0x005d64a8: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x5d64d0;                           // 0x005d64ac: beqz $v0, 0x5d64d0
    a1 = 0;                                                     // 0x005d64b0: move $a1, $zero
    at = 0x49 << 16;                                            // 0x005d64b4: lui $at, 0x49
    v0 = 0x800 << 16;                                           // 0x005d64b8: lui $v0, 0x800
    v1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x005d64bc: lw $v1, -4($at)
    v0 = v1 & v0;                                               // 0x005d64c0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d64d4;                           // 0x005d64c4: bnez $v0, 0x5d64d4
    v0 = 0x8000 << 16;                                          // 0x005d64c8: lui $v0, 0x8000
    a1 = a1 | 1;                                                // 0x005d64cc: ori $a1, $a1, 1
label_0x5d64d0:
    v0 = 0x8000 << 16;                                          // 0x005d64d0: lui $v0, 0x8000
label_0x5d64d4:
    v0 = a0 & v0;                                               // 0x005d64d4: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x5d6500;                           // 0x005d64d8: beqz $v0, 0x5d6500
    v0 = 3;                                                     // 0x005d64dc: addiu $v0, $zero, 3
    at = 0x49 << 16;                                            // 0x005d64e0: lui $at, 0x49
    v0 = 0x1000 << 16;                                          // 0x005d64e4: lui $v0, 0x1000
    v1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x005d64e8: lw $v1, -4($at)
    v0 = v1 & v0;                                               // 0x005d64ec: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d64fc;                           // 0x005d64f0: bnez $v0, 0x5d64fc
    /* nop */                                                   // 0x005d64f4: nop 
    a1 = a1 | 2;                                                // 0x005d64f8: ori $a1, $a1, 2
label_0x5d64fc:
    v0 = 3;                                                     // 0x005d64fc: addiu $v0, $zero, 3
label_0x5d6500:
    if (a1 == v0) goto label_0x5d6538;                          // 0x005d6500: beq $a1, $v0, 0x5d6538
    v0 = 2;                                                     // 0x005d6504: addiu $v0, $zero, 2
    if (a1 == v0) goto label_0x5d652c;                          // 0x005d6508: beq $a1, $v0, 0x5d652c
    /* nop */                                                   // 0x005d650c: nop 
    v0 = 1;                                                     // 0x005d6510: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x5d6524;                          // 0x005d6514: beq $a1, $v0, 0x5d6524
    /* nop */                                                   // 0x005d6518: nop 
    goto label_0x5d6578;                                        // 0x005d651c: b 0x5d6578
    a0 = s0;                                                    // 0x005d6520: move $a0, $s0
label_0x5d6524:
    goto label_0x5d6588;                                        // 0x005d6524: b 0x5d6588
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x005d6528: sb $zero, 0xc55($s0)
label_0x5d652c:
    v0 = 1;                                                     // 0x005d652c: addiu $v0, $zero, 1
    goto label_0x5d6588;                                        // 0x005d6530: b 0x5d6588
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x005d6534: sb $v0, 0xc55($s0)
label_0x5d6538:
    a1 = 0x72 << 16;                                            // 0x005d6538: lui $a1, 0x72
    a0 = s0 + 0x38;                                             // 0x005d653c: addiu $a0, $s0, 0x38
    func_00191ac0();  // 191ac0                                 // 0x005d6540: jal 0x191ac0
    a1 = 0x0071c4b0;  // a1 + -0x3b50                           // 0x005d6544: addiu $a1, $a1, -0x3b50
    a1 = 0x72 << 16;                                            // 0x005d6548: lui $a1, 0x72
    a0 = s0 + 0x38;                                             // 0x005d654c: addiu $a0, $s0, 0x38
    FPU_F20 = FPU_F0;                                           // 0x005d6550: mov.s $f20, $f0
    func_00191ac0();  // 191ac0                                 // 0x005d6554: jal 0x191ac0
    a1 = 0x0071c4bc;  // a1 + -0x3b44                           // 0x005d6558: addiu $a1, $a1, -0x3b44
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005d655c: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x5d6570;                         // 0x005d6560: bc1f 0x5d6570
    v0 = 1;                                                     // 0x005d6564: addiu $v0, $zero, 1
    goto label_0x5d6588;                                        // 0x005d6568: b 0x5d6588
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x005d656c: sb $zero, 0xc55($s0)
label_0x5d6570:
    goto label_0x5d6588;                                        // 0x005d6570: b 0x5d6588
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x005d6574: sb $v0, 0xc55($s0)
label_0x5d6578:
    func_005d8cf0();  // 5d8cf0                                 // 0x005d6578: jal 0x5d8cf0
    /* nop */                                                   // 0x005d657c: nop 
    goto label_0x5d670c;                                        // 0x005d6580: b 0x5d670c
    /* nop */                                                   // 0x005d6584: nop 
label_0x5d6588:
    t0 = *(uint8_t*)((s0) + 0xc55);                             // 0x005d6588: lbu $t0, 0xc55($s0)
    v0 = 0x72 << 16;                                            // 0x005d658c: lui $v0, 0x72
    v0 = 0x0071c4b0;  // v0 + -0x3b50                           // 0x005d6590: addiu $v0, $v0, -0x3b50
    v1 = 0x258;                                                 // 0x005d6594: addiu $v1, $zero, 0x258
    a1 = s0 + 0xd18;                                            // 0x005d6598: addiu $a1, $s0, 0xd18
    a0 = s0;                                                    // 0x005d659c: move $a0, $s0
    a2 = 0;                                                     // 0x005d65a0: move $a2, $zero
    a3 = t0 << 1;                                               // 0x005d65a4: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x005d65a8: addu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x005d65ac: sll $a3, $a3, 2
    v0 = v0 + a3;                                               // 0x005d65b0: addu $v0, $v0, $a3
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005d65b4: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005d65b8: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005d65bc: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x005d65c0: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x005d65c4: swc1 $f1, 0xd1c($s0)
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x005d65c8: swc1 $f0, 0xd20($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d65cc: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d65d0: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d65d4: nop 
    /* nop */                                                   // 0x005d65d8: nop 
    v0 = lo;                                                    // 0x005d65dc: mflo $v0
    func_005da470();  // 5da470                                 // 0x005d65e0: jal 0x5da470
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d65e4: sh $v0, 0xe($s0)
    goto label_0x5d670c;                                        // 0x005d65e8: b 0x5d670c
    /* nop */                                                   // 0x005d65ec: nop 
label_0x5d65f0:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d65f0: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005d65f4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d65f8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005d65fc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d6600: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d6604: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d6608: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005d660c: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d6610: lwc1 $f12, 0($v0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005d6614: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005d6618: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d661c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d6620: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d6624: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5d6640;                           // 0x005d6628: bgez $v0, 0x5d6640
    at = 0x49 << 16;                                            // 0x005d662c: lui $at, 0x49
    func_005d8cf0();  // 5d8cf0                                 // 0x005d6630: jal 0x5d8cf0
    a0 = s0;                                                    // 0x005d6634: move $a0, $s0
    goto label_0x5d670c;                                        // 0x005d6638: b 0x5d670c
    /* nop */                                                   // 0x005d663c: nop 
label_0x5d6640:
    v0 = 0x4000 << 16;                                          // 0x005d6640: lui $v0, 0x4000
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d6644: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x005d6648: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d6674;                           // 0x005d664c: bnez $v0, 0x5d6674
    a0 = s0;                                                    // 0x005d6650: move $a0, $s0
    v0 = 0x8000 << 16;                                          // 0x005d6654: lui $v0, 0x8000
    v0 = v1 & v0;                                               // 0x005d6658: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d6678;                           // 0x005d665c: bnez $v0, 0x5d6678
    a1 = s0 + 0xd18;                                            // 0x005d6660: addiu $a1, $s0, 0xd18
    func_005d8cf0();  // 5d8cf0                                 // 0x005d6664: jal 0x5d8cf0
    a0 = s0;                                                    // 0x005d6668: move $a0, $s0
    goto label_0x5d670c;                                        // 0x005d666c: b 0x5d670c
    /* nop */                                                   // 0x005d6670: nop 
label_0x5d6674:
    a1 = s0 + 0xd18;                                            // 0x005d6674: addiu $a1, $s0, 0xd18
label_0x5d6678:
    func_005da470();  // 5da470                                 // 0x005d6678: jal 0x5da470
    a2 = 1;                                                     // 0x005d667c: addiu $a2, $zero, 1
    FPU_F20 = FPU_F0;                                           // 0x005d6680: mov.s $f20, $f0
    a0 = s0 + 0x38;                                             // 0x005d6684: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005d6688: jal 0x349ed0
    a1 = s0 + 0xd18;                                            // 0x005d668c: addiu $a1, $s0, 0xd18
    FPU_F0 = *(float*)((s0) + 0xbd8);  // Load float            // 0x005d6690: lwc1 $f0, 0xbd8($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d6694: lh $v1, 0x92($s0)
    a0 = (int64_t)v0 << 0x30;                                   // 0x005d6698: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d669c: dsra32 $a0, $a0, 0x10
    v1 = a0 - v1;                                               // 0x005d66a0: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d66a4: dsll32 $v1, $v1, 0x10
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005d66a8: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5d670c;                         // 0x005d66ac: bc1f 0x5d670c
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d66b0: dsra32 $v1, $v1, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d66b4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d66b8: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x2000) ? 1 : 0;                                 // 0x005d66bc: slti $at, $v1, 0x2000
    if (at == 0) goto label_0x5d670c;                           // 0x005d66c0: beqz $at, 0x5d670c
    at = (v1 < -0x1fff) ? 1 : 0;                                // 0x005d66c4: slti $at, $v1, -0x1fff
    if (at != 0) goto label_0x5d670c;                           // 0x005d66c8: bnez $at, 0x5d670c
    /* nop */                                                   // 0x005d66cc: nop 
    v0 = 0x20 << 16;                                            // 0x005d66d0: lui $v0, 0x20
    a0 = s0 + 0x38;                                             // 0x005d66d4: addiu $a0, $s0, 0x38
    a1 = s0 + 0xd18;                                            // 0x005d66d8: addiu $a1, $s0, 0xd18
    a3 = 0;                                                     // 0x005d66dc: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x005d66e0: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x005d66e4: jal 0x549a00
    t0 = sp + 0x3c;                                             // 0x005d66e8: addiu $t0, $sp, 0x3c
    if (v0 != 0) goto label_0x5d670c;                           // 0x005d66ec: bnez $v0, 0x5d670c
    a0 = s0;                                                    // 0x005d66f0: move $a0, $s0
    a1 = 2;                                                     // 0x005d66f4: addiu $a1, $zero, 2
    func_005d9860();  // 5d9860                                 // 0x005d66f8: jal 0x5d9860
    a2 = 5;                                                     // 0x005d66fc: addiu $a2, $zero, 5
    v1 = *(uint8_t*)((s0) + 0xc55);                             // 0x005d6700: lbu $v1, 0xc55($s0)
    v1 = v1 & 1;                                                // 0x005d6704: andi $v1, $v1, 1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005d6708: sb $v1, 0xb($s0)
label_0x5d670c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d670c: ld $ra, 0x20($sp)
label_0x5d6710:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005d6710: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005d6714: lq $s0, 0x10($sp)
    return;                                                     // 0x005d6718: jr $ra
    sp = sp + 0x40;                                             // 0x005d671c: addiu $sp, $sp, 0x40
}
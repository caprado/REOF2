void func_006734c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006734c0: addiu $sp, $sp, -0x50
    v0 = 0x80;                                                  // 0x006734c4: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006734c8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006734cc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006734d0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006734d4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006734d8: sq $s0, 0($sp)
    a2 = *(int32_t*)(a0);                                       // 0x006734dc: lw $a2, 0($a0)
    s2 = *(int32_t*)((a0) + 4);                                 // 0x006734e0: lw $s2, 4($a0)
    s3 = *(int32_t*)((a0) + 8);                                 // 0x006734e4: lw $s3, 8($a0)
    a1 = *(int32_t*)((a0) + 0xc);                               // 0x006734e8: lw $a1, 0xc($a0)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006734ec: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x673500;                          // 0x006734f0: bne $v1, $v0, 0x673500
    a0 = *(uint8_t*)((a0) + 0x10);                              // 0x006734f4: lbu $a0, 0x10($a0)
    goto label_0x673648;                                        // 0x006734f8: b 0x673648
    v0 = 0;                                                     // 0x006734fc: move $v0, $zero
label_0x673500:
    s1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00673500: lw $s1, -0x61a8($gp)
    goto label_0x673534;                                        // 0x00673504: b 0x673534
    v1 = 0xc;                                                   // 0x00673508: addiu $v1, $zero, 0xc
label_0x67350c:
    v0 = *(uint8_t*)((s1) + 0x30);                              // 0x0067350c: lbu $v0, 0x30($s1)
    if (v0 != v1) goto label_0x673530;                          // 0x00673510: bne $v0, $v1, 0x673530
    /* nop */                                                   // 0x00673514: nop 
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x00673518: lw $v0, 0x40($s1)
    if (v0 != 0) goto label_0x673530;                           // 0x0067351c: bnez $v0, 0x673530
    /* nop */                                                   // 0x00673520: nop 
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x00673524: lw $v0, 0x44($s1)
    if (v0 == a2) goto label_0x67353c;                          // 0x00673528: beq $v0, $a2, 0x67353c
    /* nop */                                                   // 0x0067352c: nop 
label_0x673530:
    s1 = *(int32_t*)((s1) + 0x28);                              // 0x00673530: lw $s1, 0x28($s1)
label_0x673534:
    if (s1 != 0) goto label_0x67350c;                           // 0x00673534: bnez $s1, 0x67350c
    /* nop */                                                   // 0x00673538: nop 
label_0x67353c:
    if (s1 == 0) goto label_0x673648;                           // 0x0067353c: beqz $s1, 0x673648
    v0 = 0;                                                     // 0x00673540: move $v0, $zero
    v0 = 1;                                                     // 0x00673544: addiu $v0, $zero, 1
    if (a1 != 0) goto label_0x673584;                           // 0x00673548: bnez $a1, 0x673584
    *(uint8_t*)((s1) + 0x3c) = v0;                              // 0x0067354c: sb $v0, 0x3c($s1)
    v1 = a0 & 0xff;                                             // 0x00673550: andi $v1, $a0, 0xff
    v0 = 4;                                                     // 0x00673554: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x673564;                          // 0x00673558: bne $v1, $v0, 0x673564
    at = 0x49 << 16;                                            // 0x0067355c: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00673560: lbu $a0, 0x12bd($at)
label_0x673564:
    a0 = a0 & 0xff;                                             // 0x00673564: andi $a0, $a0, 0xff
    v0 = 0x48 << 16;                                            // 0x00673568: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x0067356c: sll $v1, $a0, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00673570: addiu $v0, $v0, -0x42d0
    v1 = v1 + a0;                                               // 0x00673574: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00673578: sll $v1, $v1, 8
    goto label_0x6735bc;                                        // 0x0067357c: b 0x6735bc
    s0 = v0 + v1;                                               // 0x00673580: addu $s0, $v0, $v1
label_0x673584:
    s0 = 0x48 << 16;                                            // 0x00673584: lui $s0, 0x48
    v1 = 0x48 << 16;                                            // 0x00673588: lui $v1, 0x48
    a0 = a0 & 0xff;                                             // 0x0067358c: andi $a0, $a0, 0xff
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x00673590: addiu $s0, $s0, -0x42d0
    goto label_0x6735ac;                                        // 0x00673594: b 0x6735ac
    v1 = 0x00480130;  // v1 + 0x130                             // 0x00673598: addiu $v1, $v1, 0x130
label_0x67359c:
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067359c: lbu $v0, 0xbb0($s0)
    if (v0 == a0) goto label_0x6735bc;                          // 0x006735a0: beq $v0, $a0, 0x6735bc
    /* nop */                                                   // 0x006735a4: nop 
    s0 = s0 + 0x1100;                                           // 0x006735a8: addiu $s0, $s0, 0x1100
label_0x6735ac:
    v0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006735ac: sltu $v0, $s0, $v1
    /* nop */                                                   // 0x006735b0: nop 
    if (v0 != 0) goto label_0x67359c;                           // 0x006735b4: bnez $v0, 0x67359c
    /* nop */                                                   // 0x006735b8: nop 
label_0x6735bc:
    v0 = 0x48 << 16;                                            // 0x006735bc: lui $v0, 0x48
    v0 = 0x0047f030;  // v0 + -0xfd0                            // 0x006735c0: addiu $v0, $v0, -0xfd0
    at = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x006735c4: sltu $at, $v0, $s0
    if (at != 0) goto label_0x6735ec;                           // 0x006735c8: bnez $at, 0x6735ec
    v0 = 0;                                                     // 0x006735cc: move $v0, $zero
    a0 = s0;                                                    // 0x006735d0: move $a0, $s0
    func_00639f10();  // 639f10                                 // 0x006735d4: jal 0x639f10
    a1 = 0;                                                     // 0x006735d8: move $a1, $zero
    v0 = v0 & 0xff;                                             // 0x006735dc: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x6735f4;                           // 0x006735e0: beqz $v0, 0x6735f4
    a0 = s1;                                                    // 0x006735e4: move $a0, $s1
    v0 = 0;                                                     // 0x006735e8: move $v0, $zero
label_0x6735ec:
    goto label_0x67364c;                                        // 0x006735ec: b 0x67364c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006735f0: ld $ra, 0x40($sp)
label_0x6735f4:
    func_005ae910();  // 5ae910                                 // 0x006735f4: jal 0x5ae910
    a1 = s0 + 0x38;                                             // 0x006735f8: addiu $a1, $s0, 0x38
    a1 = 1;                                                     // 0x006735fc: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x673644;                          // 0x00673600: bne $v0, $a1, 0x673644
    /* nop */                                                   // 0x00673604: nop 
    if (s2 != 0) goto label_0x673620;                           // 0x00673608: bnez $s2, 0x673620
    v1 = s3 & 0x1f;                                             // 0x0067360c: andi $v1, $s3, 0x1f
    func_005433f0();  // 5433f0                                 // 0x00673610: jal 0x5433f0
    a0 = s3;                                                    // 0x00673614: move $a0, $s3
    goto label_0x673644;                                        // 0x00673618: b 0x673644
    /* nop */                                                   // 0x0067361c: nop 
label_0x673620:
    v0 = (unsigned)s3 >> 5;                                     // 0x00673620: srl $v0, $s3, 5
    a0 = a1 << v1;                                              // 0x00673624: sllv $a0, $a1, $v1
    v1 = v0 << 2;                                               // 0x00673628: sll $v1, $v0, 2
    v0 = 0x49 << 16;                                            // 0x0067362c: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00673630: addiu $v0, $v0, -0x190
    v1 = v0 + v1;                                               // 0x00673634: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00673638: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x0067363c: or $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x00673640: sw $v0, 0($v1)
label_0x673644:
    v0 = 0;                                                     // 0x00673644: move $v0, $zero
label_0x673648:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00673648: ld $ra, 0x40($sp)
label_0x67364c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0067364c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00673650: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00673654: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00673658: lq $s0, 0($sp)
    return;                                                     // 0x0067365c: jr $ra
    sp = sp + 0x50;                                             // 0x00673660: addiu $sp, $sp, 0x50
}
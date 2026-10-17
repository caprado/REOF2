void func_005a34c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a34c0: addiu $sp, $sp, -0x10
    v1 = 0xc << 16;                                             // 0x005a34c4: lui $v1, 0xc
    *(uint64_t*)(sp) = ra;                                      // 0x005a34c8: sd $ra, 0($sp)
    at = 0x31 << 16;                                            // 0x005a34cc: lui $at, 0x31
    a3 = g_00313814;  // Global at 0x00313814                   // 0x005a34d0: lw $a3, 0x3814($at)
    a2 = 0x000c2100;  // v1 | 0x2100                            // 0x005a34d4: ori $a2, $v1, 0x2100
    a1 = a1 & 0xff;                                             // 0x005a34d8: andi $a1, $a1, 0xff
    v1 = 2;                                                     // 0x005a34dc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a35e8;                          // 0x005a34e0: beq $a1, $v1, 0x5a35e8
    a2 = a3 + a2;                                               // 0x005a34e4: addu $a2, $a3, $a2
    v1 = 1;                                                     // 0x005a34e8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a3560;                          // 0x005a34ec: beq $a1, $v1, 0x5a3560
    /* nop */                                                   // 0x005a34f0: nop 
    if (a1 == 0) goto label_0x5a3504;                           // 0x005a34f4: beqz $a1, 0x5a3504
    /* nop */                                                   // 0x005a34f8: nop 
    goto label_0x5a3674;                                        // 0x005a34fc: b 0x5a3674
    ra = *(int64_t*)(sp);                                       // 0x005a3500: ld $ra, 0($sp)
label_0x5a3504:
    v0 = a0 + a2;                                               // 0x005a3504: addu $v0, $a0, $a2
    v0 = *(uint8_t*)((v0) + 0xeb2);                             // 0x005a3508: lbu $v0, 0xeb2($v0)
    if (v0 == 0) goto label_0x5a3530;                           // 0x005a350c: beqz $v0, 0x5a3530
    v1 = v0 & 0xff;                                             // 0x005a3510: andi $v1, $v0, 0xff
    v0 = 0x22 << 16;                                            // 0x005a3514: lui $v0, 0x22
    v0 = 0x0021ffe9;  // v0 + -0x17                             // 0x005a3518: addiu $v0, $v0, -0x17
    v0 = v0 + v1;                                               // 0x005a351c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005a3520: lb $v0, 0($v0)
    v0 = v0 & 4;                                                // 0x005a3524: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x5a3540;                           // 0x005a3528: bnez $v0, 0x5a3540
    /* nop */                                                   // 0x005a352c: nop 
label_0x5a3530:
    func_00546080();  // 546080                                 // 0x005a3530: jal 0x546080
    a0 = 0x10;                                                  // 0x005a3534: addiu $a0, $zero, 0x10
    goto label_0x5a3670;                                        // 0x005a3538: b 0x5a3670
    /* nop */                                                   // 0x005a353c: nop 
label_0x5a3540:
    v1 = v1 + -0x30;                                            // 0x005a3540: addiu $v1, $v1, -0x30
    v0 = 0x0024a9f8;  // gp-0x66f8                              // 0x005a3544: addiu $v0, $gp, -0x66f8
    v1 = v1 & 7;                                                // 0x005a3548: andi $v1, $v1, 7
    v0 = v0 + v1;                                               // 0x005a354c: addu $v0, $v0, $v1
    func_00546080();  // 546080                                 // 0x005a3550: jal 0x546080
    a0 = *(uint8_t*)(v0);                                       // 0x005a3554: lbu $a0, 0($v0)
    goto label_0x5a3670;                                        // 0x005a3558: b 0x5a3670
    /* nop */                                                   // 0x005a355c: nop 
label_0x5a3560:
    v0 = a0 + a2;                                               // 0x005a3560: addu $v0, $a0, $a2
    v0 = *(uint8_t*)((v0) + 0xee4);                             // 0x005a3564: lbu $v0, 0xee4($v0)
    if (v0 == 0) goto label_0x5a358c;                           // 0x005a3568: beqz $v0, 0x5a358c
    v1 = v0 & 0xff;                                             // 0x005a356c: andi $v1, $v0, 0xff
    v0 = 0x22 << 16;                                            // 0x005a3570: lui $v0, 0x22
    v0 = 0x0021ffe9;  // v0 + -0x17                             // 0x005a3574: addiu $v0, $v0, -0x17
    v0 = v0 + v1;                                               // 0x005a3578: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005a357c: lb $v0, 0($v0)
    v0 = v0 & 4;                                                // 0x005a3580: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x5a35c8;                           // 0x005a3584: bnez $v0, 0x5a35c8
    /* nop */                                                   // 0x005a3588: nop 
label_0x5a358c:
    v0 = a0 << 4;                                               // 0x005a358c: sll $v0, $a0, 4
    a1 = 0x63 << 16;                                            // 0x005a3590: lui $a1, 0x63
    a1 = 0x0062fa14;  // a1 + -0x5ec                            // 0x005a3594: addiu $a1, $a1, -0x5ec
    func_0010ab20();  // 10ab20                                 // 0x005a3598: jal 0x10ab20
    a0 = a2 + v0;                                               // 0x005a359c: addu $a0, $a2, $v0
    if (v0 != 0) goto label_0x5a35b8;                           // 0x005a35a0: bnez $v0, 0x5a35b8
    a0 = 0x11;                                                  // 0x005a35a4: addiu $a0, $zero, 0x11
    func_00546080();  // 546080                                 // 0x005a35a8: jal 0x546080
    a0 = 0x15;                                                  // 0x005a35ac: addiu $a0, $zero, 0x15
    goto label_0x5a3670;                                        // 0x005a35b0: b 0x5a3670
    /* nop */                                                   // 0x005a35b4: nop 
label_0x5a35b8:
    func_00546080();  // 546080                                 // 0x005a35b8: jal 0x546080
    /* nop */                                                   // 0x005a35bc: nop 
    goto label_0x5a3670;                                        // 0x005a35c0: b 0x5a3670
    /* nop */                                                   // 0x005a35c4: nop 
label_0x5a35c8:
    v1 = v1 + -0x30;                                            // 0x005a35c8: addiu $v1, $v1, -0x30
    v0 = 0x0024a9f8;  // gp-0x66f8                              // 0x005a35cc: addiu $v0, $gp, -0x66f8
    v1 = v1 & 7;                                                // 0x005a35d0: andi $v1, $v1, 7
    v0 = v0 + v1;                                               // 0x005a35d4: addu $v0, $v0, $v1
    func_00546080();  // 546080                                 // 0x005a35d8: jal 0x546080
    a0 = *(uint8_t*)(v0);                                       // 0x005a35dc: lbu $a0, 0($v0)
    goto label_0x5a3670;                                        // 0x005a35e0: b 0x5a3670
    /* nop */                                                   // 0x005a35e4: nop 
label_0x5a35e8:
    v0 = a0 + a2;                                               // 0x005a35e8: addu $v0, $a0, $a2
    v0 = *(uint8_t*)((v0) + 0xf16);                             // 0x005a35ec: lbu $v0, 0xf16($v0)
    if (v0 == 0) goto label_0x5a3628;                           // 0x005a35f0: beqz $v0, 0x5a3628
    /* nop */                                                   // 0x005a35f4: nop 
    v1 = v0 & 0xff;                                             // 0x005a35f8: andi $v1, $v0, 0xff
    v0 = 0x22 << 16;                                            // 0x005a35fc: lui $v0, 0x22
    v0 = 0x0021ffe9;  // v0 + -0x17                             // 0x005a3600: addiu $v0, $v0, -0x17
    v0 = v0 + v1;                                               // 0x005a3604: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005a3608: lb $v0, 0($v0)
    v0 = v0 & 4;                                                // 0x005a360c: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x5a3628;                           // 0x005a3610: beqz $v0, 0x5a3628
    /* nop */                                                   // 0x005a3614: nop 
    at = 0x63 << 16;                                            // 0x005a3618: lui $at, 0x63
    v0 = g_0062e353;  // Global at 0x0062e353                   // 0x005a361c: lb $v0, -0x1cad($at)
    if (v0 == 0) goto label_0x5a3658;                           // 0x005a3620: beqz $v0, 0x5a3658
    /* nop */                                                   // 0x005a3624: nop 
label_0x5a3628:
    at = 0x63 << 16;                                            // 0x005a3628: lui $at, 0x63
    v0 = g_0062e353;  // Global at 0x0062e353                   // 0x005a362c: lb $v0, -0x1cad($at)
    if (v0 != 0) goto label_0x5a3648;                           // 0x005a3630: bnez $v0, 0x5a3648
    a0 = 0x14;                                                  // 0x005a3634: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x005a3638: jal 0x546080
    a0 = 0;                                                     // 0x005a363c: move $a0, $zero
    goto label_0x5a3670;                                        // 0x005a3640: b 0x5a3670
    /* nop */                                                   // 0x005a3644: nop 
label_0x5a3648:
    func_00546080();  // 546080                                 // 0x005a3648: jal 0x546080
    /* nop */                                                   // 0x005a364c: nop 
    goto label_0x5a3670;                                        // 0x005a3650: b 0x5a3670
    /* nop */                                                   // 0x005a3654: nop 
label_0x5a3658:
    v1 = v1 + -0x30;                                            // 0x005a3658: addiu $v1, $v1, -0x30
    v0 = 0x0024a9f8;  // gp-0x66f8                              // 0x005a365c: addiu $v0, $gp, -0x66f8
    v1 = v1 & 7;                                                // 0x005a3660: andi $v1, $v1, 7
    v0 = v0 + v1;                                               // 0x005a3664: addu $v0, $v0, $v1
    func_00546080();  // 546080                                 // 0x005a3668: jal 0x546080
    a0 = *(uint8_t*)(v0);                                       // 0x005a366c: lbu $a0, 0($v0)
label_0x5a3670:
    ra = *(int64_t*)(sp);                                       // 0x005a3670: ld $ra, 0($sp)
label_0x5a3674:
    return;                                                     // 0x005a3674: jr $ra
    sp = sp + 0x10;                                             // 0x005a3678: addiu $sp, $sp, 0x10
}
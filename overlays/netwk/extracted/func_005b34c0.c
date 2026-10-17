void func_005b34c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005b34c0: addiu $sp, $sp, -0xb0
    v1 = 1;                                                     // 0x005b34c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b34c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b34cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b34d0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b34d4: move $s0, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x005b34d8: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x5b34fc;                          // 0x005b34dc: beq $a0, $v1, 0x5b34fc
    /* nop */                                                   // 0x005b34e0: nop 
    if (a0 == 0) goto label_0x5b34f4;                           // 0x005b34e4: beqz $a0, 0x5b34f4
    /* nop */                                                   // 0x005b34e8: nop 
    goto label_0x5b36d8;                                        // 0x005b34ec: b 0x5b36d8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b34f0: ld $ra, 0x20($sp)
label_0x5b34f4:
    v0 = a0 + 1;                                                // 0x005b34f4: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005b34f8: sb $v0, 4($s0)
label_0x5b34fc:
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005b34fc: lbu $a0, 2($s0)
    v1 = 0x3a8;                                                 // 0x005b3500: addiu $v1, $zero, 0x3a8
    v0 = 0x63 << 16;                                            // 0x005b3504: lui $v0, 0x63
    v0 = 0x00630c5c;  // v0 + 0xc5c                             // 0x005b3508: addiu $v0, $v0, 0xc5c
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005b350c: mult $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x005b3510: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005b3514: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x5b36a8;                           // 0x005b3518: beqz $v0, 0x5b36a8
    at = 0x5e << 16;                                            // 0x005b351c: lui $at, 0x5e
    at = 0x63 << 16;                                            // 0x005b3520: lui $at, 0x63
    v0 = *(int8_t*)((s0) + 3);                                  // 0x005b3524: lb $v0, 3($s0)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b3528: lb $v1, -0x1911($at)
    if (v1 != v0) goto label_0x5b3544;                          // 0x005b352c: bne $v1, $v0, 0x5b3544
    a0 = 0;                                                     // 0x005b3530: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005b3534: jal 0x546080
    a0 = 0xf;                                                   // 0x005b3538: addiu $a0, $zero, 0xf
    goto label_0x5b3550;                                        // 0x005b353c: b 0x5b3550
    a0 = 0x11;                                                  // 0x005b3540: addiu $a0, $zero, 0x11
label_0x5b3544:
    func_00546080();  // 546080                                 // 0x005b3544: jal 0x546080
    /* nop */                                                   // 0x005b3548: nop 
    a0 = 0x11;                                                  // 0x005b354c: addiu $a0, $zero, 0x11
label_0x5b3550:
    func_00546080();  // 546080                                 // 0x005b3550: jal 0x546080
    /* nop */                                                   // 0x005b3554: nop 
    a2 = *(uint8_t*)((s0) + 2);                                 // 0x005b3558: lbu $a2, 2($s0)
    v1 = 0x3a8;                                                 // 0x005b355c: addiu $v1, $zero, 0x3a8
    v0 = 0x63 << 16;                                            // 0x005b3560: lui $v0, 0x63
    a1 = 0x60 << 16;                                            // 0x005b3564: lui $a1, 0x60
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x005b3568: addiu $v0, $v0, -0x2210
    a0 = sp + 0x30;                                             // 0x005b356c: addiu $a0, $sp, 0x30
    a1 = 0x005f91d8;  // a1 + -0x6e28                           // 0x005b3570: addiu $a1, $a1, -0x6e28
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x005b3574: mult $v1, $a2, $v1
    v0 = v0 + v1;                                               // 0x005b3578: addu $v0, $v0, $v1
    func_0010a4d8();  // 10a4d8                                 // 0x005b357c: jal 0x10a4d8
    a2 = v0 + 0x2e74;                                           // 0x005b3580: addiu $a2, $v0, 0x2e74
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005b3584: lh $v0, 0x28($s0)
    a0 = 0x48;                                                  // 0x005b3588: addiu $a0, $zero, 0x48
    a2 = 0;                                                     // 0x005b358c: move $a2, $zero
    a3 = sp + 0x30;                                             // 0x005b3590: addiu $a3, $sp, 0x30
    func_00545fa0();  // 545fa0                                 // 0x005b3594: jal 0x545fa0
    a1 = v0 + 6;                                                // 0x005b3598: addiu $a1, $v0, 6
    func_00546080();  // 546080                                 // 0x005b359c: jal 0x546080
    a0 = 0x10;                                                  // 0x005b35a0: addiu $a0, $zero, 0x10
    a2 = *(uint8_t*)((s0) + 2);                                 // 0x005b35a4: lbu $a2, 2($s0)
    v1 = 0x3a8;                                                 // 0x005b35a8: addiu $v1, $zero, 0x3a8
    v0 = 0x63 << 16;                                            // 0x005b35ac: lui $v0, 0x63
    a1 = 0x60 << 16;                                            // 0x005b35b0: lui $a1, 0x60
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x005b35b4: addiu $v0, $v0, -0x2210
    a0 = sp + 0x30;                                             // 0x005b35b8: addiu $a0, $sp, 0x30
    a1 = 0x005f91d8;  // a1 + -0x6e28                           // 0x005b35bc: addiu $a1, $a1, -0x6e28
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x005b35c0: mult $v1, $a2, $v1
    v0 = v0 + v1;                                               // 0x005b35c4: addu $v0, $v0, $v1
    func_0010a4d8();  // 10a4d8                                 // 0x005b35c8: jal 0x10a4d8
    a2 = v0 + 0x2e6c;                                           // 0x005b35cc: addiu $a2, $v0, 0x2e6c
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005b35d0: lh $v0, 0x28($s0)
    a0 = 0x120;                                                 // 0x005b35d4: addiu $a0, $zero, 0x120
    a2 = 0;                                                     // 0x005b35d8: move $a2, $zero
    a3 = sp + 0x30;                                             // 0x005b35dc: addiu $a3, $sp, 0x30
    func_00545fa0();  // 545fa0                                 // 0x005b35e0: jal 0x545fa0
    a1 = v0 + 6;                                                // 0x005b35e4: addiu $a1, $v0, 6
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x005b35e8: lbu $a1, 2($s0)
    v1 = 0x3a8;                                                 // 0x005b35ec: addiu $v1, $zero, 0x3a8
    v0 = 0x63 << 16;                                            // 0x005b35f0: lui $v0, 0x63
    a0 = 0;                                                     // 0x005b35f4: move $a0, $zero
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x005b35f8: addiu $v0, $v0, -0x2210
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x005b35fc: mult $v1, $a1, $v1
    v0 = v0 + v1;                                               // 0x005b3600: addu $v0, $v0, $v1
    func_00546080();  // 546080                                 // 0x005b3604: jal 0x546080
    s1 = v0 + 0x2e88;                                           // 0x005b3608: addiu $s1, $v0, 0x2e88
    v0 = *(int16_t*)((s1) + 0xca);                              // 0x005b360c: lh $v0, 0xca($s1)
    if (v0 != 0) goto label_0x5b366c;                           // 0x005b3610: bnez $v0, 0x5b366c
    /* nop */                                                   // 0x005b3614: nop 
    func_001c18a0();  // 1c18a0                                 // 0x005b3618: jal 0x1c18a0
    a0 = *(int16_t*)((s1) + 0xc8);                              // 0x005b361c: lh $a0, 0xc8($s1)
    v1 = *(int16_t*)((s1) + 0xcc);                              // 0x005b3620: lh $v1, 0xcc($s1)
    a2 = v0;                                                    // 0x005b3624: move $a2, $v0
    v0 = 0x5e << 16;                                            // 0x005b3628: lui $v0, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b362c: lui $a1, 0x60
    v0 = 0x005dcf20;  // v0 + -0x30e0                           // 0x005b3630: addiu $v0, $v0, -0x30e0
    a0 = sp + 0x30;                                             // 0x005b3634: addiu $a0, $sp, 0x30
    v1 = v1 << 2;                                               // 0x005b3638: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b363c: addu $v0, $v0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x005b3640: lw $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b3644: jal 0x10a4d8
    a1 = 0x005f91e0;  // a1 + -0x6e20                           // 0x005b3648: addiu $a1, $a1, -0x6e20
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005b364c: lh $v0, 0x28($s0)
    a0 = 0x1f8;                                                 // 0x005b3650: addiu $a0, $zero, 0x1f8
    a2 = 0;                                                     // 0x005b3654: move $a2, $zero
    a3 = sp + 0x30;                                             // 0x005b3658: addiu $a3, $sp, 0x30
    func_00545fa0();  // 545fa0                                 // 0x005b365c: jal 0x545fa0
    a1 = v0 + 6;                                                // 0x005b3660: addiu $a1, $v0, 6
    goto label_0x5b36d4;                                        // 0x005b3664: b 0x5b36d4
    /* nop */                                                   // 0x005b3668: nop 
label_0x5b366c:
    func_005ac720();  // 5ac720                                 // 0x005b366c: jal 0x5ac720
    a0 = *(int16_t*)((s1) + 0xc8);                              // 0x005b3670: lh $a0, 0xc8($s1)
    if (v0 < 0) goto label_0x5b36d4;                            // 0x005b3674: bltz $v0, 0x5b36d4
    a0 = v0;                                                    // 0x005b3678: move $a0, $v0
    func_001c1800();  // 1c1800                                 // 0x005b367c: jal 0x1c1800
    /* nop */                                                   // 0x005b3680: nop 
    if (v0 == 0) goto label_0x5b36d4;                           // 0x005b3684: beqz $v0, 0x5b36d4
    a3 = v0;                                                    // 0x005b3688: move $a3, $v0
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005b368c: lh $v0, 0x28($s0)
    a0 = 0x1f8;                                                 // 0x005b3690: addiu $a0, $zero, 0x1f8
    a2 = 0;                                                     // 0x005b3694: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b3698: jal 0x545fa0
    a1 = v0 + 6;                                                // 0x005b369c: addiu $a1, $v0, 6
    goto label_0x5b36d4;                                        // 0x005b36a0: b 0x5b36d4
    /* nop */                                                   // 0x005b36a4: nop 
label_0x5b36a8:
    s1 = g_005dc718;  // Global at 0x005dc718                   // 0x005b36a8: lw $s1, -0x38e8($at)
    func_005460a0();  // 5460a0                                 // 0x005b36ac: jal 0x5460a0
    a0 = *(int8_t*)((s1) + 0x31);                               // 0x005b36b0: lb $a0, 0x31($s1)
    func_00546080();  // 546080                                 // 0x005b36b4: jal 0x546080
    a0 = *(int8_t*)((s1) + 0x32);                               // 0x005b36b8: lb $a0, 0x32($s1)
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005b36bc: lh $v0, 0x28($s0)
    a0 = *(int16_t*)((s1) + 0x34);                              // 0x005b36c0: lh $a0, 0x34($s1)
    a2 = *(int8_t*)((s1) + 0x33);                               // 0x005b36c4: lb $a2, 0x33($s1)
    a3 = *(int32_t*)((s1) + 0x38);                              // 0x005b36c8: lw $a3, 0x38($s1)
    func_00545fa0();  // 545fa0                                 // 0x005b36cc: jal 0x545fa0
    a1 = v0 + 6;                                                // 0x005b36d0: addiu $a1, $v0, 6
label_0x5b36d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b36d4: ld $ra, 0x20($sp)
label_0x5b36d8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b36d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b36dc: lq $s0, 0($sp)
    return;                                                     // 0x005b36e0: jr $ra
    sp = sp + 0xb0;                                             // 0x005b36e4: addiu $sp, $sp, 0xb0
}
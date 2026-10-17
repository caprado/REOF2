void func_006c3560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c3560: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c3564: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c3568: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c356c: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c3570: move $s3, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c3574: sd $ra, 0x50($sp)
    s2 = a1;                                                    // 0x006c3578: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c357c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c3580: sd $s0, 0($sp)
    s0 = *(int32_t*)((s2) + 4);                                 // 0x006c3584: lw $s0, 4($s2)
    s1 = *(int32_t*)((s3) + 4);                                 // 0x006c3588: lw $s1, 4($s3)
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c358c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6c35c8;                           // 0x006c3590: bnez $v0, 0x6c35c8
    s4 = a0;                                                    // 0x006c3594: move $s4, $a0
    v0 = *(int32_t*)((s4) + 8);                                 // 0x006c3598: lw $v0, 8($s4)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c359c: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6c35c0;                           // 0x006c35a0: beqz $v0, 0x6c35c0
    a0 = s4;                                                    // 0x006c35a4: move $a0, $s4
    func_006c4698();  // 6c4698                                 // 0x006c35a8: jal 0x6c4698
    a1 = s0;                                                    // 0x006c35ac: move $a1, $s0
    if (v0 != 0) { a1 = *(int32_t*)(s2); goto label_0x6c35d0; } // 0x006c35b0: bnezl $v0, 0x6c35d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c35b4: lw $a1, 0($s2)
    goto label_0x6c36f8;                                        // 0x006c35b8: b 0x6c36f8
    v0 = 0;                                                     // 0x006c35bc: move $v0, $zero
label_0x6c35c0:
    if (s4 != 0) { a1 = *(int32_t*)(s2); goto label_0x6c35d0; } // 0x006c35c0: bnezl $s4, 0x6c35d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c35c4: lw $a1, 0($s2)
label_0x6c35c8:
    goto label_0x6c36f8;                                        // 0x006c35c8: b 0x6c36f8
    v0 = 0;                                                     // 0x006c35cc: move $v0, $zero
label_0x6c35d0:
    v0 = 0;                                                     // 0x006c35d0: move $v0, $zero
    a2 = *(int32_t*)(s3);                                       // 0x006c35d4: lw $a2, 0($s3)
    t0 = 0;                                                     // 0x006c35d8: move $t0, $zero
    if (s1 <= 0) goto label_0x6c3634;                           // 0x006c35dc: blez $s1, 0x6c3634
    t1 = *(int32_t*)(s4);                                       // 0x006c35e0: lw $t1, 0($s4)
    t0 = s1;                                                    // 0x006c35e4: move $t0, $s1
label_0x6c35e8:
    a3 = *(int64_t*)(a1);                                       // 0x006c35e8: ld $a3, 0($a1)
    a0 = *(int64_t*)(a2);                                       // 0x006c35ec: ld $a0, 0($a2)
    a1 = a1 + 8;                                                // 0x006c35f0: addiu $a1, $a1, 8
    if (v0 == 0) goto label_0x6c3610;                           // 0x006c35f4: beqz $v0, 0x6c3610
    a2 = a2 + 8;                                                // 0x006c35f8: addiu $a2, $a2, 8
    v0 = ((unsigned)a0 < (unsigned)a3) ? 1 : 0;                 // 0x006c35fc: sltu $v0, $a0, $a3
    v1 = a3 - a0;  // 64-bit                                    // 0x006c3600: dsubu $v1, $a3, $a0
    v0 = v0 ^ 1;                                                // 0x006c3604: xori $v0, $v0, 1
    goto label_0x6c3620;                                        // 0x006c3608: b 0x6c3620
    a3 = v1 + -1;                                               // 0x006c360c: daddiu $a3, $v1, -1
label_0x6c3610:
    v0 = ((unsigned)a3 < (unsigned)a0) ? 1 : 0;                 // 0x006c3610: sltu $v0, $a3, $a0
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c3614: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c3618: dsra32 $v0, $v0, 0
    a3 = a3 - a0;  // 64-bit                                    // 0x006c361c: dsubu $a3, $a3, $a0
label_0x6c3620:
    *(uint64_t*)(t1) = a3;                                      // 0x006c3620: sd $a3, 0($t1)
    t0 = t0 + -1;                                               // 0x006c3624: addiu $t0, $t0, -1
    if (t0 != 0) goto label_0x6c35e8;                           // 0x006c3628: bnez $t0, 0x6c35e8
    t1 = t1 + 8;                                                // 0x006c362c: addiu $t1, $t1, 8
    t0 = s1;                                                    // 0x006c3630: move $t0, $s1
label_0x6c3634:
    if (v0 == 0) goto label_0x6c366c;                           // 0x006c3634: beqz $v0, 0x6c366c
    /* nop */                                                   // 0x006c3638: nop 
    /* nop */                                                   // 0x006c363c: nop 
label_0x6c3640:
    v0 = (t0 < s0) ? 1 : 0;                                     // 0x006c3640: slt $v0, $t0, $s0
    if (v0 == 0) goto label_0x6c366c;                           // 0x006c3644: beqz $v0, 0x6c366c
    /* nop */                                                   // 0x006c3648: nop 
    a3 = *(int64_t*)(a1);                                       // 0x006c364c: ld $a3, 0($a1)
    t0 = t0 + 1;                                                // 0x006c3650: addiu $t0, $t0, 1
    a1 = a1 + 8;                                                // 0x006c3654: addiu $a1, $a1, 8
    a0 = a3 + -1;                                               // 0x006c3658: daddiu $a0, $a3, -1
    *(uint64_t*)(t1) = a0;                                      // 0x006c365c: sd $a0, 0($t1)
    v0 = ((unsigned)a0 < (unsigned)a3) ? 1 : 0;                 // 0x006c3660: sltu $v0, $a0, $a3
    if (v0 == 0) goto label_0x6c3640;                           // 0x006c3664: beqz $v0, 0x6c3640
    t1 = t1 + 8;                                                // 0x006c3668: addiu $t1, $t1, 8
label_0x6c366c:
    if (t1 == a1) goto label_0x6c36e8;                          // 0x006c366c: beq $t1, $a1, 0x6c36e8
    v0 = t0;                                                    // 0x006c3670: move $v0, $t0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c3674: slt $v0, $v0, $s0
    goto label_0x6c369c;                                        // 0x006c3678: b 0x6c369c
    t0 = t0 + 1;                                                // 0x006c367c: addiu $t0, $t0, 1
label_0x6c3680:
    v1 = *(int64_t*)((a1) + 0x18);                              // 0x006c3680: ld $v1, 0x18($a1)
    v0 = t0;                                                    // 0x006c3684: move $v0, $t0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c3688: slt $v0, $v0, $s0
    a1 = a1 + 0x20;                                             // 0x006c368c: addiu $a1, $a1, 0x20
    *(uint64_t*)((t1) + 0x18) = v1;                             // 0x006c3690: sd $v1, 0x18($t1)
    t0 = t0 + 1;                                                // 0x006c3694: addiu $t0, $t0, 1
    t1 = t1 + 0x20;                                             // 0x006c3698: addiu $t1, $t1, 0x20
label_0x6c369c:
    if (v0 == 0) goto label_0x6c36e8;                           // 0x006c369c: beqz $v0, 0x6c36e8
    v0 = t0;                                                    // 0x006c36a0: move $v0, $t0
    v1 = *(int64_t*)(a1);                                       // 0x006c36a4: ld $v1, 0($a1)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c36a8: slt $v0, $v0, $s0
    t0 = t0 + 1;                                                // 0x006c36ac: addiu $t0, $t0, 1
    if (v0 == 0) goto label_0x6c36e8;                           // 0x006c36b0: beqz $v0, 0x6c36e8
    *(uint64_t*)(t1) = v1;                                      // 0x006c36b4: sd $v1, 0($t1)
    v1 = *(int64_t*)((a1) + 8);                                 // 0x006c36b8: ld $v1, 8($a1)
    v0 = t0;                                                    // 0x006c36bc: move $v0, $t0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c36c0: slt $v0, $v0, $s0
    t0 = t0 + 1;                                                // 0x006c36c4: addiu $t0, $t0, 1
    if (v0 == 0) goto label_0x6c36e8;                           // 0x006c36c8: beqz $v0, 0x6c36e8
    *(uint64_t*)((t1) + 8) = v1;                                // 0x006c36cc: sd $v1, 8($t1)
    v1 = *(int64_t*)((a1) + 0x10);                              // 0x006c36d0: ld $v1, 0x10($a1)
    v0 = t0;                                                    // 0x006c36d4: move $v0, $t0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c36d8: slt $v0, $v0, $s0
    t0 = t0 + 1;                                                // 0x006c36dc: addiu $t0, $t0, 1
    if (v0 != 0) goto label_0x6c3680;                           // 0x006c36e0: bnez $v0, 0x6c3680
    *(uint64_t*)((t1) + 0x10) = v1;                             // 0x006c36e4: sd $v1, 0x10($t1)
label_0x6c36e8:
    *(uint32_t*)((s4) + 4) = s0;                                // 0x006c36e8: sw $s0, 4($s4)
    func_006c44f8();  // 6c44f8                                 // 0x006c36ec: jal 0x6c44f8
    a0 = s4;                                                    // 0x006c36f0: move $a0, $s4
    v0 = 1;                                                     // 0x006c36f4: addiu $v0, $zero, 1
label_0x6c36f8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c36f8: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c36fc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c3700: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c3704: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c3708: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c370c: ld $s0, 0($sp)
    return;                                                     // 0x006c3710: jr $ra
    sp = sp + 0x60;                                             // 0x006c3714: addiu $sp, $sp, 0x60
}
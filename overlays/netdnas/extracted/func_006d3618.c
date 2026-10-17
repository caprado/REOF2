void func_006d3618() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x006d3618: addiu $sp, $sp, -0x100
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d361c: sd $s6, 0x60($sp)
    s6 = a0;                                                    // 0x006d3620: move $s6, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d3624: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3628: sd $s1, 0x10($sp)
    a0 = 0x41;                                                  // 0x006d362c: addiu $a0, $zero, 0x41
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d3630: sd $ra, 0x70($sp)
    s5 = 0x40;                                                  // 0x006d3634: addiu $s5, $zero, 0x40
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d3638: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d363c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3640: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d3644: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0xc8) = a1;                             // 0x006d3648: sd $a1, 0xc8($sp)
    *(uint64_t*)((sp) + 0xd0) = a2;                             // 0x006d364c: sd $a2, 0xd0($sp)
    *(uint64_t*)((sp) + 0xd8) = a3;                             // 0x006d3650: sd $a3, 0xd8($sp)
    *(uint64_t*)((sp) + 0xe0) = t0;                             // 0x006d3654: sd $t0, 0xe0($sp)
    *(uint64_t*)((sp) + 0xe8) = t1;                             // 0x006d3658: sd $t1, 0xe8($sp)
    *(uint64_t*)((sp) + 0xf0) = t2;                             // 0x006d365c: sd $t2, 0xf0($sp)
    func_006e0128();  // 6e0128                                 // 0x006d3660: jal 0x6e0128
    *(uint64_t*)((sp) + 0xf8) = t3;                             // 0x006d3664: sd $t3, 0xf8($sp)
    s1 = v0;                                                    // 0x006d3668: move $s1, $v0
    if (s1 == 0) goto label_0x6d36fc;                           // 0x006d366c: beqz $s1, 0x6d36fc
    s4 = sp + 0xc8;                                             // 0x006d3670: addiu $s4, $sp, 0xc8
    *(uint8_t*)(s1) = 0;                                        // 0x006d3674: sb $zero, 0($s1)
    s2 = 0;                                                     // 0x006d3678: move $s2, $zero
    if (s6 <= 0) goto label_0x6d36f0;                           // 0x006d367c: blez $s6, 0x6d36f0
    s3 = 0;                                                     // 0x006d3680: move $s3, $zero
    s4 = s4 + 8;                                                // 0x006d3684: addiu $s4, $s4, 8
label_0x6d3688:
    s0 = *(int32_t*)((s4) + -8);                                // 0x006d3688: lw $s0, -8($s4)
    if (s0 == 0) { s3 = s3 + 1; goto label_0x6d36e4; }          // 0x006d368c: beqzl $s0, 0x6d36e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3690: addiu $s3, $s3, 1
    func_0010ae00();  // 10ae00                                 // 0x006d3694: jal 0x10ae00
    a0 = s0;                                                    // 0x006d3698: move $a0, $s0
    s2 = s2 + v0;                                               // 0x006d369c: addu $s2, $s2, $v0
    v0 = (s5 < s2) ? 1 : 0;                                     // 0x006d36a0: slt $v0, $s5, $s2
    if (v0 == 0) goto label_0x6d36d4;                           // 0x006d36a4: beqz $v0, 0x6d36d4
    a2 = s5 + 1;                                                // 0x006d36a8: addiu $a2, $s5, 1
    a0 = s1;                                                    // 0x006d36ac: move $a0, $s1
    a1 = s2 + 0x15;                                             // 0x006d36b0: addiu $a1, $s2, 0x15
    func_006e0150();  // 6e0150                                 // 0x006d36b4: jal 0x6e0150
    s5 = s2 + 0x14;                                             // 0x006d36b8: addiu $s5, $s2, 0x14
    if (v0 != 0) { s1 = v0; goto label_0x6d36d4; }              // 0x006d36bc: bnezl $v0, 0x6d36d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d36c0: move $s1, $v0
    func_006e0178();  // 6e0178                                 // 0x006d36c4: jal 0x6e0178
    a0 = s1;                                                    // 0x006d36c8: move $a0, $s1
    goto label_0x6d3700;                                        // 0x006d36cc: b 0x6d3700
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d36d0: ld $ra, 0x70($sp)
label_0x6d36d4:
    a1 = s0;                                                    // 0x006d36d4: move $a1, $s0
    func_0010a860();  // 10a860                                 // 0x006d36d8: jal 0x10a860
    a0 = s1;                                                    // 0x006d36dc: move $a0, $s1
    s3 = s3 + 1;                                                // 0x006d36e0: addiu $s3, $s3, 1
label_0x6d36e4:
    v0 = (s3 < s6) ? 1 : 0;                                     // 0x006d36e4: slt $v0, $s3, $s6
    if (v0 != 0) goto label_0x6d3688;                           // 0x006d36e8: bnez $v0, 0x6d3688
    s4 = s4 + 8;                                                // 0x006d36ec: addiu $s4, $s4, 8
label_0x6d36f0:
    a0 = s1;                                                    // 0x006d36f0: move $a0, $s1
    func_006d35c0();  // 6d35c0                                 // 0x006d36f4: jal 0x6d35c0
    a1 = 3;                                                     // 0x006d36f8: addiu $a1, $zero, 3
label_0x6d36fc:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d36fc: ld $ra, 0x70($sp)
label_0x6d3700:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d3700: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d3704: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d3708: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d370c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d3710: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3714: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3718: ld $s0, 0($sp)
    return;                                                     // 0x006d371c: jr $ra
    sp = sp + 0x100;                                            // 0x006d3720: addiu $sp, $sp, 0x100
}
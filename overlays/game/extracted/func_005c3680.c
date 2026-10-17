void func_005c3680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c3680: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c3684: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3688: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c368c: sq $s0, 0($sp)
    s1 = g_0024af1c;  // Global at 0x0024af1c (gp-0x61d4)       // 0x005c3690: lw $s1, -0x61d4($gp)
    if (s1 == 0) goto label_0x5c3708;                           // 0x005c3694: beqz $s1, 0x5c3708
    /* nop */                                                   // 0x005c3698: nop 
    goto label_0x5c36f4;                                        // 0x005c369c: b 0x5c36f4
    s0 = 0;                                                     // 0x005c36a0: move $s0, $zero
label_0x5c36a4:
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c36a4: lw $a0, -0x6028($gp)
    at = 0x31 << 16;                                            // 0x005c36a8: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c36ac: lbu $v1, 0x37ac($at)
    a1 = *(uint16_t*)((a0) + 8);                                // 0x005c36b0: lhu $a1, 8($a0)
    if (v1 == 0) goto label_0x5c36cc;                           // 0x005c36b4: beqz $v1, 0x5c36cc
    a2 = *(uint16_t*)((s1) + 2);                                // 0x005c36b8: lhu $a2, 2($s1)
    a0 = (unsigned)a2 >> 1;                                     // 0x005c36bc: srl $a0, $a2, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c36c0: srl $v1, $a1, 1
    a2 = a0 & 0xffff;                                           // 0x005c36c4: andi $a2, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c36c8: andi $a1, $v1, 0xffff
label_0x5c36cc:
    a0 = a2 & 0xffff;                                           // 0x005c36cc: andi $a0, $a2, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c36d0: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c36ec;                          // 0x005c36d4: bne $a0, $v1, 0x5c36ec
    /* nop */                                                   // 0x005c36d8: nop 
    func_0068d9d0();  // 68d9d0                                 // 0x005c36dc: jal 0x68d9d0
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x005c36e0: lbu $a0, 4($s1)
    v1 = 0 | 0xffff;                                            // 0x005c36e4: ori $v1, $zero, 0xffff
    *(uint16_t*)((s1) + 2) = v1;                                // 0x005c36e8: sh $v1, 2($s1)
label_0x5c36ec:
    s0 = s0 + 1;                                                // 0x005c36ec: addiu $s0, $s0, 1
    s1 = s1 + 0x28;                                             // 0x005c36f0: addiu $s1, $s1, 0x28
label_0x5c36f4:
    at = 0x36 << 16;                                            // 0x005c36f4: lui $at, 0x36
    v1 = g_00361802;  // Global at 0x00361802                   // 0x005c36f8: lh $v1, 0x1802($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005c36fc: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5c36a4;                           // 0x005c3700: bnez $v1, 0x5c36a4
    /* nop */                                                   // 0x005c3704: nop 
label_0x5c3708:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c3708: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c370c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3710: lq $s0, 0($sp)
    return;                                                     // 0x005c3714: jr $ra
    sp = sp + 0x30;                                             // 0x005c3718: addiu $sp, $sp, 0x30
}
void func_005c35e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c35e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c35e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c35e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c35ec: sq $s0, 0($sp)
    s1 = g_0024af20;  // Global at 0x0024af20 (gp-0x61d0)       // 0x005c35f0: lw $s1, -0x61d0($gp)
    if (s1 == 0) goto label_0x5c3668;                           // 0x005c35f4: beqz $s1, 0x5c3668
    /* nop */                                                   // 0x005c35f8: nop 
    goto label_0x5c3654;                                        // 0x005c35fc: b 0x5c3654
    s0 = 0;                                                     // 0x005c3600: move $s0, $zero
label_0x5c3604:
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c3604: lw $a0, -0x6028($gp)
    at = 0x31 << 16;                                            // 0x005c3608: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c360c: lbu $v1, 0x37ac($at)
    a1 = *(uint16_t*)((a0) + 8);                                // 0x005c3610: lhu $a1, 8($a0)
    if (v1 == 0) goto label_0x5c362c;                           // 0x005c3614: beqz $v1, 0x5c362c
    a2 = *(uint16_t*)((s1) + 2);                                // 0x005c3618: lhu $a2, 2($s1)
    a0 = (unsigned)a2 >> 1;                                     // 0x005c361c: srl $a0, $a2, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c3620: srl $v1, $a1, 1
    a2 = a0 & 0xffff;                                           // 0x005c3624: andi $a2, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c3628: andi $a1, $v1, 0xffff
label_0x5c362c:
    a0 = a2 & 0xffff;                                           // 0x005c362c: andi $a0, $a2, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c3630: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c364c;                          // 0x005c3634: bne $a0, $v1, 0x5c364c
    /* nop */                                                   // 0x005c3638: nop 
    func_001ba1c0();  // 1ba1c0                                 // 0x005c363c: jal 0x1ba1c0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x005c3640: lw $a0, 4($s1)
    v1 = 0 | 0xffff;                                            // 0x005c3644: ori $v1, $zero, 0xffff
    *(uint16_t*)((s1) + 2) = v1;                                // 0x005c3648: sh $v1, 2($s1)
label_0x5c364c:
    s0 = s0 + 1;                                                // 0x005c364c: addiu $s0, $s0, 1
    s1 = s1 + 0x28;                                             // 0x005c3650: addiu $s1, $s1, 0x28
label_0x5c3654:
    at = 0x36 << 16;                                            // 0x005c3654: lui $at, 0x36
    v1 = g_003617fe;  // Global at 0x003617fe                   // 0x005c3658: lh $v1, 0x17fe($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005c365c: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5c3604;                           // 0x005c3660: bnez $v1, 0x5c3604
    /* nop */                                                   // 0x005c3664: nop 
label_0x5c3668:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c3668: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c366c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3670: lq $s0, 0($sp)
    return;                                                     // 0x005c3674: jr $ra
    sp = sp + 0x30;                                             // 0x005c3678: addiu $sp, $sp, 0x30
}
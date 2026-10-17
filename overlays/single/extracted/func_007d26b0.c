void func_007d26b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x007d26b0: addiu $sp, $sp, -0x150
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007d26b4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d26b8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d26bc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x007d26c0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d26c4: sq $s1, 0x10($sp)
    if (s3 == 0) goto label_0x7d278c;                           // 0x007d26c8: beqz $s3, 0x7d278c
    *(vec128_t*)(sp) = s0;                                      // 0x007d26cc: sq $s0, 0($sp)
    a1 = s3 + -1;                                               // 0x007d26d0: addiu $a1, $s3, -1
    v1 = 0x80 << 16;                                            // 0x007d26d4: lui $v1, 0x80
    a0 = a1 << 1;                                               // 0x007d26d8: sll $a0, $a1, 1
    v1 = 0x00805450;  // v1 + 0x5450                            // 0x007d26dc: addiu $v1, $v1, 0x5450
    a0 = a0 + a1;                                               // 0x007d26e0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007d26e4: sll $a0, $a0, 2
    s0 = v1 + a0;                                               // 0x007d26e8: addu $s0, $v1, $a0
    s1 = *(int32_t*)((s0) + 4);                                 // 0x007d26ec: lw $s1, 4($s0)
    goto label_0x7d2778;                                        // 0x007d26f0: b 0x7d2778
    s2 = sp + 0x50;                                             // 0x007d26f4: addiu $s2, $sp, 0x50
label_0x7d26f8:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x007d26f8: lw $v0, 4($s1)
    a0 = s2 + 8;                                                // 0x007d26fc: addiu $a0, $s2, 8
    v1 = s1 + 0xc;                                              // 0x007d2700: addiu $v1, $s1, 0xc
    a1 = 0;                                                     // 0x007d2704: move $a1, $zero
    *(uint32_t*)(s2) = v0;                                      // 0x007d2708: sw $v0, 0($s2)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x007d270c: lhu $v0, 8($s1)
    *(uint16_t*)((s2) + 4) = v0;                                // 0x007d2710: sh $v0, 4($s2)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x007d2714: lbu $v0, 0xa($s1)
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x007d2718: sb $v0, 6($s2)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x007d271c: lbu $v0, 0xb($s1)
    goto label_0x7d273c;                                        // 0x007d2720: b 0x7d273c
    *(uint8_t*)((s2) + 7) = v0;                                 // 0x007d2724: sb $v0, 7($s2)
label_0x7d2728:
    v0 = *(uint8_t*)(v1);                                       // 0x007d2728: lbu $v0, 0($v1)
    a1 = a1 + 1;                                                // 0x007d272c: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v0;                                       // 0x007d2730: sb $v0, 0($a0)
    v1 = v1 + 1;                                                // 0x007d2734: addiu $v1, $v1, 1
    a0 = a0 + 1;                                                // 0x007d2738: addiu $a0, $a0, 1
label_0x7d273c:
    v0 = ((unsigned)a1 < (unsigned)0xf4) ? 1 : 0;               // 0x007d273c: sltiu $v0, $a1, 0xf4
    if (v0 != 0) goto label_0x7d2728;                           // 0x007d2740: bnez $v0, 0x7d2728
    /* nop */                                                   // 0x007d2744: nop 
    a0 = s3;                                                    // 0x007d2748: move $a0, $s3
    func_007d2ac0();  // 7d2ac0                                 // 0x007d274c: jal 0x7d2ac0
    a1 = s2 + 8;                                                // 0x007d2750: addiu $a1, $s2, 8
    v1 = *(int16_t*)((s0) + 2);                                 // 0x007d2754: lh $v1, 2($s0)
    s1 = s1 + 0x100;                                            // 0x007d2758: addiu $s1, $s1, 0x100
    v1 = v1 + -1;                                               // 0x007d275c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 2) = v1;                                // 0x007d2760: sh $v1, 2($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x007d2764: lw $v1, 8($s0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x007d2768: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x7d2778;                           // 0x007d276c: bnez $v1, 0x7d2778
    /* nop */                                                   // 0x007d2770: nop 
    *(uint16_t*)((s0) + 2) = 0;                                 // 0x007d2774: sh $zero, 2($s0)
label_0x7d2778:
    v1 = *(int16_t*)((s0) + 2);                                 // 0x007d2778: lh $v1, 2($s0)
    if (v1 != 0) goto label_0x7d26f8;                           // 0x007d277c: bnez $v1, 0x7d26f8
    /* nop */                                                   // 0x007d2780: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x007d2784: lw $v1, 4($s0)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x007d2788: sw $v1, 8($s0)
label_0x7d278c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007d278c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d2790: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d2794: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d2798: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d279c: lq $s0, 0($sp)
    return;                                                     // 0x007d27a0: jr $ra
    sp = sp + 0x150;                                            // 0x007d27a4: addiu $sp, $sp, 0x150
}
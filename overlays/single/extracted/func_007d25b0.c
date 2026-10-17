void func_007d25b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x007d25b0: addiu $sp, $sp, -0x150
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007d25b4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d25b8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d25bc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x007d25c0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d25c4: sq $s1, 0x10($sp)
    if (s3 == 0) goto label_0x7d268c;                           // 0x007d25c8: beqz $s3, 0x7d268c
    *(vec128_t*)(sp) = s0;                                      // 0x007d25cc: sq $s0, 0($sp)
    a1 = s3 + -1;                                               // 0x007d25d0: addiu $a1, $s3, -1
    v1 = 0x80 << 16;                                            // 0x007d25d4: lui $v1, 0x80
    a0 = a1 << 1;                                               // 0x007d25d8: sll $a0, $a1, 1
    v1 = 0x008053e0;  // v1 + 0x53e0                            // 0x007d25dc: addiu $v1, $v1, 0x53e0
    a0 = a0 + a1;                                               // 0x007d25e0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007d25e4: sll $a0, $a0, 2
    s0 = v1 + a0;                                               // 0x007d25e8: addu $s0, $v1, $a0
    s1 = *(int32_t*)((s0) + 4);                                 // 0x007d25ec: lw $s1, 4($s0)
    goto label_0x7d2678;                                        // 0x007d25f0: b 0x7d2678
    s2 = sp + 0x50;                                             // 0x007d25f4: addiu $s2, $sp, 0x50
label_0x7d25f8:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x007d25f8: lw $v0, 4($s1)
    a0 = s2 + 8;                                                // 0x007d25fc: addiu $a0, $s2, 8
    v1 = s1 + 0xc;                                              // 0x007d2600: addiu $v1, $s1, 0xc
    a1 = 0;                                                     // 0x007d2604: move $a1, $zero
    *(uint32_t*)(s2) = v0;                                      // 0x007d2608: sw $v0, 0($s2)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x007d260c: lhu $v0, 8($s1)
    *(uint16_t*)((s2) + 4) = v0;                                // 0x007d2610: sh $v0, 4($s2)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x007d2614: lbu $v0, 0xa($s1)
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x007d2618: sb $v0, 6($s2)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x007d261c: lbu $v0, 0xb($s1)
    goto label_0x7d263c;                                        // 0x007d2620: b 0x7d263c
    *(uint8_t*)((s2) + 7) = v0;                                 // 0x007d2624: sb $v0, 7($s2)
label_0x7d2628:
    v0 = *(uint8_t*)(v1);                                       // 0x007d2628: lbu $v0, 0($v1)
    a1 = a1 + 1;                                                // 0x007d262c: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v0;                                       // 0x007d2630: sb $v0, 0($a0)
    v1 = v1 + 1;                                                // 0x007d2634: addiu $v1, $v1, 1
    a0 = a0 + 1;                                                // 0x007d2638: addiu $a0, $a0, 1
label_0x7d263c:
    v0 = ((unsigned)a1 < (unsigned)0xf4) ? 1 : 0;               // 0x007d263c: sltiu $v0, $a1, 0xf4
    if (v0 != 0) goto label_0x7d2628;                           // 0x007d2640: bnez $v0, 0x7d2628
    /* nop */                                                   // 0x007d2644: nop 
    a0 = s3;                                                    // 0x007d2648: move $a0, $s3
    func_007d2f20();  // 7d2f20                                 // 0x007d264c: jal 0x7d2f20
    a1 = s2;                                                    // 0x007d2650: move $a1, $s2
    v1 = *(int16_t*)((s0) + 2);                                 // 0x007d2654: lh $v1, 2($s0)
    s1 = s1 + 0x100;                                            // 0x007d2658: addiu $s1, $s1, 0x100
    v1 = v1 + -1;                                               // 0x007d265c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 2) = v1;                                // 0x007d2660: sh $v1, 2($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x007d2664: lw $v1, 8($s0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x007d2668: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x7d2678;                           // 0x007d266c: bnez $v1, 0x7d2678
    /* nop */                                                   // 0x007d2670: nop 
    *(uint16_t*)((s0) + 2) = 0;                                 // 0x007d2674: sh $zero, 2($s0)
label_0x7d2678:
    v1 = *(int16_t*)((s0) + 2);                                 // 0x007d2678: lh $v1, 2($s0)
    if (v1 != 0) goto label_0x7d25f8;                           // 0x007d267c: bnez $v1, 0x7d25f8
    /* nop */                                                   // 0x007d2680: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x007d2684: lw $v1, 4($s0)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x007d2688: sw $v1, 8($s0)
label_0x7d268c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007d268c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d2690: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d2694: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d2698: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d269c: lq $s0, 0($sp)
    return;                                                     // 0x007d26a0: jr $ra
    sp = sp + 0x150;                                            // 0x007d26a4: addiu $sp, $sp, 0x150
}
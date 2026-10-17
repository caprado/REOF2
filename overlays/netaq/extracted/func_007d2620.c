void func_007d2620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d2620: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d2624: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d2628: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d262c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007d2630: move $s1, $a0
    s0 = a1;                                                    // 0x007d2634: move $s0, $a1
    func_001b7a70();  // 1b7a70                                 // 0x007d2638: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d263c: move $a0, $zero
    if (v0 == 0) goto label_0x7d26a4;                           // 0x007d2640: beqz $v0, 0x7d26a4
    at = ((unsigned)s1 < (unsigned)9) ? 1 : 0;                  // 0x007d2644: sltiu $at, $s1, 9
    func_001b7a70();  // 1b7a70                                 // 0x007d2648: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d264c: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d26a0;                           // 0x007d2650: beqz $v0, 0x7d26a0
    a0 = s1 & 3;                                                // 0x007d2654: andi $a0, $s1, 3
    if (s1 >= 0) goto label_0x7d2670;                           // 0x007d2658: bgez $s1, 0x7d2670
    v1 = a0 << 1;                                               // 0x007d265c: sll $v1, $a0, 1
    if (a0 == 0) goto label_0x7d266c;                           // 0x007d2660: beqz $a0, 0x7d266c
    /* nop */                                                   // 0x007d2664: nop 
    a0 = a0 + -4;                                               // 0x007d2668: addiu $a0, $a0, -4
label_0x7d266c:
    v1 = a0 << 1;                                               // 0x007d266c: sll $v1, $a0, 1
label_0x7d2670:
    v0 = s1 >> 2;                                               // 0x007d2670: sra $v0, $s1, 2
    v1 = v1 + a0;                                               // 0x007d2674: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x007d2678: sll $v1, $v1, 1
    if (s1 >= 0) goto label_0x7d268c;                           // 0x007d267c: bgez $s1, 0x7d268c
    a0 = v1 + 0xd;                                              // 0x007d2680: addiu $a0, $v1, 0xd
    v0 = s1 + 3;                                                // 0x007d2684: addiu $v0, $s1, 3
    v0 = v0 >> 2;                                               // 0x007d2688: sra $v0, $v0, 2
label_0x7d268c:
    a2 = 0x7d << 16;                                            // 0x007d268c: lui $a2, 0x7d
    a1 = v0 + 7;                                                // 0x007d2690: addiu $a1, $v0, 7
    a2 = 0x007d70c8;  // a2 + 0x70c8                            // 0x007d2694: addiu $a2, $a2, 0x70c8
    func_001b3340();  // 1b3340                                 // 0x007d2698: jal 0x1b3340
    a3 = s1;                                                    // 0x007d269c: move $a3, $s1
label_0x7d26a0:
    at = ((unsigned)s1 < (unsigned)9) ? 1 : 0;                  // 0x007d26a0: sltiu $at, $s1, 9
label_0x7d26a4:
    if (at == 0) goto label_0x7d26e4;                           // 0x007d26a4: beqz $at, 0x7d26e4
    a0 = 0x7d << 16;                                            // 0x007d26a8: lui $a0, 0x7d
    v1 = s1 << 2;                                               // 0x007d26ac: sll $v1, $s1, 2
    a0 = 0x007d70d0;  // a0 + 0x70d0                            // 0x007d26b0: addiu $a0, $a0, 0x70d0
    v1 = v1 + a0;                                               // 0x007d26b4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007d26b8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007d26bc: jr $v1
    /* nop */                                                   // 0x007d26c0: nop 
label_0x7d26c4:
    a0 = s0;                                                    // 0x007d26c4: move $a0, $s0
    func_007d25a0();  // 7d25a0                                 // 0x007d26c8: jal 0x7d25a0
    a1 = 0;                                                     // 0x007d26cc: move $a1, $zero
    goto label_0x7d26e8;                                        // 0x007d26d0: b 0x7d26e8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d26d4: ld $ra, 0x20($sp)
label_0x7d26d8:
    a0 = s0;                                                    // 0x007d26d8: move $a0, $s0
    func_007d25a0();  // 7d25a0                                 // 0x007d26dc: jal 0x7d25a0
    a1 = 0;                                                     // 0x007d26e0: move $a1, $zero
label_0x7d26e4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d26e4: ld $ra, 0x20($sp)
label_0x7d26e8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d26e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d26ec: lq $s0, 0($sp)
    return;                                                     // 0x007d26f0: jr $ra
    sp = sp + 0x30;                                             // 0x007d26f4: addiu $sp, $sp, 0x30
}
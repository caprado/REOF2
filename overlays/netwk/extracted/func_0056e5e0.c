void func_0056e5e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0056e5e0: addiu $sp, $sp, -0x40
    v1 = 6;                                                     // 0x0056e5e4: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056e5e8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056e5ec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056e5f0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0056e5f4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0056e5f8: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0056e5fc: move $s1, $a1
    a1 = *(int8_t*)((a1) + 0x10c);                              // 0x0056e600: lb $a1, 0x10c($a1)
    if (a1 == v1) goto label_0x56e648;                          // 0x0056e604: beq $a1, $v1, 0x56e648
    s0 = a2;                                                    // 0x0056e608: move $s0, $a2
    v0 = 5;                                                     // 0x0056e60c: addiu $v0, $zero, 5
    if (a1 == v0) goto label_0x56e638;                          // 0x0056e610: beq $a1, $v0, 0x56e638
    v0 = 4;                                                     // 0x0056e614: addiu $v0, $zero, 4
    if (a1 == v0) goto label_0x56e628;                          // 0x0056e618: beq $a1, $v0, 0x56e628
    /* nop */                                                   // 0x0056e61c: nop 
    goto label_0x56e660;                                        // 0x0056e620: b 0x56e660
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056e624: lw $a1, -0x5dc4($gp)
label_0x56e628:
    func_0056e490();  // 56e490                                 // 0x0056e628: jal 0x56e490
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056e62c: lw $a1, -0x5dc4($gp)
    goto label_0x56e690;                                        // 0x0056e630: b 0x56e690
    g_0024b32c = v0;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056e634: sw $v0, -0x5dc4($gp)
label_0x56e638:
    func_0056e4d0();  // 56e4d0                                 // 0x0056e638: jal 0x56e4d0
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056e63c: lw $a1, -0x5dc4($gp)
    goto label_0x56e690;                                        // 0x0056e640: b 0x56e690
    g_0024b32c = v0;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056e644: sw $v0, -0x5dc4($gp)
label_0x56e648:
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056e648: lw $a1, -0x5dc4($gp)
    a0 = *(uint8_t*)((s1) + 0x108);                             // 0x0056e64c: lbu $a0, 0x108($s1)
    v1 = *(uint8_t*)((s1) + 0x109);                             // 0x0056e650: lbu $v1, 0x109($s1)
    *(uint8_t*)((a1) + 0x108) = a0;                             // 0x0056e654: sb $a0, 0x108($a1)
    goto label_0x56e690;                                        // 0x0056e658: b 0x56e690
    *(uint8_t*)((a1) + 0x109) = v1;                             // 0x0056e65c: sb $v1, 0x109($a1)
label_0x56e660:
    func_0056e5a0();  // 56e5a0                                 // 0x0056e660: jal 0x56e5a0
    /* nop */                                                   // 0x0056e664: nop 
    a0 = s2;                                                    // 0x0056e668: move $a0, $s2
    a1 = s0;                                                    // 0x0056e66c: move $a1, $s0
    func_0056e430();  // 56e430                                 // 0x0056e670: jal 0x56e430
    g_0024b32c = v0;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056e674: sw $v0, -0x5dc4($gp)
    g_0024b32c = v0;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056e678: sw $v0, -0x5dc4($gp)
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056e67c: lw $a1, -0x5dc4($gp)
    a0 = *(uint8_t*)((s1) + 0x108);                             // 0x0056e680: lbu $a0, 0x108($s1)
    v1 = *(uint8_t*)((s1) + 0x109);                             // 0x0056e684: lbu $v1, 0x109($s1)
    *(uint8_t*)((a1) + 0x108) = a0;                             // 0x0056e688: sb $a0, 0x108($a1)
    *(uint8_t*)((a1) + 0x109) = v1;                             // 0x0056e68c: sb $v1, 0x109($a1)
label_0x56e690:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056e690: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056e694: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056e698: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e69c: lq $s0, 0($sp)
    return;                                                     // 0x0056e6a0: jr $ra
    sp = sp + 0x40;                                             // 0x0056e6a4: addiu $sp, $sp, 0x40
}
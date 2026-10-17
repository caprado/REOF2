void func_0055e640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055e640: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055e644: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055e648: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e64c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055e650: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055e654: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0055e658: move $s1, $a1
    a1 = *(int32_t*)((a0) + 0x51c);                             // 0x0055e65c: lw $a1, 0x51c($a0)
    s0 = a2;                                                    // 0x0055e660: move $s0, $a2
    a2 = s1;                                                    // 0x0055e664: move $a2, $s1
    func_0055e190();  // 55e190                                 // 0x0055e668: jal 0x55e190
    a3 = s0;                                                    // 0x0055e66c: move $a3, $s0
    v1 = s0 & 0xffff;                                           // 0x0055e670: andi $v1, $s0, 0xffff
    v1 = v1 << 5;                                               // 0x0055e674: sll $v1, $v1, 5
    v1 = v1 + s2;                                               // 0x0055e678: addu $v1, $v1, $s2
    *(uint16_t*)((v1) + 0x1f2) = s1;                            // 0x0055e67c: sh $s1, 0x1f2($v1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055e680: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e684: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e688: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e68c: lq $s0, 0($sp)
    return;                                                     // 0x0055e690: jr $ra
    sp = sp + 0x40;                                             // 0x0055e694: addiu $sp, $sp, 0x40
}
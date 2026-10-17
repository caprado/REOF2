void func_0055e5e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055e5e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055e5e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055e5e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e5ec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055e5f0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055e5f4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0055e5f8: move $s1, $a1
    a1 = *(int32_t*)((a0) + 0x518);                             // 0x0055e5fc: lw $a1, 0x518($a0)
    s0 = a2;                                                    // 0x0055e600: move $s0, $a2
    a2 = s1;                                                    // 0x0055e604: move $a2, $s1
    func_0055e190();  // 55e190                                 // 0x0055e608: jal 0x55e190
    a3 = s0;                                                    // 0x0055e60c: move $a3, $s0
    v1 = s0 & 0xffff;                                           // 0x0055e610: andi $v1, $s0, 0xffff
    v1 = v1 << 5;                                               // 0x0055e614: sll $v1, $v1, 5
    v1 = v1 + s2;                                               // 0x0055e618: addu $v1, $v1, $s2
    *(uint16_t*)((v1) + 0x1f2) = s1;                            // 0x0055e61c: sh $s1, 0x1f2($v1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055e620: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e624: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e628: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e62c: lq $s0, 0($sp)
    return;                                                     // 0x0055e630: jr $ra
    sp = sp + 0x40;                                             // 0x0055e634: addiu $sp, $sp, 0x40
}
void func_0056e1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0056e1d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0056e1d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056e1d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056e1dc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0056e1e0: move $s1, $a0
    a0 = *(int32_t*)(a0);                                       // 0x0056e1e4: lw $a0, 0($a0)
    func_00107ab8();  // 107ab8                                 // 0x0056e1e8: jal 0x107ab8
    s0 = a2;                                                    // 0x0056e1ec: move $s0, $a2
    v1 = *(int32_t*)(s1);                                       // 0x0056e1f0: lw $v1, 0($s1)
    a0 = s0 + -1;                                               // 0x0056e1f4: addiu $a0, $s0, -1
    v1 = v1 + a0;                                               // 0x0056e1f8: addu $v1, $v1, $a0
    *(uint32_t*)(s1) = v1;                                      // 0x0056e1fc: sw $v1, 0($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056e200: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056e204: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e208: lq $s0, 0($sp)
    return;                                                     // 0x0056e20c: jr $ra
    sp = sp + 0x30;                                             // 0x0056e210: addiu $sp, $sp, 0x30
}
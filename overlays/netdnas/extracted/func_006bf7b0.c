void func_006bf7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bf7b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bf7b4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006bf7b8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006bf7bc: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bf7c0: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006bf7c4: move $s0, $a0
    a2 = *(int32_t*)(s0);                                       // 0x006bf7c8: lw $a2, 0($s0)
    v0 = *(int32_t*)(s1);                                       // 0x006bf7cc: lw $v0, 0($s1)
    v0 = a2 - v0;                                               // 0x006bf7d0: subu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6bf7fc;                           // 0x006bf7d4: bnez $v0, 0x6bf7fc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bf7d8: ld $ra, 0x20($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bf7dc: lw $a0, 8($s0)
    func_00107a20();  // 107a20                                 // 0x006bf7e0: jal 0x107a20
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006bf7e4: lw $a1, 8($s1)
    if (v0 != 0) goto label_0x6bf7fc;                           // 0x006bf7e8: bnez $v0, 0x6bf7fc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bf7ec: ld $ra, 0x20($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006bf7f0: lw $v1, 4($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006bf7f4: lw $v0, 4($s1)
    v0 = v1 - v0;                                               // 0x006bf7f8: subu $v0, $v1, $v0
label_0x6bf7fc:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bf7fc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf800: ld $s0, 0($sp)
    return;                                                     // 0x006bf804: jr $ra
    sp = sp + 0x30;                                             // 0x006bf808: addiu $sp, $sp, 0x30
}
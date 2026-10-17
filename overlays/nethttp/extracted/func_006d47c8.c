void func_006d47c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d47c8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d47cc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d47d0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d47d4: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d47d8: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d47dc: move $s0, $a0
    func_006d4578();  // 6d4578                                 // 0x006d47e0: jal 0x6d4578
    a1 = *(int32_t*)(s1);                                       // 0x006d47e4: lw $a1, 0($s1)
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 4); goto label_0x6d47f8; }  // 0x006d47e8: bnezl $v0, 0x6d47f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d47ec: lw $v0, 4($s1)
    goto label_0x6d4818;                                        // 0x006d47f0: b 0x6d4818
    v0 = 0;                                                     // 0x006d47f4: move $v0, $zero
label_0x6d47f8:
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006d47f8: sw $v0, 4($s0)
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006d47fc: lw $a1, 0xc($s1)
    if (a1 == 0) goto label_0x6d4818;                           // 0x006d4800: beqz $a1, 0x6d4818
    v0 = 1;                                                     // 0x006d4804: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4808: lw $a0, 0xc($s0)
    func_00107ab8();  // 107ab8                                 // 0x006d480c: jal 0x107ab8
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006d4810: lw $a2, 8($s1)
    v0 = 1;                                                     // 0x006d4814: addiu $v0, $zero, 1
label_0x6d4818:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d4818: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d481c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4820: ld $s0, 0($sp)
    return;                                                     // 0x006d4824: jr $ra
    sp = sp + 0x30;                                             // 0x006d4828: addiu $sp, $sp, 0x30
}
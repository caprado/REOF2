void func_006cd418() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cd418: addiu $sp, $sp, -0x30
    a0 = a3;                                                    // 0x006cd41c: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006cd420: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cd424: sd $s1, 0x10($sp)
    s0 = a2;                                                    // 0x006cd428: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cd42c: sd $ra, 0x20($sp)
    func_00107ab8();  // 107ab8                                 // 0x006cd430: jal 0x107ab8
    s1 = t0;                                                    // 0x006cd434: move $s1, $t0
    if (v0 == 0) goto label_0x6cd448;                           // 0x006cd438: beqz $v0, 0x6cd448
    v0 = 0;                                                     // 0x006cd43c: move $v0, $zero
    goto label_0x6cd44c;                                        // 0x006cd440: b 0x6cd44c
    *(uint32_t*)(s1) = s0;                                      // 0x006cd444: sw $s0, 0($s1)
label_0x6cd448:
    v0 = 0x2711;                                                // 0x006cd448: addiu $v0, $zero, 0x2711
label_0x6cd44c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cd44c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cd450: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd454: ld $s0, 0($sp)
    return;                                                     // 0x006cd458: jr $ra
    sp = sp + 0x30;                                             // 0x006cd45c: addiu $sp, $sp, 0x30
}
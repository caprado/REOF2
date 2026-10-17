void func_006e97c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e97c8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e97cc: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006e97d0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006e97d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e97d8: sd $ra, 0x20($sp)
    func_006e0128();  // 6e0128                                 // 0x006e97dc: jal 0x6e0128
    a0 = 0x130;                                                 // 0x006e97e0: addiu $a0, $zero, 0x130
    s0 = v0;                                                    // 0x006e97e4: move $s0, $v0
    if (s0 == 0) goto label_0x6e9818;                           // 0x006e97e8: beqz $s0, 0x6e9818
    a0 = s0;                                                    // 0x006e97ec: move $a0, $s0
    a1 = 0;                                                     // 0x006e97f0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006e97f4: jal 0x107c70
    a2 = 0x130;                                                 // 0x006e97f8: addiu $a2, $zero, 0x130
    *(uint32_t*)((s0) + 0x30) = 0;                              // 0x006e97fc: sw $zero, 0x30($s0)
    a0 = s1;                                                    // 0x006e9800: move $a0, $s1
    *(uint32_t*)((s0) + 0x34) = 0;                              // 0x006e9804: sw $zero, 0x34($s0)
    func_006e98a0();  // 6e98a0                                 // 0x006e9808: jal 0x6e98a0
    *(uint32_t*)((s1) + 0x50) = s0;                             // 0x006e980c: sw $s0, 0x50($s1)
    goto label_0x6e981c;                                        // 0x006e9810: b 0x6e981c
    v0 = 1;                                                     // 0x006e9814: addiu $v0, $zero, 1
label_0x6e9818:
    v0 = 0;                                                     // 0x006e9818: move $v0, $zero
label_0x6e981c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e981c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e9820: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e9824: ld $s0, 0($sp)
    return;                                                     // 0x006e9828: jr $ra
    sp = sp + 0x30;                                             // 0x006e982c: addiu $sp, $sp, 0x30
}
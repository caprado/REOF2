void func_006f8a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f8a90: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006f8a94: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8a98: sd $s1, 0x10($sp)
    s0 = a0;                                                    // 0x006f8a9c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f8aa0: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006f8aa4: move $s1, $a1
    func_006ee9e8();  // 6ee9e8                                 // 0x006f8aa8: jal 0x6ee9e8
    a0 = 2;                                                     // 0x006f8aac: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f8ac8;                           // 0x006f8ab0: beqz $v0, 0x6f8ac8
    a0 = s0;                                                    // 0x006f8ab4: move $a0, $s0
    func_006d9a80();  // 6d9a80                                 // 0x006f8ab8: jal 0x6d9a80
    a1 = s1;                                                    // 0x006f8abc: move $a1, $s1
    goto label_0x6f8ad0;                                        // 0x006f8ac0: b 0x6f8ad0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8ac4: ld $ra, 0x20($sp)
label_0x6f8ac8:
    v0 = 0;                                                     // 0x006f8ac8: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8acc: ld $ra, 0x20($sp)
label_0x6f8ad0:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8ad0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8ad4: ld $s0, 0($sp)
    return;                                                     // 0x006f8ad8: jr $ra
    sp = sp + 0x30;                                             // 0x006f8adc: addiu $sp, $sp, 0x30
}
void func_006f7cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7cf0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006f7cf4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7cf8: sd $s1, 0x10($sp)
    s0 = a0;                                                    // 0x006f7cfc: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7d00: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006f7d04: move $s1, $a1
    func_006ed818();  // 6ed818                                 // 0x006f7d08: jal 0x6ed818
    a0 = 2;                                                     // 0x006f7d0c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f7d28;                           // 0x006f7d10: beqz $v0, 0x6f7d28
    a0 = s0;                                                    // 0x006f7d14: move $a0, $s0
    func_006da388();  // 6da388                                 // 0x006f7d18: jal 0x6da388
    a1 = s1;                                                    // 0x006f7d1c: move $a1, $s1
    goto label_0x6f7d30;                                        // 0x006f7d20: b 0x6f7d30
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f7d24: ld $ra, 0x20($sp)
label_0x6f7d28:
    v0 = -1;                                                    // 0x006f7d28: addiu $v0, $zero, -1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f7d2c: ld $ra, 0x20($sp)
label_0x6f7d30:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7d30: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7d34: ld $s0, 0($sp)
    return;                                                     // 0x006f7d38: jr $ra
    sp = sp + 0x30;                                             // 0x006f7d3c: addiu $sp, $sp, 0x30
}
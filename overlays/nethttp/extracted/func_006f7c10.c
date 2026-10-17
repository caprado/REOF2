void func_006f7c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7c10: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006f7c14: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7c18: sd $s1, 0x10($sp)
    s0 = a0;                                                    // 0x006f7c1c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7c20: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006f7c24: move $s1, $a1
    func_006ed818();  // 6ed818                                 // 0x006f7c28: jal 0x6ed818
    a0 = 2;                                                     // 0x006f7c2c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f7c48;                           // 0x006f7c30: beqz $v0, 0x6f7c48
    a0 = s0;                                                    // 0x006f7c34: move $a0, $s0
    func_006da1d8();  // 6da1d8                                 // 0x006f7c38: jal 0x6da1d8
    a1 = s1;                                                    // 0x006f7c3c: move $a1, $s1
    goto label_0x6f7c50;                                        // 0x006f7c40: b 0x6f7c50
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f7c44: ld $ra, 0x20($sp)
label_0x6f7c48:
    v0 = 0;                                                     // 0x006f7c48: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f7c4c: ld $ra, 0x20($sp)
label_0x6f7c50:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7c50: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7c54: ld $s0, 0($sp)
    return;                                                     // 0x006f7c58: jr $ra
    sp = sp + 0x30;                                             // 0x006f7c5c: addiu $sp, $sp, 0x30
}
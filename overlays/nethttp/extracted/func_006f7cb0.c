void func_006f7cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f7cb0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f7cb4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006f7cb8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f7cbc: sd $ra, 0x10($sp)
    func_006ed818();  // 6ed818                                 // 0x006f7cc0: jal 0x6ed818
    a0 = 2;                                                     // 0x006f7cc4: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f7ce0;                           // 0x006f7cc8: beqz $v0, 0x6f7ce0
    v0 = 0;                                                     // 0x006f7ccc: move $v0, $zero
    func_006da340();  // 6da340                                 // 0x006f7cd0: jal 0x6da340
    a0 = s0;                                                    // 0x006f7cd4: move $a0, $s0
    goto label_0x6f7ce4;                                        // 0x006f7cd8: b 0x6f7ce4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f7cdc: ld $ra, 0x10($sp)
label_0x6f7ce0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f7ce0: ld $ra, 0x10($sp)
label_0x6f7ce4:
    s0 = *(int64_t*)(sp);                                       // 0x006f7ce4: ld $s0, 0($sp)
    return;                                                     // 0x006f7ce8: jr $ra
    sp = sp + 0x20;                                             // 0x006f7cec: addiu $sp, $sp, 0x20
}
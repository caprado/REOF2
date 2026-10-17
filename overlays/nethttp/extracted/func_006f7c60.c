void func_006f7c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7c60: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006f7c64: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7c68: sd $s1, 0x10($sp)
    s0 = a0;                                                    // 0x006f7c6c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7c70: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006f7c74: move $s1, $a1
    func_006ed818();  // 6ed818                                 // 0x006f7c78: jal 0x6ed818
    a0 = 2;                                                     // 0x006f7c7c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f7c98;                           // 0x006f7c80: beqz $v0, 0x6f7c98
    a0 = s0;                                                    // 0x006f7c84: move $a0, $s0
    func_006da208();  // 6da208                                 // 0x006f7c88: jal 0x6da208
    a1 = s1;                                                    // 0x006f7c8c: move $a1, $s1
    goto label_0x6f7ca0;                                        // 0x006f7c90: b 0x6f7ca0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f7c94: ld $ra, 0x20($sp)
label_0x6f7c98:
    v0 = 0;                                                     // 0x006f7c98: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f7c9c: ld $ra, 0x20($sp)
label_0x6f7ca0:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7ca0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7ca4: ld $s0, 0($sp)
    return;                                                     // 0x006f7ca8: jr $ra
    sp = sp + 0x30;                                             // 0x006f7cac: addiu $sp, $sp, 0x30
}
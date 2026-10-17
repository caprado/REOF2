void func_006f7b68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f7b68: addiu $sp, $sp, -0x20
    v1 = 0x74;                                                  // 0x006f7b6c: addiu $v1, $zero, 0x74
    *(uint64_t*)(sp) = s0;                                      // 0x006f7b70: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f7b74: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006f7b78: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006f7b7c: lw $v0, 0($s0)
    if (v0 != v1) goto label_0x6f7b98;                          // 0x006f7b80: bne $v0, $v1, 0x6f7b98
    /* nop */                                                   // 0x006f7b84: nop 
    func_006ed818();  // 6ed818                                 // 0x006f7b88: jal 0x6ed818
    a0 = 2;                                                     // 0x006f7b8c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f7ba8;                           // 0x006f7b90: beqz $v0, 0x6f7ba8
    v0 = 0;                                                     // 0x006f7b94: move $v0, $zero
label_0x6f7b98:
    func_006da130();  // 6da130                                 // 0x006f7b98: jal 0x6da130
    a0 = s0;                                                    // 0x006f7b9c: move $a0, $s0
    goto label_0x6f7bac;                                        // 0x006f7ba0: b 0x6f7bac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f7ba4: ld $ra, 0x10($sp)
label_0x6f7ba8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f7ba8: ld $ra, 0x10($sp)
label_0x6f7bac:
    s0 = *(int64_t*)(sp);                                       // 0x006f7bac: ld $s0, 0($sp)
    return;                                                     // 0x006f7bb0: jr $ra
    sp = sp + 0x20;                                             // 0x006f7bb4: addiu $sp, $sp, 0x20
}
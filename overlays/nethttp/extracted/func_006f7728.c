void func_006f7728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7728: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f772c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7730: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006f7734: move $s1, $a1
    if (a0 == 0) goto label_0x6f7748;                           // 0x006f7738: beqz $a0, 0x6f7748
    *(uint64_t*)(sp) = s0;                                      // 0x006f773c: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x6f7750;                           // 0x006f7740: bnez $s1, 0x6f7750
    /* nop */                                                   // 0x006f7744: nop 
label_0x6f7748:
    goto label_0x6f776c;                                        // 0x006f7748: b 0x6f776c
    v0 = 0;                                                     // 0x006f774c: move $v0, $zero
label_0x6f7750:
    func_006de870();  // 6de870                                 // 0x006f7750: jal 0x6de870
    s0 = *(int32_t*)((a0) + 0xa8);                              // 0x006f7754: lw $s0, 0xa8($a0)
    a1 = s0;                                                    // 0x006f7758: move $a1, $s0
    a2 = v0;                                                    // 0x006f775c: move $a2, $v0
    func_00107ab8();  // 107ab8                                 // 0x006f7760: jal 0x107ab8
    a0 = s1;                                                    // 0x006f7764: move $a0, $s1
    v0 = s1;                                                    // 0x006f7768: move $v0, $s1
label_0x6f776c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f776c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7770: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7774: ld $s0, 0($sp)
    return;                                                     // 0x006f7778: jr $ra
    sp = sp + 0x30;                                             // 0x006f777c: addiu $sp, $sp, 0x30
}
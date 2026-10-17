void func_006f7780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7780: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7784: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7788: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006f778c: move $s1, $a1
    if (a0 == 0) goto label_0x6f77a0;                           // 0x006f7790: beqz $a0, 0x6f77a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f7794: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x6f77a8;                           // 0x006f7798: bnez $s1, 0x6f77a8
    /* nop */                                                   // 0x006f779c: nop 
label_0x6f77a0:
    goto label_0x6f77c4;                                        // 0x006f77a0: b 0x6f77c4
    v0 = 0;                                                     // 0x006f77a4: move $v0, $zero
label_0x6f77a8:
    func_006de870();  // 6de870                                 // 0x006f77a8: jal 0x6de870
    s0 = *(int32_t*)((a0) + 0xa8);                              // 0x006f77ac: lw $s0, 0xa8($a0)
    a0 = s0;                                                    // 0x006f77b0: move $a0, $s0
    a2 = v0;                                                    // 0x006f77b4: move $a2, $v0
    func_00107ab8();  // 107ab8                                 // 0x006f77b8: jal 0x107ab8
    a1 = s1;                                                    // 0x006f77bc: move $a1, $s1
    v0 = s1;                                                    // 0x006f77c0: move $v0, $s1
label_0x6f77c4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f77c4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f77c8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f77cc: ld $s0, 0($sp)
    return;                                                     // 0x006f77d0: jr $ra
    sp = sp + 0x30;                                             // 0x006f77d4: addiu $sp, $sp, 0x30
}
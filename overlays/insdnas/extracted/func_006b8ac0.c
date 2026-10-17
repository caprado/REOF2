void func_006b8ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b8ac0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b8ac4: sd $ra, 0($sp)
    a2 = *(int32_t*)((a0) + 0x10);                              // 0x006b8ac8: lw $a2, 0x10($a0)
    if (a2 == 0) goto label_0x6b8ae0;                           // 0x006b8acc: beqz $a2, 0x6b8ae0
    v1 = a1;                                                    // 0x006b8ad0: move $v1, $a1
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006b8ad4: lw $v0, 0xc($a0)
    if (v0 != 0) goto label_0x6b8af0;                           // 0x006b8ad8: bnez $v0, 0x6b8af0
    a1 = v0;                                                    // 0x006b8adc: move $a1, $v0
label_0x6b8ae0:
    ra = *(int64_t*)(sp);                                       // 0x006b8ae0: ld $ra, 0($sp)
    v0 = 0x804;                                                 // 0x006b8ae4: addiu $v0, $zero, 0x804
    return;                                                     // 0x006b8ae8: jr $ra
    sp = sp + 0x10;                                             // 0x006b8aec: addiu $sp, $sp, 0x10
label_0x6b8af0:
    ra = *(int64_t*)(sp);                                       // 0x006b8af0: ld $ra, 0($sp)
    a0 = v1;                                                    // 0x006b8af4: move $a0, $v1
    return func_006b9ef8();  // Tail call                       // 0x006b8af8: j 0x6b9ef8
    sp = sp + 0x10;                                             // 0x006b8afc: addiu $sp, $sp, 0x10
}
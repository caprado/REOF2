void func_007075f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007075f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007075f4: sd $ra, 0($sp)
    a2 = *(int32_t*)((a0) + 0x10);                              // 0x007075f8: lw $a2, 0x10($a0)
    if (a2 == 0) goto label_0x707610;                           // 0x007075fc: beqz $a2, 0x707610
    v1 = a1;                                                    // 0x00707600: move $v1, $a1
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x00707604: lw $v0, 0xc($a0)
    if (v0 != 0) goto label_0x707620;                           // 0x00707608: bnez $v0, 0x707620
    a1 = v0;                                                    // 0x0070760c: move $a1, $v0
label_0x707610:
    ra = *(int64_t*)(sp);                                       // 0x00707610: ld $ra, 0($sp)
    v0 = 0x804;                                                 // 0x00707614: addiu $v0, $zero, 0x804
    return;                                                     // 0x00707618: jr $ra
    sp = sp + 0x10;                                             // 0x0070761c: addiu $sp, $sp, 0x10
label_0x707620:
    ra = *(int64_t*)(sp);                                       // 0x00707620: ld $ra, 0($sp)
    a0 = v1;                                                    // 0x00707624: move $a0, $v1
    return func_00708a28();  // Tail call                       // 0x00707628: j 0x708a28
    sp = sp + 0x10;                                             // 0x0070762c: addiu $sp, $sp, 0x10
}
void func_001236d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001236d8: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x001236dc: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x001236e0: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0x9a);                              // 0x001236e4: lh $v1, 0x9a($a0)
    if (v1 != v0) goto label_0x1236f8;                          // 0x001236e8: bne $v1, $v0, 0x1236f8
    ra = *(int64_t*)(sp);                                       // 0x001236ec: ld $ra, 0($sp)
    return func_00123558();  // Tail call                       // 0x001236f0: j 0x123558
    sp = sp + 0x10;                                             // 0x001236f4: addiu $sp, $sp, 0x10
label_0x1236f8:
    return func_001233c0();  // Tail call                       // 0x001236f8: j 0x1233c0
    sp = sp + 0x10;                                             // 0x001236fc: addiu $sp, $sp, 0x10
}
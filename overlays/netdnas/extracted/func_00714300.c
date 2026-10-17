void func_00714300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00714300: addiu $sp, $sp, -0x10
    v0 = 0;                                                     // 0x00714304: move $v0, $zero
    if (a2 == 0) goto label_0x714320;                           // 0x00714308: beqz $a2, 0x714320
    *(uint64_t*)(sp) = ra;                                      // 0x0071430c: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x00714310: ld $ra, 0($sp)
    return func_00714550();  // Tail call                       // 0x00714314: j 0x714550
    sp = sp + 0x10;                                             // 0x00714318: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0071431c: nop 
label_0x714320:
    ra = *(int64_t*)(sp);                                       // 0x00714320: ld $ra, 0($sp)
    return;                                                     // 0x00714324: jr $ra
    sp = sp + 0x10;                                             // 0x00714328: addiu $sp, $sp, 0x10
}
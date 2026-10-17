void func_006c8d48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8d48: addiu $sp, $sp, -0x10
    if (a2 == 0) goto label_0x6c8d60;                           // 0x006c8d4c: beqz $a2, 0x6c8d60
    *(uint64_t*)(sp) = ra;                                      // 0x006c8d50: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006c8d54: ld $ra, 0($sp)
    return func_006c8fb0();  // Tail call                       // 0x006c8d58: j 0x6c8fb0
    sp = sp + 0x10;                                             // 0x006c8d5c: addiu $sp, $sp, 0x10
label_0x6c8d60:
    ra = *(int64_t*)(sp);                                       // 0x006c8d60: ld $ra, 0($sp)
    return;                                                     // 0x006c8d64: jr $ra
    sp = sp + 0x10;                                             // 0x006c8d68: addiu $sp, $sp, 0x10
}
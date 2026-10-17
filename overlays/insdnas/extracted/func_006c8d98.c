void func_006c8d98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8d98: addiu $sp, $sp, -0x10
    v0 = 0;                                                     // 0x006c8d9c: move $v0, $zero
    if (a2 == 0) goto label_0x6c8db8;                           // 0x006c8da0: beqz $a2, 0x6c8db8
    *(uint64_t*)(sp) = ra;                                      // 0x006c8da4: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006c8da8: ld $ra, 0($sp)
    return func_006c8fe8();  // Tail call                       // 0x006c8dac: j 0x6c8fe8
    sp = sp + 0x10;                                             // 0x006c8db0: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006c8db4: nop 
label_0x6c8db8:
    ra = *(int64_t*)(sp);                                       // 0x006c8db8: ld $ra, 0($sp)
    return;                                                     // 0x006c8dbc: jr $ra
    sp = sp + 0x10;                                             // 0x006c8dc0: addiu $sp, $sp, 0x10
}
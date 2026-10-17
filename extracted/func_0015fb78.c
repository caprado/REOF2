void func_0015fb78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015fb78: addiu $sp, $sp, -0x10
    v0 = 0;                                                     // 0x0015fb7c: move $v0, $zero
    if (a0 == 0) goto label_0x15fb8c;                           // 0x0015fb80: beqz $a0, 0x15fb8c
    *(uint64_t*)(sp) = ra;                                      // 0x0015fb84: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0x40);                              // 0x0015fb88: lw $v0, 0x40($a0)
label_0x15fb8c:
    ra = *(int64_t*)(sp);                                       // 0x0015fb8c: ld $ra, 0($sp)
    a0 = v0;                                                    // 0x0015fb90: move $a0, $v0
    return func_00174ff8();  // Tail call                       // 0x0015fb94: j 0x174ff8
    sp = sp + 0x10;                                             // 0x0015fb98: addiu $sp, $sp, 0x10
}
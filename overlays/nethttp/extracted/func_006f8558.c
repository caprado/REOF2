void func_006f8558() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f8558: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f855c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006f8560: move $s0, $a0
    if (s0 == 0) goto label_0x6f8594;                           // 0x006f8564: beqz $s0, 0x6f8594
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f8568: sd $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006f856c: lw $a0, 4($s0)
    if (a0 == 0) { a0 = s0; goto label_0x6f8584; }              // 0x006f8570: beqzl $a0, 0x6f8584
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8574: move $a0, $s0
    func_006defa8();  // 6defa8                                 // 0x006f8578: jal 0x6defa8
    /* nop */                                                   // 0x006f857c: nop 
    a0 = s0;                                                    // 0x006f8580: move $a0, $s0
label_0x6f8584:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8584: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8588: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006f858c: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006f8590: addiu $sp, $sp, 0x20
label_0x6f8594:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8594: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8598: ld $s0, 0($sp)
    return;                                                     // 0x006f859c: jr $ra
    sp = sp + 0x20;                                             // 0x006f85a0: addiu $sp, $sp, 0x20
}
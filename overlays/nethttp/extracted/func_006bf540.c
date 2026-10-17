void func_006bf540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bf540: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bf544: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bf548: move $s0, $a0
    if (s0 == 0) goto label_0x6bf57c;                           // 0x006bf54c: beqz $s0, 0x6bf57c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bf550: sd $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bf554: lw $a0, 8($s0)
    if (a0 == 0) { a0 = s0; goto label_0x6bf56c; }              // 0x006bf558: beqzl $a0, 0x6bf56c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf55c: move $a0, $s0
    func_006defa8();  // 6defa8                                 // 0x006bf560: jal 0x6defa8
    /* nop */                                                   // 0x006bf564: nop 
    a0 = s0;                                                    // 0x006bf568: move $a0, $s0
label_0x6bf56c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bf56c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf570: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006bf574: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006bf578: addiu $sp, $sp, 0x20
label_0x6bf57c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bf57c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf580: ld $s0, 0($sp)
    return;                                                     // 0x006bf584: jr $ra
    sp = sp + 0x20;                                             // 0x006bf588: addiu $sp, $sp, 0x20
}
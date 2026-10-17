void func_00701390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701390: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00701394: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00701398: move $s0, $a0
    if (s0 == 0) goto label_0x7013c8;                           // 0x0070139c: beqz $s0, 0x7013c8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007013a0: sd $ra, 0x10($sp)
    func_006bf540();  // 6bf540                                 // 0x007013a4: jal 0x6bf540
    a0 = *(int32_t*)(s0);                                       // 0x007013a8: lw $a0, 0($s0)
    func_006bf540();  // 6bf540                                 // 0x007013ac: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 4);                                 // 0x007013b0: lw $a0, 4($s0)
    a0 = s0;                                                    // 0x007013b4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007013b8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007013bc: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x007013c0: j 0x6defa8
    sp = sp + 0x20;                                             // 0x007013c4: addiu $sp, $sp, 0x20
label_0x7013c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007013c8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007013cc: ld $s0, 0($sp)
    return;                                                     // 0x007013d0: jr $ra
    sp = sp + 0x20;                                             // 0x007013d4: addiu $sp, $sp, 0x20
}
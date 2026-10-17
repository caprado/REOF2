void func_00700990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00700990: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00700994: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00700998: move $s0, $a0
    if (s0 == 0) goto label_0x7009dc;                           // 0x0070099c: beqz $s0, 0x7009dc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007009a0: sd $ra, 0x10($sp)
    func_006fe7a0();  // 6fe7a0                                 // 0x007009a4: jal 0x6fe7a0
    a0 = *(int32_t*)(s0);                                       // 0x007009a8: lw $a0, 0($s0)
    func_006bf540();  // 6bf540                                 // 0x007009ac: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 4);                                 // 0x007009b0: lw $a0, 4($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007009b4: lw $a0, 8($s0)
    if (a0 == 0) { a0 = s0; goto label_0x7009cc; }              // 0x007009b8: beqzl $a0, 0x7009cc
    /* (delay slot executed only when the branch above is taken) */  // 0x007009bc: move $a0, $s0
    func_006da638();  // 6da638                                 // 0x007009c0: jal 0x6da638
    /* nop */                                                   // 0x007009c4: nop 
    a0 = s0;                                                    // 0x007009c8: move $a0, $s0
label_0x7009cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007009cc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007009d0: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x007009d4: j 0x6defa8
    sp = sp + 0x20;                                             // 0x007009d8: addiu $sp, $sp, 0x20
label_0x7009dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007009dc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007009e0: ld $s0, 0($sp)
    return;                                                     // 0x007009e4: jr $ra
    sp = sp + 0x20;                                             // 0x007009e8: addiu $sp, $sp, 0x20
}
void func_00172670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00172670: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00172674: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00172678: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0017267c: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00172680: sd $ra, 0x10($sp)
    s0 = s1 + 0x9a0;                                            // 0x00172684: addiu $s0, $s1, 0x9a0
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00172688: lw $v0, 0x18($s0)
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x14); goto label_0x1726b4; }  // 0x0017268c: bnezl $v0, 0x1726b4
    /* (delay slot executed only when the branch above is taken) */  // 0x00172690: lw $v0, 0x14($s0)
    v1 = *(int32_t*)((s0) + 0x3c);                              // 0x00172694: lw $v1, 0x3c($s0)
    v0 = 2;                                                     // 0x00172698: addiu $v0, $zero, 2
    if (v1 != v0) { v0 = *(int32_t*)((s0) + 0x14); goto label_0x1726b4; }  // 0x0017269c: bnel $v1, $v0, 0x1726b4
    /* (delay slot executed only when the branch above is taken) */  // 0x001726a0: lw $v0, 0x14($s0)
    a1 = 0xf;                                                   // 0x001726a4: addiu $a1, $zero, 0xf
    func_00175120();  // 175120                                 // 0x001726a8: jal 0x175120
    a2 = 1;                                                     // 0x001726ac: addiu $a2, $zero, 1
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x001726b0: lw $v0, 0x14($s0)
label_0x1726b4:
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x1726e8; } // 0x001726b4: bnezl $v0, 0x1726e8
    /* (delay slot executed only when the branch above is taken) */  // 0x001726b8: ld $s0, 0($sp)
    v1 = *(int32_t*)((s0) + 0x3c);                              // 0x001726bc: lw $v1, 0x3c($s0)
    v0 = 1;                                                     // 0x001726c0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x1726e8;                          // 0x001726c4: bne $v1, $v0, 0x1726e8
    s0 = *(int64_t*)(sp);                                       // 0x001726c8: ld $s0, 0($sp)
    a0 = s1;                                                    // 0x001726cc: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001726d0: ld $s1, 8($sp)
    a1 = 0xf;                                                   // 0x001726d4: addiu $a1, $zero, 0xf
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001726d8: ld $ra, 0x10($sp)
    a2 = 2;                                                     // 0x001726dc: addiu $a2, $zero, 2
    return func_00175120();  // Tail call                       // 0x001726e0: j 0x175120
    sp = sp + 0x20;                                             // 0x001726e4: addiu $sp, $sp, 0x20
label_0x1726e8:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001726e8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001726ec: ld $ra, 0x10($sp)
    return;                                                     // 0x001726f0: jr $ra
    sp = sp + 0x20;                                             // 0x001726f4: addiu $sp, $sp, 0x20
}
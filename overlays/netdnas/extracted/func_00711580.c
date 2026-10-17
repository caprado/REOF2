void func_00711580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00711580: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00711584: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00711588: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071158c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00711590: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00711594: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00711598: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0071159c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007115a0: sd $ra, 0x20($sp)
    func_00704c00();  // 704c00                                 // 0x007115a4: jal 0x704c00
    s3 = a3;                                                    // 0x007115a8: move $s3, $a3
    if (v0 != 0) goto label_0x7115f0;                           // 0x007115ac: bnez $v0, 0x7115f0
    a0 = s1;                                                    // 0x007115b0: move $a0, $s1
    func_00712720();  // 712720                                 // 0x007115b4: jal 0x712720
    /* nop */                                                   // 0x007115b8: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x7115f4; } // 0x007115bc: bnezl $v0, 0x7115f4
    /* (delay slot executed only when the branch above is taken) */  // 0x007115c0: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x007115c4: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x007115c8: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x007115cc: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007115d0: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x007115d4: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007115d8: ld $s2, 0x10($sp)
    a3 = s3;                                                    // 0x007115dc: move $a3, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007115e0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007115e4: ld $ra, 0x20($sp)
    return func_00702cb8();  // Tail call                       // 0x007115e8: j 0x702cb8
    sp = sp + 0x30;                                             // 0x007115ec: addiu $sp, $sp, 0x30
label_0x7115f0:
    s0 = *(int64_t*)(sp);                                       // 0x007115f0: ld $s0, 0($sp)
label_0x7115f4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007115f4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007115f8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007115fc: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00711600: ld $ra, 0x20($sp)
    return;                                                     // 0x00711604: jr $ra
    sp = sp + 0x30;                                             // 0x00711608: addiu $sp, $sp, 0x30
}
void func_00711838() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00711838: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x0071183c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00711840: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00711844: sd $s1, 8($sp)
    s1 = t2;                                                    // 0x00711848: move $s1, $t2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071184c: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00711850: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00711854: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x00711858: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0071185c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00711860: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00711864: sd $s5, 0x28($sp)
    s5 = t0;                                                    // 0x00711868: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0071186c: sd $s6, 0x30($sp)
    s6 = t1;                                                    // 0x00711870: move $s6, $t1
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00711874: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00711878: sd $ra, 0x40($sp)
    func_00704c00();  // 704c00                                 // 0x0071187c: jal 0x704c00
    s7 = t3;                                                    // 0x00711880: move $s7, $t3
    if (v0 != 0) goto label_0x7118e8;                           // 0x00711884: bnez $v0, 0x7118e8
    a0 = s1;                                                    // 0x00711888: move $a0, $s1
    func_00704c38();  // 704c38                                 // 0x0071188c: jal 0x704c38
    /* nop */                                                   // 0x00711890: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x7118ec; } // 0x00711894: bnezl $v0, 0x7118ec
    /* (delay slot executed only when the branch above is taken) */  // 0x00711898: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x0071189c: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x007118a0: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x007118a4: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007118a8: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x007118ac: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007118b0: ld $s3, 0x18($sp)
    a3 = s4;                                                    // 0x007118b4: move $a3, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007118b8: ld $s4, 0x20($sp)
    t0 = s5;                                                    // 0x007118bc: move $t0, $s5
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007118c0: ld $s5, 0x28($sp)
    t1 = s6;                                                    // 0x007118c4: move $t1, $s6
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x007118c8: ld $s6, 0x30($sp)
    t2 = s1;                                                    // 0x007118cc: move $t2, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007118d0: ld $s1, 8($sp)
    t3 = s7;                                                    // 0x007118d4: move $t3, $s7
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x007118d8: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007118dc: ld $ra, 0x40($sp)
    return func_00702ef0();  // Tail call                       // 0x007118e0: j 0x702ef0
    sp = sp + 0x50;                                             // 0x007118e4: addiu $sp, $sp, 0x50
label_0x7118e8:
    s0 = *(int64_t*)(sp);                                       // 0x007118e8: ld $s0, 0($sp)
label_0x7118ec:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007118ec: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007118f0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007118f4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007118f8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007118fc: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00711900: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00711904: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00711908: ld $ra, 0x40($sp)
    return;                                                     // 0x0071190c: jr $ra
    sp = sp + 0x50;                                             // 0x00711910: addiu $sp, $sp, 0x50
}
void func_007116f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007116f0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x007116f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007116f8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007116fc: sd $s1, 8($sp)
    s1 = t0;                                                    // 0x00711700: move $s1, $t0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00711704: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00711708: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0071170c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x00711710: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00711714: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00711718: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0071171c: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00711720: sd $ra, 0x30($sp)
    func_00704c00();  // 704c00                                 // 0x00711724: jal 0x704c00
    s5 = t1;                                                    // 0x00711728: move $s5, $t1
    if (v0 != 0) goto label_0x711780;                           // 0x0071172c: bnez $v0, 0x711780
    a0 = s1;                                                    // 0x00711730: move $a0, $s1
    func_00704c38();  // 704c38                                 // 0x00711734: jal 0x704c38
    /* nop */                                                   // 0x00711738: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x711784; } // 0x0071173c: bnezl $v0, 0x711784
    /* (delay slot executed only when the branch above is taken) */  // 0x00711740: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x00711744: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00711748: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x0071174c: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00711750: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x00711754: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00711758: ld $s3, 0x18($sp)
    a3 = s4;                                                    // 0x0071175c: move $a3, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00711760: ld $s4, 0x20($sp)
    t0 = s1;                                                    // 0x00711764: move $t0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00711768: ld $s1, 8($sp)
    t1 = s5;                                                    // 0x0071176c: move $t1, $s5
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00711770: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00711774: ld $ra, 0x30($sp)
    return func_00702fa8();  // Tail call                       // 0x00711778: j 0x702fa8
    sp = sp + 0x40;                                             // 0x0071177c: addiu $sp, $sp, 0x40
label_0x711780:
    s0 = *(int64_t*)(sp);                                       // 0x00711780: ld $s0, 0($sp)
label_0x711784:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00711784: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00711788: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0071178c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00711790: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00711794: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00711798: ld $ra, 0x30($sp)
    return;                                                     // 0x0071179c: jr $ra
    sp = sp + 0x40;                                             // 0x007117a0: addiu $sp, $sp, 0x40
}
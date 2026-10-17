void func_007117a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007117a8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x007117ac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007117b0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007117b4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x007117b8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007117bc: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x007117c0: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007117c4: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007117c8: sd $ra, 0x20($sp)
    func_00704c00();  // 704c00                                 // 0x007117cc: jal 0x704c00
    s3 = a3;                                                    // 0x007117d0: move $s3, $a3
    if (v0 != 0) goto label_0x711818;                           // 0x007117d4: bnez $v0, 0x711818
    a0 = s1;                                                    // 0x007117d8: move $a0, $s1
    func_00712720();  // 712720                                 // 0x007117dc: jal 0x712720
    /* nop */                                                   // 0x007117e0: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x71181c; } // 0x007117e4: bnezl $v0, 0x71181c
    /* (delay slot executed only when the branch above is taken) */  // 0x007117e8: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x007117ec: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x007117f0: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x007117f4: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007117f8: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x007117fc: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00711800: ld $s2, 0x10($sp)
    a3 = s3;                                                    // 0x00711804: move $a3, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00711808: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0071180c: ld $ra, 0x20($sp)
    return func_00702d78();  // Tail call                       // 0x00711810: j 0x702d78
    sp = sp + 0x30;                                             // 0x00711814: addiu $sp, $sp, 0x30
label_0x711818:
    s0 = *(int64_t*)(sp);                                       // 0x00711818: ld $s0, 0($sp)
label_0x71181c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071181c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00711820: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00711824: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00711828: ld $ra, 0x20($sp)
    return;                                                     // 0x0071182c: jr $ra
    sp = sp + 0x30;                                             // 0x00711830: addiu $sp, $sp, 0x30
}
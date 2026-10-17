void func_007125d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007125d8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007125dc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x007125e0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x007125e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007125e8: sd $ra, 0x10($sp)
    s0 = *(int32_t*)(s1);                                       // 0x007125ec: lw $s0, 0($s1)
    if (s0 == 0) goto label_0x712628;                           // 0x007125f0: beqz $s0, 0x712628
    a0 = s0;                                                    // 0x007125f4: move $a0, $s0
    func_00712720();  // 712720                                 // 0x007125f8: jal 0x712720
    /* nop */                                                   // 0x007125fc: nop 
    if (v0 != 0) { *(uint32_t*)(s1) = 0; goto label_0x712628; } // 0x00712600: bnezl $v0, 0x712628
    /* (delay slot executed only when the branch above is taken) */  // 0x00712604: sw $zero, 0($s1)
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x00712608: sw $zero, 0x2c($s0)
    func_00704a78();  // 704a78                                 // 0x0071260c: jal 0x704a78
    a0 = s0 + 0x14;                                             // 0x00712610: addiu $a0, $s0, 0x14
    func_0070b778();  // 70b778                                 // 0x00712614: jal 0x70b778
    a0 = s0;                                                    // 0x00712618: move $a0, $s0
    func_007143c0();  // 7143c0                                 // 0x0071261c: jal 0x7143c0
    a0 = s0;                                                    // 0x00712620: move $a0, $s0
    *(uint32_t*)(s1) = 0;                                       // 0x00712624: sw $zero, 0($s1)
label_0x712628:
    s0 = *(int64_t*)(sp);                                       // 0x00712628: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071262c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00712630: ld $ra, 0x10($sp)
    return;                                                     // 0x00712634: jr $ra
    sp = sp + 0x20;                                             // 0x00712638: addiu $sp, $sp, 0x20
}
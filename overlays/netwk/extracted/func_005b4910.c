void func_005b4910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4910: addiu $sp, $sp, -0x10
    a0 = 0x87 << 16;                                            // 0x005b4914: lui $a0, 0x87
    *(uint64_t*)(sp) = ra;                                      // 0x005b4918: sd $ra, 0($sp)
    a0 = 0x0086bbb0;  // a0 + -0x4450                           // 0x005b491c: addiu $a0, $a0, -0x4450
    a1 = 0;                                                     // 0x005b4920: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b4924: jal 0x107c70
    a2 = 0xc8;                                                  // 0x005b4928: addiu $a2, $zero, 0xc8
    at = 0x87 << 16;                                            // 0x005b492c: lui $at, 0x87
    g_0024b498 = 0;  // Global at 0x0024b498 (gp-0x5c58)        // 0x005b4930: sb $zero, -0x5c58($gp)
    g_0086bd56 = 0;  // Global at 0x0086bd56                    // 0x005b4934: sb $zero, -0x42aa($at)
    ra = *(int64_t*)(sp);                                       // 0x005b4938: ld $ra, 0($sp)
    return;                                                     // 0x005b493c: jr $ra
    sp = sp + 0x10;                                             // 0x005b4940: addiu $sp, $sp, 0x10
}
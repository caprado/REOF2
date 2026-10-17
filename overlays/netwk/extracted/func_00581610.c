void func_00581610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00581610: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00581614: sd $ra, 0($sp)
    func_00586280();  // 586280                                 // 0x00581618: jal 0x586280
    a0 = a1;                                                    // 0x0058161c: move $a0, $a1
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581620: lw $v0, -0x5d74($gp)
    a1 = 0;                                                     // 0x00581624: move $a1, $zero
    a2 = 0x101;                                                 // 0x00581628: addiu $a2, $zero, 0x101
    func_00107c70();  // 107c70                                 // 0x0058162c: jal 0x107c70
    a0 = v0 + 0x6f0;                                            // 0x00581630: addiu $a0, $v0, 0x6f0
    func_00585320();  // 585320                                 // 0x00581634: jal 0x585320
    /* nop */                                                   // 0x00581638: nop 
    ra = *(int64_t*)(sp);                                       // 0x0058163c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00581640: move $v0, $zero
    return;                                                     // 0x00581644: jr $ra
    sp = sp + 0x10;                                             // 0x00581648: addiu $sp, $sp, 0x10
}
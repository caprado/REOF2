void func_005c03e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c03e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c03e4: sd $ra, 0($sp)
    func_005bfd10();  // 5bfd10                                 // 0x005c03e8: jal 0x5bfd10
    a0 = 0;                                                     // 0x005c03ec: move $a0, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c03f0: lw $v0, -0x5c20($gp)
    func_005be670();  // 5be670                                 // 0x005c03f4: jal 0x5be670
    a0 = v0 + 0x1180;                                           // 0x005c03f8: addiu $a0, $v0, 0x1180
    ra = *(int64_t*)(sp);                                       // 0x005c03fc: ld $ra, 0($sp)
    return;                                                     // 0x005c0400: jr $ra
    sp = sp + 0x10;                                             // 0x005c0404: addiu $sp, $sp, 0x10
}
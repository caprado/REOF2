void func_0055cdd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055cdd0: addiu $sp, $sp, -0x10
    a0 = 0x31 << 16;                                            // 0x0055cdd4: lui $a0, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x0055cdd8: sd $ra, 0($sp)
    a0 = 0x003135a0;  // a0 + 0x35a0                            // 0x0055cddc: addiu $a0, $a0, 0x35a0
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055cde0: lw $v0, -0x6064($gp)
    a2 = 0x10;                                                  // 0x0055cde4: addiu $a2, $zero, 0x10
    func_00107ab8();  // 107ab8                                 // 0x0055cde8: jal 0x107ab8
    a1 = v0 + 0x14;                                             // 0x0055cdec: addiu $a1, $v0, 0x14
    func_001ba590();  // 1ba590                                 // 0x0055cdf0: jal 0x1ba590
    /* nop */                                                   // 0x0055cdf4: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055cdf8: ld $ra, 0($sp)
    return;                                                     // 0x0055cdfc: jr $ra
    sp = sp + 0x10;                                             // 0x0055ce00: addiu $sp, $sp, 0x10
}
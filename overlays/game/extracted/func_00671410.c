void func_00671410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00671410: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00671414: sd $ra, 0($sp)
    func_005aeac0();  // 5aeac0                                 // 0x00671418: jal 0x5aeac0
    a0 = *(int32_t*)(a0);                                       // 0x0067141c: lw $a0, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x00671420: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00671424: move $v0, $zero
    return;                                                     // 0x00671428: jr $ra
    sp = sp + 0x10;                                             // 0x0067142c: addiu $sp, $sp, 0x10
}
void func_00549970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00549970: addiu $sp, $sp, -0x10
    a0 = 0x63 << 16;                                            // 0x00549974: lui $a0, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x00549978: sd $ra, 0($sp)
    func_005499c0();  // 5499c0                                 // 0x0054997c: jal 0x5499c0
    a0 = 0x006357f0;  // a0 + 0x57f0                            // 0x00549980: addiu $a0, $a0, 0x57f0
    a0 = 0x63 << 16;                                            // 0x00549984: lui $a0, 0x63
    func_005499c0();  // 5499c0                                 // 0x00549988: jal 0x5499c0
    a0 = 0x00635844;  // a0 + 0x5844                            // 0x0054998c: addiu $a0, $a0, 0x5844
    a0 = 0x63 << 16;                                            // 0x00549990: lui $a0, 0x63
    func_00549510();  // 549510                                 // 0x00549994: jal 0x549510
    a0 = 0x006357f0;  // a0 + 0x57f0                            // 0x00549998: addiu $a0, $a0, 0x57f0
    a0 = 0x63 << 16;                                            // 0x0054999c: lui $a0, 0x63
    func_00549510();  // 549510                                 // 0x005499a0: jal 0x549510
    a0 = 0x00635844;  // a0 + 0x5844                            // 0x005499a4: addiu $a0, $a0, 0x5844
    ra = *(int64_t*)(sp);                                       // 0x005499a8: ld $ra, 0($sp)
    return;                                                     // 0x005499ac: jr $ra
    sp = sp + 0x10;                                             // 0x005499b0: addiu $sp, $sp, 0x10
}
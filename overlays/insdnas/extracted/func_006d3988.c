void func_006d3988() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d3988: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006d398c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006d3990: sd $ra, 8($sp)
    func_006d3790();  // 6d3790                                 // 0x006d3994: jal 0x6d3790
    s0 = a0;                                                    // 0x006d3998: move $s0, $a0
    func_006d3790();  // 6d3790                                 // 0x006d399c: jal 0x6d3790
    a0 = s0 + 4;                                                // 0x006d39a0: addiu $a0, $s0, 4
    func_006d3790();  // 6d3790                                 // 0x006d39a4: jal 0x6d3790
    a0 = s0 + 8;                                                // 0x006d39a8: addiu $a0, $s0, 8
    func_006d3790();  // 6d3790                                 // 0x006d39ac: jal 0x6d3790
    a0 = s0 + 0xc;                                              // 0x006d39b0: addiu $a0, $s0, 0xc
    v0 = 0;                                                     // 0x006d39b4: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006d39b8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006d39bc: ld $ra, 8($sp)
    return;                                                     // 0x006d39c0: jr $ra
    sp = sp + 0x10;                                             // 0x006d39c4: addiu $sp, $sp, 0x10
}
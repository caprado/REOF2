void func_001bdd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001bdd90: addiu $sp, $sp, -0x20
    a2 = a1;                                                    // 0x001bdd94: move $a2, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001bdd98: sd $ra, 0x10($sp)
    a1 = 0x24 << 16;                                            // 0x001bdd9c: lui $a1, 0x24
    *(vec128_t*)(sp) = s0;                                      // 0x001bdda0: sq $s0, 0($sp)
    a1 = 0x0023e030;  // a1 + -0x1fd0                           // 0x001bdda4: addiu $a1, $a1, -0x1fd0
    func_0010a4d8();  // 10a4d8                                 // 0x001bdda8: jal 0x10a4d8
    s0 = a0;                                                    // 0x001bddac: move $s0, $a0
    func_0010ca50();  // 10ca50                                 // 0x001bddb0: jal 0x10ca50
    a0 = s0 + 8;                                                // 0x001bddb4: addiu $a0, $s0, 8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001bddb8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001bddbc: lq $s0, 0($sp)
    return;                                                     // 0x001bddc0: jr $ra
    sp = sp + 0x20;                                             // 0x001bddc4: addiu $sp, $sp, 0x20
}
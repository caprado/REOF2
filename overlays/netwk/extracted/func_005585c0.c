void func_005585c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005585c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005585c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005585c8: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005585cc: move $s0, $a1
    a1 = 0x67 << 16;                                            // 0x005585d0: lui $a1, 0x67
    func_005582f0();  // 5582f0                                 // 0x005585d4: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x005585d8: addiu $a1, $a1, 0x1c50
    a0 = s0;                                                    // 0x005585dc: move $a0, $s0
    func_00558310();  // 558310                                 // 0x005585e0: jal 0x558310
    a1 = v0;                                                    // 0x005585e4: move $a1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005585e8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005585ec: lq $s0, 0($sp)
    return;                                                     // 0x005585f0: jr $ra
    sp = sp + 0x20;                                             // 0x005585f4: addiu $sp, $sp, 0x20
}
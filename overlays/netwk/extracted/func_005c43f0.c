void func_005c43f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c43f0: addiu $sp, $sp, -0x20
    a0 = (int64_t)a0 << 0x30;                                   // 0x005c43f4: dsll32 $a0, $a0, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c43f8: sd $ra, 0x10($sp)
    a1 = (int64_t)a1 << 0x30;                                   // 0x005c43fc: dsll32 $a1, $a1, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x005c4400: sq $s0, 0($sp)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c4404: dsra32 $a0, $a0, 0x10
    s0 = a2;                                                    // 0x005c4408: move $s0, $a2
    func_001b70e0();  // 1b70e0                                 // 0x005c440c: jal 0x1b70e0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c4410: dsra32 $a1, $a1, 0x10
    func_001b7300();  // 1b7300                                 // 0x005c4414: jal 0x1b7300
    a0 = s0;                                                    // 0x005c4418: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c441c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c4420: lq $s0, 0($sp)
    return;                                                     // 0x005c4424: jr $ra
    sp = sp + 0x20;                                             // 0x005c4428: addiu $sp, $sp, 0x20
}
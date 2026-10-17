void func_001c91f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001c91f0: addiu $sp, $sp, -0x10
    a0 = (int64_t)a0 << 0x30;                                   // 0x001c91f4: dsll32 $a0, $a0, 0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001c91f8: sd $ra, 0($sp)
    func_001c7d70();  // 1c7d70                                 // 0x001c91fc: jal 0x1c7d70
    a0 = (int64_t)a0 >> 0x30;                                   // 0x001c9200: dsra32 $a0, $a0, 0x10
    a0 = (int64_t)v0 << 0x30;                                   // 0x001c9204: dsll32 $a0, $v0, 0x10
    func_001c8c80();  // 1c8c80                                 // 0x001c9208: jal 0x1c8c80
    a0 = (int64_t)a0 >> 0x30;                                   // 0x001c920c: dsra32 $a0, $a0, 0x10
    ra = *(int64_t*)(sp);                                       // 0x001c9210: ld $ra, 0($sp)
    return;                                                     // 0x001c9214: jr $ra
    sp = sp + 0x10;                                             // 0x001c9218: addiu $sp, $sp, 0x10
}
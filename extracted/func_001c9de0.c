void func_001c9de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001c9de0: addiu $sp, $sp, -0x10
    a0 = (int64_t)a0 << 0x30;                                   // 0x001c9de4: dsll32 $a0, $a0, 0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001c9de8: sd $ra, 0($sp)
    func_001c83c0();  // 1c83c0                                 // 0x001c9dec: jal 0x1c83c0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x001c9df0: dsra32 $a0, $a0, 0x10
    v1 = 2;                                                     // 0x001c9df4: addiu $v1, $zero, 2
    at = 0x31 << 16;                                            // 0x001c9df8: lui $at, 0x31
    g_00316a90 = v1;  // Global at 0x00316a90                   // 0x001c9dfc: sw $v1, 0x6a90($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x001c9e00: dsll32 $v0, $v0, 0x10
    ra = *(int64_t*)(sp);                                       // 0x001c9e04: ld $ra, 0($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001c9e08: dsra32 $v0, $v0, 0x10
    return;                                                     // 0x001c9e0c: jr $ra
    sp = sp + 0x10;                                             // 0x001c9e10: addiu $sp, $sp, 0x10
}
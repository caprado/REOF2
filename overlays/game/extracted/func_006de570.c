void func_006de570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006de570: addiu $sp, $sp, -0x10
    a1 = (int64_t)a1 << 0x38;                                   // 0x006de574: dsll32 $a1, $a1, 0x18
    *(uint64_t*)(sp) = ra;                                      // 0x006de578: sd $ra, 0($sp)
    func_0057e130();  // 57e130                                 // 0x006de57c: jal 0x57e130
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006de580: dsra32 $a1, $a1, 0x18
    ra = *(int64_t*)(sp);                                       // 0x006de584: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x38;                                   // 0x006de588: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006de58c: dsra32 $v0, $v0, 0x18
    return;                                                     // 0x006de590: jr $ra
    sp = sp + 0x10;                                             // 0x006de594: addiu $sp, $sp, 0x10
}
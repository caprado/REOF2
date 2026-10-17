void func_001ca110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001ca110: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001ca114: sd $ra, 0($sp)
    func_001c85d0();  // 1c85d0                                 // 0x001ca118: jal 0x1c85d0
    /* nop */                                                   // 0x001ca11c: nop 
    ra = *(int64_t*)(sp);                                       // 0x001ca120: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x30;                                   // 0x001ca124: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001ca128: dsra32 $v0, $v0, 0x10
    return;                                                     // 0x001ca12c: jr $ra
    sp = sp + 0x10;                                             // 0x001ca130: addiu $sp, $sp, 0x10
}
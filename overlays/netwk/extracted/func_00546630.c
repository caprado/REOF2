void func_00546630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00546630: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00546634: sd $ra, 0($sp)
    func_00552080();  // 552080                                 // 0x00546638: jal 0x552080
    /* nop */                                                   // 0x0054663c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00546640: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x38;                                   // 0x00546644: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00546648: dsra32 $v0, $v0, 0x18
    return;                                                     // 0x0054664c: jr $ra
    sp = sp + 0x10;                                             // 0x00546650: addiu $sp, $sp, 0x10
}
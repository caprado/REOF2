void func_0013afc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013afc8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0013afcc: sd $ra, 0($sp)
    func_0013aff0();  // 13aff0                                 // 0x0013afd0: jal 0x13aff0
    /* nop */                                                   // 0x0013afd4: nop 
    ra = *(int64_t*)(sp);                                       // 0x0013afd8: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x0013afdc: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0013afe0: dsra32 $v0, $v0, 0
    return;                                                     // 0x0013afe4: jr $ra
    sp = sp + 0x10;                                             // 0x0013afe8: addiu $sp, $sp, 0x10
}
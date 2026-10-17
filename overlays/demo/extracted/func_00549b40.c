void func_00549b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00549b40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00549b44: sd $ra, 0($sp)
    func_00549a20();  // 549a20                                 // 0x00549b48: jal 0x549a20
    /* nop */                                                   // 0x00549b4c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00549b50: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x38;                                   // 0x00549b54: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00549b58: dsra32 $v0, $v0, 0x18
    return;                                                     // 0x00549b5c: jr $ra
    sp = sp + 0x10;                                             // 0x00549b60: addiu $sp, $sp, 0x10
}
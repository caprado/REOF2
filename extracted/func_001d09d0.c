void func_001d09d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x001d09d0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = t0;                             // 0x001d09d4: sd $t0, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = t1;                             // 0x001d09d8: sd $t1, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = t2;                             // 0x001d09dc: sd $t2, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = t3;                             // 0x001d09e0: sd $t3, 0x58($sp)
    return;                                                     // 0x001d09e4: jr $ra
    sp = sp + 0x60;                                             // 0x001d09e8: addiu $sp, $sp, 0x60
}
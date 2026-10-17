void func_001896c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x001896c8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x48) = a1;                             // 0x001896cc: sd $a1, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = a2;                             // 0x001896d0: sd $a2, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = a3;                             // 0x001896d4: sd $a3, 0x58($sp)
    *(uint64_t*)((sp) + 0x60) = t0;                             // 0x001896d8: sd $t0, 0x60($sp)
    *(uint64_t*)((sp) + 0x68) = t1;                             // 0x001896dc: sd $t1, 0x68($sp)
    *(uint64_t*)((sp) + 0x70) = t2;                             // 0x001896e0: sd $t2, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = t3;                             // 0x001896e4: sd $t3, 0x78($sp)
    return;                                                     // 0x001896e8: jr $ra
    sp = sp + 0x80;                                             // 0x001896ec: addiu $sp, $sp, 0x80
}
void func_001b3400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001b3400: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = a1;                             // 0x001b3404: sd $a1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = a2;                             // 0x001b3408: sd $a2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = a3;                             // 0x001b340c: sd $a3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = t0;                             // 0x001b3410: sd $t0, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = t1;                             // 0x001b3414: sd $t1, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = t2;                             // 0x001b3418: sd $t2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = t3;                             // 0x001b341c: sd $t3, 0x48($sp)
    return;                                                     // 0x001b3420: jr $ra
    sp = sp + 0x50;                                             // 0x001b3424: addiu $sp, $sp, 0x50
}
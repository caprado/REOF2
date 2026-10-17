void func_006e0150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006e0150: lui $v1, 0x74
    sp = sp + -0x10;                                            // 0x006e0154: addiu $sp, $sp, -0x10
    v0 = g_00743ba0;  // Global at 0x00743ba0                   // 0x006e0158: lw $v0, 0x3ba0($v1)
    *(uint64_t*)(sp) = ra;                                      // 0x006e015c: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006e0160: jalr $v0
    /* nop */                                                   // 0x006e0164: nop 
    ra = *(int64_t*)(sp);                                       // 0x006e0168: ld $ra, 0($sp)
    return;                                                     // 0x006e016c: jr $ra
    sp = sp + 0x10;                                             // 0x006e0170: addiu $sp, $sp, 0x10
}
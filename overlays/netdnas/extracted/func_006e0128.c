void func_006e0128() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006e0128: lui $v1, 0x74
    sp = sp + -0x10;                                            // 0x006e012c: addiu $sp, $sp, -0x10
    v0 = g_00743b9c;  // Global at 0x00743b9c                   // 0x006e0130: lw $v0, 0x3b9c($v1)
    *(uint64_t*)(sp) = ra;                                      // 0x006e0134: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006e0138: jalr $v0
    /* nop */                                                   // 0x006e013c: nop 
    ra = *(int64_t*)(sp);                                       // 0x006e0140: ld $ra, 0($sp)
    return;                                                     // 0x006e0144: jr $ra
    sp = sp + 0x10;                                             // 0x006e0148: addiu $sp, $sp, 0x10
}
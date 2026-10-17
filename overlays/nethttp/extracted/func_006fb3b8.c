void func_006fb3b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fb3b8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fb3bc: sd $ra, 0($sp)
    func_006fb558();  // 6fb558                                 // 0x006fb3c0: jal 0x6fb558
    /* nop */                                                   // 0x006fb3c4: nop 
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006fb3c8: lw $v0, 8($v0)
    ra = *(int64_t*)(sp);                                       // 0x006fb3cc: ld $ra, 0($sp)
    return;                                                     // 0x006fb3d0: jr $ra
    sp = sp + 0x10;                                             // 0x006fb3d4: addiu $sp, $sp, 0x10
}
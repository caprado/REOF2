void func_006fb478() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fb478: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fb47c: sd $ra, 0($sp)
    func_006fb568();  // 6fb568                                 // 0x006fb480: jal 0x6fb568
    /* nop */                                                   // 0x006fb484: nop 
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006fb488: lw $v0, 8($v0)
    ra = *(int64_t*)(sp);                                       // 0x006fb48c: ld $ra, 0($sp)
    return;                                                     // 0x006fb490: jr $ra
    sp = sp + 0x10;                                             // 0x006fb494: addiu $sp, $sp, 0x10
}
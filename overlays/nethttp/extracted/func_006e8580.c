void func_006e8580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e8580: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006e8584: sd $ra, 0($sp)
    func_006e8540();  // 6e8540                                 // 0x006e8588: jal 0x6e8540
    /* nop */                                                   // 0x006e858c: nop 
    v0 = 0x70 << 16;                                            // 0x006e8590: lui $v0, 0x70
    ra = *(int64_t*)(sp);                                       // 0x006e8594: ld $ra, 0($sp)
    v0 = 0x00707b60;  // v0 + 0x7b60                            // 0x006e8598: addiu $v0, $v0, 0x7b60
    return;                                                     // 0x006e859c: jr $ra
    sp = sp + 0x10;                                             // 0x006e85a0: addiu $sp, $sp, 0x10
}
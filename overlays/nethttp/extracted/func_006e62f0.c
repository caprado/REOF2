void func_006e62f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e62f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006e62f4: sd $ra, 0($sp)
    func_006e62a8();  // 6e62a8                                 // 0x006e62f8: jal 0x6e62a8
    /* nop */                                                   // 0x006e62fc: nop 
    v0 = 0x70 << 16;                                            // 0x006e6300: lui $v0, 0x70
    ra = *(int64_t*)(sp);                                       // 0x006e6304: ld $ra, 0($sp)
    v0 = 0x007079b0;  // v0 + 0x79b0                            // 0x006e6308: addiu $v0, $v0, 0x79b0
    return;                                                     // 0x006e630c: jr $ra
    sp = sp + 0x10;                                             // 0x006e6310: addiu $sp, $sp, 0x10
}
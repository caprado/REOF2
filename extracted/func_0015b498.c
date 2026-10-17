void func_0015b498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015b498: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0015b49c: sd $ra, 0($sp)
    func_001554c0();  // 1554c0                                 // 0x0015b4a0: jal 0x1554c0
    /* nop */                                                   // 0x0015b4a4: nop 
    ra = *(int64_t*)(sp);                                       // 0x0015b4a8: ld $ra, 0($sp)
    a1 = 0x25 << 16;                                            // 0x0015b4ac: lui $a1, 0x25
    a1 = 0x00256450;  // a1 + 0x6450                            // 0x0015b4b0: addiu $a1, $a1, 0x6450
    a0 = 8;                                                     // 0x0015b4b4: addiu $a0, $zero, 8
    a2 = 0x3840;                                                // 0x0015b4b8: addiu $a2, $zero, 0x3840
    return func_0014ff30();  // Tail call                       // 0x0015b4bc: j 0x14ff30
    sp = sp + 0x10;                                             // 0x0015b4c0: addiu $sp, $sp, 0x10
}
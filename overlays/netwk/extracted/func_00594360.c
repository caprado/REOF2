void func_00594360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00594360: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00594364: sd $ra, 0($sp)
    func_005556b0();  // 5556b0                                 // 0x00594368: jal 0x5556b0
    /* nop */                                                   // 0x0059436c: nop 
    func_0059fd60();  // 59fd60                                 // 0x00594370: jal 0x59fd60
    /* nop */                                                   // 0x00594374: nop 
    func_005434c0();  // 5434c0                                 // 0x00594378: jal 0x5434c0
    /* nop */                                                   // 0x0059437c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00594380: ld $ra, 0($sp)
    return;                                                     // 0x00594384: jr $ra
    sp = sp + 0x10;                                             // 0x00594388: addiu $sp, $sp, 0x10
}
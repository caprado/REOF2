void func_005c6378() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c6378: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c637c: sd $ra, 0($sp)
    func_005c5798();  // 5c5798                                 // 0x005c6380: jal 0x5c5798
    /* nop */                                                   // 0x005c6384: nop 
    a0 = 0x6b << 16;                                            // 0x005c6388: lui $a0, 0x6b
    a1 = 0x6b << 16;                                            // 0x005c638c: lui $a1, 0x6b
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c6390: addiu $a0, $a0, -0x7800
    a1 = 0x006a8840;  // a1 + -0x77c0                           // 0x005c6394: addiu $a1, $a1, -0x77c0
    func_005c6bd8();  // 5c6bd8                                 // 0x005c6398: jal 0x5c6bd8
    a2 = 0x66;                                                  // 0x005c639c: addiu $a2, $zero, 0x66
    ra = *(int64_t*)(sp);                                       // 0x005c63a0: ld $ra, 0($sp)
    return;                                                     // 0x005c63a4: jr $ra
    sp = sp + 0x10;                                             // 0x005c63a8: addiu $sp, $sp, 0x10
}
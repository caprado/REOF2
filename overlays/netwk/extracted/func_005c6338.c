void func_005c6338() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c6338: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x005c633c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c6340: sd $ra, 0x10($sp)
    func_005c5798();  // 5c5798                                 // 0x005c6344: jal 0x5c5798
    s0 = a0;                                                    // 0x005c6348: move $s0, $a0
    a1 = 0x6b << 16;                                            // 0x005c634c: lui $a1, 0x6b
    a0 = 0x6b << 16;                                            // 0x005c6350: lui $a0, 0x6b
    g_006a8840 = s0;  // Global at 0x006a8840                   // 0x005c6354: sw $s0, -0x77c0($a1)
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c6358: addiu $a0, $a0, -0x7800
    a1 = 0x006a8840;  // a1 + -0x77c0                           // 0x005c635c: addiu $a1, $a1, -0x77c0
    func_005c6bd8();  // 5c6bd8                                 // 0x005c6360: jal 0x5c6bd8
    a2 = 0x65;                                                  // 0x005c6364: addiu $a2, $zero, 0x65
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c6368: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c636c: ld $s0, 0($sp)
    return;                                                     // 0x005c6370: jr $ra
    sp = sp + 0x20;                                             // 0x005c6374: addiu $sp, $sp, 0x20
}
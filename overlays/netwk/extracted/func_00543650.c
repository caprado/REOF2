void func_00543650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00543650: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00543654: sd $ra, 0($sp)
    func_001b4710();  // 1b4710                                 // 0x00543658: jal 0x1b4710
    /* nop */                                                   // 0x0054365c: nop 
    func_001aebe0();  // 1aebe0                                 // 0x00543660: jal 0x1aebe0
    /* nop */                                                   // 0x00543664: nop 
    func_00549240();  // 549240                                 // 0x00543668: jal 0x549240
    /* nop */                                                   // 0x0054366c: nop 
    func_001af240();  // 1af240                                 // 0x00543670: jal 0x1af240
    /* nop */                                                   // 0x00543674: nop 
    func_005b4010();  // 5b4010                                 // 0x00543678: jal 0x5b4010
    /* nop */                                                   // 0x0054367c: nop 
    at = 0x63 << 16;                                            // 0x00543680: lui $at, 0x63
    v1 = 5;                                                     // 0x00543684: addiu $v1, $zero, 5
    g_0062e20b = 0;  // Global at 0x0062e20b                    // 0x00543688: sb $zero, -0x1df5($at)
    at = 0x63 << 16;                                            // 0x0054368c: lui $at, 0x63
    g_0062e20a = v1;  // Global at 0x0062e20a                   // 0x00543690: sb $v1, -0x1df6($at)
    at = 0x87 << 16;                                            // 0x00543694: lui $at, 0x87
    g_0086bd9c = 0;  // Global at 0x0086bd9c                    // 0x00543698: sw $zero, -0x4264($at)
    ra = *(int64_t*)(sp);                                       // 0x0054369c: ld $ra, 0($sp)
    return;                                                     // 0x005436a0: jr $ra
    sp = sp + 0x10;                                             // 0x005436a4: addiu $sp, $sp, 0x10
}
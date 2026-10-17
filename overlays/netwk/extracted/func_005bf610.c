void func_005bf610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bf610: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005bf614: sd $ra, 0($sp)
    v0 = g_0024ae90;  // Global at 0x0024ae90 (gp-0x6260)       // 0x005bf618: lw $v0, -0x6260($gp)
    if (v0 == 0) goto label_0x5bf62c;                           // 0x005bf61c: beqz $v0, 0x5bf62c
    /* nop */                                                   // 0x005bf620: nop 
    func_001cef30();  // 1cef30                                 // 0x005bf624: jal 0x1cef30
    /* nop */                                                   // 0x005bf628: nop 
label_0x5bf62c:
    func_001ceef0();  // 1ceef0                                 // 0x005bf62c: jal 0x1ceef0
    /* nop */                                                   // 0x005bf630: nop 
    func_001cf420();  // 1cf420                                 // 0x005bf634: jal 0x1cf420
    /* nop */                                                   // 0x005bf638: nop 
    ra = *(int64_t*)(sp);                                       // 0x005bf63c: ld $ra, 0($sp)
    return;                                                     // 0x005bf640: jr $ra
    sp = sp + 0x10;                                             // 0x005bf644: addiu $sp, $sp, 0x10
}
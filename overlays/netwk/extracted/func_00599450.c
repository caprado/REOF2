void func_00599450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00599450: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00599454: sd $ra, 0($sp)
    func_005994d0();  // 5994d0                                 // 0x00599458: jal 0x5994d0
    /* nop */                                                   // 0x0059945c: nop 
    func_00599520();  // 599520                                 // 0x00599460: jal 0x599520
    /* nop */                                                   // 0x00599464: nop 
    func_00599910();  // 599910                                 // 0x00599468: jal 0x599910
    /* nop */                                                   // 0x0059946c: nop 
    v1 = -1;                                                    // 0x00599470: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x599484;                          // 0x00599474: bne $v0, $v1, 0x599484
    /* nop */                                                   // 0x00599478: nop 
    func_00599550();  // 599550                                 // 0x0059947c: jal 0x599550
    /* nop */                                                   // 0x00599480: nop 
label_0x599484:
    g_0024b404 = 0;  // Global at 0x0024b404 (gp-0x5cec)        // 0x00599484: sb $zero, -0x5cec($gp)
    ra = *(int64_t*)(sp);                                       // 0x00599488: ld $ra, 0($sp)
    return;                                                     // 0x0059948c: jr $ra
    sp = sp + 0x10;                                             // 0x00599490: addiu $sp, $sp, 0x10
}
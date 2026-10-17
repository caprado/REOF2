void func_005a2630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a2630: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a2634: sd $ra, 0($sp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2638: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x33);                              // 0x005a263c: lbu $v0, 0x33($v0)
    if (v0 != 0) goto label_0x5a2660;                           // 0x005a2640: bnez $v0, 0x5a2660
    /* nop */                                                   // 0x005a2644: nop 
    func_00554ee0();  // 554ee0                                 // 0x005a2648: jal 0x554ee0
    /* nop */                                                   // 0x005a264c: nop 
    func_005b6c80();  // 5b6c80                                 // 0x005a2650: jal 0x5b6c80
    /* nop */                                                   // 0x005a2654: nop 
    goto label_0x5a2674;                                        // 0x005a2658: b 0x5a2674
    ra = *(int64_t*)(sp);                                       // 0x005a265c: ld $ra, 0($sp)
label_0x5a2660:
    func_005b6d00();  // 5b6d00                                 // 0x005a2660: jal 0x5b6d00
    /* nop */                                                   // 0x005a2664: nop 
    func_001b8010();  // 1b8010                                 // 0x005a2668: jal 0x1b8010
    a0 = 0;                                                     // 0x005a266c: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x005a2670: ld $ra, 0($sp)
label_0x5a2674:
    return;                                                     // 0x005a2674: jr $ra
    sp = sp + 0x10;                                             // 0x005a2678: addiu $sp, $sp, 0x10
}
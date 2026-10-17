void func_005b4600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4600: addiu $sp, $sp, -0x10
    a0 = 0x0024b4a8;  // gp-0x5c48                              // 0x005b4604: addiu $a0, $gp, -0x5c48
    *(uint64_t*)(sp) = ra;                                      // 0x005b4608: sd $ra, 0($sp)
    func_001d29a0();  // 1d29a0                                 // 0x005b460c: jal 0x1d29a0
    a1 = 0x0024b4a4;  // gp-0x5c4c                              // 0x005b4610: addiu $a1, $gp, -0x5c4c
    v1 = 1;                                                     // 0x005b4614: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5b462c;                          // 0x005b4618: bne $v0, $v1, 0x5b462c
    /* nop */                                                   // 0x005b461c: nop 
    v0 = v1;                                                    // 0x005b4620: move $v0, $v1
    goto label_0x5b4630;                                        // 0x005b4624: b 0x5b4630
    g_0024b4a8 = 0;  // Global at 0x0024b4a8 (gp-0x5c48)        // 0x005b4628: sb $zero, -0x5c48($gp)
label_0x5b462c:
    v0 = 0;                                                     // 0x005b462c: move $v0, $zero
label_0x5b4630:
    ra = *(int64_t*)(sp);                                       // 0x005b4630: ld $ra, 0($sp)
    return;                                                     // 0x005b4634: jr $ra
    sp = sp + 0x10;                                             // 0x005b4638: addiu $sp, $sp, 0x10
}
void func_005a1ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a1ab0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a1ab4: sd $ra, 0($sp)
    func_005a1710();  // 5a1710                                 // 0x005a1ab8: jal 0x5a1710
    /* nop */                                                   // 0x005a1abc: nop 
    v1 = 1;                                                     // 0x005a1ac0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a1adc;                          // 0x005a1ac4: bne $v0, $v1, 0x5a1adc
    a0 = 2;                                                     // 0x005a1ac8: addiu $a0, $zero, 2
    func_005a1600();  // 5a1600                                 // 0x005a1acc: jal 0x5a1600
    /* nop */                                                   // 0x005a1ad0: nop 
    goto label_0x5a1b00;                                        // 0x005a1ad4: b 0x5a1b00
    ra = *(int64_t*)(sp);                                       // 0x005a1ad8: ld $ra, 0($sp)
label_0x5a1adc:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1adc: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x33);                              // 0x005a1ae0: lbu $v1, 0x33($v1)
    if (v1 == 0) goto label_0x5a1afc;                           // 0x005a1ae4: beqz $v1, 0x5a1afc
    /* nop */                                                   // 0x005a1ae8: nop 
    func_005b7290();  // 5b7290                                 // 0x005a1aec: jal 0x5b7290
    /* nop */                                                   // 0x005a1af0: nop 
    func_001b8010();  // 1b8010                                 // 0x005a1af4: jal 0x1b8010
    a0 = 0;                                                     // 0x005a1af8: move $a0, $zero
label_0x5a1afc:
    ra = *(int64_t*)(sp);                                       // 0x005a1afc: ld $ra, 0($sp)
label_0x5a1b00:
    return;                                                     // 0x005a1b00: jr $ra
    sp = sp + 0x10;                                             // 0x005a1b04: addiu $sp, $sp, 0x10
}
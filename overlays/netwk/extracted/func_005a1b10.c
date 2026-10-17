void func_005a1b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a1b10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a1b14: sd $ra, 0($sp)
    func_005a1710();  // 5a1710                                 // 0x005a1b18: jal 0x5a1710
    /* nop */                                                   // 0x005a1b1c: nop 
    v1 = 1;                                                     // 0x005a1b20: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a1b3c;                          // 0x005a1b24: bne $v0, $v1, 0x5a1b3c
    a0 = 3;                                                     // 0x005a1b28: addiu $a0, $zero, 3
    func_005a1600();  // 5a1600                                 // 0x005a1b2c: jal 0x5a1600
    /* nop */                                                   // 0x005a1b30: nop 
    goto label_0x5a1b60;                                        // 0x005a1b34: b 0x5a1b60
    ra = *(int64_t*)(sp);                                       // 0x005a1b38: ld $ra, 0($sp)
label_0x5a1b3c:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1b3c: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x33);                              // 0x005a1b40: lbu $v1, 0x33($v1)
    if (v1 == 0) goto label_0x5a1b5c;                           // 0x005a1b44: beqz $v1, 0x5a1b5c
    /* nop */                                                   // 0x005a1b48: nop 
    func_005b7400();  // 5b7400                                 // 0x005a1b4c: jal 0x5b7400
    /* nop */                                                   // 0x005a1b50: nop 
    func_001b8010();  // 1b8010                                 // 0x005a1b54: jal 0x1b8010
    a0 = 0;                                                     // 0x005a1b58: move $a0, $zero
label_0x5a1b5c:
    ra = *(int64_t*)(sp);                                       // 0x005a1b5c: ld $ra, 0($sp)
label_0x5a1b60:
    return;                                                     // 0x005a1b60: jr $ra
    sp = sp + 0x10;                                             // 0x005a1b64: addiu $sp, $sp, 0x10
}
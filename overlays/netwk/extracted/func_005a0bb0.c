void func_005a0bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a0bb0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a0bb4: sd $ra, 0($sp)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0bb8: lw $a1, -0x5ddc($gp)
    v1 = *(uint8_t*)((a1) + 0x33);                              // 0x005a0bbc: lbu $v1, 0x33($a1)
    if (v1 != 0) goto label_0x5a0c18;                           // 0x005a0bc0: bnez $v1, 0x5a0c18
    /* nop */                                                   // 0x005a0bc4: nop 
    v1 = *(uint8_t*)((a1) + 0x160);                             // 0x005a0bc8: lbu $v1, 0x160($a1)
    if (v1 != 0) goto label_0x5a0c08;                           // 0x005a0bcc: bnez $v1, 0x5a0c08
    /* nop */                                                   // 0x005a0bd0: nop 
    if (a0 != 0) goto label_0x5a0c48;                           // 0x005a0bd4: bnez $a0, 0x5a0c48
    /* nop */                                                   // 0x005a0bd8: nop 
    func_00553690();  // 553690                                 // 0x005a0bdc: jal 0x553690
    a0 = *(int32_t*)((a1) + 8);                                 // 0x005a0be0: lw $a0, 8($a1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0be4: lw $v1, -0x5ddc($gp)
    a0 = 1;                                                     // 0x005a0be8: addiu $a0, $zero, 1
    v1 = *(int8_t*)((v1) + 0x34);                               // 0x005a0bec: lb $v1, 0x34($v1)
    if (v1 != a0) goto label_0x5a0c48;                          // 0x005a0bf0: bne $v1, $a0, 0x5a0c48
    /* nop */                                                   // 0x005a0bf4: nop 
    func_001b8010();  // 1b8010                                 // 0x005a0bf8: jal 0x1b8010
    /* nop */                                                   // 0x005a0bfc: nop 
    goto label_0x5a0c4c;                                        // 0x005a0c00: b 0x5a0c4c
    ra = *(int64_t*)(sp);                                       // 0x005a0c04: ld $ra, 0($sp)
label_0x5a0c08:
    func_005b6c80();  // 5b6c80                                 // 0x005a0c08: jal 0x5b6c80
    /* nop */                                                   // 0x005a0c0c: nop 
    goto label_0x5a0c48;                                        // 0x005a0c10: b 0x5a0c48
    /* nop */                                                   // 0x005a0c14: nop 
label_0x5a0c18:
    func_001b8010();  // 1b8010                                 // 0x005a0c18: jal 0x1b8010
    a0 = 0;                                                     // 0x005a0c1c: move $a0, $zero
    func_005a0ab0();  // 5a0ab0                                 // 0x005a0c20: jal 0x5a0ab0
    /* nop */                                                   // 0x005a0c24: nop 
    if (v0 == 0) goto label_0x5a0c40;                           // 0x005a0c28: beqz $v0, 0x5a0c40
    /* nop */                                                   // 0x005a0c2c: nop 
    func_005b7290();  // 5b7290                                 // 0x005a0c30: jal 0x5b7290
    /* nop */                                                   // 0x005a0c34: nop 
    goto label_0x5a0c48;                                        // 0x005a0c38: b 0x5a0c48
    /* nop */                                                   // 0x005a0c3c: nop 
label_0x5a0c40:
    func_005b7400();  // 5b7400                                 // 0x005a0c40: jal 0x5b7400
    /* nop */                                                   // 0x005a0c44: nop 
label_0x5a0c48:
    ra = *(int64_t*)(sp);                                       // 0x005a0c48: ld $ra, 0($sp)
label_0x5a0c4c:
    return;                                                     // 0x005a0c4c: jr $ra
    sp = sp + 0x10;                                             // 0x005a0c50: addiu $sp, $sp, 0x10
}
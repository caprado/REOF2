void func_005a1b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a1b70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a1b74: sd $ra, 0($sp)
    func_005a0aa0();  // 5a0aa0                                 // 0x005a1b78: jal 0x5a0aa0
    /* nop */                                                   // 0x005a1b7c: nop 
    if (v0 == 0) goto label_0x5a1ba0;                           // 0x005a1b80: beqz $v0, 0x5a1ba0
    /* nop */                                                   // 0x005a1b84: nop 
    func_005a0ae0();  // 5a0ae0                                 // 0x005a1b88: jal 0x5a0ae0
    /* nop */                                                   // 0x005a1b8c: nop 
    func_001b8010();  // 1b8010                                 // 0x005a1b90: jal 0x1b8010
    a0 = 1;                                                     // 0x005a1b94: addiu $a0, $zero, 1
    goto label_0x5a1c6c;                                        // 0x005a1b98: b 0x5a1c6c
    ra = *(int64_t*)(sp);                                       // 0x005a1b9c: ld $ra, 0($sp)
label_0x5a1ba0:
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1ba0: lw $a1, -0x5ddc($gp)
    v1 = 6;                                                     // 0x005a1ba4: addiu $v1, $zero, 6
    a0 = *(uint8_t*)((a1) + 0x22);                              // 0x005a1ba8: lbu $a0, 0x22($a1)
    if (a0 == v1) goto label_0x5a1c68;                          // 0x005a1bac: beq $a0, $v1, 0x5a1c68
    /* nop */                                                   // 0x005a1bb0: nop 
    a0 = *(int32_t*)((a1) + 0x24);                              // 0x005a1bb4: lw $a0, 0x24($a1)
    v1 = a0 & 2;                                                // 0x005a1bb8: andi $v1, $a0, 2
    if (v1 != 0) goto label_0x5a1c68;                           // 0x005a1bbc: bnez $v1, 0x5a1c68
    /* nop */                                                   // 0x005a1bc0: nop 
    v1 = a0 & 1;                                                // 0x005a1bc4: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5a1bd8;                           // 0x005a1bc8: beqz $v1, 0x5a1bd8
    /* nop */                                                   // 0x005a1bcc: nop 
    goto label_0x5a1c68;                                        // 0x005a1bd0: b 0x5a1c68
    /* nop */                                                   // 0x005a1bd4: nop 
label_0x5a1bd8:
    func_005a0ab0();  // 5a0ab0                                 // 0x005a1bd8: jal 0x5a0ab0
    /* nop */                                                   // 0x005a1bdc: nop 
    if (v0 == 0) goto label_0x5a1c28;                           // 0x005a1be0: beqz $v0, 0x5a1c28
    /* nop */                                                   // 0x005a1be4: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1be8: lw $v1, -0x5ddc($gp)
    v0 = 1;                                                     // 0x005a1bec: addiu $v0, $zero, 1
    a0 = v1 + 0x22;                                             // 0x005a1bf0: addiu $a0, $v1, 0x22
    v1 = *(uint8_t*)((v1) + 0x22);                              // 0x005a1bf4: lbu $v1, 0x22($v1)
    if (v1 == v0) goto label_0x5a1c28;                          // 0x005a1bf8: beq $v1, $v0, 0x5a1c28
    /* nop */                                                   // 0x005a1bfc: nop 
    func_00555350();  // 555350                                 // 0x005a1c00: jal 0x555350
    *(uint8_t*)(a0) = v0;                                       // 0x005a1c04: sb $v0, 0($a0)
    func_00555480();  // 555480                                 // 0x005a1c08: jal 0x555480
    /* nop */                                                   // 0x005a1c0c: nop 
    func_00554ee0();  // 554ee0                                 // 0x005a1c10: jal 0x554ee0
    /* nop */                                                   // 0x005a1c14: nop 
    func_005a25d0();  // 5a25d0                                 // 0x005a1c18: jal 0x5a25d0
    /* nop */                                                   // 0x005a1c1c: nop 
    goto label_0x5a1c60;                                        // 0x005a1c20: b 0x5a1c60
    a0 = 1;                                                     // 0x005a1c24: addiu $a0, $zero, 1
label_0x5a1c28:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1c28: lw $v0, -0x5ddc($gp)
    v1 = v0 + 0x22;                                             // 0x005a1c2c: addiu $v1, $v0, 0x22
    v0 = *(uint8_t*)((v0) + 0x22);                              // 0x005a1c30: lbu $v0, 0x22($v0)
    if (v0 == 0) goto label_0x5a1c5c;                           // 0x005a1c34: beqz $v0, 0x5a1c5c
    /* nop */                                                   // 0x005a1c38: nop 
    func_00555350();  // 555350                                 // 0x005a1c3c: jal 0x555350
    *(uint8_t*)(v1) = 0;                                        // 0x005a1c40: sb $zero, 0($v1)
    func_00555480();  // 555480                                 // 0x005a1c44: jal 0x555480
    /* nop */                                                   // 0x005a1c48: nop 
    func_00554ee0();  // 554ee0                                 // 0x005a1c4c: jal 0x554ee0
    /* nop */                                                   // 0x005a1c50: nop 
    func_005a25d0();  // 5a25d0                                 // 0x005a1c54: jal 0x5a25d0
    /* nop */                                                   // 0x005a1c58: nop 
label_0x5a1c5c:
    a0 = 1;                                                     // 0x005a1c5c: addiu $a0, $zero, 1
label_0x5a1c60:
    func_001b8010();  // 1b8010                                 // 0x005a1c60: jal 0x1b8010
    /* nop */                                                   // 0x005a1c64: nop 
label_0x5a1c68:
    ra = *(int64_t*)(sp);                                       // 0x005a1c68: ld $ra, 0($sp)
label_0x5a1c6c:
    return;                                                     // 0x005a1c6c: jr $ra
    sp = sp + 0x10;                                             // 0x005a1c70: addiu $sp, $sp, 0x10
}
void func_005d1af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d1af0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005d1af4: sd $ra, 0($sp)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1af8: lw $v1, -0x6000($gp)
    if (v1 == 0) goto label_0x5d1b88;                           // 0x005d1afc: beqz $v1, 0x5d1b88
    /* nop */                                                   // 0x005d1b00: nop 
    a0 = *(uint8_t*)(v1);                                       // 0x005d1b04: lbu $a0, 0($v1)
    a1 = 1;                                                     // 0x005d1b08: addiu $a1, $zero, 1
    if (a0 != a1) goto label_0x5d1b74;                          // 0x005d1b0c: bne $a0, $a1, 0x5d1b74
    /* nop */                                                   // 0x005d1b10: nop 
    a0 = *(uint8_t*)((v1) + 1);                                 // 0x005d1b14: lbu $a0, 1($v1)
    v1 = 2;                                                     // 0x005d1b18: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5d1b5c;                          // 0x005d1b1c: beq $a0, $v1, 0x5d1b5c
    /* nop */                                                   // 0x005d1b20: nop 
    if (a0 == a1) goto label_0x5d1b4c;                          // 0x005d1b24: beq $a0, $a1, 0x5d1b4c
    /* nop */                                                   // 0x005d1b28: nop 
    if (a0 == 0) goto label_0x5d1b3c;                           // 0x005d1b2c: beqz $a0, 0x5d1b3c
    /* nop */                                                   // 0x005d1b30: nop 
    goto label_0x5d1b6c;                                        // 0x005d1b34: b 0x5d1b6c
    /* nop */                                                   // 0x005d1b38: nop 
label_0x5d1b3c:
    func_005d1d60();  // 5d1d60                                 // 0x005d1b3c: jal 0x5d1d60
    /* nop */                                                   // 0x005d1b40: nop 
    goto label_0x5d1b8c;                                        // 0x005d1b44: b 0x5d1b8c
    ra = *(int64_t*)(sp);                                       // 0x005d1b48: ld $ra, 0($sp)
label_0x5d1b4c:
    func_005d2710();  // 5d2710                                 // 0x005d1b4c: jal 0x5d2710
    /* nop */                                                   // 0x005d1b50: nop 
    goto label_0x5d1b88;                                        // 0x005d1b54: b 0x5d1b88
    /* nop */                                                   // 0x005d1b58: nop 
label_0x5d1b5c:
    func_005d2b60();  // 5d2b60                                 // 0x005d1b5c: jal 0x5d2b60
    /* nop */                                                   // 0x005d1b60: nop 
    goto label_0x5d1b88;                                        // 0x005d1b64: b 0x5d1b88
    /* nop */                                                   // 0x005d1b68: nop 
label_0x5d1b6c:
    goto label_0x5d1b88;                                        // 0x005d1b6c: b 0x5d1b88
    /* nop */                                                   // 0x005d1b70: nop 
label_0x5d1b74:
    v1 = 2;                                                     // 0x005d1b74: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5d1b88;                          // 0x005d1b78: bne $a0, $v1, 0x5d1b88
    /* nop */                                                   // 0x005d1b7c: nop 
    func_005d3440();  // 5d3440                                 // 0x005d1b80: jal 0x5d3440
    /* nop */                                                   // 0x005d1b84: nop 
label_0x5d1b88:
    ra = *(int64_t*)(sp);                                       // 0x005d1b88: ld $ra, 0($sp)
label_0x5d1b8c:
    return;                                                     // 0x005d1b8c: jr $ra
    sp = sp + 0x10;                                             // 0x005d1b90: addiu $sp, $sp, 0x10
}
void func_006f1d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f1d20: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006f1d24: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f1d28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f1d2c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x006f1d30: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x006f1d34: sh $zero, 0xc($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x006f1d38: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x6f1da8;                          // 0x006f1d3c: beq $a1, $v1, 0x6f1da8
    s0 = a0;                                                    // 0x006f1d40: move $s0, $a0
    v1 = 4;                                                     // 0x006f1d44: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x6f1dac;                          // 0x006f1d48: beq $a1, $v1, 0x6f1dac
    a0 = s0;                                                    // 0x006f1d4c: move $a0, $s0
    v1 = 3;                                                     // 0x006f1d50: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6f1da8;                          // 0x006f1d54: beq $a1, $v1, 0x6f1da8
    v1 = 2;                                                     // 0x006f1d58: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6f1da8;                          // 0x006f1d5c: beq $a1, $v1, 0x6f1da8
    a0 = 1;                                                     // 0x006f1d60: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6f1d74;                          // 0x006f1d64: beq $a1, $a0, 0x6f1d74
    /* nop */                                                   // 0x006f1d68: nop 
    goto label_0x6f1da8;                                        // 0x006f1d6c: b 0x6f1da8
    /* nop */                                                   // 0x006f1d70: nop 
label_0x6f1d74:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006f1d74: lbu $v1, 9($s0)
    if (v1 == a0) goto label_0x6f1da0;                          // 0x006f1d78: beq $v1, $a0, 0x6f1da0
    /* nop */                                                   // 0x006f1d7c: nop 
    if (v1 == 0) goto label_0x6f1d90;                           // 0x006f1d80: beqz $v1, 0x6f1d90
    /* nop */                                                   // 0x006f1d84: nop 
    goto label_0x6f1da8;                                        // 0x006f1d88: b 0x6f1da8
    /* nop */                                                   // 0x006f1d8c: nop 
label_0x6f1d90:
    func_00611550();  // 611550                                 // 0x006f1d90: jal 0x611550
    /* nop */                                                   // 0x006f1d94: nop 
    goto label_0x6f1da8;                                        // 0x006f1d98: b 0x6f1da8
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006f1d9c: sh $v0, 0xe($s0)
label_0x6f1da0:
    v1 = 0x5a;                                                  // 0x006f1da0: addiu $v1, $zero, 0x5a
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f1da4: sh $v1, 0xe($s0)
label_0x6f1da8:
    a0 = s0;                                                    // 0x006f1da8: move $a0, $s0
label_0x6f1dac:
    func_006f1d00();  // 6f1d00                                 // 0x006f1dac: jal 0x6f1d00
    /* nop */                                                   // 0x006f1db0: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f1db4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f1db8: lq $s0, 0($sp)
    return;                                                     // 0x006f1dbc: jr $ra
    sp = sp + 0x20;                                             // 0x006f1dc0: addiu $sp, $sp, 0x20
}
void func_006d6d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x006d6d90: sh $zero, 0xe($a0)
    v1 = 5;                                                     // 0x006d6d94: addiu $v1, $zero, 5
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x006d6d98: sh $zero, 0xc($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x006d6d9c: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x6d6e28;                          // 0x006d6da0: beq $a1, $v1, 0x6d6e28
    v1 = 4;                                                     // 0x006d6da4: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x6d6e28;                          // 0x006d6da8: beq $a1, $v1, 0x6d6e28
    /* nop */                                                   // 0x006d6dac: nop 
    v1 = 3;                                                     // 0x006d6db0: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6d6e28;                          // 0x006d6db4: beq $a1, $v1, 0x6d6e28
    v1 = 2;                                                     // 0x006d6db8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6d6e28;                          // 0x006d6dbc: beq $a1, $v1, 0x6d6e28
    /* nop */                                                   // 0x006d6dc0: nop 
    v1 = 1;                                                     // 0x006d6dc4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6d6dd8;                          // 0x006d6dc8: beq $a1, $v1, 0x6d6dd8
    /* nop */                                                   // 0x006d6dcc: nop 
    goto label_0x6d6e28;                                        // 0x006d6dd0: b 0x6d6e28
    /* nop */                                                   // 0x006d6dd4: nop 
label_0x6d6dd8:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006d6dd8: lbu $v1, 9($a0)
    if (v1 == 0) goto label_0x6d6dec;                           // 0x006d6ddc: beqz $v1, 0x6d6dec
    /* nop */                                                   // 0x006d6de0: nop 
    goto label_0x6d6e28;                                        // 0x006d6de4: b 0x6d6e28
    /* nop */                                                   // 0x006d6de8: nop 
label_0x6d6dec:
    v1 = *(uint8_t*)((a0) + 0xbc4);                             // 0x006d6dec: lbu $v1, 0xbc4($a0)
    if (v1 == 0) goto label_0x6d6e0c;                           // 0x006d6df0: beqz $v1, 0x6d6e0c
    a1 = v1 & 0xff;                                             // 0x006d6df4: andi $a1, $v1, 0xff
    v1 = a1 << 2;                                               // 0x006d6df8: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006d6dfc: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x006d6e00: sll $v1, $v1, 1
    goto label_0x6d6e28;                                        // 0x006d6e04: b 0x6d6e28
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x006d6e08: sh $v1, 0xe($a0)
label_0x6d6e0c:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d6e0c: lbu $v1, -0x5f20($gp)
    a1 = 0xf0;                                                  // 0x006d6e10: addiu $a1, $zero, 0xf0
    lo = a1 / v1; hi = a1 % v1;                                 // 0x006d6e14: div $zero, $a1, $v1
    /* nop */                                                   // 0x006d6e18: nop 
    /* nop */                                                   // 0x006d6e1c: nop 
    v1 = lo;                                                    // 0x006d6e20: mflo $v1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x006d6e24: sh $v1, 0xe($a0)
label_0x6d6e28:
    return func_006d6d70();  // Tail call                       // 0x006d6e28: j 0x6d6d70
}
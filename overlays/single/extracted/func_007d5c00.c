void func_007d5c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x36 << 16;                                            // 0x007d5c00: lui $a1, 0x36
    a3 = a0 & 0xffff;                                           // 0x007d5c04: andi $a3, $a0, 0xffff
    v0 = 0x3e7;                                                 // 0x007d5c08: daddiu $v0, $zero, 0x3e7
    t0 = 0;                                                     // 0x007d5c0c: move $t0, $zero
    a1 = 0x0035a080;  // a1 + -0x5f80                           // 0x007d5c10: addiu $a1, $a1, -0x5f80
    goto label_0x7d5c34;                                        // 0x007d5c14: b 0x7d5c34
    v1 = 0x3e7;                                                 // 0x007d5c18: addiu $v1, $zero, 0x3e7
label_0x7d5c1c:
    if (a3 != a0) goto label_0x7d5c2c;                          // 0x007d5c1c: bne $a3, $a0, 0x7d5c2c
    /* nop */                                                   // 0x007d5c20: nop 
    goto label_0x7d5c54;                                        // 0x007d5c24: b 0x7d5c54
    v0 = t0 & 0xffff;                                           // 0x007d5c28: andi $v0, $t0, 0xffff
label_0x7d5c2c:
    a0 = t0 + 1;                                                // 0x007d5c2c: addiu $a0, $t0, 1
    t0 = a0 & 0xffff;                                           // 0x007d5c30: andi $t0, $a0, 0xffff
label_0x7d5c34:
    a2 = t0 & 0xffff;                                           // 0x007d5c34: andi $a2, $t0, 0xffff
    a0 = a2 << 1;                                               // 0x007d5c38: sll $a0, $a2, 1
    a0 = a0 + a2;                                               // 0x007d5c3c: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x007d5c40: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x007d5c44: addu $a0, $a1, $a0
    a0 = *(uint16_t*)(a0);                                      // 0x007d5c48: lhu $a0, 0($a0)
    if (a0 != v1) goto label_0x7d5c1c;                          // 0x007d5c4c: bne $a0, $v1, 0x7d5c1c
    /* nop */                                                   // 0x007d5c50: nop 
label_0x7d5c54:
    return;                                                     // 0x007d5c54: jr $ra
}
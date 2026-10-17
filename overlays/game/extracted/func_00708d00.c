void func_00708d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0xcda);                             // 0x00708d00: lbu $a1, 0xcda($a0)
    v0 = 1;                                                     // 0x00708d04: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x708d18;                          // 0x00708d08: bne $a1, $v0, 0x708d18
    /* nop */                                                   // 0x00708d0c: nop 
    goto label_0x708d70;                                        // 0x00708d10: b 0x708d70
    /* nop */                                                   // 0x00708d14: nop 
label_0x708d18:
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x00708d18: lhu $v1, 0xbd2($a0)
    if (v1 == 0) goto label_0x708d48;                           // 0x00708d1c: beqz $v1, 0x708d48
    v1 = 6;                                                     // 0x00708d20: addiu $v1, $zero, 6
    v1 = 6;                                                     // 0x00708d24: addiu $v1, $zero, 6
    if (a1 != v1) goto label_0x708d38;                          // 0x00708d28: bne $a1, $v1, 0x708d38
    v1 = 5;                                                     // 0x00708d2c: addiu $v1, $zero, 5
    goto label_0x708d70;                                        // 0x00708d30: b 0x708d70
    /* nop */                                                   // 0x00708d34: nop 
label_0x708d38:
    if (a1 != v1) goto label_0x708d6c;                          // 0x00708d38: bne $a1, $v1, 0x708d6c
    /* nop */                                                   // 0x00708d3c: nop 
    goto label_0x708d70;                                        // 0x00708d40: b 0x708d70
    /* nop */                                                   // 0x00708d44: nop 
label_0x708d48:
    if (a1 != v1) goto label_0x708d58;                          // 0x00708d48: bne $a1, $v1, 0x708d58
    /* nop */                                                   // 0x00708d4c: nop 
    goto label_0x708d70;                                        // 0x00708d50: b 0x708d70
    /* nop */                                                   // 0x00708d54: nop 
label_0x708d58:
    v1 = 5;                                                     // 0x00708d58: addiu $v1, $zero, 5
    if (a1 != v1) goto label_0x708d6c;                          // 0x00708d5c: bne $a1, $v1, 0x708d6c
    /* nop */                                                   // 0x00708d60: nop 
    goto label_0x708d70;                                        // 0x00708d64: b 0x708d70
    /* nop */                                                   // 0x00708d68: nop 
label_0x708d6c:
    v0 = 0;                                                     // 0x00708d6c: move $v0, $zero
label_0x708d70:
    return;                                                     // 0x00708d70: jr $ra
}
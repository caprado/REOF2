void func_005a8a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0;                                                     // 0x005a8a10: move $a3, $zero
    a1 = 0x36 << 16;                                            // 0x005a8a14: lui $a1, 0x36
    v1 = a0 + -1;                                               // 0x005a8a18: addiu $v1, $a0, -1
    a1 = 0x0035a080;  // a1 + -0x5f80                           // 0x005a8a1c: addiu $a1, $a1, -0x5f80
    v0 = 0x3e7;                                                 // 0x005a8a20: addiu $v0, $zero, 0x3e7
label_0x5a8a24:
    a0 = a3 << 1;                                               // 0x005a8a24: sll $a0, $a3, 1
    a0 = a0 + a3;                                               // 0x005a8a28: addu $a0, $a0, $a3
    a2 = a0 << 2;                                               // 0x005a8a2c: sll $a2, $a0, 2
    a0 = a1 + a2;                                               // 0x005a8a30: addu $a0, $a1, $a2
    a0 = *(uint16_t*)(a0);                                      // 0x005a8a34: lhu $a0, 0($a0)
    if (a0 != v0) goto label_0x5a8a48;                          // 0x005a8a38: bne $a0, $v0, 0x5a8a48
    /* nop */                                                   // 0x005a8a3c: nop 
    goto label_0x5a8a6c;                                        // 0x005a8a40: b 0x5a8a6c
    /* nop */                                                   // 0x005a8a44: nop 
label_0x5a8a48:
    if (v1 != a0) goto label_0x5a8a64;                          // 0x005a8a48: bne $v1, $a0, 0x5a8a64
    /* nop */                                                   // 0x005a8a4c: nop 
    v0 = 0x36 << 16;                                            // 0x005a8a50: lui $v0, 0x36
    v0 = 0x0035a082;  // v0 + -0x5f7e                           // 0x005a8a54: addiu $v0, $v0, -0x5f7e
    v0 = v0 + a2;                                               // 0x005a8a58: addu $v0, $v0, $a2
    goto label_0x5a8a6c;                                        // 0x005a8a5c: b 0x5a8a6c
    v0 = *(uint8_t*)(v0);                                       // 0x005a8a60: lbu $v0, 0($v0)
label_0x5a8a64:
    goto label_0x5a8a24;                                        // 0x005a8a64: b 0x5a8a24
    a3 = a3 + 1;                                                // 0x005a8a68: addiu $a3, $a3, 1
label_0x5a8a6c:
    return;                                                     // 0x005a8a6c: jr $ra
}
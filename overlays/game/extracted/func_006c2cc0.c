void func_006c2cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2cc0: lw $a2, -0x5ec4($gp)
    a3 = 0;                                                     // 0x006c2cc4: move $a3, $zero
    goto label_0x6c2ce4;                                        // 0x006c2cc8: b 0x6c2ce4
    a1 = a2 + 5;                                                // 0x006c2ccc: addiu $a1, $a2, 5
label_0x6c2cd0:
    v0 = *(uint8_t*)(a1);                                       // 0x006c2cd0: lbu $v0, 0($a1)
    v1 = *(uint8_t*)((v1) + 0x14);                              // 0x006c2cd4: lbu $v1, 0x14($v1)
    if (v1 == v0) goto label_0x6c2cf4;                          // 0x006c2cd8: beq $v1, $v0, 0x6c2cf4
    v0 = a0 & 0xffff;                                           // 0x006c2cdc: andi $v0, $a0, 0xffff
    a3 = a3 + 1;                                                // 0x006c2ce0: addiu $a3, $a3, 1
label_0x6c2ce4:
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x006c2ce4: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x6c2cd0;                           // 0x006c2ce8: bnez $v0, 0x6c2cd0
    v1 = a2 + a3;                                               // 0x006c2cec: addu $v1, $a2, $a3
    v0 = a0 & 0xffff;                                           // 0x006c2cf0: andi $v0, $a0, 0xffff
label_0x6c2cf4:
    v0 = v0 & 8;                                                // 0x006c2cf4: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6c2d48;                           // 0x006c2cf8: beqz $v0, 0x6c2d48
    a1 = a3;                                                    // 0x006c2cfc: move $a1, $a3
    a0 = 0;                                                     // 0x006c2d00: move $a0, $zero
    goto label_0x6c2d34;                                        // 0x006c2d04: b 0x6c2d34
    v1 = 0xff;                                                  // 0x006c2d08: addiu $v1, $zero, 0xff
label_0x6c2d0c:
    a1 = v0 & 3;                                                // 0x006c2d0c: andi $a1, $v0, 3
    if (a1 == a3) goto label_0x6c2d88;                          // 0x006c2d10: beq $a1, $a3, 0x6c2d88
    v0 = -1;                                                    // 0x006c2d14: addiu $v0, $zero, -1
    v0 = a2 + a1;                                               // 0x006c2d18: addu $v0, $a2, $a1
    v0 = *(uint8_t*)((v0) + 0x14);                              // 0x006c2d1c: lbu $v0, 0x14($v0)
    if (v0 == v1) goto label_0x6c2d30;                          // 0x006c2d20: beq $v0, $v1, 0x6c2d30
    /* nop */                                                   // 0x006c2d24: nop 
    goto label_0x6c2d88;                                        // 0x006c2d28: b 0x6c2d88
    /* nop */                                                   // 0x006c2d2c: nop 
label_0x6c2d30:
    a0 = a0 + 1;                                                // 0x006c2d30: addiu $a0, $a0, 1
label_0x6c2d34:
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006c2d34: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6c2d0c;                           // 0x006c2d38: bnez $v0, 0x6c2d0c
    v0 = a1 + 1;                                                // 0x006c2d3c: addiu $v0, $a1, 1
    goto label_0x6c2d84;                                        // 0x006c2d40: b 0x6c2d84
    /* nop */                                                   // 0x006c2d44: nop 
label_0x6c2d48:
    a0 = 0;                                                     // 0x006c2d48: move $a0, $zero
    goto label_0x6c2d78;                                        // 0x006c2d4c: b 0x6c2d78
    v1 = 0xff;                                                  // 0x006c2d50: addiu $v1, $zero, 0xff
label_0x6c2d54:
    a1 = v0 & 3;                                                // 0x006c2d54: andi $a1, $v0, 3
    if (a1 == a3) goto label_0x6c2d84;                          // 0x006c2d58: beq $a1, $a3, 0x6c2d84
    v0 = a2 + a1;                                               // 0x006c2d5c: addu $v0, $a2, $a1
    v0 = *(uint8_t*)((v0) + 0x14);                              // 0x006c2d60: lbu $v0, 0x14($v0)
    if (v0 == v1) goto label_0x6c2d74;                          // 0x006c2d64: beq $v0, $v1, 0x6c2d74
    /* nop */                                                   // 0x006c2d68: nop 
    goto label_0x6c2d88;                                        // 0x006c2d6c: b 0x6c2d88
    /* nop */                                                   // 0x006c2d70: nop 
label_0x6c2d74:
    a0 = a0 + 1;                                                // 0x006c2d74: addiu $a0, $a0, 1
label_0x6c2d78:
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006c2d78: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6c2d54;                           // 0x006c2d7c: bnez $v0, 0x6c2d54
    v0 = a1 + -1;                                               // 0x006c2d80: addiu $v0, $a1, -1
label_0x6c2d84:
    v0 = -1;                                                    // 0x006c2d84: addiu $v0, $zero, -1
label_0x6c2d88:
    return;                                                     // 0x006c2d88: jr $ra
}
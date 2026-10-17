void func_007d6c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 & 0xffff;                                           // 0x007d6c60: andi $v0, $a1, 0xffff
    if (v0 != 0) goto label_0x7d6cdc;                           // 0x007d6c64: bnez $v0, 0x7d6cdc
    a3 = (int64_t)a1 << 0x38;                                   // 0x007d6c68: dsll32 $a3, $a1, 0x18
    a2 = (int64_t)a0 << 0x38;                                   // 0x007d6c6c: dsll32 $a2, $a0, 0x18
    v1 = 0x86 << 16;                                            // 0x007d6c70: lui $v1, 0x86
    a2 = (int64_t)a2 >> 0x38;                                   // 0x007d6c74: dsra32 $a2, $a2, 0x18
    a3 = 0;                                                     // 0x007d6c78: move $a3, $zero
    goto label_0x7d6cc8;                                        // 0x007d6c7c: b 0x7d6cc8
    v1 = 0x00866e30;  // v1 + 0x6e30                            // 0x007d6c80: addiu $v1, $v1, 0x6e30
label_0x7d6c84:
    v0 = v0 + a3;                                               // 0x007d6c84: addu $v0, $v0, $a3
    a1 = v0 << 2;                                               // 0x007d6c88: sll $a1, $v0, 2
    a0 = v1 + a1;                                               // 0x007d6c8c: addu $a0, $v1, $a1
    v0 = *(int8_t*)((a0) + 4);                                  // 0x007d6c90: lb $v0, 4($a0)
    if (v0 != 0) goto label_0x7d6cc4;                           // 0x007d6c94: bnez $v0, 0x7d6cc4
    /* nop */                                                   // 0x007d6c98: nop 
    v0 = *(int8_t*)((a0) + 1);                                  // 0x007d6c9c: lb $v0, 1($a0)
    if (a2 != v0) goto label_0x7d6cc4;                          // 0x007d6ca0: bne $a2, $v0, 0x7d6cc4
    /* nop */                                                   // 0x007d6ca4: nop 
    v0 = *(int8_t*)(a0);                                        // 0x007d6ca8: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x7d6cc4;                           // 0x007d6cac: beqz $v0, 0x7d6cc4
    v0 = 0x86 << 16;                                            // 0x007d6cb0: lui $v0, 0x86
    v0 = 0x00866e32;  // v0 + 0x6e32                            // 0x007d6cb4: addiu $v0, $v0, 0x6e32
    v0 = v0 + a1;                                               // 0x007d6cb8: addu $v0, $v0, $a1
    goto label_0x7d6d44;                                        // 0x007d6cbc: b 0x7d6d44
    v0 = *(int8_t*)(v0);                                        // 0x007d6cc0: lb $v0, 0($v0)
label_0x7d6cc4:
    a3 = a3 + 1;                                                // 0x007d6cc4: addiu $a3, $a3, 1
label_0x7d6cc8:
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x007d6cc8: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x7d6c84;                           // 0x007d6ccc: bnez $v0, 0x7d6c84
    v0 = a3 << 3;                                               // 0x007d6cd0: sll $v0, $a3, 3
    goto label_0x7d6d44;                                        // 0x007d6cd4: b 0x7d6d44
    v0 = 0;                                                     // 0x007d6cd8: move $v0, $zero
label_0x7d6cdc:
    v1 = 0x86 << 16;                                            // 0x007d6cdc: lui $v1, 0x86
    a3 = (int64_t)a3 >> 0x38;                                   // 0x007d6ce0: dsra32 $a3, $a3, 0x18
    a0 = 0;                                                     // 0x007d6ce4: move $a0, $zero
    goto label_0x7d6d34;                                        // 0x007d6ce8: b 0x7d6d34
    v1 = 0x00866e30;  // v1 + 0x6e30                            // 0x007d6cec: addiu $v1, $v1, 0x6e30
label_0x7d6cf0:
    v0 = v0 + a0;                                               // 0x007d6cf0: addu $v0, $v0, $a0
    a2 = v0 << 2;                                               // 0x007d6cf4: sll $a2, $v0, 2
    a1 = v1 + a2;                                               // 0x007d6cf8: addu $a1, $v1, $a2
    v0 = *(int8_t*)((a1) + 4);                                  // 0x007d6cfc: lb $v0, 4($a1)
    if (v0 == 0) goto label_0x7d6d30;                           // 0x007d6d00: beqz $v0, 0x7d6d30
    /* nop */                                                   // 0x007d6d04: nop 
    v0 = *(int8_t*)((a1) + 5);                                  // 0x007d6d08: lb $v0, 5($a1)
    if (a3 != v0) goto label_0x7d6d30;                          // 0x007d6d0c: bne $a3, $v0, 0x7d6d30
    /* nop */                                                   // 0x007d6d10: nop 
    v0 = *(int8_t*)(a1);                                        // 0x007d6d14: lb $v0, 0($a1)
    if (v0 == 0) goto label_0x7d6d30;                           // 0x007d6d18: beqz $v0, 0x7d6d30
    v0 = 0x86 << 16;                                            // 0x007d6d1c: lui $v0, 0x86
    v0 = 0x00866e32;  // v0 + 0x6e32                            // 0x007d6d20: addiu $v0, $v0, 0x6e32
    v0 = v0 + a2;                                               // 0x007d6d24: addu $v0, $v0, $a2
    goto label_0x7d6d44;                                        // 0x007d6d28: b 0x7d6d44
    v0 = *(int8_t*)(v0);                                        // 0x007d6d2c: lb $v0, 0($v0)
label_0x7d6d30:
    a0 = a0 + 1;                                                // 0x007d6d30: addiu $a0, $a0, 1
label_0x7d6d34:
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x007d6d34: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x7d6cf0;                           // 0x007d6d38: bnez $v0, 0x7d6cf0
    v0 = a0 << 3;                                               // 0x007d6d3c: sll $v0, $a0, 3
    v0 = 0;                                                     // 0x007d6d40: move $v0, $zero
label_0x7d6d44:
    return;                                                     // 0x007d6d44: jr $ra
}
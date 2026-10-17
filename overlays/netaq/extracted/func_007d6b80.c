void func_007d6b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 & 0xffff;                                           // 0x007d6b80: andi $v1, $a1, 0xffff
    if (v1 != 0) goto label_0x7d6bf8;                           // 0x007d6b84: bnez $v1, 0x7d6bf8
    t0 = (int64_t)a1 << 0x38;                                   // 0x007d6b88: dsll32 $t0, $a1, 0x18
    a3 = (int64_t)a2 << 0x38;                                   // 0x007d6b8c: dsll32 $a3, $a2, 0x18
    t0 = 0;                                                     // 0x007d6b90: move $t0, $zero
    a2 = (int64_t)a0 << 0x38;                                   // 0x007d6b94: dsll32 $a2, $a0, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x007d6b98: dsra32 $a3, $a3, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x007d6b9c: dsra32 $a2, $a2, 0x18
    a0 = 0x86 << 16;                                            // 0x007d6ba0: lui $a0, 0x86
    a0 = 0x00866e30;  // a0 + 0x6e30                            // 0x007d6ba4: addiu $a0, $a0, 0x6e30
    v1 = t0 << 3;                                               // 0x007d6ba8: sll $v1, $t0, 3
label_0x7d6bac:
    v1 = v1 + t0;                                               // 0x007d6bac: addu $v1, $v1, $t0
    v1 = v1 << 2;                                               // 0x007d6bb0: sll $v1, $v1, 2
    a1 = a0 + v1;                                               // 0x007d6bb4: addu $a1, $a0, $v1
    v1 = *(int8_t*)((a1) + 4);                                  // 0x007d6bb8: lb $v1, 4($a1)
    if (v1 != 0) goto label_0x7d6be0;                           // 0x007d6bbc: bnez $v1, 0x7d6be0
    /* nop */                                                   // 0x007d6bc0: nop 
    v1 = *(int8_t*)((a1) + 1);                                  // 0x007d6bc4: lb $v1, 1($a1)
    if (a3 != v1) goto label_0x7d6be0;                          // 0x007d6bc8: bne $a3, $v1, 0x7d6be0
    /* nop */                                                   // 0x007d6bcc: nop 
    v1 = *(int8_t*)(a1);                                        // 0x007d6bd0: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x7d6be0;                           // 0x007d6bd4: beqz $v1, 0x7d6be0
    /* nop */                                                   // 0x007d6bd8: nop 
    *(uint8_t*)((a1) + 2) = a2;                                 // 0x007d6bdc: sb $a2, 2($a1)
label_0x7d6be0:
    t0 = t0 + 1;                                                // 0x007d6be0: addiu $t0, $t0, 1
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x007d6be4: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x7d6bac;                           // 0x007d6be8: bnez $v1, 0x7d6bac
    v1 = t0 << 3;                                               // 0x007d6bec: sll $v1, $t0, 3
    goto label_0x7d6c58;                                        // 0x007d6bf0: b 0x7d6c58
    /* nop */                                                   // 0x007d6bf4: nop 
label_0x7d6bf8:
    a3 = (int64_t)a0 << 0x38;                                   // 0x007d6bf8: dsll32 $a3, $a0, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x007d6bfc: dsra32 $t0, $t0, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x007d6c00: dsra32 $a3, $a3, 0x18
    a1 = 0;                                                     // 0x007d6c04: move $a1, $zero
    a0 = 0x86 << 16;                                            // 0x007d6c08: lui $a0, 0x86
    a0 = 0x00866e30;  // a0 + 0x6e30                            // 0x007d6c0c: addiu $a0, $a0, 0x6e30
    v1 = a1 << 3;                                               // 0x007d6c10: sll $v1, $a1, 3
label_0x7d6c14:
    v1 = v1 + a1;                                               // 0x007d6c14: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007d6c18: sll $v1, $v1, 2
    a2 = a0 + v1;                                               // 0x007d6c1c: addu $a2, $a0, $v1
    v1 = *(int8_t*)((a2) + 4);                                  // 0x007d6c20: lb $v1, 4($a2)
    if (v1 == 0) goto label_0x7d6c48;                           // 0x007d6c24: beqz $v1, 0x7d6c48
    /* nop */                                                   // 0x007d6c28: nop 
    v1 = *(int8_t*)((a2) + 5);                                  // 0x007d6c2c: lb $v1, 5($a2)
    if (t0 != v1) goto label_0x7d6c48;                          // 0x007d6c30: bne $t0, $v1, 0x7d6c48
    /* nop */                                                   // 0x007d6c34: nop 
    v1 = *(int8_t*)(a2);                                        // 0x007d6c38: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x7d6c48;                           // 0x007d6c3c: beqz $v1, 0x7d6c48
    /* nop */                                                   // 0x007d6c40: nop 
    *(uint8_t*)((a2) + 2) = a3;                                 // 0x007d6c44: sb $a3, 2($a2)
label_0x7d6c48:
    a1 = a1 + 1;                                                // 0x007d6c48: addiu $a1, $a1, 1
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x007d6c4c: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x7d6c14;                           // 0x007d6c50: bnez $v1, 0x7d6c14
    v1 = a1 << 3;                                               // 0x007d6c54: sll $v1, $a1, 3
label_0x7d6c58:
    return;                                                     // 0x007d6c58: jr $ra
}
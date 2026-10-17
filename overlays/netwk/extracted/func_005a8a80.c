void func_005a8a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 2;                                               // 0x005a8a80: sll $v0, $a1, 2
    v1 = 0;                                                     // 0x005a8a84: move $v1, $zero
    a1 = a0 + v0;                                               // 0x005a8a88: addu $a1, $a0, $v0
    a3 = 0x5a;                                                  // 0x005a8a8c: addiu $a3, $zero, 0x5a
    v0 = a1 + 0x1a;                                             // 0x005a8a90: addiu $v0, $a1, 0x1a
    t2 = a1 + 0x1c;                                             // 0x005a8a94: addiu $t2, $a1, 0x1c
    t0 = 6;                                                     // 0x005a8a98: addiu $t0, $zero, 6
    goto label_0x5a8b58;                                        // 0x005a8a9c: b 0x5a8b58
    t1 = 0x3a8;                                                 // 0x005a8aa0: addiu $t1, $zero, 0x3a8
label_0x5a8aa4:
    a1 = a0 + a1;                                               // 0x005a8aa4: addu $a1, $a0, $a1
    a2 = a1 + 0x2e88;                                           // 0x005a8aa8: addiu $a2, $a1, 0x2e88
    a1 = *(int8_t*)((a1) + 0x2e6c);                             // 0x005a8aac: lb $a1, 0x2e6c($a1)
    if (a1 == 0) goto label_0x5a8b54;                           // 0x005a8ab0: beqz $a1, 0x5a8b54
    /* nop */                                                   // 0x005a8ab4: nop 
    a1 = *(int8_t*)(v0);                                        // 0x005a8ab8: lb $a1, 0($v0)
    if (a1 != 0) goto label_0x5a8b0c;                           // 0x005a8abc: bnez $a1, 0x5a8b0c
    /* nop */                                                   // 0x005a8ac0: nop 
    a1 = *(int16_t*)((a2) + 0xca);                              // 0x005a8ac4: lh $a1, 0xca($a2)
    if (a1 == 0) goto label_0x5a8af4;                           // 0x005a8ac8: beqz $a1, 0x5a8af4
    /* nop */                                                   // 0x005a8acc: nop 
    a1 = *(uint8_t*)(t2);                                       // 0x005a8ad0: lbu $a1, 0($t2)
    if (a1 != t0) goto label_0x5a8b54;                          // 0x005a8ad4: bne $a1, $t0, 0x5a8b54
    /* nop */                                                   // 0x005a8ad8: nop 
    a1 = *(int16_t*)((a2) + 0xc8);                              // 0x005a8adc: lh $a1, 0xc8($a2)
    a1 = a1 + -1;                                               // 0x005a8ae0: addiu $a1, $a1, -1
    if (a1 == a3) goto label_0x5a8b4c;                          // 0x005a8ae4: beq $a1, $a3, 0x5a8b4c
    /* nop */                                                   // 0x005a8ae8: nop 
    goto label_0x5a8b58;                                        // 0x005a8aec: b 0x5a8b58
    v1 = v1 + 1;                                                // 0x005a8af0: addiu $v1, $v1, 1
label_0x5a8af4:
    a2 = *(int16_t*)((a2) + 0xc8);                              // 0x005a8af4: lh $a2, 0xc8($a2)
    a1 = *(uint8_t*)(t2);                                       // 0x005a8af8: lbu $a1, 0($t2)
    if (a2 == a1) goto label_0x5a8b4c;                          // 0x005a8afc: beq $a2, $a1, 0x5a8b4c
    /* nop */                                                   // 0x005a8b00: nop 
    goto label_0x5a8b54;                                        // 0x005a8b04: b 0x5a8b54
    /* nop */                                                   // 0x005a8b08: nop 
label_0x5a8b0c:
    a1 = *(int16_t*)((a2) + 0xca);                              // 0x005a8b0c: lh $a1, 0xca($a2)
    if (a1 != 0) goto label_0x5a8b3c;                           // 0x005a8b10: bnez $a1, 0x5a8b3c
    /* nop */                                                   // 0x005a8b14: nop 
    a1 = *(int16_t*)((a2) + 0xc8);                              // 0x005a8b18: lh $a1, 0xc8($a2)
    if (a1 != t0) goto label_0x5a8b54;                          // 0x005a8b1c: bne $a1, $t0, 0x5a8b54
    /* nop */                                                   // 0x005a8b20: nop 
    a1 = *(uint8_t*)(t2);                                       // 0x005a8b24: lbu $a1, 0($t2)
    a1 = a1 + -1;                                               // 0x005a8b28: addiu $a1, $a1, -1
    if (a1 == a3) goto label_0x5a8b4c;                          // 0x005a8b2c: beq $a1, $a3, 0x5a8b4c
    /* nop */                                                   // 0x005a8b30: nop 
    goto label_0x5a8b54;                                        // 0x005a8b34: b 0x5a8b54
    /* nop */                                                   // 0x005a8b38: nop 
label_0x5a8b3c:
    a2 = *(int16_t*)((a2) + 0xc8);                              // 0x005a8b3c: lh $a2, 0xc8($a2)
    a1 = *(uint8_t*)(t2);                                       // 0x005a8b40: lbu $a1, 0($t2)
    if (a2 != a1) goto label_0x5a8b54;                          // 0x005a8b44: bne $a2, $a1, 0x5a8b54
    /* nop */                                                   // 0x005a8b48: nop 
label_0x5a8b4c:
    goto label_0x5a8b68;                                        // 0x005a8b4c: b 0x5a8b68
    v0 = 1;                                                     // 0x005a8b50: addiu $v0, $zero, 1
label_0x5a8b54:
    v1 = v1 + 1;                                                // 0x005a8b54: addiu $v1, $v1, 1
label_0x5a8b58:
    a1 = (v1 < 4) ? 1 : 0;                                      // 0x005a8b58: slti $a1, $v1, 4
    if (a1 != 0) goto label_0x5a8aa4;                           // 0x005a8b5c: bnez $a1, 0x5a8aa4
    a1 = lo = (uint64_t)v1 * t1; hi = high32;                   // 0x005a8b60: mult $a1, $v1, $t1
    v0 = 0;                                                     // 0x005a8b64: move $v0, $zero
label_0x5a8b68:
    return;                                                     // 0x005a8b68: jr $ra
}
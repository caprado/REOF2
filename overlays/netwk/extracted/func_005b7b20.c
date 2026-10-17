void func_005b7b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b7b20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b7b24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b7b28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b7b2c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b7b30: move $s1, $a0
    func_0010ae00();  // 10ae00                                 // 0x005b7b34: jal 0x10ae00
    s0 = a1;                                                    // 0x005b7b38: move $s0, $a1
    if (v0 != 0) goto label_0x5b7b4c;                           // 0x005b7b3c: bnez $v0, 0x5b7b4c
    a0 = 0;                                                     // 0x005b7b40: move $a0, $zero
    goto label_0x5b7c1c;                                        // 0x005b7b44: b 0x5b7c1c
    v0 = 0;                                                     // 0x005b7b48: move $v0, $zero
label_0x5b7b4c:
    goto label_0x5b7b9c;                                        // 0x005b7b4c: b 0x5b7b9c
    a1 = s1;                                                    // 0x005b7b50: move $a1, $s1
label_0x5b7b54:
    v0 = v0 ^ 1;                                                // 0x005b7b54: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x5b7b64;                           // 0x005b7b58: beqz $v0, 0x5b7b64
    /* nop */                                                   // 0x005b7b5c: nop 
    v0 = (v1 < 0xa0) ? 1 : 0;                                   // 0x005b7b60: slti $v0, $v1, 0xa0
label_0x5b7b64:
    if (v0 != 0) goto label_0x5b7b80;                           // 0x005b7b64: bnez $v0, 0x5b7b80
    /* nop */                                                   // 0x005b7b68: nop 
    v0 = (v1 < 0xe0) ? 1 : 0;                                   // 0x005b7b6c: slti $v0, $v1, 0xe0
    v0 = v0 ^ 1;                                                // 0x005b7b70: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x5b7b80;                           // 0x005b7b74: beqz $v0, 0x5b7b80
    /* nop */                                                   // 0x005b7b78: nop 
    v0 = (v1 < 0x100) ? 1 : 0;                                  // 0x005b7b7c: slti $v0, $v1, 0x100
label_0x5b7b80:
    if (v0 == 0) goto label_0x5b7b90;                           // 0x005b7b80: beqz $v0, 0x5b7b90
    /* nop */                                                   // 0x005b7b84: nop 
    goto label_0x5b7b94;                                        // 0x005b7b88: b 0x5b7b94
    v0 = 2;                                                     // 0x005b7b8c: addiu $v0, $zero, 2
label_0x5b7b90:
    v0 = 1;                                                     // 0x005b7b90: addiu $v0, $zero, 1
label_0x5b7b94:
    a0 = a0 + v0;                                               // 0x005b7b94: addu $a0, $a0, $v0
    a1 = a1 + v0;                                               // 0x005b7b98: addu $a1, $a1, $v0
label_0x5b7b9c:
    v1 = *(uint8_t*)(a1);                                       // 0x005b7b9c: lbu $v1, 0($a1)
    if (v1 == 0) goto label_0x5b7bb4;                           // 0x005b7ba0: beqz $v1, 0x5b7bb4
    at = (s0 < a0) ? 1 : 0;                                     // 0x005b7ba4: slt $at, $s0, $a0
    v0 = (a0 < s0) ? 1 : 0;                                     // 0x005b7ba8: slt $v0, $a0, $s0
    if (v0 != 0) goto label_0x5b7b54;                           // 0x005b7bac: bnez $v0, 0x5b7b54
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x005b7bb0: slti $v0, $v1, 0x80
label_0x5b7bb4:
    if (at == 0) goto label_0x5b7bc4;                           // 0x005b7bb4: beqz $at, 0x5b7bc4
    v0 = s1 + s0;                                               // 0x005b7bb8: addu $v0, $s1, $s0
    goto label_0x5b7c1c;                                        // 0x005b7bbc: b 0x5b7c1c
    v0 = -1;                                                    // 0x005b7bc0: addiu $v0, $zero, -1
label_0x5b7bc4:
    a1 = 1;                                                     // 0x005b7bc4: addiu $a1, $zero, 1
    v1 = *(uint8_t*)(v0);                                       // 0x005b7bc8: lbu $v1, 0($v0)
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x005b7bcc: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x5b7be8;                           // 0x005b7bd0: bnez $v0, 0x5b7be8
    a0 = 0;                                                     // 0x005b7bd4: move $a0, $zero
    at = (v1 < 0xa0) ? 1 : 0;                                   // 0x005b7bd8: slti $at, $v1, 0xa0
    if (at == 0) goto label_0x5b7be8;                           // 0x005b7bdc: beqz $at, 0x5b7be8
    /* nop */                                                   // 0x005b7be0: nop 
    a0 = a1;                                                    // 0x005b7be4: move $a0, $a1
label_0x5b7be8:
    if (a0 != 0) goto label_0x5b7c14;                           // 0x005b7be8: bnez $a0, 0x5b7c14
    v0 = 2;                                                     // 0x005b7bec: addiu $v0, $zero, 2
    v0 = (v1 < 0xe0) ? 1 : 0;                                   // 0x005b7bf0: slti $v0, $v1, 0xe0
    v0 = v0 ^ 1;                                                // 0x005b7bf4: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x5b7c04;                           // 0x005b7bf8: beqz $v0, 0x5b7c04
    /* nop */                                                   // 0x005b7bfc: nop 
    v0 = (v1 < 0x100) ? 1 : 0;                                  // 0x005b7c00: slti $v0, $v1, 0x100
label_0x5b7c04:
    if (v0 != 0) goto label_0x5b7c10;                           // 0x005b7c04: bnez $v0, 0x5b7c10
    /* nop */                                                   // 0x005b7c08: nop 
    a1 = 0;                                                     // 0x005b7c0c: move $a1, $zero
label_0x5b7c10:
    v0 = 2;                                                     // 0x005b7c10: addiu $v0, $zero, 2
label_0x5b7c14:
    v1 = 1;                                                     // 0x005b7c14: addiu $v1, $zero, 1
    if (a1 == 0) v0 = v1;                                       // 0x005b7c18: movz $v0, $v1, $a1
label_0x5b7c1c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b7c1c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b7c20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b7c24: lq $s0, 0($sp)
    return;                                                     // 0x005b7c28: jr $ra
    sp = sp + 0x30;                                             // 0x005b7c2c: addiu $sp, $sp, 0x30
}
void func_005c6ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c6ce0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c6ce4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c6ce8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c6cec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005c6cf0: move $s1, $a0
    s0 = a1;                                                    // 0x005c6cf4: move $s0, $a1
    func_005c57a0();  // 5c57a0                                 // 0x005c6cf8: jal 0x5c57a0
    a1 = 1;                                                     // 0x005c6cfc: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x5c6d10;                           // 0x005c6d00: beqz $v0, 0x5c6d10
    /* nop */                                                   // 0x005c6d04: nop 
    goto label_0x5c6db8;                                        // 0x005c6d08: b 0x5c6db8
    v0 = 1;                                                     // 0x005c6d0c: addiu $v0, $zero, 1
label_0x5c6d10:
    a1 = *(uint8_t*)(s0);                                       // 0x005c6d10: lbu $a1, 0($s0)
    func_005c5ad0();  // 5c5ad0                                 // 0x005c6d14: jal 0x5c5ad0
    a0 = s1;                                                    // 0x005c6d18: move $a0, $s1
    v1 = v0 & 0xff;                                             // 0x005c6d1c: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x005c6d20: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c6db4;                          // 0x005c6d24: beq $v1, $v0, 0x5c6db4
    a1 = 1;                                                     // 0x005c6d28: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5c6db8;                          // 0x005c6d2c: beq $v1, $a1, 0x5c6db8
    v0 = 1;                                                     // 0x005c6d30: addiu $v0, $zero, 1
    if (v1 == 0) goto label_0x5c6d44;                           // 0x005c6d34: beqz $v1, 0x5c6d44
    /* nop */                                                   // 0x005c6d38: nop 
    goto label_0x5c6db4;                                        // 0x005c6d3c: b 0x5c6db4
    /* nop */                                                   // 0x005c6d40: nop 
label_0x5c6d44:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x005c6d44: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x168;                                            // 0x005c6d48: andi $v0, $v0, 0x168
    if (v0 != 0) goto label_0x5c6db4;                           // 0x005c6d4c: bnez $v0, 0x5c6db4
    /* nop */                                                   // 0x005c6d50: nop 
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x005c6d54: lbu $v0, 9($s1)
    v1 = 0x2f;                                                  // 0x005c6d58: addiu $v1, $zero, 0x2f
    if (v0 == v1) goto label_0x5c6db4;                          // 0x005c6d5c: beq $v0, $v1, 0x5c6db4
    /* nop */                                                   // 0x005c6d60: nop 
    v0 = *(uint8_t*)(s0);                                       // 0x005c6d64: lbu $v0, 0($s0)
    a0 = s1;                                                    // 0x005c6d68: move $a0, $s1
    *(uint8_t*)((s1) + 0xc8f) = v0;                             // 0x005c6d6c: sb $v0, 0xc8f($s1)
    v0 = *(uint16_t*)((s1) + 0xd96);                            // 0x005c6d70: lhu $v0, 0xd96($s1)
    v0 = v0 | 0x40;                                             // 0x005c6d74: ori $v0, $v0, 0x40
    *(uint16_t*)((s1) + 0xd96) = v0;                            // 0x005c6d78: sh $v0, 0xd96($s1)
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x005c6d7c: sb $a1, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005c6d80: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005c6d84: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005c6d88: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005c6d8c: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x005c6d90: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x005c6d94: jal 0x65d140
    a1 = 1;                                                     // 0x005c6d98: addiu $a1, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x005c6d9c: lbu $v1, 0xc8c($s1)
    v0 = *(uint8_t*)((s1) + 0xc8f);                             // 0x005c6da0: lbu $v0, 0xc8f($s1)
    if (v1 == v0) goto label_0x5c6db4;                          // 0x005c6da4: beq $v1, $v0, 0x5c6db4
    a0 = 6;                                                     // 0x005c6da8: addiu $a0, $zero, 6
    func_001b7f90();  // 1b7f90                                 // 0x005c6dac: jal 0x1b7f90
    a1 = 0;                                                     // 0x005c6db0: move $a1, $zero
label_0x5c6db4:
    v0 = 1;                                                     // 0x005c6db4: addiu $v0, $zero, 1
label_0x5c6db8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c6db8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c6dbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c6dc0: lq $s0, 0($sp)
    return;                                                     // 0x005c6dc4: jr $ra
    sp = sp + 0x30;                                             // 0x005c6dc8: addiu $sp, $sp, 0x30
}
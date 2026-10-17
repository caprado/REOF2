void func_0059eaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0059eaf0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0059eaf4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059eaf8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059eafc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059eb00: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059eb04: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059eb08: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0059eb0c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0059eb10: sq $s0, 0($sp)
    v0 = a1 - s2;                                               // 0x0059eb14: subu $v0, $a1, $s2
    if (v0 >= 0) goto label_0x59eb28;                           // 0x0059eb18: bgez $v0, 0x59eb28
    s0 = v0 >> 1;                                               // 0x0059eb1c: sra $s0, $v0, 1
    v0 = v0 + 1;                                                // 0x0059eb20: addiu $v0, $v0, 1
    s0 = v0 >> 1;                                               // 0x0059eb24: sra $s0, $v0, 1
label_0x59eb28:
    s1 = 0x5e << 16;                                            // 0x0059eb28: lui $s1, 0x5e
    goto label_0x59ebb0;                                        // 0x0059eb2c: b 0x59ebb0
    s1 = 0x005e5a20;  // s1 + 0x5a20                            // 0x0059eb30: addiu $s1, $s1, 0x5a20
label_0x59eb34:
    v0 = v0 & 0xff;                                             // 0x0059eb34: andi $v0, $v0, 0xff
    if (s0 != v0) goto label_0x59eb90;                          // 0x0059eb38: bne $s0, $v0, 0x59eb90
    s1 = s1 + 1;                                                // 0x0059eb3c: addiu $s1, $s1, 1
    s5 = s2;                                                    // 0x0059eb40: move $s5, $s2
    goto label_0x59eb70;                                        // 0x0059eb44: b 0x59eb70
    s4 = s0;                                                    // 0x0059eb48: move $s4, $s0
label_0x59eb4c:
    a0 = *(uint8_t*)(s5);                                       // 0x0059eb4c: lbu $a0, 0($s5)
    s3 = *(uint8_t*)(s1);                                       // 0x0059eb50: lbu $s3, 0($s1)
    func_0059eac0();  // 59eac0                                 // 0x0059eb54: jal 0x59eac0
    s5 = s5 + 2;                                                // 0x0059eb58: addiu $s5, $s5, 2
    v0 = v0 & 0xff;                                             // 0x0059eb5c: andi $v0, $v0, 0xff
    if (s3 != v0) goto label_0x59eb78;                          // 0x0059eb60: bne $s3, $v0, 0x59eb78
    /* nop */                                                   // 0x0059eb64: nop 
    s4 = s4 + -1;                                               // 0x0059eb68: addiu $s4, $s4, -1
    s1 = s1 + 1;                                                // 0x0059eb6c: addiu $s1, $s1, 1
label_0x59eb70:
    if (s4 > 0) goto label_0x59eb4c;                            // 0x0059eb70: bgtz $s4, 0x59eb4c
    /* nop */                                                   // 0x0059eb74: nop 
label_0x59eb78:
    if (s4 != 0) goto label_0x59eb88;                           // 0x0059eb78: bnez $s4, 0x59eb88
    v0 = s1;                                                    // 0x0059eb7c: move $v0, $s1
    goto label_0x59ebc4;                                        // 0x0059eb80: b 0x59ebc4
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059eb84: ld $ra, 0x60($sp)
label_0x59eb88:
    goto label_0x59eb94;                                        // 0x0059eb88: b 0x59eb94
    s1 = s1 + s4;                                               // 0x0059eb8c: addu $s1, $s1, $s4
label_0x59eb90:
    s1 = s1 + v0;                                               // 0x0059eb90: addu $s1, $s1, $v0
label_0x59eb94:
    v0 = *(uint8_t*)(s1);                                       // 0x0059eb94: lbu $v0, 0($s1)
    s1 = s1 + 1;                                                // 0x0059eb98: addiu $s1, $s1, 1
    /* nop */                                                   // 0x0059eb9c: nop 
    /* nop */                                                   // 0x0059eba0: nop 
    /* nop */                                                   // 0x0059eba4: nop 
    if (v0 != 0) goto label_0x59eb94;                           // 0x0059eba8: bnez $v0, 0x59eb94
    /* nop */                                                   // 0x0059ebac: nop 
label_0x59ebb0:
    v0 = *(uint8_t*)(s1);                                       // 0x0059ebb0: lbu $v0, 0($s1)
    if (v0 != 0) goto label_0x59eb34;                           // 0x0059ebb4: bnez $v0, 0x59eb34
    /* nop */                                                   // 0x0059ebb8: nop 
    v0 = 0;                                                     // 0x0059ebbc: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059ebc0: ld $ra, 0x60($sp)
label_0x59ebc4:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059ebc4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059ebc8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059ebcc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059ebd0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059ebd4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059ebd8: lq $s0, 0($sp)
    return;                                                     // 0x0059ebdc: jr $ra
    sp = sp + 0x70;                                             // 0x0059ebe0: addiu $sp, $sp, 0x70
}
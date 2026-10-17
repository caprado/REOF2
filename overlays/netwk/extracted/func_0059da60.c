void func_0059da60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0059da60: addiu $sp, $sp, -0x60
    v0 = 0x68 << 16;                                            // 0x0059da64: lui $v0, 0x68
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0059da68: sd $ra, 0x50($sp)
    v1 = a0 << 3;                                               // 0x0059da6c: sll $v1, $a0, 3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059da70: sq $s4, 0x40($sp)
    v0 = 0x006827c0;  // v0 + 0x27c0                            // 0x0059da74: addiu $v0, $v0, 0x27c0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059da78: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059da7c: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0059da80: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059da84: sq $s1, 0x10($sp)
    v1 = v1 - s2;                                               // 0x0059da88: subu $v1, $v1, $s2
    *(vec128_t*)(sp) = s0;                                      // 0x0059da8c: sq $s0, 0($sp)
    v1 = v1 << 2;                                               // 0x0059da90: sll $v1, $v1, 2
    s1 = a1;                                                    // 0x0059da94: move $s1, $a1
    s3 = v0 + v1;                                               // 0x0059da98: addu $s3, $v0, $v1
    s4 = *(int32_t*)((s3) + 8);                                 // 0x0059da9c: lw $s4, 8($s3)
    goto label_0x59dae0;                                        // 0x0059daa0: b 0x59dae0
    s0 = a2;                                                    // 0x0059daa4: move $s0, $a2
label_0x59daa8:
    if (s0 < 0) goto label_0x59dabc;                            // 0x0059daa8: bltz $s0, 0x59dabc
    a0 = s4;                                                    // 0x0059daac: move $a0, $s4
    v0 = *(int16_t*)(s4);                                       // 0x0059dab0: lh $v0, 0($s4)
    if (v0 != s0) goto label_0x59dadc;                          // 0x0059dab4: bne $v0, $s0, 0x59dadc
    /* nop */                                                   // 0x0059dab8: nop 
label_0x59dabc:
    a1 = s2;                                                    // 0x0059dabc: move $a1, $s2
    func_0059dbf0();  // 59dbf0                                 // 0x0059dac0: jal 0x59dbf0
    a2 = s1;                                                    // 0x0059dac4: move $a2, $s1
    v1 = -1;                                                    // 0x0059dac8: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x59dadc;                          // 0x0059dacc: bne $v0, $v1, 0x59dadc
    /* nop */                                                   // 0x0059dad0: nop 
    goto label_0x59db40;                                        // 0x0059dad4: b 0x59db40
    v0 = v1;                                                    // 0x0059dad8: move $v0, $v1
label_0x59dadc:
    s4 = *(int32_t*)((s4) + 0xc);                               // 0x0059dadc: lw $s4, 0xc($s4)
label_0x59dae0:
    if (s4 != 0) goto label_0x59daa8;                           // 0x0059dae0: bnez $s4, 0x59daa8
    /* nop */                                                   // 0x0059dae4: nop 
    if (s3 == 0) goto label_0x59dafc;                           // 0x0059dae8: beqz $s3, 0x59dafc
    v0 = -1;                                                    // 0x0059daec: addiu $v0, $zero, -1
    s0 = *(int32_t*)((s3) + 8);                                 // 0x0059daf0: lw $s0, 8($s3)
    if (s0 != 0) goto label_0x59db04;                           // 0x0059daf4: bnez $s0, 0x59db04
    /* nop */                                                   // 0x0059daf8: nop 
label_0x59dafc:
    goto label_0x59db44;                                        // 0x0059dafc: b 0x59db44
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059db00: ld $ra, 0x50($sp)
label_0x59db04:
    goto label_0x59db28;                                        // 0x0059db04: b 0x59db28
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x0059db08: lw $a0, 0xc($s0)
label_0x59db0c:
    v1 = *(uint16_t*)((a0) + 8);                                // 0x0059db0c: lhu $v1, 8($a0)
    v0 = *(uint16_t*)((s0) + 8);                                // 0x0059db10: lhu $v0, 8($s0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0059db14: slt $at, $v0, $v1
    if (at == 0) goto label_0x59db24;                           // 0x0059db18: beqz $at, 0x59db24
    /* nop */                                                   // 0x0059db1c: nop 
    s0 = a0;                                                    // 0x0059db20: move $s0, $a0
label_0x59db24:
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x0059db24: lw $a0, 0xc($a0)
label_0x59db28:
    if (a0 != 0) goto label_0x59db0c;                           // 0x0059db28: bnez $a0, 0x59db0c
    a1 = s2;                                                    // 0x0059db2c: move $a1, $s2
    a2 = s1;                                                    // 0x0059db30: move $a2, $s1
    func_0059dd70();  // 59dd70                                 // 0x0059db34: jal 0x59dd70
    a0 = s0;                                                    // 0x0059db38: move $a0, $s0
    v0 = *(int16_t*)(s0);                                       // 0x0059db3c: lh $v0, 0($s0)
label_0x59db40:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059db40: ld $ra, 0x50($sp)
label_0x59db44:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059db44: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059db48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059db4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059db50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059db54: lq $s0, 0($sp)
    return;                                                     // 0x0059db58: jr $ra
    sp = sp + 0x60;                                             // 0x0059db5c: addiu $sp, $sp, 0x60
}
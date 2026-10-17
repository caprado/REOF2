void func_007e5a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007e5a60: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007e5a64: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e5a68: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e5a6c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e5a70: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e5a74: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007e5a78: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007e5a7c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x007e5a80: move $s1, $zero
    v1 = s2 + s1;                                               // 0x007e5a84: addu $v1, $s2, $s1
label_0x7e5a88:
    s0 = *(uint8_t*)((v1) + 0xc94);                             // 0x007e5a88: lbu $s0, 0xc94($v1)
    if (s0 == 0) goto label_0x7e5b1c;                           // 0x007e5a8c: beqz $s0, 0x7e5b1c
    /* nop */                                                   // 0x007e5a90: nop 
    v1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x007e5a94: lbu $v1, 0xc8c($s2)
    if (s0 == v1) goto label_0x7e5b1c;                          // 0x007e5a98: beq $s0, $v1, 0x7e5b1c
    a0 = s0 << 4;                                               // 0x007e5a9c: sll $a0, $s0, 4
    v1 = 0x39 << 16;                                            // 0x007e5aa0: lui $v1, 0x39
    a0 = a0 - s0;                                               // 0x007e5aa4: subu $a0, $a0, $s0
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e5aa8: addiu $v1, $v1, 0x7b40
    a0 = a0 << 2;                                               // 0x007e5aac: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007e5ab0: addu $v1, $v1, $a0
    a0 = *(int16_t*)((v1) + 6);                                 // 0x007e5ab4: lh $a0, 6($v1)
    v1 = (a0 < 0x17) ? 1 : 0;                                   // 0x007e5ab8: slti $v1, $a0, 0x17
    if (v1 != 0) goto label_0x7e5b1c;                           // 0x007e5abc: bnez $v1, 0x7e5b1c
    at = (a0 < 0x1c) ? 1 : 0;                                   // 0x007e5ac0: slti $at, $a0, 0x1c
    if (at == 0) goto label_0x7e5b1c;                           // 0x007e5ac4: beqz $at, 0x7e5b1c
    v1 = 0x17;                                                  // 0x007e5ac8: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x7e5b1c;                          // 0x007e5acc: beq $a0, $v1, 0x7e5b1c
    s3 = a0 + -0x17;                                            // 0x007e5ad0: addiu $s3, $a0, -0x17
    goto label_0x7e5b10;                                        // 0x007e5ad4: b 0x7e5b10
    s4 = 0;                                                     // 0x007e5ad8: move $s4, $zero
label_0x7e5adc:
    v0 = s4 + 0x101;                                            // 0x007e5adc: addiu $v0, $s4, 0x101
    a0 = s2;                                                    // 0x007e5ae0: move $a0, $s2
    func_007e7b50();  // 7e7b50                                 // 0x007e5ae4: jal 0x7e7b50
    a1 = v0 & 0xffff;                                           // 0x007e5ae8: andi $a1, $v0, 0xffff
    at = (s4 < s3) ? 1 : 0;                                     // 0x007e5aec: slt $at, $s4, $s3
    if (at == 0) goto label_0x7e5b0c;                           // 0x007e5af0: beqz $at, 0x7e5b0c
    a2 = v0 & 0xff;                                             // 0x007e5af4: andi $a2, $v0, 0xff
    a1 = s0;                                                    // 0x007e5af8: move $a1, $s0
    func_007e5b50();  // 7e5b50                                 // 0x007e5afc: jal 0x7e5b50
    a0 = s2;                                                    // 0x007e5b00: move $a0, $s2
    goto label_0x7e5b20;                                        // 0x007e5b04: b 0x7e5b20
    s1 = s1 + 1;                                                // 0x007e5b08: addiu $s1, $s1, 1
label_0x7e5b0c:
    s4 = s4 + 1;                                                // 0x007e5b0c: addiu $s4, $s4, 1
label_0x7e5b10:
    v1 = (s4 < 5) ? 1 : 0;                                      // 0x007e5b10: slti $v1, $s4, 5
    if (v1 != 0) goto label_0x7e5adc;                           // 0x007e5b14: bnez $v1, 0x7e5adc
    /* nop */                                                   // 0x007e5b18: nop 
label_0x7e5b1c:
    s1 = s1 + 1;                                                // 0x007e5b1c: addiu $s1, $s1, 1
label_0x7e5b20:
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x007e5b20: slti $v1, $s1, 4
    if (v1 != 0) goto label_0x7e5a88;                           // 0x007e5b24: bnez $v1, 0x7e5a88
    v1 = s2 + s1;                                               // 0x007e5b28: addu $v1, $s2, $s1
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007e5b2c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e5b30: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e5b34: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e5b38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e5b3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e5b40: lq $s0, 0($sp)
    return;                                                     // 0x007e5b44: jr $ra
    sp = sp + 0x60;                                             // 0x007e5b48: addiu $sp, $sp, 0x60
}
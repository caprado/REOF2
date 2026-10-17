void func_00627d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00627d40: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00627d44: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00627d48: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00627d4c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00627d50: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00627d54: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00627d58: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x627da0;                           // 0x00627d5c: bnez $v1, 0x627da0
    s3 = a0;                                                    // 0x00627d60: move $s3, $a0
    a0 = 1;                                                     // 0x00627d64: addiu $a0, $zero, 1
    *(uint8_t*)((s3) + 8) = a0;                                 // 0x00627d68: sb $a0, 8($s3)
    *(uint8_t*)((s3) + 1) = a0;                                 // 0x00627d6c: sb $a0, 1($s3)
    v0 = *(int32_t*)((s3) + 0x1f4);                             // 0x00627d70: lw $v0, 0x1f4($s3)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x00627d74: lw $v0, 0x18($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00627d78: jal 0x1ae5c0
    *(uint32_t*)((s3) + 0x1f8) = v0;                            // 0x00627d7c: sw $v0, 0x1f8($s3)
    v1 = v0 & 0xffff;                                           // 0x00627d80: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x00627d84: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x00627d88: sll $v1, $v1, 0xc
    *(uint16_t*)((s3) + 0x9c) = v1;                             // 0x00627d8c: sh $v1, 0x9c($s3)
    v1 = *(uint16_t*)((s3) + 0x204);                            // 0x00627d90: lhu $v1, 0x204($s3)
    v1 = v1 ^ 0x32;                                             // 0x00627d94: xori $v1, $v1, 0x32
    v1 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x00627d98: sltiu $v1, $v1, 1
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x00627d9c: sh $v1, 0xc($s3)
label_0x627da0:
    v1 = *(int16_t*)((s3) + 0xe);                               // 0x00627da0: lh $v1, 0xe($s3)
    v1 = v1 + -2;                                               // 0x00627da4: addiu $v1, $v1, -2
    *(uint16_t*)((s3) + 0xe) = v1;                              // 0x00627da8: sh $v1, 0xe($s3)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00627dac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00627db0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x627dd4;                           // 0x00627db4: bgez $v1, 0x627dd4
    s2 = s3 + 0x114;                                            // 0x00627db8: addiu $s2, $s3, 0x114
    func_00627920();  // 627920                                 // 0x00627dbc: jal 0x627920
    a0 = s3;                                                    // 0x00627dc0: move $a0, $s3
    func_00626970();  // 626970                                 // 0x00627dc4: jal 0x626970
    a0 = s3;                                                    // 0x00627dc8: move $a0, $s3
    goto label_0x627e44;                                        // 0x00627dcc: b 0x627e44
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00627dd0: ld $ra, 0x40($sp)
label_0x627dd4:
    goto label_0x627e24;                                        // 0x00627dd4: b 0x627e24
    s0 = 0;                                                     // 0x00627dd8: move $s0, $zero
label_0x627ddc:
    v0 = s0 << 1;                                               // 0x00627ddc: sll $v0, $s0, 1
    v1 = s2 + v1;                                               // 0x00627de0: addu $v1, $s2, $v1
    v0 = s2 + v0;                                               // 0x00627de4: addu $v0, $s2, $v0
    s1 = *(int32_t*)((v1) + 0x20);                              // 0x00627de8: lw $s1, 0x20($v1)
    a0 = s3;                                                    // 0x00627dec: move $a0, $s3
    a2 = *(int16_t*)(v0);                                       // 0x00627df0: lh $a2, 0($v0)
    func_006272b0();  // 6272b0                                 // 0x00627df4: jal 0x6272b0
    a1 = s1;                                                    // 0x00627df8: move $a1, $s1
    v1 = s3 + s0;                                               // 0x00627dfc: addu $v1, $s3, $s0
    a0 = v0 & 0xff;                                             // 0x00627e00: andi $a0, $v0, 0xff
    if (a0 == 0) goto label_0x627e20;                           // 0x00627e04: beqz $a0, 0x627e20
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x00627e08: sb $v0, 0xf4($v1)
    v1 = *(int16_t*)((s3) + 0xc);                               // 0x00627e0c: lh $v1, 0xc($s3)
    if (v1 != s0) goto label_0x627e20;                          // 0x00627e10: bne $v1, $s0, 0x627e20
    /* nop */                                                   // 0x00627e14: nop 
    v1 = *(int16_t*)((s3) + 0x9c);                              // 0x00627e18: lh $v1, 0x9c($s3)
    *(uint16_t*)((s1) + 0x34) = v1;                             // 0x00627e1c: sh $v1, 0x34($s1)
label_0x627e20:
    s0 = s0 + 1;                                                // 0x00627e20: addiu $s0, $s0, 1
label_0x627e24:
    v1 = *(uint8_t*)((s3) + 0x31);                              // 0x00627e24: lbu $v1, 0x31($s3)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00627e28: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x627ddc;                           // 0x00627e2c: bnez $v1, 0x627ddc
    v1 = s0 << 2;                                               // 0x00627e30: sll $v1, $s0, 2
    v1 = *(int16_t*)((s3) + 0x10);                              // 0x00627e34: lh $v1, 0x10($s3)
    v1 = v1 + 2;                                                // 0x00627e38: addiu $v1, $v1, 2
    *(uint16_t*)((s3) + 0x10) = v1;                             // 0x00627e3c: sh $v1, 0x10($s3)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00627e40: ld $ra, 0x40($sp)
label_0x627e44:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00627e44: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00627e48: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00627e4c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00627e50: lq $s0, 0($sp)
    return;                                                     // 0x00627e54: jr $ra
    sp = sp + 0x50;                                             // 0x00627e58: addiu $sp, $sp, 0x50
}
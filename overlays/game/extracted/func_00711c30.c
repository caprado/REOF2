void func_00711c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00711c30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00711c34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00711c38: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x00711c3c: jal 0x1afb10
    s0 = a0;                                                    // 0x00711c40: move $s0, $a0
    a0 = 1;                                                     // 0x00711c44: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x711d38;                          // 0x00711c48: bne $v0, $a0, 0x711d38
    /* nop */                                                   // 0x00711c4c: nop 
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x00711c50: sh $a0, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x00711c54: lw $v0, 0x68($s0)
    if (v0 == 0) goto label_0x711c6c;                           // 0x00711c58: beqz $v0, 0x711c6c
    /* nop */                                                   // 0x00711c5c: nop 
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00711c60: lh $v0, 0xc($s0)
    v0 = v0 + 1;                                                // 0x00711c64: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00711c68: sh $v0, 0xc($s0)
label_0x711c6c:
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x00711c6c: lw $v0, 0x6c($s0)
    if (v0 == 0) goto label_0x711c84;                           // 0x00711c70: beqz $v0, 0x711c84
    a0 = 1;                                                     // 0x00711c74: addiu $a0, $zero, 1
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00711c78: lh $v0, 0xc($s0)
    v0 = v0 + 1;                                                // 0x00711c7c: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00711c80: sh $v0, 0xc($s0)
label_0x711c84:
    func_001ae5c0();  // 1ae5c0                                 // 0x00711c84: jal 0x1ae5c0
    /* nop */                                                   // 0x00711c88: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00711c8c: lh $v1, 0xc($s0)
    v0 = v0 & 0xffff;                                           // 0x00711c90: andi $v0, $v0, 0xffff
    a0 = v0 & 0x7fff;                                           // 0x00711c94: andi $a0, $v0, 0x7fff
    v0 = 1;                                                     // 0x00711c98: addiu $v0, $zero, 1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00711c9c: div $zero, $a0, $v1
    /* nop */                                                   // 0x00711ca0: nop 
    /* nop */                                                   // 0x00711ca4: nop 
    v1 = hi;                                                    // 0x00711ca8: mfhi $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00711cac: sh $v1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00711cb0: lh $v1, 0xe($s0)
    if (v1 != v0) goto label_0x711ccc;                          // 0x00711cb4: bne $v1, $v0, 0x711ccc
    /* nop */                                                   // 0x00711cb8: nop 
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x00711cbc: lw $v0, 0x68($s0)
    if (v0 != 0) goto label_0x711ccc;                           // 0x00711cc0: bnez $v0, 0x711ccc
    v0 = 2;                                                     // 0x00711cc4: addiu $v0, $zero, 2
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00711cc8: sh $v0, 0xe($s0)
label_0x711ccc:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00711ccc: lh $v0, 0xe($s0)
    a1 = 1;                                                     // 0x00711cd0: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x00711cd4: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00711cd8: sh $v0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00711cdc: lh $v0, 0xe($s0)
    v0 = v0 << 2;                                               // 0x00711ce0: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00711ce4: addu $v0, $v0, $s0
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x00711ce8: lw $a0, 0x60($v0)
    func_00543620();  // 543620                                 // 0x00711cec: jal 0x543620
    a2 = 0;                                                     // 0x00711cf0: move $a2, $zero
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00711cf4: lh $v0, 0xe($s0)
    a1 = 1;                                                     // 0x00711cf8: addiu $a1, $zero, 1
    if (v0 == a1) goto label_0x711d28;                          // 0x00711cfc: beq $v0, $a1, 0x711d28
    a0 = s0;                                                    // 0x00711d00: move $a0, $s0
    func_005433f0();  // 5433f0                                 // 0x00711d04: jal 0x5433f0
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x00711d08: lw $a0, 0x70($s0)
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x00711d0c: lw $v1, 0x70($s0)
    v0 = 0x49 << 16;                                            // 0x00711d10: lui $v0, 0x49
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x00711d14: lh $a0, 0xe($s0)
    v0 = 0x00490f44;  // v0 + 0xf44                             // 0x00711d18: addiu $v0, $v0, 0xf44
    v0 = v0 + v1;                                               // 0x00711d1c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a0;                                       // 0x00711d20: sb $a0, 0($v0)
    a0 = s0;                                                    // 0x00711d24: move $a0, $s0
label_0x711d28:
    func_0058e1a0();  // 58e1a0                                 // 0x00711d28: jal 0x58e1a0
    /* nop */                                                   // 0x00711d2c: nop 
    goto label_0x711df8;                                        // 0x00711d30: b 0x711df8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00711d34: ld $ra, 0x10($sp)
label_0x711d38:
    a1 = *(int8_t*)((s0) + 4);                                  // 0x00711d38: lb $a1, 4($s0)
    v1 = 2;                                                     // 0x00711d3c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x711db0;                          // 0x00711d40: beq $a1, $v1, 0x711db0
    /* nop */                                                   // 0x00711d44: nop 
    if (a1 == a0) goto label_0x711d74;                          // 0x00711d48: beq $a1, $a0, 0x711d74
    /* nop */                                                   // 0x00711d4c: nop 
    if (a1 == 0) goto label_0x711d60;                           // 0x00711d50: beqz $a1, 0x711d60
    /* nop */                                                   // 0x00711d54: nop 
    goto label_0x711df4;                                        // 0x00711d58: b 0x711df4
    /* nop */                                                   // 0x00711d5c: nop 
label_0x711d60:
    func_001ae5c0();  // 1ae5c0                                 // 0x00711d60: jal 0x1ae5c0
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x00711d64: sb $a0, 4($s0)
    v1 = v0 & 0xffff;                                           // 0x00711d68: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x00711d6c: andi $v1, $v1, 0xf
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00711d70: sh $v1, 0xc($s0)
label_0x711d74:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00711d74: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00711d78: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00711d7c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00711d80: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00711d84: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x711df4;                           // 0x00711d88: bgez $v1, 0x711df4
    /* nop */                                                   // 0x00711d8c: nop 
    v0 = 2;                                                     // 0x00711d90: addiu $v0, $zero, 2
    a1 = 1;                                                     // 0x00711d94: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x00711d98: sb $v0, 4($s0)
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x00711d9c: lw $a0, 0x60($s0)
    func_0065f600();  // 65f600                                 // 0x00711da0: jal 0x65f600
    a2 = 0x12c;                                                 // 0x00711da4: addiu $a2, $zero, 0x12c
    goto label_0x711df4;                                        // 0x00711da8: b 0x711df4
    /* nop */                                                   // 0x00711dac: nop 
label_0x711db0:
    func_0065fb50();  // 65fb50                                 // 0x00711db0: jal 0x65fb50
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x00711db4: lw $a0, 0x60($s0)
    v1 = 2;                                                     // 0x00711db8: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x711df4;                          // 0x00711dbc: beq $v0, $v1, 0x711df4
    a1 = 1;                                                     // 0x00711dc0: addiu $a1, $zero, 1
    if (v0 == a1) goto label_0x711dec;                          // 0x00711dc4: beq $v0, $a1, 0x711dec
    a0 = s0;                                                    // 0x00711dc8: move $a0, $s0
    if (v0 == 0) goto label_0x711ddc;                           // 0x00711dcc: beqz $v0, 0x711ddc
    /* nop */                                                   // 0x00711dd0: nop 
    goto label_0x711df4;                                        // 0x00711dd4: b 0x711df4
    /* nop */                                                   // 0x00711dd8: nop 
label_0x711ddc:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x00711ddc: lw $a0, 0x64($s0)
    func_00543620();  // 543620                                 // 0x00711de0: jal 0x543620
    a2 = 0;                                                     // 0x00711de4: move $a2, $zero
    a0 = s0;                                                    // 0x00711de8: move $a0, $s0
label_0x711dec:
    func_0058e1a0();  // 58e1a0                                 // 0x00711dec: jal 0x58e1a0
    /* nop */                                                   // 0x00711df0: nop 
label_0x711df4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00711df4: ld $ra, 0x10($sp)
label_0x711df8:
    s0 = *(vec128_t*)(sp);                                      // 0x00711df8: lq $s0, 0($sp)
    return;                                                     // 0x00711dfc: jr $ra
    sp = sp + 0x20;                                             // 0x00711e00: addiu $sp, $sp, 0x20
}
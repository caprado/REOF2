void func_00568d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00568d50: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00568d54: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00568d58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00568d5c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00568d60: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x568e04;                          // 0x00568d64: beq $v1, $v0, 0x568e04
    s0 = a0;                                                    // 0x00568d68: move $s0, $a0
    v0 = 3;                                                     // 0x00568d6c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x568df4;                          // 0x00568d70: beq $v1, $v0, 0x568df4
    a0 = s0;                                                    // 0x00568d74: move $a0, $s0
    v0 = 2;                                                     // 0x00568d78: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x568df4;                          // 0x00568d7c: beq $v1, $v0, 0x568df4
    /* nop */                                                   // 0x00568d80: nop 
    if (v1 == 0) goto label_0x568d94;                           // 0x00568d84: beqz $v1, 0x568d94
    /* nop */                                                   // 0x00568d88: nop 
    goto label_0x568e58;                                        // 0x00568d8c: b 0x568e58
    v0 = 0;                                                     // 0x00568d90: move $v0, $zero
label_0x568d94:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568d94: lw $a1, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x00568d98: lui $v0, 0xff7f
    a0 = 0xff7fffff;  // v0 | 0xffff                            // 0x00568d9c: ori $a0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x00568da0: lui $v1, 0x73
    v1 = 0x00729018;  // v1 + -0x6fe8                           // 0x00568da4: addiu $v1, $v1, -0x6fe8
    v0 = 1;                                                     // 0x00568da8: addiu $v0, $zero, 1
    a0 = a1 & a0;                                               // 0x00568dac: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00568db0: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00568db4: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x00568db8: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x00568dbc: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00568dc0: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00568dc4: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x568de0;                          // 0x00568dc8: bne $v1, $v0, 0x568de0
    /* nop */                                                   // 0x00568dcc: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568dd0: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x00568dd4: ori $v0, $v0, 0x200
    goto label_0x568e54;                                        // 0x00568dd8: b 0x568e54
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568ddc: sw $v0, 0xbbc($s0)
label_0x568de0:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568de0: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x00568de4: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x00568de8: and $v0, $v1, $v0
    goto label_0x568e54;                                        // 0x00568dec: b 0x568e54
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568df0: sw $v0, 0xbbc($s0)
label_0x568df4:
    func_00636960();  // 636960                                 // 0x00568df4: jal 0x636960
    /* nop */                                                   // 0x00568df8: nop 
    goto label_0x568e54;                                        // 0x00568dfc: b 0x568e54
    /* nop */                                                   // 0x00568e00: nop 
label_0x568e04:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568e04: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x00568e08: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x568e54;                           // 0x00568e0c: bnez $v0, 0x568e54
    /* nop */                                                   // 0x00568e10: nop 
    func_00636960();  // 636960                                 // 0x00568e14: jal 0x636960
    /* nop */                                                   // 0x00568e18: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00568e1c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00568e20: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x568e54;                            // 0x00568e24: bgtz $v0, 0x568e54
    /* nop */                                                   // 0x00568e28: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00568e2c: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00568e30: slti $at, $v0, 2
    if (at != 0) goto label_0x568e54;                           // 0x00568e34: bnez $at, 0x568e54
    v0 = 5;                                                     // 0x00568e38: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x00568e3c: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568e40: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00568e44: jal 0x65d140
    a1 = 1;                                                     // 0x00568e48: addiu $a1, $zero, 1
    goto label_0x568e58;                                        // 0x00568e4c: b 0x568e58
    v0 = 1;                                                     // 0x00568e50: addiu $v0, $zero, 1
label_0x568e54:
    v0 = 0;                                                     // 0x00568e54: move $v0, $zero
label_0x568e58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568e58: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00568e5c: lq $s0, 0($sp)
    return;                                                     // 0x00568e60: jr $ra
    sp = sp + 0x20;                                             // 0x00568e64: addiu $sp, $sp, 0x20
}
void func_006d0d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d0d60: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006d0d64: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d0d68: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d0d6c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d0d70: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0d74: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d0d78: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006d0d7c: sd $s7, 0x38($sp)
    s7 = a3;                                                    // 0x006d0d80: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006d0d84: sd $fp, 0x40($sp)
    fp = a2;                                                    // 0x006d0d88: move $fp, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d0d8c: sd $s2, 0x10($sp)
    s6 = t0;                                                    // 0x006d0d90: move $s6, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0d94: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d0d98: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0d9c: sd $s5, 0x28($sp)
    if (v0 == 0) goto label_0x6d0e54;                           // 0x006d0da0: beqz $v0, 0x6d0e54
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d0da4: sd $ra, 0x48($sp)
    s5 = 0x9f8 << 16;                                           // 0x006d0da8: lui $s5, 0x9f8
    s4 = 0xff << 16;                                            // 0x006d0dac: lui $s4, 0xff
    s3 = 7 << 16;                                               // 0x006d0db0: lui $s3, 7
    s5 = 0x09f8ed17;  // s5 | 0xed17                            // 0x006d0db4: ori $s5, $s5, 0xed17
    s4 = 0x00ffffff;  // s4 | 0xffff                            // 0x006d0db8: ori $s4, $s4, 0xffff
    s2 = 0xff00 << 16;                                          // 0x006d0dbc: lui $s2, 0xff00
    s3 = 0x0007ffff;  // s3 | 0xffff                            // 0x006d0dc0: ori $s3, $s3, 0xffff
    a0 = s0 - fp;                                               // 0x006d0dc4: subu $a0, $s0, $fp
label_0x6d0dc8:
    a1 = s7;                                                    // 0x006d0dc8: move $a1, $s7
    func_006cff38();  // 6cff38                                 // 0x006d0dcc: jal 0x6cff38
    a2 = s6;                                                    // 0x006d0dd0: move $a2, $s6
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d0e48; }          // 0x006d0dd4: blezl $v0, 0x6d0e48
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0dd8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006d0ddc: lw $v0, 0($s0)
    a2 = 0xff << 16;                                            // 0x006d0de0: lui $a2, 0xff
    v0 = v0 ^ s5;                                               // 0x006d0de4: xor $v0, $v0, $s5
    v1 = v0 << 0x18;                                            // 0x006d0de8: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006d0dec: sra $v0, $v0, 8
    v1 = v1 & s2;                                               // 0x006d0df0: and $v1, $v1, $s2
    v0 = v0 & s4;                                               // 0x006d0df4: and $v0, $v0, $s4
    v0 = v0 | v1;                                               // 0x006d0df8: or $v0, $v0, $v1
    v1 = 0xfff8 << 16;                                          // 0x006d0dfc: lui $v1, 0xfff8
    a0 = v0 << 0x13;                                            // 0x006d0e00: sll $a0, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x006d0e04: sra $v0, $v0, 0xd
    a0 = a0 & v1;                                               // 0x006d0e08: and $a0, $a0, $v1
    v0 = v0 & s3;                                               // 0x006d0e0c: and $v0, $v0, $s3
    v0 = v0 | a0;                                               // 0x006d0e10: or $v0, $v0, $a0
    a1 = v0 << 0x10;                                            // 0x006d0e14: sll $a1, $v0, 0x10
    v1 = v0 << 8;                                               // 0x006d0e18: sll $v1, $v0, 8
    a0 = v0 >> 8;                                               // 0x006d0e1c: sra $a0, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x006d0e20: sra $v0, $v0, 0x10
    v1 = v1 & 0xff00;                                           // 0x006d0e24: andi $v1, $v1, 0xff00
    a0 = a0 & a2;                                               // 0x006d0e28: and $a0, $a0, $a2
    v0 = v0 & 0xff;                                             // 0x006d0e2c: andi $v0, $v0, 0xff
    a1 = a1 & s2;                                               // 0x006d0e30: and $a1, $a1, $s2
    v1 = v1 | a0;                                               // 0x006d0e34: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x006d0e38: or $v0, $v0, $a1
    v1 = v1 | v0;                                               // 0x006d0e3c: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006d0e40: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x006d0e44: addiu $s0, $s0, 4
label_0x6d0e48:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0e48: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0dc8;                           // 0x006d0e4c: bnez $v0, 0x6d0dc8
    a0 = s0 - fp;                                               // 0x006d0e50: subu $a0, $s0, $fp
label_0x6d0e54:
    s0 = *(int64_t*)(sp);                                       // 0x006d0e54: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d0e58: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d0e5c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d0e60: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d0e64: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d0e68: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d0e6c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d0e70: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006d0e74: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006d0e78: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d0e7c: ld $ra, 0x48($sp)
    return;                                                     // 0x006d0e80: jr $ra
    sp = sp + 0x50;                                             // 0x006d0e84: addiu $sp, $sp, 0x50
}
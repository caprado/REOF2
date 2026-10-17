void func_00715da8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00715da8: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x00715dac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715db0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715db4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715db8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715dbc: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00715dc0: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00715dc4: sd $s6, 0x30($sp)
    s6 = a3;                                                    // 0x00715dc8: move $s6, $a3
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00715dcc: sd $s7, 0x38($sp)
    s7 = a2;                                                    // 0x00715dd0: move $s7, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715dd4: sd $s2, 0x10($sp)
    s5 = t0;                                                    // 0x00715dd8: move $s5, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715ddc: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715de0: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x00715de4: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x715e80;                           // 0x00715de8: beqz $v0, 0x715e80
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00715dec: sd $ra, 0x48($sp)
    s4 = 0xa951 << 16;                                          // 0x00715df0: lui $s4, 0xa951
    s3 = 0xff << 16;                                            // 0x00715df4: lui $s3, 0xff
    fp = 0xff << 16;                                            // 0x00715df8: lui $fp, 0xff
    s2 = 0xff00 << 16;                                          // 0x00715dfc: lui $s2, 0xff00
    s4 = 0xa95128c3;  // s4 | 0x28c3                            // 0x00715e00: ori $s4, $s4, 0x28c3
    s3 = 0x00ffffff;  // s3 | 0xffff                            // 0x00715e04: ori $s3, $s3, 0xffff
    a0 = s0 - s7;                                               // 0x00715e08: subu $a0, $s0, $s7
    /* nop */                                                   // 0x00715e0c: nop 
label_0x715e10:
    a1 = s6;                                                    // 0x00715e10: move $a1, $s6
    func_00715090();  // 715090                                 // 0x00715e14: jal 0x715090
    a2 = s5;                                                    // 0x00715e18: move $a2, $s5
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x715e74; }          // 0x00715e1c: blezl $v0, 0x715e74
    /* (delay slot executed only when the branch above is taken) */  // 0x00715e20: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x00715e24: lw $v1, 0($s0)
    a1 = v1 << 0x10;                                            // 0x00715e28: sll $a1, $v1, 0x10
    v0 = v1 << 8;                                               // 0x00715e2c: sll $v0, $v1, 8
    a0 = v1 >> 8;                                               // 0x00715e30: sra $a0, $v1, 8
    v1 = v1 >> 0x10;                                            // 0x00715e34: sra $v1, $v1, 0x10
    v0 = v0 & 0xff00;                                           // 0x00715e38: andi $v0, $v0, 0xff00
    a0 = a0 & fp;                                               // 0x00715e3c: and $a0, $a0, $fp
    v1 = v1 & 0xff;                                             // 0x00715e40: andi $v1, $v1, 0xff
    a1 = a1 & s2;                                               // 0x00715e44: and $a1, $a1, $s2
    v1 = v1 | a1;                                               // 0x00715e48: or $v1, $v1, $a1
    v0 = v0 | a0;                                               // 0x00715e4c: or $v0, $v0, $a0
    v0 = v0 | v1;                                               // 0x00715e50: or $v0, $v0, $v1
    v0 = v0 ^ s4;                                               // 0x00715e54: xor $v0, $v0, $s4
    v1 = v0 << 0x18;                                            // 0x00715e58: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x00715e5c: sra $v0, $v0, 8
    v0 = v0 & s3;                                               // 0x00715e60: and $v0, $v0, $s3
    v1 = v1 & s2;                                               // 0x00715e64: and $v1, $v1, $s2
    v0 = v0 | v1;                                               // 0x00715e68: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x00715e6c: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715e70: addiu $s0, $s0, 4
label_0x715e74:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715e74: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715e10;                           // 0x00715e78: bnez $v0, 0x715e10
    a0 = s0 - s7;                                               // 0x00715e7c: subu $a0, $s0, $s7
label_0x715e80:
    s0 = *(int64_t*)(sp);                                       // 0x00715e80: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x00715e84: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715e88: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715e8c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715e90: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00715e94: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715e98: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715e9c: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00715ea0: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x00715ea4: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00715ea8: ld $ra, 0x48($sp)
    return;                                                     // 0x00715eac: jr $ra
    sp = sp + 0x50;                                             // 0x00715eb0: addiu $sp, $sp, 0x50
}
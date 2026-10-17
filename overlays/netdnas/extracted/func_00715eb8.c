void func_00715eb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00715eb8: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x00715ebc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715ec0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715ec4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715ec8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715ecc: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00715ed0: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00715ed4: sd $s7, 0x38($sp)
    s7 = a3;                                                    // 0x00715ed8: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x00715edc: sd $fp, 0x40($sp)
    fp = a2;                                                    // 0x00715ee0: move $fp, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715ee4: sd $s2, 0x10($sp)
    s6 = t0;                                                    // 0x00715ee8: move $s6, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715eec: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715ef0: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00715ef4: sd $s5, 0x28($sp)
    if (v0 == 0) goto label_0x715fac;                           // 0x00715ef8: beqz $v0, 0x715fac
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00715efc: sd $ra, 0x48($sp)
    s5 = 0x9f8 << 16;                                           // 0x00715f00: lui $s5, 0x9f8
    s4 = 0xff << 16;                                            // 0x00715f04: lui $s4, 0xff
    s3 = 7 << 16;                                               // 0x00715f08: lui $s3, 7
    s5 = 0x09f8ed17;  // s5 | 0xed17                            // 0x00715f0c: ori $s5, $s5, 0xed17
    s4 = 0x00ffffff;  // s4 | 0xffff                            // 0x00715f10: ori $s4, $s4, 0xffff
    s2 = 0xff00 << 16;                                          // 0x00715f14: lui $s2, 0xff00
    s3 = 0x0007ffff;  // s3 | 0xffff                            // 0x00715f18: ori $s3, $s3, 0xffff
    a0 = s0 - fp;                                               // 0x00715f1c: subu $a0, $s0, $fp
label_0x715f20:
    a1 = s7;                                                    // 0x00715f20: move $a1, $s7
    func_00715090();  // 715090                                 // 0x00715f24: jal 0x715090
    a2 = s6;                                                    // 0x00715f28: move $a2, $s6
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x715fa0; }          // 0x00715f2c: blezl $v0, 0x715fa0
    /* (delay slot executed only when the branch above is taken) */  // 0x00715f30: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x00715f34: lw $v0, 0($s0)
    a2 = 0xff << 16;                                            // 0x00715f38: lui $a2, 0xff
    v0 = v0 ^ s5;                                               // 0x00715f3c: xor $v0, $v0, $s5
    v1 = v0 << 0x18;                                            // 0x00715f40: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x00715f44: sra $v0, $v0, 8
    v1 = v1 & s2;                                               // 0x00715f48: and $v1, $v1, $s2
    v0 = v0 & s4;                                               // 0x00715f4c: and $v0, $v0, $s4
    v0 = v0 | v1;                                               // 0x00715f50: or $v0, $v0, $v1
    v1 = 0xfff8 << 16;                                          // 0x00715f54: lui $v1, 0xfff8
    a0 = v0 << 0x13;                                            // 0x00715f58: sll $a0, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x00715f5c: sra $v0, $v0, 0xd
    a0 = a0 & v1;                                               // 0x00715f60: and $a0, $a0, $v1
    v0 = v0 & s3;                                               // 0x00715f64: and $v0, $v0, $s3
    v0 = v0 | a0;                                               // 0x00715f68: or $v0, $v0, $a0
    a1 = v0 << 0x10;                                            // 0x00715f6c: sll $a1, $v0, 0x10
    v1 = v0 << 8;                                               // 0x00715f70: sll $v1, $v0, 8
    a0 = v0 >> 8;                                               // 0x00715f74: sra $a0, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x00715f78: sra $v0, $v0, 0x10
    v1 = v1 & 0xff00;                                           // 0x00715f7c: andi $v1, $v1, 0xff00
    a0 = a0 & a2;                                               // 0x00715f80: and $a0, $a0, $a2
    v0 = v0 & 0xff;                                             // 0x00715f84: andi $v0, $v0, 0xff
    a1 = a1 & s2;                                               // 0x00715f88: and $a1, $a1, $s2
    v1 = v1 | a0;                                               // 0x00715f8c: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x00715f90: or $v0, $v0, $a1
    v1 = v1 | v0;                                               // 0x00715f94: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x00715f98: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x00715f9c: addiu $s0, $s0, 4
label_0x715fa0:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715fa0: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715f20;                           // 0x00715fa4: bnez $v0, 0x715f20
    a0 = s0 - fp;                                               // 0x00715fa8: subu $a0, $s0, $fp
label_0x715fac:
    s0 = *(int64_t*)(sp);                                       // 0x00715fac: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x00715fb0: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715fb4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715fb8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715fbc: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00715fc0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715fc4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715fc8: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00715fcc: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x00715fd0: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00715fd4: ld $ra, 0x48($sp)
    return;                                                     // 0x00715fd8: jr $ra
    sp = sp + 0x50;                                             // 0x00715fdc: addiu $sp, $sp, 0x50
}
void func_006db9e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006db9e8: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006db9ec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006db9f0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006db9f4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006db9f8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db9fc: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006dba00: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006dba04: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006dba08: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006dba0c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006dba10: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006dba14: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006dba18: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006dba1c: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006dba20: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006dba24: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x6dbac8;                           // 0x006dba28: beqz $v0, 0x6dbac8
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006dba2c: sd $ra, 0x48($sp)
    s2 = 0x9f8 << 16;                                           // 0x006dba30: lui $s2, 0x9f8
    fp = 0xff00 << 16;                                          // 0x006dba34: lui $fp, 0xff00
    s7 = -0x2000;                                               // 0x006dba38: addiu $s7, $zero, -0x2000
    s6 = -0x100;                                                // 0x006dba3c: addiu $s6, $zero, -0x100
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006dba40: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006dba44: subu $a0, $s0, $s5
label_0x6dba48:
    a1 = s4;                                                    // 0x006dba48: move $a1, $s4
    func_006db330();  // 6db330                                 // 0x006dba4c: jal 0x6db330
    a2 = s3;                                                    // 0x006dba50: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6dbabc; }          // 0x006dba54: blezl $v0, 0x6dbabc
    /* (delay slot executed only when the branch above is taken) */  // 0x006dba58: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006dba5c: lw $v0, 0($s0)
    a1 = 0xff << 16;                                            // 0x006dba60: lui $a1, 0xff
    a0 = v0 << 0x10;                                            // 0x006dba64: sll $a0, $v0, 0x10
    v1 = v0 >> 8;                                               // 0x006dba68: sra $v1, $v0, 8
    a0 = a0 & a1;                                               // 0x006dba6c: and $a0, $a0, $a1
    a1 = v0 << 8;                                               // 0x006dba70: sll $a1, $v0, 8
    v1 = v1 & 0xff;                                             // 0x006dba74: andi $v1, $v1, 0xff
    a1 = a1 & fp;                                               // 0x006dba78: and $a1, $a1, $fp
    a0 = a0 | v1;                                               // 0x006dba7c: or $a0, $a0, $v1
    v0 = v0 >> 0x10;                                            // 0x006dba80: sra $v0, $v0, 0x10
    v0 = v0 & 0xff00;                                           // 0x006dba84: andi $v0, $v0, 0xff00
    a0 = a0 | a1;                                               // 0x006dba88: or $a0, $a0, $a1
    a0 = a0 | v0;                                               // 0x006dba8c: or $a0, $a0, $v0
    v1 = a0 << 0xd;                                             // 0x006dba90: sll $v1, $a0, 0xd
    a0 = (unsigned)a0 >> 0x13;                                  // 0x006dba94: srl $a0, $a0, 0x13
    v1 = v1 & s7;                                               // 0x006dba98: and $v1, $v1, $s7
    v1 = v1 | a0;                                               // 0x006dba9c: or $v1, $v1, $a0
    v0 = v1 << 8;                                               // 0x006dbaa0: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x006dbaa4: srl $v1, $v1, 0x18
    v0 = v0 & s6;                                               // 0x006dbaa8: and $v0, $v0, $s6
    v0 = v0 | v1;                                               // 0x006dbaac: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x006dbab0: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006dbab4: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006dbab8: addiu $s0, $s0, 4
label_0x6dbabc:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dbabc: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6dba48;                           // 0x006dbac0: bnez $v0, 0x6dba48
    a0 = s0 - s5;                                               // 0x006dbac4: subu $a0, $s0, $s5
label_0x6dbac8:
    s0 = *(int64_t*)(sp);                                       // 0x006dbac8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006dbacc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006dbad0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006dbad4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006dbad8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006dbadc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006dbae0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006dbae4: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006dbae8: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006dbaec: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006dbaf0: ld $ra, 0x48($sp)
    return;                                                     // 0x006dbaf4: jr $ra
    sp = sp + 0x50;                                             // 0x006dbaf8: addiu $sp, $sp, 0x50
}
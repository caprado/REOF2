void func_006dbd18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006dbd18: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006dbd1c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006dbd20: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006dbd24: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006dbd28: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dbd2c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006dbd30: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006dbd34: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006dbd38: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006dbd3c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006dbd40: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006dbd44: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006dbd48: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006dbd4c: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6dbda8;                           // 0x006dbd50: beqz $v0, 0x6dbda8
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006dbd54: sd $ra, 0x38($sp)
    s2 = 7 << 16;                                               // 0x006dbd58: lui $s2, 7
    s6 = 0xfff8 << 16;                                          // 0x006dbd5c: lui $s6, 0xfff8
    s2 = 0x0007ffff;  // s2 | 0xffff                            // 0x006dbd60: ori $s2, $s2, 0xffff
    a0 = s0 - s5;                                               // 0x006dbd64: subu $a0, $s0, $s5
label_0x6dbd68:
    a1 = s4;                                                    // 0x006dbd68: move $a1, $s4
    func_006db330();  // 6db330                                 // 0x006dbd6c: jal 0x6db330
    a2 = s3;                                                    // 0x006dbd70: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6dbd9c; }          // 0x006dbd74: blezl $v0, 0x6dbd9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbd78: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006dbd7c: lw $v0, 0($s0)
    v1 = v0 << 0x13;                                            // 0x006dbd80: sll $v1, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x006dbd84: sra $v0, $v0, 0xd
    v0 = v0 & s2;                                               // 0x006dbd88: and $v0, $v0, $s2
    v1 = v1 & s6;                                               // 0x006dbd8c: and $v1, $v1, $s6
    v0 = v0 | v1;                                               // 0x006dbd90: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006dbd94: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006dbd98: addiu $s0, $s0, 4
label_0x6dbd9c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dbd9c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6dbd68;                           // 0x006dbda0: bnez $v0, 0x6dbd68
    a0 = s0 - s5;                                               // 0x006dbda4: subu $a0, $s0, $s5
label_0x6dbda8:
    s0 = *(int64_t*)(sp);                                       // 0x006dbda8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006dbdac: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006dbdb0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006dbdb4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006dbdb8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006dbdbc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006dbdc0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006dbdc4: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006dbdc8: ld $ra, 0x38($sp)
    return;                                                     // 0x006dbdcc: jr $ra
    sp = sp + 0x40;                                             // 0x006dbdd0: addiu $sp, $sp, 0x40
}
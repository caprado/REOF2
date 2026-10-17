void func_00715a78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00715a78: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x00715a7c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715a80: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715a84: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715a88: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715a8c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715a90: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715a94: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00715a98: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00715a9c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00715aa0: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715aa4: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x00715aa8: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00715aac: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x715b08;                           // 0x00715ab0: beqz $v0, 0x715b08
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00715ab4: sd $ra, 0x38($sp)
    s2 = 7 << 16;                                               // 0x00715ab8: lui $s2, 7
    s6 = 0xfff8 << 16;                                          // 0x00715abc: lui $s6, 0xfff8
    s2 = 0x0007ffff;  // s2 | 0xffff                            // 0x00715ac0: ori $s2, $s2, 0xffff
    a0 = s0 - s5;                                               // 0x00715ac4: subu $a0, $s0, $s5
label_0x715ac8:
    a1 = s4;                                                    // 0x00715ac8: move $a1, $s4
    func_00715090();  // 715090                                 // 0x00715acc: jal 0x715090
    a2 = s3;                                                    // 0x00715ad0: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x715afc; }          // 0x00715ad4: blezl $v0, 0x715afc
    /* (delay slot executed only when the branch above is taken) */  // 0x00715ad8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x00715adc: lw $v0, 0($s0)
    v1 = v0 << 0x13;                                            // 0x00715ae0: sll $v1, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x00715ae4: sra $v0, $v0, 0xd
    v0 = v0 & s2;                                               // 0x00715ae8: and $v0, $v0, $s2
    v1 = v1 & s6;                                               // 0x00715aec: and $v1, $v1, $s6
    v0 = v0 | v1;                                               // 0x00715af0: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x00715af4: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715af8: addiu $s0, $s0, 4
label_0x715afc:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715afc: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715ac8;                           // 0x00715b00: bnez $v0, 0x715ac8
    a0 = s0 - s5;                                               // 0x00715b04: subu $a0, $s0, $s5
label_0x715b08:
    s0 = *(int64_t*)(sp);                                       // 0x00715b08: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x00715b0c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715b10: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715b14: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715b18: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00715b1c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715b20: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715b24: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00715b28: ld $ra, 0x38($sp)
    return;                                                     // 0x00715b2c: jr $ra
    sp = sp + 0x40;                                             // 0x00715b30: addiu $sp, $sp, 0x40
}
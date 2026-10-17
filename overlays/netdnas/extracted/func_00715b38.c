void func_00715b38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00715b38: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x00715b3c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715b40: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715b44: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715b48: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715b4c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715b50: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715b54: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00715b58: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00715b5c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00715b60: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715b64: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x00715b68: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00715b6c: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x715bc8;                           // 0x00715b70: beqz $v0, 0x715bc8
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00715b74: sd $ra, 0x38($sp)
    s2 = 0xff << 16;                                            // 0x00715b78: lui $s2, 0xff
    s6 = 0xff00 << 16;                                          // 0x00715b7c: lui $s6, 0xff00
    s2 = 0x00ffffff;  // s2 | 0xffff                            // 0x00715b80: ori $s2, $s2, 0xffff
    a0 = s0 - s5;                                               // 0x00715b84: subu $a0, $s0, $s5
label_0x715b88:
    a1 = s4;                                                    // 0x00715b88: move $a1, $s4
    func_00715090();  // 715090                                 // 0x00715b8c: jal 0x715090
    a2 = s3;                                                    // 0x00715b90: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x715bbc; }          // 0x00715b94: blezl $v0, 0x715bbc
    /* (delay slot executed only when the branch above is taken) */  // 0x00715b98: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x00715b9c: lw $v0, 0($s0)
    v1 = v0 << 0x18;                                            // 0x00715ba0: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x00715ba4: sra $v0, $v0, 8
    v0 = v0 & s2;                                               // 0x00715ba8: and $v0, $v0, $s2
    v1 = v1 & s6;                                               // 0x00715bac: and $v1, $v1, $s6
    v0 = v0 | v1;                                               // 0x00715bb0: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x00715bb4: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715bb8: addiu $s0, $s0, 4
label_0x715bbc:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715bbc: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715b88;                           // 0x00715bc0: bnez $v0, 0x715b88
    a0 = s0 - s5;                                               // 0x00715bc4: subu $a0, $s0, $s5
label_0x715bc8:
    s0 = *(int64_t*)(sp);                                       // 0x00715bc8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x00715bcc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715bd0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715bd4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715bd8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00715bdc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715be0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715be4: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00715be8: ld $ra, 0x38($sp)
    return;                                                     // 0x00715bec: jr $ra
    sp = sp + 0x40;                                             // 0x00715bf0: addiu $sp, $sp, 0x40
}
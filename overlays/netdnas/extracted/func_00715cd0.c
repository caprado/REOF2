void func_00715cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00715cd0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x00715cd4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715cd8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715cdc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715ce0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715ce4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715ce8: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00715cec: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x00715cf0: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00715cf4: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x00715cf8: move $s6, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715cfc: sd $s2, 0x10($sp)
    s4 = t0;                                                    // 0x00715d00: move $s4, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715d04: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00715d08: sd $s7, 0x38($sp)
    if (v0 == 0) goto label_0x715d74;                           // 0x00715d0c: beqz $v0, 0x715d74
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00715d10: sd $ra, 0x40($sp)
    s3 = 0x9f8 << 16;                                           // 0x00715d14: lui $s3, 0x9f8
    s2 = 7 << 16;                                               // 0x00715d18: lui $s2, 7
    s3 = 0x09f8ed17;  // s3 | 0xed17                            // 0x00715d1c: ori $s3, $s3, 0xed17
    s2 = 0x0007ffff;  // s2 | 0xffff                            // 0x00715d20: ori $s2, $s2, 0xffff
    s7 = 0xfff8 << 16;                                          // 0x00715d24: lui $s7, 0xfff8
    a0 = s0 - s6;                                               // 0x00715d28: subu $a0, $s0, $s6
    /* nop */                                                   // 0x00715d2c: nop 
label_0x715d30:
    a1 = s5;                                                    // 0x00715d30: move $a1, $s5
    func_00715090();  // 715090                                 // 0x00715d34: jal 0x715090
    a2 = s4;                                                    // 0x00715d38: move $a2, $s4
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x715d68; }          // 0x00715d3c: blezl $v0, 0x715d68
    /* (delay slot executed only when the branch above is taken) */  // 0x00715d40: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x00715d44: lw $v0, 0($s0)
    v0 = v0 ^ s3;                                               // 0x00715d48: xor $v0, $v0, $s3
    v1 = v0 << 0x13;                                            // 0x00715d4c: sll $v1, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x00715d50: sra $v0, $v0, 0xd
    v0 = v0 & s2;                                               // 0x00715d54: and $v0, $v0, $s2
    v1 = v1 & s7;                                               // 0x00715d58: and $v1, $v1, $s7
    v0 = v0 | v1;                                               // 0x00715d5c: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x00715d60: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715d64: addiu $s0, $s0, 4
label_0x715d68:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715d68: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715d30;                           // 0x00715d6c: bnez $v0, 0x715d30
    a0 = s0 - s6;                                               // 0x00715d70: subu $a0, $s0, $s6
label_0x715d74:
    s0 = *(int64_t*)(sp);                                       // 0x00715d74: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x00715d78: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715d7c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715d80: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715d84: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00715d88: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715d8c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715d90: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00715d94: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00715d98: ld $ra, 0x40($sp)
    return;                                                     // 0x00715d9c: jr $ra
    sp = sp + 0x50;                                             // 0x00715da0: addiu $sp, $sp, 0x50
}
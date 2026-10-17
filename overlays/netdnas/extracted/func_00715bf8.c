void func_00715bf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00715bf8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x00715bfc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715c00: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715c04: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715c08: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715c0c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715c10: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715c14: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x00715c18: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715c1c: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x00715c20: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00715c24: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x00715c28: move $s2, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00715c2c: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x715ca0;                           // 0x00715c30: beqz $v0, 0x715ca0
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00715c34: sd $ra, 0x38($sp)
    s6 = 0xff << 16;                                            // 0x00715c38: lui $s6, 0xff
    s5 = 0xff00 << 16;                                          // 0x00715c3c: lui $s5, 0xff00
    a0 = s0 - s4;                                               // 0x00715c40: subu $a0, $s0, $s4
    /* nop */                                                   // 0x00715c44: nop 
label_0x715c48:
    a1 = s3;                                                    // 0x00715c48: move $a1, $s3
    func_00715090();  // 715090                                 // 0x00715c4c: jal 0x715090
    a2 = s2;                                                    // 0x00715c50: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x715c94; }          // 0x00715c54: blezl $v0, 0x715c94
    /* (delay slot executed only when the branch above is taken) */  // 0x00715c58: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x00715c5c: lw $v0, 0($s0)
    a1 = v0 << 0x10;                                            // 0x00715c60: sll $a1, $v0, 0x10
    v1 = v0 << 8;                                               // 0x00715c64: sll $v1, $v0, 8
    a0 = v0 >> 8;                                               // 0x00715c68: sra $a0, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x00715c6c: sra $v0, $v0, 0x10
    v1 = v1 & 0xff00;                                           // 0x00715c70: andi $v1, $v1, 0xff00
    a0 = a0 & s6;                                               // 0x00715c74: and $a0, $a0, $s6
    v0 = v0 & 0xff;                                             // 0x00715c78: andi $v0, $v0, 0xff
    a1 = a1 & s5;                                               // 0x00715c7c: and $a1, $a1, $s5
    v1 = v1 | a0;                                               // 0x00715c80: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x00715c84: or $v0, $v0, $a1
    v1 = v1 | v0;                                               // 0x00715c88: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x00715c8c: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x00715c90: addiu $s0, $s0, 4
label_0x715c94:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715c94: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715c48;                           // 0x00715c98: bnez $v0, 0x715c48
    a0 = s0 - s4;                                               // 0x00715c9c: subu $a0, $s0, $s4
label_0x715ca0:
    s0 = *(int64_t*)(sp);                                       // 0x00715ca0: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x00715ca4: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715ca8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715cac: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715cb0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00715cb4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715cb8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715cbc: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00715cc0: ld $ra, 0x38($sp)
    return;                                                     // 0x00715cc4: jr $ra
    sp = sp + 0x40;                                             // 0x00715cc8: addiu $sp, $sp, 0x40
}
void func_00135af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00135af0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00135af4: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x00135af8: move $s0, $zero
    if (a0 != 0) goto label_0x135b18;                           // 0x00135afc: bnez $a0, 0x135b18
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00135b00: sd $ra, 8($sp)
    a0 = 0x22 << 16;                                            // 0x00135b04: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x00135b08: jal 0x134ec0
    a0 = 0x002242b8;  // a0 + 0x42b8                            // 0x00135b0c: addiu $a0, $a0, 0x42b8
    goto label_0x135b44;                                        // 0x00135b10: b 0x135b44
    v0 = 0;                                                     // 0x00135b14: move $v0, $zero
label_0x135b18:
    v0 = *(int32_t*)(a0);                                       // 0x00135b18: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x24);                              // 0x00135b1c: lw $v0, 0x24($v0)
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x135b38; }      // 0x00135b20: beqzl $v0, 0x135b38
    /* (delay slot executed only when the branch above is taken) */  // 0x00135b24: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x00135b28: jalr $v0
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00135b2c: lw $a0, 4($a0)
    goto label_0x135b40;                                        // 0x00135b30: b 0x135b40
    s0 = v0;                                                    // 0x00135b34: move $s0, $v0
label_0x135b38:
    func_00134ec0();  // 134ec0                                 // 0x00135b38: jal 0x134ec0
    a0 = 0x002242d8;  // a0 + 0x42d8                            // 0x00135b3c: addiu $a0, $a0, 0x42d8
label_0x135b40:
    v0 = s0;                                                    // 0x00135b40: move $v0, $s0
label_0x135b44:
    s0 = *(int64_t*)(sp);                                       // 0x00135b44: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00135b48: ld $ra, 8($sp)
    return;                                                     // 0x00135b4c: jr $ra
    sp = sp + 0x10;                                             // 0x00135b50: addiu $sp, $sp, 0x10
}
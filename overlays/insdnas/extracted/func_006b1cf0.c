void func_006b1cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b1cf0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b1cf4: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x006b1cf8: move $s7, $a0
    a0 = a3;                                                    // 0x006b1cfc: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006b1d00: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1d04: sd $s1, 8($sp)
    s0 = 0;                                                     // 0x006b1d08: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1d0c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1d10: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006b1d14: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b1d18: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006b1d1c: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b1d20: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006b1d24: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b1d28: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006b1d2c: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b1d30: sd $ra, 0x48($sp)
    func_006b1c88();  // 6b1c88                                 // 0x006b1d34: jal 0x6b1c88
    s6 = a1;                                                    // 0x006b1d38: move $s6, $a1
    s2 = v0;                                                    // 0x006b1d3c: move $s2, $v0
    s1 = (unsigned)s2 >> 0x1c;                                  // 0x006b1d40: srl $s1, $s2, 0x1c
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x6b1d98; } // 0x006b1d44: beqzl $s1, 0x6b1d98
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1d48: ld $s0, 0($sp)
    v0 = 0x6e << 16;                                            // 0x006b1d4c: lui $v0, 0x6e
    fp = 0x006d8c88;  // v0 + -0x7378                           // 0x006b1d50: addiu $fp, $v0, -0x7378
    v1 = s0 << 2;                                               // 0x006b1d54: sll $v1, $s0, 2
label_0x6b1d58:
    s0 = s0 + 1;                                                // 0x006b1d58: addiu $s0, $s0, 1
    v1 = s2 >> v1;                                              // 0x006b1d5c: srav $v1, $s2, $v1
    a0 = s7;                                                    // 0x006b1d60: move $a0, $s7
    v1 = v1 & 0xf;                                              // 0x006b1d64: andi $v1, $v1, 0xf
    a1 = s6;                                                    // 0x006b1d68: move $a1, $s6
    v1 = v1 << 2;                                               // 0x006b1d6c: sll $v1, $v1, 2
    a2 = s5;                                                    // 0x006b1d70: move $a2, $s5
    v1 = v1 + fp;                                               // 0x006b1d74: addu $v1, $v1, $fp
    a3 = s4;                                                    // 0x006b1d78: move $a3, $s4
    v0 = *(int32_t*)(v1);                                       // 0x006b1d7c: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006b1d80: jalr $v0
    t0 = s3;                                                    // 0x006b1d84: move $t0, $s3
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006b1d88: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x6b1d58;                           // 0x006b1d8c: bnez $v1, 0x6b1d58
    v1 = s0 << 2;                                               // 0x006b1d90: sll $v1, $s0, 2
    s0 = *(int64_t*)(sp);                                       // 0x006b1d94: ld $s0, 0($sp)
label_0x6b1d98:
    v0 = 0;                                                     // 0x006b1d98: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b1d9c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b1da0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b1da4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b1da8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b1dac: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b1db0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b1db4: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006b1db8: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b1dbc: ld $ra, 0x48($sp)
    return;                                                     // 0x006b1dc0: jr $ra
    sp = sp + 0x50;                                             // 0x006b1dc4: addiu $sp, $sp, 0x50
}
void func_00702b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00702b90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00702b94: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00702b98: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00702b9c: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x00702ba0: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00702ba4: sd $s2, 0x20($sp)
    s2 = s0 + 0x10;                                             // 0x00702ba8: addiu $s2, $s0, 0x10
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00702bac: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x00702bb0: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00702bb4: sd $s4, 0x30($sp)
    s4 = t0;                                                    // 0x00702bb8: move $s4, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00702bbc: sd $s5, 0x38($sp)
    s5 = t1;                                                    // 0x00702bc0: move $s5, $t1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00702bc4: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x00702bc8: move $s6, $a2
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00702bcc: sd $ra, 0x48($sp)
    a0 = sp;                                                    // 0x00702bd0: move $a0, $sp
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x00702bd4: lw $v1, 0xc($s1)
    v0 = *(int32_t*)(v1);                                       // 0x00702bd8: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x00702bdc: jalr $v0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x00702be0: lw $a2, 8($s0)
    v1 = v0;                                                    // 0x00702be4: move $v1, $v0
    if (v1 != 0) goto label_0x702c28;                           // 0x00702be8: bnez $v1, 0x702c28
    a0 = v1;                                                    // 0x00702bec: move $a0, $v1
    a1 = *(int32_t*)(sp);                                       // 0x00702bf0: lw $a1, 0($sp)
    func_00713d60();  // 713d60                                 // 0x00702bf4: jal 0x713d60
    a0 = s2;                                                    // 0x00702bf8: move $a0, $s2
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x702c78; }  // 0x00702bfc: bnezl $v0, 0x702c78
    /* (delay slot executed only when the branch above is taken) */  // 0x00702c00: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00702c04: lw $v0, 0xc($s1)
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x00702c08: lw $v1, 0x18($v0)
    if (v1 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x702c40; }  // 0x00702c0c: beqzl $v1, 0x702c40
    /* (delay slot executed only when the branch above is taken) */  // 0x00702c10: lw $a0, 0x10($s0)
    /* call function at address in v1 */                        // 0x00702c14: jalr $v1
    a0 = s2;                                                    // 0x00702c18: move $a0, $s2
    v1 = v0;                                                    // 0x00702c1c: move $v1, $v0
    if (v1 == 0) goto label_0x702c38;                           // 0x00702c20: beqz $v1, 0x702c38
    a0 = v1;                                                    // 0x00702c24: move $a0, $v1
label_0x702c28:
    func_007047b0();  // 7047b0                                 // 0x00702c28: jal 0x7047b0
    /* nop */                                                   // 0x00702c2c: nop 
    goto label_0x702c78;                                        // 0x00702c30: b 0x702c78
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00702c34: ld $s0, 0x10($sp)
label_0x702c38:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00702c38: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00702c3c: lw $a0, 0x10($s0)
label_0x702c40:
    a1 = s3;                                                    // 0x00702c40: move $a1, $s3
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00702c44: lw $v0, 4($v0)
    a3 = s6;                                                    // 0x00702c48: move $a3, $s6
    a2 = *(int32_t*)((s0) + 8);                                 // 0x00702c4c: lw $a2, 8($s0)
    t0 = s1;                                                    // 0x00702c50: move $t0, $s1
    t1 = s4;                                                    // 0x00702c54: move $t1, $s4
    /* call function at address in v0 */                        // 0x00702c58: jalr $v0
    t2 = s5;                                                    // 0x00702c5c: move $t2, $s5
    v1 = v0;                                                    // 0x00702c60: move $v1, $v0
    if (v1 == 0) goto label_0x702c74;                           // 0x00702c64: beqz $v1, 0x702c74
    a0 = v1;                                                    // 0x00702c68: move $a0, $v1
    func_007047b0();  // 7047b0                                 // 0x00702c6c: jal 0x7047b0
    /* nop */                                                   // 0x00702c70: nop 
label_0x702c74:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00702c74: ld $s0, 0x10($sp)
label_0x702c78:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00702c78: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00702c7c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00702c80: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00702c84: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00702c88: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00702c8c: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00702c90: ld $ra, 0x48($sp)
    return;                                                     // 0x00702c94: jr $ra
    sp = sp + 0x50;                                             // 0x00702c98: addiu $sp, $sp, 0x50
}
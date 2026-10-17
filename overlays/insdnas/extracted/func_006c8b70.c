void func_006c8b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c8b70: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c8b74: sd $s4, 0x40($sp)
    s4 = sp + 0x10;                                             // 0x006c8b78: addiu $s4, $sp, 0x10
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c8b7c: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x006c8b80: move $s2, $a0
    a0 = s4;                                                    // 0x006c8b84: move $a0, $s4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c8b88: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006c8b8c: sd $s3, 0x38($sp)
    s3 = t1;                                                    // 0x006c8b90: move $s3, $t1
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x006c8b94: sd $s5, 0x48($sp)
    s5 = a3;                                                    // 0x006c8b98: move $s5, $a3
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x006c8b9c: sd $s6, 0x50($sp)
    s6 = a2;                                                    // 0x006c8ba0: move $s6, $a2
    *(uint64_t*)((sp) + 0x58) = s7;                             // 0x006c8ba4: sd $s7, 0x58($sp)
    s7 = a1;                                                    // 0x006c8ba8: move $s7, $a1
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006c8bac: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c8bb0: sd $ra, 0x60($sp)
    func_006bed70();  // 6bed70                                 // 0x006c8bb4: jal 0x6bed70
    s0 = t0;                                                    // 0x006c8bb8: move $s0, $t0
    func_006bed70();  // 6bed70                                 // 0x006c8bbc: jal 0x6bed70
    a0 = sp;                                                    // 0x006c8bc0: move $a0, $sp
    goto label_0x6c8c08;                                        // 0x006c8bc4: b 0x6c8c08
    v0 = *(int32_t*)(s2);                                       // 0x006c8bc8: lw $v0, 0($s2)
    /* nop */                                                   // 0x006c8bcc: nop 
label_0x6c8bd0:
    func_006bd768();  // 6bd768                                 // 0x006c8bd0: jal 0x6bd768
    /* nop */                                                   // 0x006c8bd4: nop 
    a2 = s5;                                                    // 0x006c8bd8: move $a2, $s5
    a1 = v0 + 7;                                                // 0x006c8bdc: addiu $a1, $v0, 7
    v0 = v0 + 0xe;                                              // 0x006c8be0: addiu $v0, $v0, 0xe
    v1 = (a1 < 0) ? 1 : 0;                                      // 0x006c8be4: slti $v1, $a1, 0
    a3 = s6;                                                    // 0x006c8be8: move $a3, $s6
    if (v1 != 0) a1 = v0;                                       // 0x006c8bec: movn $a1, $v0, $v1
    t0 = s7;                                                    // 0x006c8bf0: move $t0, $s7
    a1 = a1 >> 3;                                               // 0x006c8bf4: sra $a1, $a1, 3
    func_006bdb38();  // 6bdb38                                 // 0x006c8bf8: jal 0x6bdb38
    a0 = s4;                                                    // 0x006c8bfc: move $a0, $s4
    goto label_0x6c8c58;                                        // 0x006c8c00: b 0x6c8c58
    s1 = v0;                                                    // 0x006c8c04: move $s1, $v0
label_0x6c8c08:
    v1 = ((unsigned)s5 < (unsigned)v0) ? 1 : 0;                 // 0x006c8c08: sltu $v1, $s5, $v0
    if (v1 != 0) goto label_0x6c8c80;                           // 0x006c8c0c: bnez $v1, 0x6c8c80
    *(uint32_t*)(s6) = v0;                                      // 0x006c8c10: sw $v0, 0($s6)
    a1 = *(int32_t*)(s2);                                       // 0x006c8c14: lw $a1, 0($s2)
    a0 = s0;                                                    // 0x006c8c18: move $a0, $s0
    func_006bd9a0();  // 6bd9a0                                 // 0x006c8c1c: jal 0x6bd9a0
    a2 = sp;                                                    // 0x006c8c20: move $a2, $sp
    a1 = s2 + 0x18;                                             // 0x006c8c24: addiu $a1, $s2, 0x18
    s1 = v0;                                                    // 0x006c8c28: move $s1, $v0
    t0 = s3;                                                    // 0x006c8c2c: move $t0, $s3
    a0 = sp;                                                    // 0x006c8c30: move $a0, $sp
    if (s1 != 0) goto label_0x6c8c58;                           // 0x006c8c34: bnez $s1, 0x6c8c58
    a3 = s4;                                                    // 0x006c8c38: move $a3, $s4
    s0 = s2 + 0xc;                                              // 0x006c8c3c: addiu $s0, $s2, 0xc
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x006c8c40: lw $v0, 0x24($s2)
    /* call function at address in v0 */                        // 0x006c8c44: jalr $v0
    a2 = s0;                                                    // 0x006c8c48: move $a2, $s0
    s1 = v0;                                                    // 0x006c8c4c: move $s1, $v0
    if (s1 == 0) goto label_0x6c8bd0;                           // 0x006c8c50: beqz $s1, 0x6c8bd0
    a0 = s0;                                                    // 0x006c8c54: move $a0, $s0
label_0x6c8c58:
    func_006bed80();  // 6bed80                                 // 0x006c8c58: jal 0x6bed80
    a0 = sp;                                                    // 0x006c8c5c: move $a0, $sp
    func_006bed80();  // 6bed80                                 // 0x006c8c60: jal 0x6bed80
    a0 = s4;                                                    // 0x006c8c64: move $a0, $s4
    v0 = 0;                                                     // 0x006c8c68: move $v0, $zero
    if (s1 != 0) goto label_0x6c8c88;                           // 0x006c8c6c: bnez $s1, 0x6c8c88
    a0 = s1;                                                    // 0x006c8c70: move $a0, $s1
    goto label_0x6c8c94;                                        // 0x006c8c74: b 0x6c8c94
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c8c78: ld $s0, 0x20($sp)
    /* nop */                                                   // 0x006c8c7c: nop 
label_0x6c8c80:
    goto label_0x6c8c58;                                        // 0x006c8c80: b 0x6c8c58
    s1 = 0xa;                                                   // 0x006c8c84: addiu $s1, $zero, 0xa
label_0x6c8c88:
    func_006b5b18();  // 6b5b18                                 // 0x006c8c88: jal 0x6b5b18
    /* nop */                                                   // 0x006c8c8c: nop 
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c8c90: ld $s0, 0x20($sp)
label_0x6c8c94:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006c8c94: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c8c98: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006c8c9c: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c8ca0: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x006c8ca4: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x006c8ca8: ld $s6, 0x50($sp)
    s7 = *(int64_t*)((sp) + 0x58);                              // 0x006c8cac: ld $s7, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c8cb0: ld $ra, 0x60($sp)
    return;                                                     // 0x006c8cb4: jr $ra
    sp = sp + 0x70;                                             // 0x006c8cb8: addiu $sp, $sp, 0x70
}
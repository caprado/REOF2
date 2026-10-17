void func_006d6b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d6b80: addiu $sp, $sp, -0x60
    v0 = 0x10;                                                  // 0x006d6b84: addiu $v0, $zero, 0x10
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d6b88: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d6b8c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d6b90: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006d6b94: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d6b98: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d6b9c: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d6ba0: move $s1, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d6ba4: sd $ra, 0x50($sp)
    s0 = s1 + 4;                                                // 0x006d6ba8: addiu $s0, $s1, 4
    s4 = s1 + 0x54;                                             // 0x006d6bac: addiu $s4, $s1, 0x54
    v1 = *(int32_t*)(s1);                                       // 0x006d6bb0: lw $v1, 0($s1)
    a0 = v0 - v1;                                               // 0x006d6bb4: subu $a0, $v0, $v1
    a1 = v1;                                                    // 0x006d6bb8: move $a1, $v1
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d6bbc: slti $v0, $a1, 0x10
    if (v0 == 0) goto label_0x6d6be4;                           // 0x006d6bc0: beqz $v0, 0x6d6be4
    s2 = s1 + 0x14;                                             // 0x006d6bc4: addiu $s2, $s1, 0x14
label_0x6d6bc8:
    v1 = s0 + a1;                                               // 0x006d6bc8: addu $v1, $s0, $a1
    a1 = a1 + 1;                                                // 0x006d6bcc: addiu $a1, $a1, 1
    *(uint8_t*)(v1) = a0;                                       // 0x006d6bd0: sb $a0, 0($v1)
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d6bd4: slti $v0, $a1, 0x10
    /* nop */                                                   // 0x006d6bd8: nop 
    if (v0 != 0) goto label_0x6d6bc8;                           // 0x006d6bdc: bnez $v0, 0x6d6bc8
    /* nop */                                                   // 0x006d6be0: nop 
label_0x6d6be4:
    a0 = s1;                                                    // 0x006d6be4: move $a0, $s1
    func_006d6958();  // 6d6958                                 // 0x006d6be8: jal 0x6d6958
    a1 = s0;                                                    // 0x006d6bec: move $a1, $s0
    a2 = s2;                                                    // 0x006d6bf0: move $a2, $s2
    a1 = 0;                                                     // 0x006d6bf4: move $a1, $zero
label_0x6d6bf8:
    a0 = s0 + a1;                                               // 0x006d6bf8: addu $a0, $s0, $a1
    v1 = *(uint8_t*)(a2);                                       // 0x006d6bfc: lbu $v1, 0($a2)
    a1 = a1 + 1;                                                // 0x006d6c00: addiu $a1, $a1, 1
    a2 = a2 + 4;                                                // 0x006d6c04: addiu $a2, $a2, 4
    *(uint8_t*)(a0) = v1;                                       // 0x006d6c08: sb $v1, 0($a0)
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d6c0c: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x6d6bf8;                           // 0x006d6c10: bnez $v0, 0x6d6bf8
    /* nop */                                                   // 0x006d6c14: nop 
    a0 = s1;                                                    // 0x006d6c18: move $a0, $s1
    func_006d6958();  // 6d6958                                 // 0x006d6c1c: jal 0x6d6958
    a1 = s0;                                                    // 0x006d6c20: move $a1, $s0
    a2 = s4;                                                    // 0x006d6c24: move $a2, $s4
    a1 = 0;                                                     // 0x006d6c28: move $a1, $zero
    /* nop */                                                   // 0x006d6c2c: nop 
label_0x6d6c30:
    a0 = s3 + a1;                                               // 0x006d6c30: addu $a0, $s3, $a1
    v1 = *(uint8_t*)(a2);                                       // 0x006d6c34: lbu $v1, 0($a2)
    a1 = a1 + 1;                                                // 0x006d6c38: addiu $a1, $a1, 1
    a2 = a2 + 4;                                                // 0x006d6c3c: addiu $a2, $a2, 4
    *(uint8_t*)(a0) = v1;                                       // 0x006d6c40: sb $v1, 0($a0)
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d6c44: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x6d6c30;                           // 0x006d6c48: bnez $v0, 0x6d6c30
    /* nop */                                                   // 0x006d6c4c: nop 
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d6c50: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d6c54: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d6c58: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d6c5c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d6c60: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d6c64: ld $s0, 0($sp)
    return;                                                     // 0x006d6c68: jr $ra
    sp = sp + 0x60;                                             // 0x006d6c6c: addiu $sp, $sp, 0x60
}
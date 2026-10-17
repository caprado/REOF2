void func_006d5b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d5b00: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d5b04: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d5b08: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006d5b0c: move $s4, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d5b10: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006d5b14: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d5b18: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d5b1c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d5b20: sd $s0, 0($sp)
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x006d5b24: lw $v0, 0xc($s4)
    a0 = v0 + -1;                                               // 0x006d5b28: addiu $a0, $v0, -1
    if (a0 < 0) goto label_0x6d5b78;                            // 0x006d5b2c: bltz $a0, 0x6d5b78
    s2 = a2;                                                    // 0x006d5b30: move $s2, $a2
    v1 = *(int32_t*)(s4);                                       // 0x006d5b34: lw $v1, 0($s4)
label_0x6d5b38:
    v0 = a0 << 2;                                               // 0x006d5b38: sll $v0, $a0, 2
    v0 = v0 + v1;                                               // 0x006d5b3c: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006d5b40: lw $s0, 0($v0)
    if (s0 == 0) goto label_0x6d5b6c;                           // 0x006d5b44: beqz $s0, 0x6d5b6c
    s1 = a0 + -1;                                               // 0x006d5b48: addiu $s1, $a0, -1
    a0 = *(int32_t*)(s0);                                       // 0x006d5b4c: lw $a0, 0($s0)
label_0x6d5b50:
    a1 = s2;                                                    // 0x006d5b50: move $a1, $s2
    /* call function at address in s3 */                        // 0x006d5b54: jalr $s3
    s0 = *(int32_t*)((s0) + 4);                                 // 0x006d5b58: lw $s0, 4($s0)
    if (s0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6d5b50; } // 0x006d5b5c: bnezl $s0, 0x6d5b50
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5b60: lw $a0, 0($s0)
    goto label_0x6d5b70;                                        // 0x006d5b64: b 0x6d5b70
    a0 = s1;                                                    // 0x006d5b68: move $a0, $s1
label_0x6d5b6c:
    a0 = s1;                                                    // 0x006d5b6c: move $a0, $s1
label_0x6d5b70:
    if (a0 >= 0) { v1 = *(int32_t*)(s4); goto label_0x6d5b38; } // 0x006d5b70: bgezl $a0, 0x6d5b38
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5b74: lw $v1, 0($s4)
label_0x6d5b78:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d5b78: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d5b7c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d5b80: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d5b84: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d5b88: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d5b8c: ld $s0, 0($sp)
    return;                                                     // 0x006d5b90: jr $ra
    sp = sp + 0x60;                                             // 0x006d5b94: addiu $sp, $sp, 0x60
}
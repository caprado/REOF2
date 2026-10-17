void func_00704b28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00704b28: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00704b2c: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00704b30: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00704b34: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x00704b38: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00704b3c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00704b40: sd $ra, 0x28($sp)
    func_00704c00();  // 704c00                                 // 0x00704b44: jal 0x704c00
    s2 = a0;                                                    // 0x00704b48: move $s2, $a0
    if (v0 != 0) goto label_0x704b7c;                           // 0x00704b4c: bnez $v0, 0x704b7c
    a0 = sp;                                                    // 0x00704b50: move $a0, $sp
    /* call function at address in s0 */                        // 0x00704b54: jalr $s0
    /* nop */                                                   // 0x00704b58: nop 
    if (v0 == 0) goto label_0x704b70;                           // 0x00704b5c: beqz $v0, 0x704b70
    a2 = s1;                                                    // 0x00704b60: move $a2, $s1
    goto label_0x704b7c;                                        // 0x00704b64: b 0x704b7c
    v0 = 0x213;                                                 // 0x00704b68: addiu $v0, $zero, 0x213
    /* nop */                                                   // 0x00704b6c: nop 
label_0x704b70:
    a1 = *(int32_t*)(sp);                                       // 0x00704b70: lw $a1, 0($sp)
    func_0070b2d8();  // 70b2d8                                 // 0x00704b74: jal 0x70b2d8
    a0 = s2;                                                    // 0x00704b78: move $a0, $s2
label_0x704b7c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00704b7c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00704b80: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00704b84: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00704b88: ld $ra, 0x28($sp)
    return;                                                     // 0x00704b8c: jr $ra
    sp = sp + 0x30;                                             // 0x00704b90: addiu $sp, $sp, 0x30
}
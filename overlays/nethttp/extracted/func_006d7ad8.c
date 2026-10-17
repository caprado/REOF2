void func_006d7ad8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d7ad8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d7adc: sd $s3, 0x30($sp)
    s3 = 0x70 << 16;                                            // 0x006d7ae0: lui $s3, 0x70
    *(uint64_t*)(sp) = s0;                                      // 0x006d7ae4: sd $s0, 0($sp)
    v1 = g_00705fc0;  // Global at 0x00705fc0                   // 0x006d7ae8: lw $v1, 0x5fc0($s3)
    s0 = a0;                                                    // 0x006d7aec: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d7af0: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d7af4: sd $s2, 0x20($sp)
    if (v1 == 0) goto label_0x6d7b6c;                           // 0x006d7af8: beqz $v1, 0x6d7b6c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d7afc: sd $s1, 0x10($sp)
    s1 = *(int64_t*)((v1) + 0x28);                              // 0x006d7b00: ld $s1, 0x28($v1)
    v0 = 0x71 << 16;                                            // 0x006d7b04: lui $v0, 0x71
    g_0070f720 = s0;  // Global at 0x0070f720                   // 0x006d7b08: sw $s0, -0x8e0($v0)
    a1 = 0x6d << 16;                                            // 0x006d7b0c: lui $a1, 0x6d
    a0 = v1;                                                    // 0x006d7b10: move $a0, $v1
    a1 = 0x006d7aa8;  // a1 + 0x7aa8                            // 0x006d7b14: addiu $a1, $a1, 0x7aa8
    func_006d6280();  // 6d6280                                 // 0x006d7b18: jal 0x6d6280
    *(uint64_t*)((v1) + 0x28) = 0;                              // 0x006d7b1c: sd $zero, 0x28($v1)
    if (s0 >= 0) goto label_0x6d7b68;                           // 0x006d7b20: bgez $s0, 0x6d7b68
    v0 = g_00705fc0;  // Global at 0x00705fc0                   // 0x006d7b24: lw $v0, 0x5fc0($s3)
    a0 = g_00705fc0;  // Global at 0x00705fc0                   // 0x006d7b28: lw $a0, 0x5fc0($s3)
    s0 = 0x70 << 16;                                            // 0x006d7b2c: lui $s0, 0x70
    s1 = 0x70 << 16;                                            // 0x006d7b30: lui $s1, 0x70
    func_006d5ff8();  // 6d5ff8                                 // 0x006d7b34: jal 0x6d5ff8
    s2 = 0x70 << 16;                                            // 0x006d7b38: lui $s2, 0x70
    func_006f8558();  // 6f8558                                 // 0x006d7b3c: jal 0x6f8558
    a0 = g_00705fcc;  // Global at 0x00705fcc                   // 0x006d7b40: lw $a0, 0x5fcc($s0)
    func_006f8558();  // 6f8558                                 // 0x006d7b44: jal 0x6f8558
    a0 = g_00705fc8;  // Global at 0x00705fc8                   // 0x006d7b48: lw $a0, 0x5fc8($s1)
    func_006f8558();  // 6f8558                                 // 0x006d7b4c: jal 0x6f8558
    a0 = g_00705fd0;  // Global at 0x00705fd0                   // 0x006d7b50: lw $a0, 0x5fd0($s2)
    g_00705fc0 = 0;  // Global at 0x00705fc0                    // 0x006d7b54: sw $zero, 0x5fc0($s3)
    g_00705fcc = 0;  // Global at 0x00705fcc                    // 0x006d7b58: sw $zero, 0x5fcc($s0)
    g_00705fc8 = 0;  // Global at 0x00705fc8                    // 0x006d7b5c: sw $zero, 0x5fc8($s1)
    goto label_0x6d7b6c;                                        // 0x006d7b60: b 0x6d7b6c
    g_00705fd0 = 0;  // Global at 0x00705fd0                    // 0x006d7b64: sw $zero, 0x5fd0($s2)
label_0x6d7b68:
    *(uint64_t*)((v0) + 0x28) = s1;                             // 0x006d7b68: sd $s1, 0x28($v0)
label_0x6d7b6c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d7b6c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d7b70: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d7b74: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d7b78: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d7b7c: ld $s0, 0($sp)
    return;                                                     // 0x006d7b80: jr $ra
    sp = sp + 0x50;                                             // 0x006d7b84: addiu $sp, $sp, 0x50
}
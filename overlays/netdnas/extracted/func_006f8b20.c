void func_006f8b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f8b20: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006f8b24: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8b28: sd $s1, 0x10($sp)
    s0 = a0;                                                    // 0x006f8b2c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f8b30: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006f8b34: move $s1, $a1
    func_006ee9e8();  // 6ee9e8                                 // 0x006f8b38: jal 0x6ee9e8
    a0 = 2;                                                     // 0x006f8b3c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f8b58;                           // 0x006f8b40: beqz $v0, 0x6f8b58
    a0 = s0;                                                    // 0x006f8b44: move $a0, $s0
    func_006d9c00();  // 6d9c00                                 // 0x006f8b48: jal 0x6d9c00
    a1 = s1;                                                    // 0x006f8b4c: move $a1, $s1
    goto label_0x6f8b60;                                        // 0x006f8b50: b 0x6f8b60
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8b54: ld $ra, 0x20($sp)
label_0x6f8b58:
    v0 = -1;                                                    // 0x006f8b58: addiu $v0, $zero, -1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8b5c: ld $ra, 0x20($sp)
label_0x6f8b60:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8b60: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8b64: ld $s0, 0($sp)
    return;                                                     // 0x006f8b68: jr $ra
    sp = sp + 0x30;                                             // 0x006f8b6c: addiu $sp, $sp, 0x30
}
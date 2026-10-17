void func_006f8a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f8a40: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006f8a44: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8a48: sd $s1, 0x10($sp)
    s0 = a0;                                                    // 0x006f8a4c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f8a50: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006f8a54: move $s1, $a1
    func_006ee9e8();  // 6ee9e8                                 // 0x006f8a58: jal 0x6ee9e8
    a0 = 2;                                                     // 0x006f8a5c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f8a78;                           // 0x006f8a60: beqz $v0, 0x6f8a78
    a0 = s0;                                                    // 0x006f8a64: move $a0, $s0
    func_006d9a50();  // 6d9a50                                 // 0x006f8a68: jal 0x6d9a50
    a1 = s1;                                                    // 0x006f8a6c: move $a1, $s1
    goto label_0x6f8a80;                                        // 0x006f8a70: b 0x6f8a80
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8a74: ld $ra, 0x20($sp)
label_0x6f8a78:
    v0 = 0;                                                     // 0x006f8a78: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8a7c: ld $ra, 0x20($sp)
label_0x6f8a80:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8a80: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8a84: ld $s0, 0($sp)
    return;                                                     // 0x006f8a88: jr $ra
    sp = sp + 0x30;                                             // 0x006f8a8c: addiu $sp, $sp, 0x30
}
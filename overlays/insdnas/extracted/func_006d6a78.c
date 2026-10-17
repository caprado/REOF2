void func_006d6a78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d6a78: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d6a7c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d6a80: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d6a84: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d6a88: sd $ra, 0x10($sp)
    func_006b0dd8();  // 6b0dd8                                 // 0x006d6a8c: jal 0x6b0dd8
    s1 = 0;                                                     // 0x006d6a90: move $s1, $zero
    if (v0 < 0) goto label_0x6d6ac4;                            // 0x006d6a94: bltz $v0, 0x6d6ac4
    a0 = s0;                                                    // 0x006d6a98: move $a0, $s0
    func_006d7380();  // 6d7380                                 // 0x006d6a9c: jal 0x6d7380
    /* nop */                                                   // 0x006d6aa0: nop 
    v1 = 1;                                                     // 0x006d6aa4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6d6abc;                          // 0x006d6aa8: bne $v0, $v1, 0x6d6abc
    a0 = s0;                                                    // 0x006d6aac: move $a0, $s0
    func_0011c968();  // 11c968                                 // 0x006d6ab0: jal 0x11c968
    /* nop */                                                   // 0x006d6ab4: nop 
    s1 = v0;                                                    // 0x006d6ab8: move $s1, $v0
label_0x6d6abc:
    func_006b10b0();  // 6b10b0                                 // 0x006d6abc: jal 0x6b10b0
    /* nop */                                                   // 0x006d6ac0: nop 
label_0x6d6ac4:
    v0 = s1;                                                    // 0x006d6ac4: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x006d6ac8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d6acc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d6ad0: ld $ra, 0x10($sp)
    return;                                                     // 0x006d6ad4: jr $ra
    sp = sp + 0x20;                                             // 0x006d6ad8: addiu $sp, $sp, 0x20
}
void func_006b4c68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b4c68: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b4c6c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006b4c70: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b4c74: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b4c78: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b4c7c: sd $ra, 0x18($sp)
    func_006b2cd8();  // 6b2cd8                                 // 0x006b4c80: jal 0x6b2cd8
    s2 = a0;                                                    // 0x006b4c84: move $s2, $a0
    s1 = s2 + v0;                                               // 0x006b4c88: addu $s1, $s2, $v0
    a1 = s0;                                                    // 0x006b4c8c: move $a1, $s0
    func_006b2dc0();  // 6b2dc0                                 // 0x006b4c90: jal 0x6b2dc0
    a0 = s1;                                                    // 0x006b4c94: move $a0, $s1
    s1 = s1 + v0;                                               // 0x006b4c98: addu $s1, $s1, $v0
    s0 = *(int64_t*)(sp);                                       // 0x006b4c9c: ld $s0, 0($sp)
    v0 = s1 - s2;                                               // 0x006b4ca0: subu $v0, $s1, $s2
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b4ca4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b4ca8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b4cac: ld $ra, 0x18($sp)
    return;                                                     // 0x006b4cb0: jr $ra
    sp = sp + 0x20;                                             // 0x006b4cb4: addiu $sp, $sp, 0x20
}
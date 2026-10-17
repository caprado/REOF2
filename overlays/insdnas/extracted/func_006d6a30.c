void func_006d6a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d6a30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006d6a34: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d6a38: sd $ra, 0x28($sp)
    *(uint32_t*)((sp) + 0x14) = a0;                             // 0x006d6a3c: sw $a0, 0x14($sp)
    a1 = sp;                                                    // 0x006d6a40: move $a1, $sp
    a2 = sp + 0x10;                                             // 0x006d6a44: addiu $a2, $sp, 0x10
    a3 = 0;                                                     // 0x006d6a48: move $a3, $zero
    t0 = 0;                                                     // 0x006d6a4c: move $t0, $zero
    func_006c2de8();  // 6c2de8                                 // 0x006d6a50: jal 0x6c2de8
    t1 = 0;                                                     // 0x006d6a54: move $t1, $zero
    s0 = v0;                                                    // 0x006d6a58: move $s0, $v0
    func_006b5d78();  // 6b5d78                                 // 0x006d6a5c: jal 0x6b5d78
    a0 = sp + 0x14;                                             // 0x006d6a60: addiu $a0, $sp, 0x14
    v0 = s0;                                                    // 0x006d6a64: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d6a68: ld $ra, 0x28($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006d6a6c: ld $s0, 0x20($sp)
    return;                                                     // 0x006d6a70: jr $ra
    sp = sp + 0x30;                                             // 0x006d6a74: addiu $sp, $sp, 0x30
}
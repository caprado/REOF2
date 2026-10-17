void func_006ed7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ed7b0: addiu $sp, $sp, -0x30
    a2 = 0;                                                     // 0x006ed7b4: move $a2, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ed7b8: sd $ra, 0x10($sp)
    a3 = sp + 0x2f;                                             // 0x006ed7bc: addiu $a3, $sp, 0x2f
    *(vec128_t*)(sp) = s0;                                      // 0x006ed7c0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006ed7c4: move $s0, $a0
    *(uint8_t*)((sp) + 0x2f) = 0;                               // 0x006ed7c8: sb $zero, 0x2f($sp)
    func_006f0260();  // 6f0260                                 // 0x006ed7cc: jal 0x6f0260
    a0 = sp + 0x20;                                             // 0x006ed7d0: addiu $a0, $sp, 0x20
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006ed7d4: lw $v1, 0x20($sp)
    v0 = 0;                                                     // 0x006ed7d8: move $v0, $zero
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006ed7dc: sw $v1, 0x10($s0)
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ed7e0: lw $v1, 0x24($sp)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x006ed7e4: sw $v1, 0x14($s0)
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x006ed7e8: lw $v1, 0x28($sp)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006ed7ec: sw $v1, 0x18($s0)
    *(uint8_t*)((s0) + 0x39) = 0;                               // 0x006ed7f0: sb $zero, 0x39($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ed7f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ed7f8: lq $s0, 0($sp)
    return;                                                     // 0x006ed7fc: jr $ra
    sp = sp + 0x30;                                             // 0x006ed800: addiu $sp, $sp, 0x30
}
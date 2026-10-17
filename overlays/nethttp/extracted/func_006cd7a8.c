void func_006cd7a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cd7a8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cd7ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cd7b0: sd $ra, 0x10($sp)
    func_006df5a8();  // 6df5a8                                 // 0x006cd7b4: jal 0x6df5a8
    s0 = a1;                                                    // 0x006cd7b8: move $s0, $a1
    a2 = *(int32_t*)(s0);                                       // 0x006cd7bc: lw $a2, 0($s0)
    a0 = v0;                                                    // 0x006cd7c0: move $a0, $v0
    func_006df350();  // 6df350                                 // 0x006cd7c4: jal 0x6df350
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006cd7c8: lw $a1, 4($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cd7cc: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x006cd7d0: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006cd7d4: ld $s0, 0($sp)
    return;                                                     // 0x006cd7d8: jr $ra
    sp = sp + 0x20;                                             // 0x006cd7dc: addiu $sp, $sp, 0x20
}
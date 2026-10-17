void func_006d8770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d8770: addiu $sp, $sp, -0x30
    a2 = 0xe8;                                                  // 0x006d8774: addiu $a2, $zero, 0xe8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d8778: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d877c: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d8780: move $s1, $a1
    s0 = a0;                                                    // 0x006d8784: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d8788: sd $ra, 0x20($sp)
    func_00107c70();  // 107c70                                 // 0x006d878c: jal 0x107c70
    a1 = 0;                                                     // 0x006d8790: move $a1, $zero
    a0 = s0 + 8;                                                // 0x006d8794: addiu $a0, $s0, 8
    a1 = 0;                                                     // 0x006d8798: move $a1, $zero
    a2 = 0;                                                     // 0x006d879c: move $a2, $zero
    func_006c1268();  // 6c1268                                 // 0x006d87a0: jal 0x6c1268
    a3 = 0;                                                     // 0x006d87a4: move $a3, $zero
    *(uint32_t*)(s0) = s1;                                      // 0x006d87a8: sw $s1, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d87ac: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d87b0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d87b4: ld $s0, 0($sp)
    return;                                                     // 0x006d87b8: jr $ra
    sp = sp + 0x30;                                             // 0x006d87bc: addiu $sp, $sp, 0x30
}
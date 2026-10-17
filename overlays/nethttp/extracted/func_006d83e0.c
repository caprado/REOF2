void func_006d83e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d83e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d83e4: sd $ra, 0($sp)
    a0 = *(int32_t*)(a0);                                       // 0x006d83e8: lw $a0, 0($a0)
    a1 = *(int32_t*)(a1);                                       // 0x006d83ec: lw $a1, 0($a1)
    a2 = *(int32_t*)((a0) + 0xc);                               // 0x006d83f0: lw $a2, 0xc($a0)
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006d83f4: lw $v0, 0xc($a1)
    v0 = a2 - v0;                                               // 0x006d83f8: subu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6d8414;                           // 0x006d83fc: bnez $v0, 0x6d8414
    ra = *(int64_t*)(sp);                                       // 0x006d8400: ld $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x006d8404: lw $a0, 0x10($a0)
    func_00107a20();  // 107a20                                 // 0x006d8408: jal 0x107a20
    a1 = *(int32_t*)((a1) + 0x10);                              // 0x006d840c: lw $a1, 0x10($a1)
    ra = *(int64_t*)(sp);                                       // 0x006d8410: ld $ra, 0($sp)
label_0x6d8414:
    return;                                                     // 0x006d8414: jr $ra
    sp = sp + 0x10;                                             // 0x006d8418: addiu $sp, $sp, 0x10
}
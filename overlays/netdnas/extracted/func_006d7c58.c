void func_006d7c58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d7c58: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d7c5c: sd $ra, 0($sp)
    a0 = *(int32_t*)(a0);                                       // 0x006d7c60: lw $a0, 0($a0)
    a1 = *(int32_t*)(a1);                                       // 0x006d7c64: lw $a1, 0($a1)
    a2 = *(int32_t*)((a0) + 0xc);                               // 0x006d7c68: lw $a2, 0xc($a0)
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006d7c6c: lw $v0, 0xc($a1)
    v0 = a2 - v0;                                               // 0x006d7c70: subu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6d7c8c;                           // 0x006d7c74: bnez $v0, 0x6d7c8c
    ra = *(int64_t*)(sp);                                       // 0x006d7c78: ld $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x006d7c7c: lw $a0, 0x10($a0)
    func_00107a20();  // 107a20                                 // 0x006d7c80: jal 0x107a20
    a1 = *(int32_t*)((a1) + 0x10);                              // 0x006d7c84: lw $a1, 0x10($a1)
    ra = *(int64_t*)(sp);                                       // 0x006d7c88: ld $ra, 0($sp)
label_0x6d7c8c:
    return;                                                     // 0x006d7c8c: jr $ra
    sp = sp + 0x10;                                             // 0x006d7c90: addiu $sp, $sp, 0x10
}
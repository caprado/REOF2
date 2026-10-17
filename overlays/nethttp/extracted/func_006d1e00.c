void func_006d1e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d1e00: addiu $sp, $sp, -0x10
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d1e04: dsll32 $a2, $a2, 0
    *(uint64_t*)(sp) = ra;                                      // 0x006d1e08: sd $ra, 0($sp)
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x006d1e0c: dsrl32 $a2, $a2, 0
    v1 = *(int32_t*)(a0);                                       // 0x006d1e10: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006d1e14: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006d1e18: jalr $v0
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d1e1c: lw $a0, 0xc($a0)
    ra = *(int64_t*)(sp);                                       // 0x006d1e20: ld $ra, 0($sp)
    return;                                                     // 0x006d1e24: jr $ra
    sp = sp + 0x10;                                             // 0x006d1e28: addiu $sp, $sp, 0x10
}
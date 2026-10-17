void func_006d2068() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d2068: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d206c: sd $ra, 0($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d2070: jal 0x6ccda0
    /* nop */                                                   // 0x006d2074: nop 
    v1 = 0x6d << 16;                                            // 0x006d2078: lui $v1, 0x6d
    a1 = 0x6d << 16;                                            // 0x006d207c: lui $a1, 0x6d
    a0 = v0;                                                    // 0x006d2080: move $a0, $v0
    v1 = 0x006d1f10;  // v1 + 0x1f10                            // 0x006d2084: addiu $v1, $v1, 0x1f10
    a1 = 0x006d1f68;  // a1 + 0x1f68                            // 0x006d2088: addiu $a1, $a1, 0x1f68
    ra = *(int64_t*)(sp);                                       // 0x006d208c: ld $ra, 0($sp)
    *(uint32_t*)((a0) + 0x20) = v1;                             // 0x006d2090: sw $v1, 0x20($a0)
    v0 = 1;                                                     // 0x006d2094: addiu $v0, $zero, 1
    *(uint32_t*)((a0) + 0x24) = a1;                             // 0x006d2098: sw $a1, 0x24($a0)
    *(uint32_t*)((a0) + 0x38) = 0;                              // 0x006d209c: sw $zero, 0x38($a0)
    *(uint32_t*)((a0) + 0x28) = 0;                              // 0x006d20a0: sw $zero, 0x28($a0)
    *(uint32_t*)((a0) + 0x2c) = 0;                              // 0x006d20a4: sw $zero, 0x2c($a0)
    *(uint32_t*)((a0) + 0x30) = 0;                              // 0x006d20a8: sw $zero, 0x30($a0)
    *(uint32_t*)((a0) + 0x34) = 0;                              // 0x006d20ac: sw $zero, 0x34($a0)
    return;                                                     // 0x006d20b0: jr $ra
    sp = sp + 0x10;                                             // 0x006d20b4: addiu $sp, $sp, 0x10
}
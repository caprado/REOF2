void func_001ca4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001ca4c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001ca4c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001ca4c8: sq $s0, 0($sp)
    func_001ca280();  // 1ca280                                 // 0x001ca4cc: jal 0x1ca280
    s0 = a1;                                                    // 0x001ca4d0: move $s0, $a1
    *(uint32_t*)(s0) = v0;                                      // 0x001ca4d4: sw $v0, 0($s0)
    v0 = *(int32_t*)(s0);                                       // 0x001ca4d8: lw $v0, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001ca4dc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001ca4e0: lq $s0, 0($sp)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x001ca4e4: sltu $v0, $zero, $v0
    return;                                                     // 0x001ca4e8: jr $ra
    sp = sp + 0x20;                                             // 0x001ca4ec: addiu $sp, $sp, 0x20
}
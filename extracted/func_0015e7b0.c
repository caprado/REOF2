void func_0015e7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015e7b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015e7b4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015e7b8: sd $ra, 8($sp)
    func_0015e338();  // 15e338                                 // 0x0015e7bc: jal 0x15e338
    s0 = a0;                                                    // 0x0015e7c0: move $s0, $a0
    *(uint32_t*)((v0) + 0x64) = s0;                             // 0x0015e7c4: sw $s0, 0x64($v0)
    v0 = s0;                                                    // 0x0015e7c8: move $v0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015e7cc: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015e7d0: ld $s0, 0($sp)
    return;                                                     // 0x0015e7d4: jr $ra
    sp = sp + 0x10;                                             // 0x0015e7d8: addiu $sp, $sp, 0x10
}
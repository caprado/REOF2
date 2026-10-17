void func_005763b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005763b0: addiu $sp, $sp, -0x20
    a2 = 0xff;                                                  // 0x005763b4: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005763b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005763bc: sq $s0, 0($sp)
    func_0010b2a0();  // 10b2a0                                 // 0x005763c0: jal 0x10b2a0
    s0 = a0;                                                    // 0x005763c4: move $s0, $a0
    *(uint8_t*)((s0) + 0xff) = 0;                               // 0x005763c8: sb $zero, 0xff($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005763cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005763d0: lq $s0, 0($sp)
    return;                                                     // 0x005763d4: jr $ra
    sp = sp + 0x20;                                             // 0x005763d8: addiu $sp, $sp, 0x20
}
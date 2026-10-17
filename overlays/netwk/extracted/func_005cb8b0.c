void func_005cb8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cb8b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cb8b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cb8b8: sq $s0, 0($sp)
    func_005cfab0();  // 5cfab0                                 // 0x005cb8bc: jal 0x5cfab0
    s0 = a0;                                                    // 0x005cb8c0: move $s0, $a0
    v1 = 2;                                                     // 0x005cb8c4: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cb8c8: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005cb8cc: sb $zero, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005cb8d0: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005cb8d4: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005cb8d8: sb $zero, 0x11($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cb8dc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cb8e0: lq $s0, 0($sp)
    return;                                                     // 0x005cb8e4: jr $ra
    sp = sp + 0x20;                                             // 0x005cb8e8: addiu $sp, $sp, 0x20
}
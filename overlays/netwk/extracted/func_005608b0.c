void func_005608b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005608b0: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x005608b4: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005608b8: sd $ra, 0x10($sp)
    a2 = 0x1c;                                                  // 0x005608bc: addiu $a2, $zero, 0x1c
    *(vec128_t*)(sp) = s0;                                      // 0x005608c0: sq $s0, 0($sp)
    func_00107c70();  // 107c70                                 // 0x005608c4: jal 0x107c70
    s0 = a0;                                                    // 0x005608c8: move $s0, $a0
    a1 = 0x64 << 16;                                            // 0x005608cc: lui $a1, 0x64
    a0 = s0 + 4;                                                // 0x005608d0: addiu $a0, $s0, 4
    a1 = 0x00638cd4;  // a1 + -0x732c                           // 0x005608d4: addiu $a1, $a1, -0x732c
    func_0010b2a0();  // 10b2a0                                 // 0x005608d8: jal 0x10b2a0
    a2 = 0xa;                                                   // 0x005608dc: addiu $a2, $zero, 0xa
    a1 = 0x64 << 16;                                            // 0x005608e0: lui $a1, 0x64
    a0 = s0 + 0x14;                                             // 0x005608e4: addiu $a0, $s0, 0x14
    a1 = 0x00638ce4;  // a1 + -0x731c                           // 0x005608e8: addiu $a1, $a1, -0x731c
    func_0010b2a0();  // 10b2a0                                 // 0x005608ec: jal 0x10b2a0
    a2 = 4;                                                     // 0x005608f0: addiu $a2, $zero, 4
    at = 0x64 << 16;                                            // 0x005608f4: lui $at, 0x64
    v0 = 0;                                                     // 0x005608f8: move $v0, $zero
    v1 = g_00638cc8;  // Global at 0x00638cc8                   // 0x005608fc: lw $v1, -0x7338($at)
    *(uint32_t*)(s0) = v1;                                      // 0x00560900: sw $v1, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00560904: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00560908: lq $s0, 0($sp)
    return;                                                     // 0x0056090c: jr $ra
    sp = sp + 0x20;                                             // 0x00560910: addiu $sp, $sp, 0x20
}
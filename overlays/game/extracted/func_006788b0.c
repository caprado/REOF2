void func_006788b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006788b0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006788b4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006788b8: sd $ra, 0x10($sp)
    a1 = 0x13;                                                  // 0x006788bc: addiu $a1, $zero, 0x13
    *(vec128_t*)(sp) = s0;                                      // 0x006788c0: sq $s0, 0($sp)
    a2 = 0;                                                     // 0x006788c4: move $a2, $zero
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006788c8: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x006788cc: move $s0, $a0
    v1 = v1 + 1;                                                // 0x006788d0: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006788d4: sb $v1, 0xa($a0)
    func_00686670();  // 686670                                 // 0x006788d8: jal 0x686670
    *(uint8_t*)((a0) + 0xbbb) = v0;                             // 0x006788dc: sb $v0, 0xbbb($a0)
    func_0055efb0();  // 55efb0                                 // 0x006788e0: jal 0x55efb0
    a0 = s0;                                                    // 0x006788e4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006788e8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006788ec: lq $s0, 0($sp)
    return;                                                     // 0x006788f0: jr $ra
    sp = sp + 0x20;                                             // 0x006788f4: addiu $sp, $sp, 0x20
}
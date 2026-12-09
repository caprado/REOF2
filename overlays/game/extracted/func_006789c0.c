void func_006789c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006789c0: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x006789c4: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006789c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006789cc: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x006789d0: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x006789d4: move $s0, $a0
    v0 = v0 + 1;                                                // 0x006789d8: addiu $v0, $v0, 1
    func_006154c0();  // 6154c0                                 // 0x006789dc: jal 0x6154c0
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x006789e0: sb $v0, 0xa($a0)
    a0 = s0;                                                    // 0x006789e4: move $a0, $s0
    a1 = 2;                                                     // 0x006789e8: addiu $a1, $zero, 2
    func_00686670();  // 686670                                 // 0x006789ec: jal 0x686670
    a2 = 0;                                                     // 0x006789f0: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x006789f4: jal 0x55efb0
    a0 = s0;                                                    // 0x006789f8: move $a0, $s0
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x006789fc: sb $zero, 0xc55($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678a00: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00678a04: lq $s0, 0($sp)
    return;                                                     // 0x00678a08: jr $ra
    sp = sp + 0x20;                                             // 0x00678a0c: addiu $sp, $sp, 0x20
}
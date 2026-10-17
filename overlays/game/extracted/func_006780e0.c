void func_006780e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006780e0: addiu $sp, $sp, -0x20
    a1 = 6;                                                     // 0x006780e4: addiu $a1, $zero, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006780e8: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x006780ec: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x006780f0: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x006780f4: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x006780f8: move $s0, $a0
    v0 = v0 + 1;                                                // 0x006780fc: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00678100: jal 0x686670
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x00678104: sb $v0, 0xa($a0)
    func_0055efb0();  // 55efb0                                 // 0x00678108: jal 0x55efb0
    a0 = s0;                                                    // 0x0067810c: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x00678110: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x00678114: move $a0, $s0
    func_00615370();  // 615370                                 // 0x00678118: jal 0x615370
    a1 = 0;                                                     // 0x0067811c: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678120: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00678124: lq $s0, 0($sp)
    return;                                                     // 0x00678128: jr $ra
    sp = sp + 0x20;                                             // 0x0067812c: addiu $sp, $sp, 0x20
}
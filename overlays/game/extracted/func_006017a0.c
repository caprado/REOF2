void func_006017a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006017a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006017a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006017a8: sq $s0, 0($sp)
    func_006013c0();  // 6013c0                                 // 0x006017ac: jal 0x6013c0
    s0 = a0;                                                    // 0x006017b0: move $s0, $a0
    v1 = 1;                                                     // 0x006017b4: addiu $v1, $zero, 1
    v0 = 0x6f;                                                  // 0x006017b8: addiu $v0, $zero, 0x6f
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006017bc: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006017c0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006017c4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006017c8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006017cc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006017d0: sb $zero, 0xb($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006017d4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006017d8: lq $s0, 0($sp)
    return;                                                     // 0x006017dc: jr $ra
    sp = sp + 0x20;                                             // 0x006017e0: addiu $sp, $sp, 0x20
}
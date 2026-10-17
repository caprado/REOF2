void func_00601410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00601410: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00601414: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00601418: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060141c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbe8) = v0;                             // 0x00601420: sb $v0, 0xbe8($a0)
    s0 = a0;                                                    // 0x00601424: move $s0, $a0
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00601428: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x0060142c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00601430: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00601434: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00601438: sb $zero, 0xb($a0)
    a0 = s0;                                                    // 0x0060143c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00601440: jal 0x65d140
    a1 = 1;                                                     // 0x00601444: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00601448: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0060144c: lq $s0, 0($sp)
    return;                                                     // 0x00601450: jr $ra
    sp = sp + 0x20;                                             // 0x00601454: addiu $sp, $sp, 0x20
}
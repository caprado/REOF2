void func_005c79f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c79f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c79f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c79f8: sq $s0, 0($sp)
    func_00554fa0();  // 554fa0                                 // 0x005c79fc: jal 0x554fa0
    s0 = a0;                                                    // 0x005c7a00: move $s0, $a0
    v0 = 0xb;                                                   // 0x005c7a04: addiu $v0, $zero, 0xb
    a0 = s0;                                                    // 0x005c7a08: move $a0, $s0
    *(uint8_t*)(s0) = v0;                                       // 0x005c7a0c: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005c7a10: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005c7a14: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005c7a18: sb $zero, 0xe($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005c7a1c: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005c7a20: sb $zero, 0x11($s0)
    *(uint8_t*)((s0) + 0x12) = 0;                               // 0x005c7a24: sb $zero, 0x12($s0)
    func_00545b60();  // 545b60                                 // 0x005c7a28: jal 0x545b60
    *(uint8_t*)((s0) + 0x13) = 0;                               // 0x005c7a2c: sb $zero, 0x13($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c7a30: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c7a34: lq $s0, 0($sp)
    return;                                                     // 0x005c7a38: jr $ra
    sp = sp + 0x20;                                             // 0x005c7a3c: addiu $sp, $sp, 0x20
}
void func_005c6d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c6d00: addiu $sp, $sp, -0x20
    v0 = 5;                                                     // 0x005c6d04: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c6d08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c6d0c: sq $s0, 0($sp)
    *(uint8_t*)(a0) = v0;                                       // 0x005c6d10: sb $v0, 0($a0)
    s0 = a0;                                                    // 0x005c6d14: move $s0, $a0
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005c6d18: sb $zero, 1($a0)
    *(uint8_t*)((a0) + 0xe) = 0;                                // 0x005c6d1c: sb $zero, 0xe($a0)
    *(uint8_t*)((a0) + 0xf) = 0;                                // 0x005c6d20: sb $zero, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005c6d24: sb $zero, 0x10($a0)
    func_00545b60();  // 545b60                                 // 0x005c6d28: jal 0x545b60
    *(uint8_t*)((a0) + 0x11) = 0;                               // 0x005c6d2c: sb $zero, 0x11($a0)
    v0 = 2;                                                     // 0x005c6d30: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x005c6d34: move $a0, $s0
    func_00548b00();  // 548b00                                 // 0x005c6d38: jal 0x548b00
    *(uint8_t*)((s0) + 0x443) = v0;                             // 0x005c6d3c: sb $v0, 0x443($s0)
    func_00550570();  // 550570                                 // 0x005c6d40: jal 0x550570
    a0 = 0x4c;                                                  // 0x005c6d44: addiu $a0, $zero, 0x4c
    func_00554fa0();  // 554fa0                                 // 0x005c6d48: jal 0x554fa0
    /* nop */                                                   // 0x005c6d4c: nop 
    a0 = s0 + 0x1d4c;                                           // 0x005c6d50: addiu $a0, $s0, 0x1d4c
    a1 = 0;                                                     // 0x005c6d54: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005c6d58: jal 0x107c70
    a2 = 0xea0;                                                 // 0x005c6d5c: addiu $a2, $zero, 0xea0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c6d60: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c6d64: lq $s0, 0($sp)
    return;                                                     // 0x005c6d68: jr $ra
    sp = sp + 0x20;                                             // 0x005c6d6c: addiu $sp, $sp, 0x20
}
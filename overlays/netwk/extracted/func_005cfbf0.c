void func_005cfbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cfbf0: addiu $sp, $sp, -0x30
    a2 = 0x20a;                                                 // 0x005cfbf4: addiu $a2, $zero, 0x20a
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cfbf8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cfbfc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cfc00: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cfc04: move $s1, $a0
    s0 = a1;                                                    // 0x005cfc08: move $s0, $a1
    a0 = s1 + 0x1048;                                           // 0x005cfc0c: addiu $a0, $s1, 0x1048
    func_00107c70();  // 107c70                                 // 0x005cfc10: jal 0x107c70
    a1 = 0;                                                     // 0x005cfc14: move $a1, $zero
    a0 = s1 + 0x1252;                                           // 0x005cfc18: addiu $a0, $s1, 0x1252
    a1 = 0;                                                     // 0x005cfc1c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005cfc20: jal 0x107c70
    a2 = 0x19e;                                                 // 0x005cfc24: addiu $a2, $zero, 0x19e
    func_005461c0();  // 5461c0                                 // 0x005cfc28: jal 0x5461c0
    /* nop */                                                   // 0x005cfc2c: nop 
    func_00549240();  // 549240                                 // 0x005cfc30: jal 0x549240
    /* nop */                                                   // 0x005cfc34: nop 
    a0 = s0;                                                    // 0x005cfc38: move $a0, $s0
    func_005d0ef0();  // 5d0ef0                                 // 0x005cfc3c: jal 0x5d0ef0
    a1 = 0;                                                     // 0x005cfc40: move $a1, $zero
    a0 = s0;                                                    // 0x005cfc44: move $a0, $s0
    func_005cde20();  // 5cde20                                 // 0x005cfc48: jal 0x5cde20
    a1 = 3;                                                     // 0x005cfc4c: addiu $a1, $zero, 3
    a0 = s0;                                                    // 0x005cfc50: move $a0, $s0
    func_005cde20();  // 5cde20                                 // 0x005cfc54: jal 0x5cde20
    a1 = 4;                                                     // 0x005cfc58: addiu $a1, $zero, 4
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005cfc5c: sb $zero, 0x10($s0)
    v0 = 0;                                                     // 0x005cfc60: move $v0, $zero
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005cfc64: sb $zero, 0x11($s0)
    *(uint8_t*)((s0) + 0x12) = 0;                               // 0x005cfc68: sb $zero, 0x12($s0)
    v1 = *(uint8_t*)(s0);                                       // 0x005cfc6c: lbu $v1, 0($s0)
    v1 = v1 + 1;                                                // 0x005cfc70: addiu $v1, $v1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x005cfc74: sb $v1, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cfc78: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cfc7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cfc80: lq $s0, 0($sp)
    return;                                                     // 0x005cfc84: jr $ra
    sp = sp + 0x30;                                             // 0x005cfc88: addiu $sp, $sp, 0x30
}
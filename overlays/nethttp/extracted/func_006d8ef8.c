void func_006d8ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d8ef8: addiu $sp, $sp, -0x30
    a2 = 0xe8;                                                  // 0x006d8efc: addiu $a2, $zero, 0xe8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d8f00: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d8f04: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d8f08: move $s1, $a1
    s0 = a0;                                                    // 0x006d8f0c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d8f10: sd $ra, 0x20($sp)
    func_00107c70();  // 107c70                                 // 0x006d8f14: jal 0x107c70
    a1 = 0;                                                     // 0x006d8f18: move $a1, $zero
    a0 = s0 + 8;                                                // 0x006d8f1c: addiu $a0, $s0, 8
    a1 = 0;                                                     // 0x006d8f20: move $a1, $zero
    a2 = 0;                                                     // 0x006d8f24: move $a2, $zero
    func_006c1048();  // 6c1048                                 // 0x006d8f28: jal 0x6c1048
    a3 = 0;                                                     // 0x006d8f2c: move $a3, $zero
    *(uint32_t*)(s0) = s1;                                      // 0x006d8f30: sw $s1, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d8f34: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d8f38: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d8f3c: ld $s0, 0($sp)
    return;                                                     // 0x006d8f40: jr $ra
    sp = sp + 0x30;                                             // 0x006d8f44: addiu $sp, $sp, 0x30
}
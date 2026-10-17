void func_006c9c28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c9c28: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9c2c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c9c30: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c9c34: move $s1, $a1
    s0 = a0;                                                    // 0x006c9c38: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c9c3c: sd $ra, 0x20($sp)
    func_0010ae00();  // 10ae00                                 // 0x006c9c40: jal 0x10ae00
    a0 = s1;                                                    // 0x006c9c44: move $a0, $s1
    a0 = s0;                                                    // 0x006c9c48: move $a0, $s0
    a1 = s1;                                                    // 0x006c9c4c: move $a1, $s1
    func_006c98e0();  // 6c98e0                                 // 0x006c9c50: jal 0x6c98e0
    a2 = v0;                                                    // 0x006c9c54: move $a2, $v0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c9c58: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9c5c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9c60: ld $s0, 0($sp)
    return;                                                     // 0x006c9c64: jr $ra
    sp = sp + 0x30;                                             // 0x006c9c68: addiu $sp, $sp, 0x30
}
void func_0070ad20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070ad20: addiu $sp, $sp, -0x10
    a2 = 8;                                                     // 0x0070ad24: addiu $a2, $zero, 8
    *(uint64_t*)(sp) = s0;                                      // 0x0070ad28: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070ad2c: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0070ad30: sd $ra, 8($sp)
    a0 = s0 + 4;                                                // 0x0070ad34: addiu $a0, $s0, 4
    *(uint32_t*)((s0) + 0x18) = a1;                             // 0x0070ad38: sw $a1, 0x18($s0)
    func_00714288();  // 714288                                 // 0x0070ad3c: jal 0x714288
    a1 = 0;                                                     // 0x0070ad40: move $a1, $zero
    v1 = 0x74 << 16;                                            // 0x0070ad44: lui $v1, 0x74
    v1 = 0x007456e8;  // v1 + 0x56e8                            // 0x0070ad48: addiu $v1, $v1, 0x56e8
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070ad4c: ld $ra, 8($sp)
    *(uint32_t*)(s0) = v1;                                      // 0x0070ad50: sw $v1, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x0070ad54: ld $s0, 0($sp)
    return;                                                     // 0x0070ad58: jr $ra
    sp = sp + 0x10;                                             // 0x0070ad5c: addiu $sp, $sp, 0x10
}
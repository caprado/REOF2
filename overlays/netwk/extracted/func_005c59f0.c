void func_005c59f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c59f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x005c59f4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c59f8: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005c59fc: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x005c5a00: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c5a04: sd $ra, 0x30($sp)
    func_005c5798();  // 5c5798                                 // 0x005c5a08: jal 0x5c5798
    s1 = a0;                                                    // 0x005c5a0c: move $s1, $a0
    s0 = 0x6b << 16;                                            // 0x005c5a10: lui $s0, 0x6b
    a1 = s1;                                                    // 0x005c5a14: move $a1, $s1
    s0 = 0x006a8840;  // s0 + -0x77c0                           // 0x005c5a18: addiu $s0, $s0, -0x77c0
    func_0010ac68();  // 10ac68                                 // 0x005c5a1c: jal 0x10ac68
    a0 = 0x006a8850;  // s0 + 0x10                              // 0x005c5a20: addiu $a0, $s0, 0x10
    a0 = 0x6b << 16;                                            // 0x005c5a24: lui $a0, 0x6b
    g_006a8848 = s2;  // Global at 0x006a8848                   // 0x005c5a28: sw $s2, 8($s0)
    a1 = s0;                                                    // 0x005c5a2c: move $a1, $s0
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c5a30: addiu $a0, $a0, -0x7800
    func_005c6bd8();  // 5c6bd8                                 // 0x005c5a34: jal 0x5c6bd8
    a2 = 0;                                                     // 0x005c5a38: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c5a3c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x005c5a40: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c5a44: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c5a48: ld $s0, 0($sp)
    return;                                                     // 0x005c5a4c: jr $ra
    sp = sp + 0x40;                                             // 0x005c5a50: addiu $sp, $sp, 0x40
}
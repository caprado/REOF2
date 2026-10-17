void func_005c6170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c6170: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x005c6174: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c6178: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c617c: sd $ra, 0x20($sp)
    func_005c5798();  // 5c5798                                 // 0x005c6180: jal 0x5c5798
    s0 = a0;                                                    // 0x005c6184: move $s0, $a0
    s1 = 0x6b << 16;                                            // 0x005c6188: lui $s1, 0x6b
    a1 = s0;                                                    // 0x005c618c: move $a1, $s0
    s1 = 0x006a8840;  // s1 + -0x77c0                           // 0x005c6190: addiu $s1, $s1, -0x77c0
    func_0010ac68();  // 10ac68                                 // 0x005c6194: jal 0x10ac68
    a0 = 0x006a8850;  // s1 + 0x10                              // 0x005c6198: addiu $a0, $s1, 0x10
    a0 = 0x6b << 16;                                            // 0x005c619c: lui $a0, 0x6b
    a1 = s1;                                                    // 0x005c61a0: move $a1, $s1
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c61a4: addiu $a0, $a0, -0x7800
    func_005c6bd8();  // 5c6bd8                                 // 0x005c61a8: jal 0x5c6bd8
    a2 = 7;                                                     // 0x005c61ac: addiu $a2, $zero, 7
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c61b0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c61b4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c61b8: ld $s0, 0($sp)
    return;                                                     // 0x005c61bc: jr $ra
    sp = sp + 0x30;                                             // 0x005c61c0: addiu $sp, $sp, 0x30
}
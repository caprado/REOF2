void func_006bf5f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bf5f0: addiu $sp, $sp, -0x50
    a2 = a0;                                                    // 0x006bf5f4: move $a2, $a0
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bf5f8: sd $s1, 0x30($sp)
    a0 = sp;                                                    // 0x006bf5fc: move $a0, $sp
    s1 = a1;                                                    // 0x006bf600: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bf604: sd $s0, 0x20($sp)
    a1 = 0x71 << 16;                                            // 0x006bf608: lui $a1, 0x71
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bf60c: sd $ra, 0x40($sp)
    func_0010a4d8();  // 10a4d8                                 // 0x006bf610: jal 0x10a4d8
    a1 = 0x0070a2f8;  // a1 + -0x5d08                           // 0x006bf614: addiu $a1, $a1, -0x5d08
    s0 = sp + 0x10;                                             // 0x006bf618: addiu $s0, $sp, 0x10
    a1 = 0x71 << 16;                                            // 0x006bf61c: lui $a1, 0x71
    a2 = s1;                                                    // 0x006bf620: move $a2, $s1
    a0 = s0;                                                    // 0x006bf624: move $a0, $s0
    func_0010a4d8();  // 10a4d8                                 // 0x006bf628: jal 0x10a4d8
    a1 = 0x0070a300;  // a1 + -0x5d00                           // 0x006bf62c: addiu $a1, $a1, -0x5d00
    a1 = 0x71 << 16;                                            // 0x006bf630: lui $a1, 0x71
    a3 = 0x71 << 16;                                            // 0x006bf634: lui $a3, 0x71
    t0 = s0;                                                    // 0x006bf638: move $t0, $s0
    a1 = 0x0070a308;  // a1 + -0x5cf8                           // 0x006bf63c: addiu $a1, $a1, -0x5cf8
    a3 = 0x0070a318;  // a3 + -0x5ce8                           // 0x006bf640: addiu $a3, $a3, -0x5ce8
    a0 = 4;                                                     // 0x006bf644: addiu $a0, $zero, 4
    func_006d38c8();  // 6d38c8                                 // 0x006bf648: jal 0x6d38c8
    a2 = sp;                                                    // 0x006bf64c: move $a2, $sp
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bf650: ld $ra, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bf654: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bf658: ld $s0, 0x20($sp)
    return;                                                     // 0x006bf65c: jr $ra
    sp = sp + 0x50;                                             // 0x006bf660: addiu $sp, $sp, 0x50
}
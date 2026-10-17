void func_0055f330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055f330: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055f334: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055f338: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f33c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055f340: move $s2, $a0
    s1 = a1;                                                    // 0x0055f344: move $s1, $a1
    a0 = 0x67 << 16;                                            // 0x0055f348: lui $a0, 0x67
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f34c: addiu $a0, $a0, 0x2260
    a1 = 0xed;                                                  // 0x0055f350: addiu $a1, $zero, 0xed
    func_00558650();  // 558650                                 // 0x0055f354: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055f358: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055f35c: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055f360: andi $s0, $v0, 0xffff
    a1 = s2;                                                    // 0x0055f364: move $a1, $s2
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f368: addiu $a0, $a0, 0x2260
    func_00558930();  // 558930                                 // 0x0055f36c: jal 0x558930
    a2 = 6;                                                     // 0x0055f370: addiu $a2, $zero, 6
    func_0010ae00();  // 10ae00                                 // 0x0055f374: jal 0x10ae00
    a0 = s1;                                                    // 0x0055f378: move $a0, $s1
    a0 = 0x67 << 16;                                            // 0x0055f37c: lui $a0, 0x67
    a2 = v0 & 0xffff;                                           // 0x0055f380: andi $a2, $v0, 0xffff
    a1 = s1;                                                    // 0x0055f384: move $a1, $s1
    func_00558930();  // 558930                                 // 0x0055f388: jal 0x558930
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f38c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055f390: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055f394: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f398: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055f39c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055f3a0: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f3a4: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055f3a8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055f3ac: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f3b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f3b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f3b8: lq $s0, 0($sp)
    return;                                                     // 0x0055f3bc: jr $ra
    sp = sp + 0x40;                                             // 0x0055f3c0: addiu $sp, $sp, 0x40
}
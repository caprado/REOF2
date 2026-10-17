void func_0055e610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055e610: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055e614: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055e618: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e61c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055e620: move $s2, $a0
    s1 = a1;                                                    // 0x0055e624: move $s1, $a1
    a0 = 0x67 << 16;                                            // 0x0055e628: lui $a0, 0x67
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e62c: addiu $a0, $a0, 0x2260
    a1 = 0x6e;                                                  // 0x0055e630: addiu $a1, $zero, 0x6e
    func_00558650();  // 558650                                 // 0x0055e634: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055e638: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055e63c: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055e640: andi $s0, $v0, 0xffff
    a1 = s2;                                                    // 0x0055e644: move $a1, $s2
    func_00558820();  // 558820                                 // 0x0055e648: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e64c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e650: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055e654: move $a1, $s1
    func_00558820();  // 558820                                 // 0x0055e658: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e65c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e660: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055e664: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e668: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e66c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055e670: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e674: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055e678: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055e67c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e680: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e684: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e688: lq $s0, 0($sp)
    return;                                                     // 0x0055e68c: jr $ra
    sp = sp + 0x40;                                             // 0x0055e690: addiu $sp, $sp, 0x40
}
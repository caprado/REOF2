void func_0055df70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055df70: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055df74: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055df78: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055df7c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055df80: move $s2, $a0
    s1 = a1;                                                    // 0x0055df84: move $s1, $a1
    a0 = 0x67 << 16;                                            // 0x0055df88: lui $a0, 0x67
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055df8c: addiu $a0, $a0, 0x2260
    a1 = 0x5e;                                                  // 0x0055df90: addiu $a1, $zero, 0x5e
    func_00558650();  // 558650                                 // 0x0055df94: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055df98: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055df9c: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055dfa0: andi $s0, $v0, 0xffff
    a1 = s2;                                                    // 0x0055dfa4: move $a1, $s2
    func_00558850();  // 558850                                 // 0x0055dfa8: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dfac: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055dfb0: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055dfb4: move $a1, $s1
    func_00558820();  // 558820                                 // 0x0055dfb8: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dfbc: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055dfc0: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055dfc4: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dfc8: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055dfcc: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055dfd0: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dfd4: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055dfd8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055dfdc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055dfe0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055dfe4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055dfe8: lq $s0, 0($sp)
    return;                                                     // 0x0055dfec: jr $ra
    sp = sp + 0x40;                                             // 0x0055dff0: addiu $sp, $sp, 0x40
}
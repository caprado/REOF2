void func_0055f9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055f9a0: addiu $sp, $sp, -0x30
    a1 = 0x9a;                                                  // 0x0055f9a4: addiu $a1, $zero, 0x9a
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055f9a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f9ac: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055f9b0: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055f9b4: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055f9b8: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x0055f9bc: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f9c0: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055f9c4: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055f9c8: andi $s0, $v0, 0xffff
    a1 = s1;                                                    // 0x0055f9cc: move $a1, $s1
    func_00558820();  // 558820                                 // 0x0055f9d0: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f9d4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055f9d8: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055f9dc: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f9e0: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055f9e4: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055f9e8: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f9ec: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055f9f0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055f9f4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f9f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f9fc: lq $s0, 0($sp)
    return;                                                     // 0x0055fa00: jr $ra
    sp = sp + 0x30;                                             // 0x0055fa04: addiu $sp, $sp, 0x30
}
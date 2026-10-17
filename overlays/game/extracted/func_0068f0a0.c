void func_0068f0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0068f0a0: addiu $sp, $sp, -0x80
    a1 = 0x31 << 16;                                            // 0x0068f0a4: lui $a1, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x0068f0a8: sd $ra, 0($sp)
    a0 = sp + 0x10;                                             // 0x0068f0ac: addiu $a0, $sp, 0x10
    a1 = 0x003132e8;  // a1 + 0x32e8                            // 0x0068f0b0: addiu $a1, $a1, 0x32e8
    func_00107ab8();  // 107ab8                                 // 0x0068f0b4: jal 0x107ab8
    a2 = 0x68;                                                  // 0x0068f0b8: addiu $a2, $zero, 0x68
    a1 = 0x31 << 16;                                            // 0x0068f0bc: lui $a1, 0x31
    a2 = 0x31 << 16;                                            // 0x0068f0c0: lui $a2, 0x31
    a0 = sp + 0x14;                                             // 0x0068f0c4: addiu $a0, $sp, 0x14
    a1 = 0x003132ec;  // a1 + 0x32ec                            // 0x0068f0c8: addiu $a1, $a1, 0x32ec
    func_0068efa0();  // 68efa0                                 // 0x0068f0cc: jal 0x68efa0
    a2 = 0x003134b4;  // a2 + 0x34b4                            // 0x0068f0d0: addiu $a2, $a2, 0x34b4
    a1 = 0x31 << 16;                                            // 0x0068f0d4: lui $a1, 0x31
    a0 = sp + 0x34;                                             // 0x0068f0d8: addiu $a0, $sp, 0x34
    func_0068efa0();  // 68efa0                                 // 0x0068f0dc: jal 0x68efa0
    a1 = 0x0031330c;  // a1 + 0x330c                            // 0x0068f0e0: addiu $a1, $a1, 0x330c
    a1 = sp + 0x10;                                             // 0x0068f0e4: addiu $a1, $sp, 0x10
    func_001aefd0();  // 1aefd0                                 // 0x0068f0e8: jal 0x1aefd0
    a0 = 0x5a;                                                  // 0x0068f0ec: addiu $a0, $zero, 0x5a
    ra = *(int64_t*)(sp);                                       // 0x0068f0f0: ld $ra, 0($sp)
    return;                                                     // 0x0068f0f4: jr $ra
    sp = sp + 0x80;                                             // 0x0068f0f8: addiu $sp, $sp, 0x80
}
void func_0055e6a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055e6a0: addiu $sp, $sp, -0x20
    a0 = 0x67 << 16;                                            // 0x0055e6a4: lui $a0, 0x67
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055e6a8: sd $ra, 0x10($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e6ac: addiu $a0, $a0, 0x2260
    a1 = 0x70;                                                  // 0x0055e6b0: addiu $a1, $zero, 0x70
    func_00558650();  // 558650                                 // 0x0055e6b4: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055e6b8: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055e6bc: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055e6c0: andi $s0, $v0, 0xffff
    func_00558800();  // 558800                                 // 0x0055e6c4: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e6c8: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e6cc: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055e6d0: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e6d4: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055e6d8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055e6dc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e6e0: lq $s0, 0($sp)
    return;                                                     // 0x0055e6e4: jr $ra
    sp = sp + 0x20;                                             // 0x0055e6e8: addiu $sp, $sp, 0x20
}
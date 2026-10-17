void func_0055e1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0055e1b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0055e1b4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055e1b8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055e1bc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0055e1c0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e1c4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0055e1c8: move $s2, $a1
    a0 = 0x67 << 16;                                            // 0x0055e1cc: lui $a0, 0x67
    s1 = a2;                                                    // 0x0055e1d0: move $s1, $a2
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e1d4: addiu $a0, $a0, 0x2260
    a1 = 0x66;                                                  // 0x0055e1d8: addiu $a1, $zero, 0x66
    func_00558650();  // 558650                                 // 0x0055e1dc: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055e1e0: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055e1e4: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055e1e8: andi $s0, $v0, 0xffff
    a1 = s3;                                                    // 0x0055e1ec: move $a1, $s3
    func_00558850();  // 558850                                 // 0x0055e1f0: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e1f4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e1f8: lui $a0, 0x67
    a1 = s2;                                                    // 0x0055e1fc: move $a1, $s2
    func_00558820();  // 558820                                 // 0x0055e200: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e204: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e208: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055e20c: move $a1, $s1
    func_00558820();  // 558820                                 // 0x0055e210: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e214: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e218: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055e21c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e220: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e224: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055e228: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e22c: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055e230: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055e234: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055e238: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e23c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e240: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e244: lq $s0, 0($sp)
    return;                                                     // 0x0055e248: jr $ra
    sp = sp + 0x50;                                             // 0x0055e24c: addiu $sp, $sp, 0x50
}
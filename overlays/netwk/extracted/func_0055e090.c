void func_0055e090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055e090: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055e094: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055e098: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e09c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055e0a0: move $s2, $a0
    s1 = a1;                                                    // 0x0055e0a4: move $s1, $a1
    a0 = 0x67 << 16;                                            // 0x0055e0a8: lui $a0, 0x67
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e0ac: addiu $a0, $a0, 0x2260
    a1 = 0x62;                                                  // 0x0055e0b0: addiu $a1, $zero, 0x62
    func_00558650();  // 558650                                 // 0x0055e0b4: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055e0b8: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055e0bc: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055e0c0: andi $s0, $v0, 0xffff
    a1 = s2;                                                    // 0x0055e0c4: move $a1, $s2
    func_00558850();  // 558850                                 // 0x0055e0c8: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e0cc: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e0d0: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055e0d4: move $a1, $s1
    func_00558820();  // 558820                                 // 0x0055e0d8: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e0dc: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e0e0: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055e0e4: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e0e8: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e0ec: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055e0f0: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e0f4: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055e0f8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055e0fc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e100: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e104: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e108: lq $s0, 0($sp)
    return;                                                     // 0x0055e10c: jr $ra
    sp = sp + 0x40;                                             // 0x0055e110: addiu $sp, $sp, 0x40
}
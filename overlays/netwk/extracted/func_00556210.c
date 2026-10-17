void func_00556210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00556210: addiu $sp, $sp, -0x20
    a1 = 0x14;                                                  // 0x00556214: addiu $a1, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00556218: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055621c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00556220: move $s0, $a0
    a0 = 0x67 << 16;                                            // 0x00556224: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x00556228: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055622c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00556230: lui $a0, 0x67
    a1 = s0;                                                    // 0x00556234: move $a1, $s0
    func_00558820();  // 558820                                 // 0x00556238: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055623c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00556240: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00556244: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00556248: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055624c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00556250: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00556254: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00556258: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055625c: lq $s0, 0($sp)
    return;                                                     // 0x00556260: jr $ra
    sp = sp + 0x20;                                             // 0x00556264: addiu $sp, $sp, 0x20
}
void func_005569c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005569c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005569c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005569c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005569cc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005569d0: move $s1, $a0
    s0 = a1;                                                    // 0x005569d4: move $s0, $a1
    a0 = 0x67 << 16;                                            // 0x005569d8: lui $a0, 0x67
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005569dc: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x005569e0: jal 0x558650
    a1 = 0x29;                                                  // 0x005569e4: addiu $a1, $zero, 0x29
    a0 = 0x67 << 16;                                            // 0x005569e8: lui $a0, 0x67
    a1 = s1;                                                    // 0x005569ec: move $a1, $s1
    func_00558820();  // 558820                                 // 0x005569f0: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005569f4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005569f8: lui $a0, 0x67
    a1 = s0;                                                    // 0x005569fc: move $a1, $s0
    func_00558820();  // 558820                                 // 0x00556a00: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00556a04: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00556a08: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00556a0c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00556a10: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00556a14: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00556a18: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00556a1c: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00556a20: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00556a24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556a28: lq $s0, 0($sp)
    return;                                                     // 0x00556a2c: jr $ra
    sp = sp + 0x30;                                             // 0x00556a30: addiu $sp, $sp, 0x30
}
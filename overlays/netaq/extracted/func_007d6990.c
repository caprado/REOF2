void func_007d6990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007d6990: addiu $sp, $sp, -0x40
    v1 = (int64_t)a0 << 0x38;                                   // 0x007d6994: dsll32 $v1, $a0, 0x18
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007d6998: sd $ra, 0x30($sp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007d699c: dsra32 $v1, $v1, 0x18
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d69a0: sq $s2, 0x20($sp)
    v0 = v1 << 3;                                               // 0x007d69a4: sll $v0, $v1, 3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d69a8: sq $s1, 0x10($sp)
    v0 = v0 + v1;                                               // 0x007d69ac: addu $v0, $v0, $v1
    s1 = t0;                                                    // 0x007d69b0: move $s1, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x007d69b4: sq $s0, 0($sp)
    t0 = 0x86 << 16;                                            // 0x007d69b8: lui $t0, 0x86
    s0 = v0 << 2;                                               // 0x007d69bc: sll $s0, $v0, 2
    t0 = 0x00866e35;  // t0 + 0x6e35                            // 0x007d69c0: addiu $t0, $t0, 0x6e35
    a0 = a3;                                                    // 0x007d69c4: move $a0, $a3
    a3 = t0 + s0;                                               // 0x007d69c8: addu $a3, $t0, $s0
    v1 = 0x86 << 16;                                            // 0x007d69cc: lui $v1, 0x86
    a3 = *(int8_t*)(a3);                                        // 0x007d69d0: lb $a3, 0($a3)
    v0 = 0x86 << 16;                                            // 0x007d69d4: lui $v0, 0x86
    v1 = 0x00866e34;  // v1 + 0x6e34                            // 0x007d69d8: addiu $v1, $v1, 0x6e34
    v0 = 0x00866e30;  // v0 + 0x6e30                            // 0x007d69dc: addiu $v0, $v0, 0x6e30
    v1 = v1 + s0;                                               // 0x007d69e0: addu $v1, $v1, $s0
    s2 = v0 + s0;                                               // 0x007d69e4: addu $s2, $v0, $s0
    *(uint8_t*)(a1) = a3;                                       // 0x007d69e8: sb $a3, 0($a1)
    v0 = *(int8_t*)(v1);                                        // 0x007d69ec: lb $v0, 0($v1)
    a1 = s2 + 8;                                                // 0x007d69f0: addiu $a1, $s2, 8
    *(uint8_t*)(a2) = v0;                                       // 0x007d69f4: sb $v0, 0($a2)
    func_00107ab8();  // 107ab8                                 // 0x007d69f8: jal 0x107ab8
    a2 = 8;                                                     // 0x007d69fc: addiu $a2, $zero, 8
    a0 = s1;                                                    // 0x007d6a00: move $a0, $s1
    a1 = s2 + 0x10;                                             // 0x007d6a04: addiu $a1, $s2, 0x10
    func_00107ab8();  // 107ab8                                 // 0x007d6a08: jal 0x107ab8
    a2 = 0x10;                                                  // 0x007d6a0c: addiu $a2, $zero, 0x10
    v0 = 0x86 << 16;                                            // 0x007d6a10: lui $v0, 0x86
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007d6a14: ld $ra, 0x30($sp)
    v0 = 0x00866e33;  // v0 + 0x6e33                            // 0x007d6a18: addiu $v0, $v0, 0x6e33
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d6a1c: lq $s2, 0x20($sp)
    v0 = v0 + s0;                                               // 0x007d6a20: addu $v0, $v0, $s0
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d6a24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d6a28: lq $s0, 0($sp)
    v0 = *(int8_t*)(v0);                                        // 0x007d6a2c: lb $v0, 0($v0)
    return;                                                     // 0x007d6a30: jr $ra
    sp = sp + 0x40;                                             // 0x007d6a34: addiu $sp, $sp, 0x40
}
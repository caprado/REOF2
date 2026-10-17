void func_0059a3d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = -1;                                                    // 0x0059a3d0: addiu $v1, $zero, -1
    *(uint32_t*)(a0) = v1;                                      // 0x0059a3d4: sw $v1, 0($a0)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x0059a3d8: sw $zero, 4($a0)
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x0059a3dc: sw $zero, 8($a0)
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x0059a3e0: sw $zero, 0xc($a0)
    *(uint32_t*)((a0) + 0x10) = 0;                              // 0x0059a3e4: sw $zero, 0x10($a0)
    *(uint8_t*)((a0) + 0x14) = 0;                               // 0x0059a3e8: sb $zero, 0x14($a0)
    *(uint8_t*)((a0) + 0x15) = 0;                               // 0x0059a3ec: sb $zero, 0x15($a0)
    *(uint8_t*)((a0) + 0x16) = 0;                               // 0x0059a3f0: sb $zero, 0x16($a0)
    *(uint8_t*)((a0) + 0x17) = v1;                              // 0x0059a3f4: sb $v1, 0x17($a0)
    *(uint8_t*)((a0) + 0x18) = v1;                              // 0x0059a3f8: sb $v1, 0x18($a0)
    return;                                                     // 0x0059a3fc: jr $ra
    *(uint8_t*)((a0) + 0x19) = v1;                              // 0x0059a400: sb $v1, 0x19($a0)
}
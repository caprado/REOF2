void func_005e7450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005e7450: sb $zero, 1($a0)
    v1 = 0x1f;                                                  // 0x005e7454: addiu $v1, $zero, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e7458: sh $v1, 0x546($a0)
    a1 = 0xff;                                                  // 0x005e745c: addiu $a1, $zero, 0xff
    v1 = 1;                                                     // 0x005e7460: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x005e7464: sb $a1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x005e7468: sb $v1, 0xbbd($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e746c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005e7470: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005e7474: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7478: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x005e747c: ori $v1, $v1, 8
    return;                                                     // 0x005e7480: jr $ra
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005e7484: sw $v1, 0xcb0($a0)
}
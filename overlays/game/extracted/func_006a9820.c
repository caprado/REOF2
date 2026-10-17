void func_006a9820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006a9820: sb $zero, 1($a0)
    v1 = 0x1f;                                                  // 0x006a9824: addiu $v1, $zero, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006a9828: sh $v1, 0x546($a0)
    a1 = 0xff;                                                  // 0x006a982c: addiu $a1, $zero, 0xff
    v1 = 1;                                                     // 0x006a9830: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006a9834: sb $a1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x006a9838: sb $v1, 0xbbd($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a983c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006a9840: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006a9844: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a9848: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x006a984c: ori $v1, $v1, 8
    return;                                                     // 0x006a9850: jr $ra
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006a9854: sw $v1, 0xcb0($a0)
}
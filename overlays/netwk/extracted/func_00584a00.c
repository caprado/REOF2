void func_00584a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint16_t*)((a0) + 4) = 0;                                 // 0x00584a00: sh $zero, 4($a0)
    v1 = *(int32_t*)(a1);                                       // 0x00584a04: lw $v1, 0($a1)
    a1 = *(uint16_t*)((a0) + 6);                                // 0x00584a08: lhu $a1, 6($a0)
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00584a0c: lhu $v1, 2($v1)
    v1 = a1 + v1;                                               // 0x00584a10: addu $v1, $a1, $v1
    *(uint16_t*)((a0) + 6) = v1;                                // 0x00584a14: sh $v1, 6($a0)
    v1 = *(uint16_t*)((a0) + 4);                                // 0x00584a18: lhu $v1, 4($a0)
    *(uint16_t*)(a0) = v1;                                      // 0x00584a1c: sh $v1, 0($a0)
    v1 = *(uint16_t*)((a0) + 6);                                // 0x00584a20: lhu $v1, 6($a0)
    *(uint16_t*)((a0) + 2) = v1;                                // 0x00584a24: sh $v1, 2($a0)
    return;                                                     // 0x00584a28: jr $ra
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x00584a2c: sb $zero, 0x10($a0)
}
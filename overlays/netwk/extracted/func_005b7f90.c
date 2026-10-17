void func_005b7f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a1) + 7) = 0;                                  // 0x005b7f90: sb $zero, 7($a1)
    v1 = 6;                                                     // 0x005b7f94: addiu $v1, $zero, 6
    *(uint8_t*)((a1) + 8) = v1;                                 // 0x005b7f98: sb $v1, 8($a1)
    a0 = 0x0024aa30;  // gp-0x66c0                              // 0x005b7f9c: addiu $a0, $gp, -0x66c0
    a2 = *(int8_t*)((a1) + 4);                                  // 0x005b7fa0: lb $a2, 4($a1)
    v1 = 0x0024aa2c;  // gp-0x66c4                              // 0x005b7fa4: addiu $v1, $gp, -0x66c4
    a0 = a0 + a2;                                               // 0x005b7fa8: addu $a0, $a0, $a2
    a0 = *(int8_t*)(a0);                                        // 0x005b7fac: lb $a0, 0($a0)
    *(uint8_t*)((a1) + 9) = a0;                                 // 0x005b7fb0: sb $a0, 9($a1)
    a0 = *(int8_t*)((a1) + 4);                                  // 0x005b7fb4: lb $a0, 4($a1)
    v1 = v1 + a0;                                               // 0x005b7fb8: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005b7fbc: lb $v1, 0($v1)
    *(uint8_t*)((a1) + 0xa) = v1;                               // 0x005b7fc0: sb $v1, 0xa($a1)
    a0 = *(int8_t*)((a1) + 9);                                  // 0x005b7fc4: lb $a0, 9($a1)
    v1 = *(int8_t*)((a1) + 0xa);                                // 0x005b7fc8: lb $v1, 0xa($a1)
    v1 = a0 - v1;                                               // 0x005b7fcc: subu $v1, $a0, $v1
    v1 = v1 + -1;                                               // 0x005b7fd0: addiu $v1, $v1, -1
    *(uint16_t*)((a1) + 0x16) = v1;                             // 0x005b7fd4: sh $v1, 0x16($a1)
    return;                                                     // 0x005b7fd8: jr $ra
    *(uint16_t*)((a1) + 0x14) = 0;                              // 0x005b7fdc: sh $zero, 0x14($a1)
}
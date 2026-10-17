void func_006f41f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x75 << 16;                                            // 0x006f41f0: lui $v0, 0x75
    a1 = a0 + 8;                                                // 0x006f41f4: addiu $a1, $a0, 8
    a2 = 0x0074f310;  // v0 + -0xcf0                            // 0x006f41f8: addiu $a2, $v0, -0xcf0
    /* nop */                                                   // 0x006f41fc: nop 
label_0x6f4200:
    v0 = *(uint8_t*)(a0);                                       // 0x006f4200: lbu $v0, 0($a0)
    v0 = v0 + a2;                                               // 0x006f4204: addu $v0, $v0, $a2
    v1 = *(uint8_t*)(v0);                                       // 0x006f4208: lbu $v1, 0($v0)
    *(uint8_t*)(a0) = v1;                                       // 0x006f420c: sb $v1, 0($a0)
    a0 = a0 + 1;                                                // 0x006f4210: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x006f4214: sltu $v0, $a0, $a1
    if (v0 != 0) goto label_0x6f4200;                           // 0x006f4218: bnez $v0, 0x6f4200
    /* nop */                                                   // 0x006f421c: nop 
    return;                                                     // 0x006f4220: jr $ra
}
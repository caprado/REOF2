void func_005bc420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005bc420: lhu $a1, 0x546($a0)
    v1 = 1;                                                     // 0x005bc424: addiu $v1, $zero, 1
    a1 = a1 | 0x1f;                                             // 0x005bc428: ori $a1, $a1, 0x1f
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005bc42c: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x005bc430: sb $v1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x005bc434: sb $v1, 0xc9e($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005bc438: sb $zero, 1($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005bc43c: lbu $v1, 0xa($a0)
    if (v1 != 0) goto label_0x5bc450;                           // 0x005bc440: bnez $v1, 0x5bc450
    /* nop */                                                   // 0x005bc444: nop 
    v1 = v1 + 1;                                                // 0x005bc448: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x005bc44c: sb $v1, 0xa($a0)
label_0x5bc450:
    return;                                                     // 0x005bc450: jr $ra
}
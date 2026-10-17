void func_005c72b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int16_t*)((a0) + 0x16);                              // 0x005c72b0: lh $v1, 0x16($a0)
    v1 = v1 + -1;                                               // 0x005c72b4: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0x16) = v1;                             // 0x005c72b8: sh $v1, 0x16($a0)
    v1 = *(int16_t*)((a0) + 0x16);                              // 0x005c72bc: lh $v1, 0x16($a0)
    if (v1 >= 0) goto label_0x5c72e0;                           // 0x005c72c0: bgez $v1, 0x5c72e0
    /* nop */                                                   // 0x005c72c4: nop 
    a1 = *(int8_t*)((a0) + 0xe);                                // 0x005c72c8: lb $a1, 0xe($a0)
    v1 = 0x96;                                                  // 0x005c72cc: addiu $v1, $zero, 0x96
    a1 = a1 + 1;                                                // 0x005c72d0: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 0xe) = a1;                               // 0x005c72d4: sb $a1, 0xe($a0)
    *(uint8_t*)((a0) + 0xf) = 0;                                // 0x005c72d8: sb $zero, 0xf($a0)
    *(uint16_t*)((a0) + 0x16) = v1;                             // 0x005c72dc: sh $v1, 0x16($a0)
label_0x5c72e0:
    return;                                                     // 0x005c72e0: jr $ra
}
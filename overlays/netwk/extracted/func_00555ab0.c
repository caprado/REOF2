void func_00555ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x64 << 16;                                            // 0x00555ab0: lui $a2, 0x64
    a1 = 9;                                                     // 0x00555ab4: addiu $a1, $zero, 9
    a2 = 0x00638e40;  // a2 + -0x71c0                           // 0x00555ab8: addiu $a2, $a2, -0x71c0
label_0x555abc:
    v1 = *(int16_t*)(a0);                                       // 0x00555abc: lh $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x00555ac0: addiu $a1, $a1, -1
    v0 = *(int16_t*)((a0) + 2);                                 // 0x00555ac4: lh $v0, 2($a0)
    *(uint16_t*)(a2) = v1;                                      // 0x00555ac8: sh $v1, 0($a2)
    a0 = a0 + 4;                                                // 0x00555acc: addiu $a0, $a0, 4
    *(uint16_t*)((a2) + 2) = v0;                                // 0x00555ad0: sh $v0, 2($a2)
    if (a1 > 0) goto label_0x555abc;                            // 0x00555ad4: bgtz $a1, 0x555abc
    a2 = a2 + 4;                                                // 0x00555ad8: addiu $a2, $a2, 4
    return;                                                     // 0x00555adc: jr $ra
    v0 = 0;                                                     // 0x00555ae0: move $v0, $zero
}
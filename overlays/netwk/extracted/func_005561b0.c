void func_005561b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x64 << 16;                                            // 0x005561b0: lui $a3, 0x64
    a2 = 0x401;                                                 // 0x005561b4: addiu $a2, $zero, 0x401
    a3 = 0x0063a66c;  // a3 + -0x5994                           // 0x005561b8: addiu $a3, $a3, -0x5994
label_0x5561bc:
    a1 = *(int16_t*)(a3);                                       // 0x005561bc: lh $a1, 0($a3)
    a2 = a2 + -1;                                               // 0x005561c0: addiu $a2, $a2, -1
    v1 = *(int16_t*)((a3) + 2);                                 // 0x005561c4: lh $v1, 2($a3)
    *(uint16_t*)(a0) = a1;                                      // 0x005561c8: sh $a1, 0($a0)
    a3 = a3 + 4;                                                // 0x005561cc: addiu $a3, $a3, 4
    *(uint16_t*)((a0) + 2) = v1;                                // 0x005561d0: sh $v1, 2($a0)
    if (a2 > 0) goto label_0x5561bc;                            // 0x005561d4: bgtz $a2, 0x5561bc
    a0 = a0 + 4;                                                // 0x005561d8: addiu $a0, $a0, 4
    return;                                                     // 0x005561dc: jr $ra
}
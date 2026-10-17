void func_005609b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x67 << 16;                                            // 0x005609b0: lui $a3, 0x67
    a2 = 0x90;                                                  // 0x005609b4: addiu $a2, $zero, 0x90
    a3 = 0x0066b0de;  // a3 + -0x4f22                           // 0x005609b8: addiu $a3, $a3, -0x4f22
label_0x5609bc:
    a1 = *(int8_t*)(a3);                                        // 0x005609bc: lb $a1, 0($a3)
    a2 = a2 + -1;                                               // 0x005609c0: addiu $a2, $a2, -1
    v1 = *(int8_t*)((a3) + 1);                                  // 0x005609c4: lb $v1, 1($a3)
    *(uint8_t*)(a0) = a1;                                       // 0x005609c8: sb $a1, 0($a0)
    a3 = a3 + 2;                                                // 0x005609cc: addiu $a3, $a3, 2
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005609d0: sb $v1, 1($a0)
    if (a2 > 0) goto label_0x5609bc;                            // 0x005609d4: bgtz $a2, 0x5609bc
    a0 = a0 + 2;                                                // 0x005609d8: addiu $a0, $a0, 2
    return;                                                     // 0x005609dc: jr $ra
}
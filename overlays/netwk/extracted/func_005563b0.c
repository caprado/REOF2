void func_005563b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x64 << 16;                                            // 0x005563b0: lui $a2, 0x64
    a1 = 0x802;                                                 // 0x005563b4: addiu $a1, $zero, 0x802
    a2 = 0x00639668;  // a2 + -0x6998                           // 0x005563b8: addiu $a2, $a2, -0x6998
label_0x5563bc:
    v1 = *(int8_t*)(a2);                                        // 0x005563bc: lb $v1, 0($a2)
    a1 = a1 + -1;                                               // 0x005563c0: addiu $a1, $a1, -1
    v0 = *(int8_t*)((a2) + 1);                                  // 0x005563c4: lb $v0, 1($a2)
    *(uint8_t*)(a0) = v1;                                       // 0x005563c8: sb $v1, 0($a0)
    a2 = a2 + 2;                                                // 0x005563cc: addiu $a2, $a2, 2
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x005563d0: sb $v0, 1($a0)
    if (a1 > 0) goto label_0x5563bc;                            // 0x005563d4: bgtz $a1, 0x5563bc
    a0 = a0 + 2;                                                // 0x005563d8: addiu $a0, $a0, 2
    return;                                                     // 0x005563dc: jr $ra
    v0 = 0;                                                     // 0x005563e0: move $v0, $zero
}
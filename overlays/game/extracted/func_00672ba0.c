void func_00672ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00672ba0: lw $v1, 4($a0)
    a1 = 0x49 << 16;                                            // 0x00672ba4: lui $a1, 0x49
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00672ba8: lw $a3, 8($a0)
    a1 = 0x00490810;  // a1 + 0x810                             // 0x00672bac: addiu $a1, $a1, 0x810
    a2 = *(int32_t*)(a0);                                       // 0x00672bb0: lw $a2, 0($a0)
    v0 = 0;                                                     // 0x00672bb4: move $v0, $zero
    v1 = v1 << 1;                                               // 0x00672bb8: sll $v1, $v1, 1
    a0 = a2 << 8;                                               // 0x00672bbc: sll $a0, $a2, 8
    a0 = a1 + a0;                                               // 0x00672bc0: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x00672bc4: addu $v1, $v1, $a0
    return;                                                     // 0x00672bc8: jr $ra
    *(uint16_t*)(v1) = a3;                                      // 0x00672bcc: sh $a3, 0($v1)
}
void func_006b8360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x78);                              // 0x006b8360: lw $v1, 0x78($a0)
    v1 = v1 + 0x10;                                             // 0x006b8364: addiu $v1, $v1, 0x10
    *(uint32_t*)((a0) + 0x78) = v1;                             // 0x006b8368: sw $v1, 0x78($a0)
    v1 = *(int32_t*)((a0) + 0x78);                              // 0x006b836c: lw $v1, 0x78($a0)
    at = (v1 < 0x201) ? 1 : 0;                                  // 0x006b8370: slti $at, $v1, 0x201
    if (at != 0) goto label_0x6b8384;                           // 0x006b8374: bnez $at, 0x6b8384
    /* nop */                                                   // 0x006b8378: nop 
    v1 = v1 + -0x200;                                           // 0x006b837c: addiu $v1, $v1, -0x200
    *(uint32_t*)((a0) + 0x78) = v1;                             // 0x006b8380: sw $v1, 0x78($a0)
label_0x6b8384:
    return;                                                     // 0x006b8384: jr $ra
}
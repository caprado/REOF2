void func_006c8f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x006c8f70: move $v0, $a0
    v1 = a2 + -1;                                               // 0x006c8f74: addiu $v1, $a2, -1
    if (a2 == 0) goto label_0x6c8fa4;                           // 0x006c8f78: beqz $a2, 0x6c8fa4
    a3 = v0;                                                    // 0x006c8f7c: move $a3, $v0
    a2 = -1;                                                    // 0x006c8f80: addiu $a2, $zero, -1
    /* nop */                                                   // 0x006c8f84: nop 
label_0x6c8f88:
    v1 = v1 + -1;                                               // 0x006c8f88: addiu $v1, $v1, -1
    *(uint8_t*)(a3) = a1;                                       // 0x006c8f8c: sb $a1, 0($a3)
    /* nop */                                                   // 0x006c8f90: nop 
    /* nop */                                                   // 0x006c8f94: nop 
    /* nop */                                                   // 0x006c8f98: nop 
    if (v1 != a2) goto label_0x6c8f88;                          // 0x006c8f9c: bne $v1, $a2, 0x6c8f88
    a3 = a3 + 1;                                                // 0x006c8fa0: addiu $a3, $a3, 1
label_0x6c8fa4:
    return;                                                     // 0x006c8fa4: jr $ra
}
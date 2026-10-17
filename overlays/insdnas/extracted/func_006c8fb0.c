void func_006c8fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x006c8fb0: move $a3, $a0
    if (a2 == 0) goto label_0x6c8fdc;                           // 0x006c8fb4: beqz $a2, 0x6c8fdc
    v1 = a2 + -1;                                               // 0x006c8fb8: addiu $v1, $a2, -1
    a2 = -1;                                                    // 0x006c8fbc: addiu $a2, $zero, -1
label_0x6c8fc0:
    v0 = *(uint8_t*)(a1);                                       // 0x006c8fc0: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006c8fc4: addiu $a1, $a1, 1
    v1 = v1 + -1;                                               // 0x006c8fc8: addiu $v1, $v1, -1
    *(uint8_t*)(a0) = v0;                                       // 0x006c8fcc: sb $v0, 0($a0)
    /* nop */                                                   // 0x006c8fd0: nop 
    if (v1 != a2) goto label_0x6c8fc0;                          // 0x006c8fd4: bne $v1, $a2, 0x6c8fc0
    a0 = a0 + 1;                                                // 0x006c8fd8: addiu $a0, $a0, 1
label_0x6c8fdc:
    return;                                                     // 0x006c8fdc: jr $ra
    v0 = a3;                                                    // 0x006c8fe0: move $v0, $a3
}
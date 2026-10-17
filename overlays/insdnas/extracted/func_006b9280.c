void func_006b9280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006b9280: move $a2, $a0
    a0 = 1;                                                     // 0x006b9284: addiu $a0, $zero, 1
    v1 = *(int32_t*)((a2) + 0x10);                              // 0x006b9288: lw $v1, 0x10($a2)
    if (v1 != a0) goto label_0x6b92a4;                          // 0x006b928c: bne $v1, $a0, 0x6b92a4
    v0 = 0x801;                                                 // 0x006b9290: addiu $v0, $zero, 0x801
    a0 = *(int32_t*)((a2) + 0xc);                               // 0x006b9294: lw $a0, 0xc($a2)
    v0 = 0;                                                     // 0x006b9298: move $v0, $zero
    v1 = *(uint8_t*)(a0);                                       // 0x006b929c: lbu $v1, 0($a0)
    *(uint8_t*)(a1) = v1;                                       // 0x006b92a0: sb $v1, 0($a1)
label_0x6b92a4:
    return;                                                     // 0x006b92a4: jr $ra
}
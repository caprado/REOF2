void func_00549ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 << 2;                                               // 0x00549ac0: sll $v1, $a0, 2
    a3 = a1 & 0x1f;                                             // 0x00549ac4: andi $a3, $a1, 0x1f
    a2 = 1;                                                     // 0x00549ac8: addiu $a2, $zero, 1
    v1 = v1 + a0;                                               // 0x00549acc: addu $v1, $v1, $a0
    a2 = a2 << a3;                                              // 0x00549ad0: sllv $a2, $a2, $a3
    a0 = 0x31 << 16;                                            // 0x00549ad4: lui $a0, 0x31
    a3 = ~(a2 | 0);                                             // 0x00549ad8: nor $a3, $a2, $zero
    a0 = 0x0031313c;  // a0 + 0x313c                            // 0x00549adc: addiu $a0, $a0, 0x313c
    a2 = v1 << 2;                                               // 0x00549ae0: sll $a2, $v1, 2
    v1 = a1 >> 5;                                               // 0x00549ae4: sra $v1, $a1, 5
    if (a1 >= 0) goto label_0x549af8;                           // 0x00549ae8: bgez $a1, 0x549af8
    a0 = a0 + a2;                                               // 0x00549aec: addu $a0, $a0, $a2
    v1 = a1 + 0x1f;                                             // 0x00549af0: addiu $v1, $a1, 0x1f
    v1 = v1 >> 5;                                               // 0x00549af4: sra $v1, $v1, 5
label_0x549af8:
    v1 = v1 << 2;                                               // 0x00549af8: sll $v1, $v1, 2
    a0 = v1 + a0;                                               // 0x00549afc: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00549b00: lw $v1, 0($a0)
    v1 = v1 & a3;                                               // 0x00549b04: and $v1, $v1, $a3
    return;                                                     // 0x00549b08: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x00549b0c: sw $v1, 0($a0)
}
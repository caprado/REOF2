void func_00549a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 << 2;                                               // 0x00549a70: sll $v1, $a0, 2
    a3 = a1 & 0x1f;                                             // 0x00549a74: andi $a3, $a1, 0x1f
    v1 = v1 + a0;                                               // 0x00549a78: addu $v1, $v1, $a0
    a2 = 1;                                                     // 0x00549a7c: addiu $a2, $zero, 1
    a0 = v1 << 2;                                               // 0x00549a80: sll $a0, $v1, 2
    a2 = a2 << a3;                                              // 0x00549a84: sllv $a2, $a2, $a3
    v1 = 0x31 << 16;                                            // 0x00549a88: lui $v1, 0x31
    v1 = 0x0031313c;  // v1 + 0x313c                            // 0x00549a8c: addiu $v1, $v1, 0x313c
    a0 = v1 + a0;                                               // 0x00549a90: addu $a0, $v1, $a0
    if (a1 >= 0) goto label_0x549aa4;                           // 0x00549a94: bgez $a1, 0x549aa4
    v1 = a1 >> 5;                                               // 0x00549a98: sra $v1, $a1, 5
    v1 = a1 + 0x1f;                                             // 0x00549a9c: addiu $v1, $a1, 0x1f
    v1 = v1 >> 5;                                               // 0x00549aa0: sra $v1, $v1, 5
label_0x549aa4:
    v1 = v1 << 2;                                               // 0x00549aa4: sll $v1, $v1, 2
    a0 = v1 + a0;                                               // 0x00549aa8: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00549aac: lw $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x00549ab0: or $v1, $v1, $a2
    return;                                                     // 0x00549ab4: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x00549ab8: sw $v1, 0($a0)
}
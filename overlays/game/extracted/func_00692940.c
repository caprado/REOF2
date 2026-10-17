void func_00692940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 >= 0) goto label_0x692954;                           // 0x00692940: bgez $a0, 0x692954
    a2 = a0 & 0x1f;                                             // 0x00692944: andi $a2, $a0, 0x1f
    if (a2 == 0) goto label_0x692958;                           // 0x00692948: beqz $a2, 0x692958
    a1 = 1;                                                     // 0x0069294c: addiu $a1, $zero, 1
    a2 = a2 + -0x20;                                            // 0x00692950: addiu $a2, $a2, -0x20
label_0x692954:
    a1 = 1;                                                     // 0x00692954: addiu $a1, $zero, 1
label_0x692958:
    v1 = a0 >> 5;                                               // 0x00692958: sra $v1, $a0, 5
    a1 = a1 << a2;                                              // 0x0069295c: sllv $a1, $a1, $a2
    if (a0 >= 0) goto label_0x692970;                           // 0x00692960: bgez $a0, 0x692970
    a1 = ~(a1 | 0);                                             // 0x00692964: nor $a1, $a1, $zero
    v1 = a0 + 0x1f;                                             // 0x00692968: addiu $v1, $a0, 0x1f
    v1 = v1 >> 5;                                               // 0x0069296c: sra $v1, $v1, 5
label_0x692970:
    a0 = v1 << 2;                                               // 0x00692970: sll $a0, $v1, 2
    v1 = 0x76 << 16;                                            // 0x00692974: lui $v1, 0x76
    v1 = 0x0075fc28;  // v1 + -0x3d8                            // 0x00692978: addiu $v1, $v1, -0x3d8
    a0 = v1 + a0;                                               // 0x0069297c: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00692980: lw $v1, 0($a0)
    v1 = v1 & a1;                                               // 0x00692984: and $v1, $v1, $a1
    return;                                                     // 0x00692988: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x0069298c: sw $v1, 0($a0)
}
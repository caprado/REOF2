void func_005a8e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x005a8e50: andi $a2, $a0, 0xff
    v1 = 1;                                                     // 0x005a8e54: addiu $v1, $zero, 1
    a0 = a2 & 0x1f;                                             // 0x005a8e58: andi $a0, $a2, 0x1f
    a3 = a2 << 2;                                               // 0x005a8e5c: sll $a3, $a2, 2
    t3 = v1 << a0;                                              // 0x005a8e60: sllv $t3, $v1, $a0
    v1 = a2 >> 5;                                               // 0x005a8e64: sra $v1, $a2, 5
    a0 = v1 << 2;                                               // 0x005a8e68: sll $a0, $v1, 2
    v1 = 0x47 << 16;                                            // 0x005a8e6c: lui $v1, 0x47
    v1 = 0x00477450;  // v1 + 0x7450                            // 0x005a8e70: addiu $v1, $v1, 0x7450
    t2 = v1 + a0;                                               // 0x005a8e74: addu $t2, $v1, $a0
    t1 = *(int32_t*)(t2);                                       // 0x005a8e78: lw $t1, 0($t2)
    a0 = a2 << 6;                                               // 0x005a8e7c: sll $a0, $a2, 6
    a2 = 0x47 << 16;                                            // 0x005a8e80: lui $a2, 0x47
    v1 = 0x47 << 16;                                            // 0x005a8e84: lui $v1, 0x47
    a2 = 0x00477460;  // a2 + 0x7460                            // 0x005a8e88: addiu $a2, $a2, 0x7460
    v1 = 0x00475300;  // v1 + 0x5300                            // 0x005a8e8c: addiu $v1, $v1, 0x5300
    t0 = a2 + a3;                                               // 0x005a8e90: addu $t0, $a2, $a3
    a3 = v1 + a0;                                               // 0x005a8e94: addu $a3, $v1, $a0
    a2 = 8;                                                     // 0x005a8e98: addiu $a2, $zero, 8
    v1 = t1 | t3;                                               // 0x005a8e9c: or $v1, $t1, $t3
    *(uint32_t*)(t2) = v1;                                      // 0x005a8ea0: sw $v1, 0($t2)
    *(uint32_t*)(t0) = a1;                                      // 0x005a8ea4: sw $a1, 0($t0)
label_0x5a8ea8:
    a0 = *(int32_t*)(a3);                                       // 0x005a8ea8: lw $a0, 0($a3)
    a2 = a2 + -1;                                               // 0x005a8eac: addiu $a2, $a2, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005a8eb0: lw $v1, 4($a3)
    *(uint32_t*)(a1) = a0;                                      // 0x005a8eb4: sw $a0, 0($a1)
    a3 = a3 + 8;                                                // 0x005a8eb8: addiu $a3, $a3, 8
    *(uint32_t*)((a1) + 4) = v1;                                // 0x005a8ebc: sw $v1, 4($a1)
    if (a2 > 0) goto label_0x5a8ea8;                            // 0x005a8ec0: bgtz $a2, 0x5a8ea8
    a1 = a1 + 8;                                                // 0x005a8ec4: addiu $a1, $a1, 8
    return;                                                     // 0x005a8ec8: jr $ra
}
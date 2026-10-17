void func_006c3bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6c3c20;                           // 0x006c3bf0: beqz $a0, 0x6c3c20
    v0 = 0;                                                     // 0x006c3bf4: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0x2c);                              // 0x006c3bf8: lw $v0, 0x2c($a0)
    if (v0 != a0) { a0 = 0x212; goto label_0x6c3c1c; }          // 0x006c3bfc: bnel $v0, $a0, 0x6c3c1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3c00: addiu $a0, $zero, 0x212
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x006c3c04: lw $v1, 0x28($a0)
    v0 = 0x6e << 16;                                            // 0x006c3c08: lui $v0, 0x6e
    v0 = 0x006da500;  // v0 + -0x5b00                           // 0x006c3c0c: addiu $v0, $v0, -0x5b00
    if (v1 == v0) goto label_0x6c3c1c;                          // 0x006c3c10: beq $v1, $v0, 0x6c3c1c
    a0 = 0;                                                     // 0x006c3c14: move $a0, $zero
    a0 = 0x212;                                                 // 0x006c3c18: addiu $a0, $zero, 0x212
label_0x6c3c1c:
    v0 = a0;                                                    // 0x006c3c1c: move $v0, $a0
label_0x6c3c20:
    return;                                                     // 0x006c3c20: jr $ra
}
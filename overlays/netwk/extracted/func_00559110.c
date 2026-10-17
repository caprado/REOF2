void func_00559110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00559110: andi $a0, $a0, 0xff
    v1 = 2;                                                     // 0x00559114: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55914c;                          // 0x00559118: beq $a0, $v1, 0x55914c
    at = 0x64 << 16;                                            // 0x0055911c: lui $at, 0x64
    v1 = 1;                                                     // 0x00559120: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x559144;                          // 0x00559124: beq $a0, $v1, 0x559144
    at = 0x64 << 16;                                            // 0x00559128: lui $at, 0x64
    if (a0 == 0) goto label_0x55913c;                           // 0x0055912c: beqz $a0, 0x55913c
    at = 0x64 << 16;                                            // 0x00559130: lui $at, 0x64
    goto label_0x559150;                                        // 0x00559134: b 0x559150
    /* nop */                                                   // 0x00559138: nop 
label_0x55913c:
    goto label_0x559150;                                        // 0x0055913c: b 0x559150
    g_0063c552 = a1;  // Global at 0x0063c552                   // 0x00559140: sb $a1, -0x3aae($at)
label_0x559144:
    goto label_0x559150;                                        // 0x00559144: b 0x559150
    g_0063c553 = a1;  // Global at 0x0063c553                   // 0x00559148: sb $a1, -0x3aad($at)
label_0x55914c:
    g_0063c554 = a1;  // Global at 0x0063c554                   // 0x0055914c: sb $a1, -0x3aac($at)
label_0x559150:
    return;                                                     // 0x00559150: jr $ra
}
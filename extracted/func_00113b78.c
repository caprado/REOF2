void func_00113b78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x113b94;                           // 0x00113b78: beqz $a0, 0x113b94
    v1 = 0;                                                     // 0x00113b7c: move $v1, $zero
    v0 = 1;                                                     // 0x00113b80: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x113bc4;                          // 0x00113b84: beq $a0, $v0, 0x113bc4
    v0 = v1;                                                    // 0x00113b88: move $v0, $v1
    goto label_0x113bd8;                                        // 0x00113b8c: b 0x113bd8
    /* nop */                                                   // 0x00113b90: nop 
label_0x113b94:
    v1 = 0x1000 << 16;                                          // 0x00113b94: lui $v1, 0x1000
    v1 = 0x10002010;  // v1 | 0x2010                            // 0x00113b98: ori $v1, $v1, 0x2010
    /* nop */                                                   // 0x00113b9c: nop 
label_0x113ba0:
    v0 = *(int32_t*)(v1);                                       // 0x00113ba0: lw $v0, 0($v1)
    /* nop */                                                   // 0x00113ba4: nop 
    /* nop */                                                   // 0x00113ba8: nop 
    /* nop */                                                   // 0x00113bac: nop 
    /* nop */                                                   // 0x00113bb0: nop 
    if (v0 < 0) goto label_0x113ba0;                            // 0x00113bb4: bltz $v0, 0x113ba0
    /* nop */                                                   // 0x00113bb8: nop 
    goto label_0x113bd4;                                        // 0x00113bbc: b 0x113bd4
    v1 = 0;                                                     // 0x00113bc0: move $v1, $zero
label_0x113bc4:
    v0 = 0x1000 << 16;                                          // 0x00113bc4: lui $v0, 0x1000
    v0 = 0x10002010;  // v0 | 0x2010                            // 0x00113bc8: ori $v0, $v0, 0x2010
    v1 = g_10002010;  // Global at 0x10002010                   // 0x00113bcc: lw $v1, 0($v0)
    v1 = (unsigned)v1 >> 0x1f;                                  // 0x00113bd0: srl $v1, $v1, 0x1f
label_0x113bd4:
    v0 = v1;                                                    // 0x00113bd4: move $v0, $v1
label_0x113bd8:
    return;                                                     // 0x00113bd8: jr $ra
}
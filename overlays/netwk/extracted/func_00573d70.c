void func_00573d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573d70: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00573d74: lui $at, 7
    v1 = 3;                                                     // 0x00573d78: addiu $v1, $zero, 3
    at = a1 + at;                                               // 0x00573d7c: addu $at, $a1, $at
    a1 = *(uint8_t*)((at) + -0x717c);                           // 0x00573d80: lbu $a1, -0x717c($at)
    if (a1 == v1) goto label_0x573dbc;                          // 0x00573d84: beq $a1, $v1, 0x573dbc
    v1 = 0x63;                                                  // 0x00573d88: addiu $v1, $zero, 0x63
    v1 = 1;                                                     // 0x00573d8c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x573db4;                          // 0x00573d90: beq $a1, $v1, 0x573db4
    /* nop */                                                   // 0x00573d94: nop 
    v1 = 2;                                                     // 0x00573d98: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x573dac;                          // 0x00573d9c: beq $a1, $v1, 0x573dac
    /* nop */                                                   // 0x00573da0: nop 
    goto label_0x573dc0;                                        // 0x00573da4: b 0x573dc0
    /* nop */                                                   // 0x00573da8: nop 
label_0x573dac:
    goto label_0x573dc0;                                        // 0x00573dac: b 0x573dc0
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x00573db0: sb $zero, 6($a0)
label_0x573db4:
    goto label_0x573dc0;                                        // 0x00573db4: b 0x573dc0
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00573db8: sb $v1, 6($a0)
label_0x573dbc:
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00573dbc: sb $v1, 6($a0)
label_0x573dc0:
    return;                                                     // 0x00573dc0: jr $ra
}
void func_001f0dc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1;                                                    // 0x001f0dc8: move $v1, $a1
    a1 = v1 + a2;                                               // 0x001f0dcc: addu $a1, $v1, $a2
    v0 = ((unsigned)a1 < (unsigned)0x81) ? 1 : 0;               // 0x001f0dd0: sltiu $v0, $a1, 0x81
    if (v0 != 0) goto label_0x1f0dfc;                           // 0x001f0dd4: bnez $v0, 0x1f0dfc
    t1 = a0;                                                    // 0x001f0dd8: move $t1, $a0
    v0 = ((unsigned)a2 < (unsigned)0x80) ? 1 : 0;               // 0x001f0ddc: sltiu $v0, $a2, 0x80
    if (v0 == 0) goto label_0x1f0df0;                           // 0x001f0de0: beqz $v0, 0x1f0df0
    v0 = 0x80;                                                  // 0x001f0de4: addiu $v0, $zero, 0x80
    goto label_0x1f0df8;                                        // 0x001f0de8: b 0x1f0df8
    v1 = v0 - a2;                                               // 0x001f0dec: subu $v1, $v0, $a2
label_0x1f0df0:
    a2 = 0x80;                                                  // 0x001f0df0: addiu $a2, $zero, 0x80
    v1 = 0;                                                     // 0x001f0df4: move $v1, $zero
label_0x1f0df8:
    a1 = v1 + a2;                                               // 0x001f0df8: addu $a1, $v1, $a2
label_0x1f0dfc:
    v0 = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x001f0dfc: sltu $v0, $a2, $a1
    if (v0 == 0) goto label_0x1f0e34;                           // 0x001f0e00: beqz $v0, 0x1f0e34
    a3 = 0;                                                     // 0x001f0e04: move $a3, $zero
    t0 = 0x8007 << 16;                                          // 0x001f0e08: lui $t0, 0x8007
    /* nop */                                                   // 0x001f0e0c: nop 
label_0x1f0e10:
    v0 = t1 + a3;                                               // 0x001f0e10: addu $v0, $t1, $a3
    v1 = t0 + 0x47b0;                                           // 0x001f0e14: addiu $v1, $t0, 0x47b0
    v1 = a2 + v1;                                               // 0x001f0e18: addu $v1, $a2, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x001f0e1c: lbu $a0, 0($v0)
    a2 = a2 + 1;                                                // 0x001f0e20: addiu $a2, $a2, 1
    a3 = a3 + 1;                                                // 0x001f0e24: addiu $a3, $a3, 1
    v0 = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x001f0e28: sltu $v0, $a2, $a1
    if (v0 != 0) goto label_0x1f0e10;                           // 0x001f0e2c: bnez $v0, 0x1f0e10
    *(uint8_t*)(v1) = a0;                                       // 0x001f0e30: sb $a0, 0($v1)
label_0x1f0e34:
    return;                                                     // 0x001f0e34: jr $ra
}
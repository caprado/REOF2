void func_005ccde0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x005ccde0: lw $v1, -0x6144($gp)
    goto label_0x5cce1c;                                        // 0x005ccde4: b 0x5cce1c
    a1 = 0;                                                     // 0x005ccde8: move $a1, $zero
label_0x5ccdec:
    v0 = *(int8_t*)(v1);                                        // 0x005ccdec: lb $v0, 0($v1)
    if (v0 == 0) goto label_0x5cce18;                           // 0x005ccdf0: beqz $v0, 0x5cce18
    /* nop */                                                   // 0x005ccdf4: nop 
    v0 = *(int8_t*)((v1) + 1);                                  // 0x005ccdf8: lb $v0, 1($v1)
    if (v0 == 0) goto label_0x5cce18;                           // 0x005ccdfc: beqz $v0, 0x5cce18
    /* nop */                                                   // 0x005cce00: nop 
    v0 = *(int32_t*)((v1) + 0xcb0);                             // 0x005cce04: lw $v0, 0xcb0($v1)
    v0 = v0 & 1;                                                // 0x005cce08: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x5cce18;                           // 0x005cce0c: bnez $v0, 0x5cce18
    /* nop */                                                   // 0x005cce10: nop 
    a1 = a1 + 1;                                                // 0x005cce14: addiu $a1, $a1, 1
label_0x5cce18:
    v1 = *(int32_t*)((v1) + 0x1c);                              // 0x005cce18: lw $v1, 0x1c($v1)
label_0x5cce1c:
    if (v1 != 0) goto label_0x5ccdec;                           // 0x005cce1c: bnez $v1, 0x5ccdec
    /* nop */                                                   // 0x005cce20: nop 
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cce24: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cce28: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cced8;                           // 0x005cce2c: beqz $at, 0x5cced8
    v1 = 0x75 << 16;                                            // 0x005cce30: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cce34: sll $v0, $v0, 2
    v1 = 0x007522c0;  // v1 + 0x22c0                            // 0x005cce38: addiu $v1, $v1, 0x22c0
    v0 = v0 + v1;                                               // 0x005cce3c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cce40: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cce44: jr $v0
    /* nop */                                                   // 0x005cce48: nop 
label_0x5cce4c:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cce4c: lw $v0, 4($a0)
    if (a1 != v0) goto label_0x5ccedc;                          // 0x005cce50: bne $a1, $v0, 0x5ccedc
    v0 = 0;                                                     // 0x005cce54: move $v0, $zero
    goto label_0x5ccedc;                                        // 0x005cce58: b 0x5ccedc
    v0 = 1;                                                     // 0x005cce5c: addiu $v0, $zero, 1
label_0x5cce60:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cce60: lw $v0, 4($a0)
    at = (v0 < a1) ? 1 : 0;                                     // 0x005cce64: slt $at, $v0, $a1
    if (at == 0) goto label_0x5cced8;                           // 0x005cce68: beqz $at, 0x5cced8
    v0 = 1;                                                     // 0x005cce6c: addiu $v0, $zero, 1
    goto label_0x5ccedc;                                        // 0x005cce70: b 0x5ccedc
    /* nop */                                                   // 0x005cce74: nop 
label_0x5cce78:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cce78: lw $v0, 4($a0)
    at = (a1 < v0) ? 1 : 0;                                     // 0x005cce7c: slt $at, $a1, $v0
    if (at == 0) goto label_0x5cced8;                           // 0x005cce80: beqz $at, 0x5cced8
    v0 = 1;                                                     // 0x005cce84: addiu $v0, $zero, 1
    goto label_0x5ccedc;                                        // 0x005cce88: b 0x5ccedc
    /* nop */                                                   // 0x005cce8c: nop 
label_0x5cce90:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cce90: lw $v0, 4($a0)
    at = (v0 < a1) ? 1 : 0;                                     // 0x005cce94: slt $at, $v0, $a1
    if (at == 0) goto label_0x5cced8;                           // 0x005cce98: beqz $at, 0x5cced8
    v0 = 1;                                                     // 0x005cce9c: addiu $v0, $zero, 1
    goto label_0x5ccedc;                                        // 0x005ccea0: b 0x5ccedc
    /* nop */                                                   // 0x005ccea4: nop 
label_0x5ccea8:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005ccea8: lw $v0, 4($a0)
    at = (v0 < a1) ? 1 : 0;                                     // 0x005cceac: slt $at, $v0, $a1
    if (at != 0) goto label_0x5cced8;                           // 0x005cceb0: bnez $at, 0x5cced8
    v0 = 1;                                                     // 0x005cceb4: addiu $v0, $zero, 1
    goto label_0x5ccedc;                                        // 0x005cceb8: b 0x5ccedc
    /* nop */                                                   // 0x005ccebc: nop 
label_0x5ccec0:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005ccec0: lw $v0, 4($a0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x005ccec4: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x5cced8;                           // 0x005ccec8: bnez $v0, 0x5cced8
    v0 = 1;                                                     // 0x005ccecc: addiu $v0, $zero, 1
    goto label_0x5ccedc;                                        // 0x005cced0: b 0x5ccedc
    /* nop */                                                   // 0x005cced4: nop 
label_0x5cced8:
    v0 = 0;                                                     // 0x005cced8: move $v0, $zero
label_0x5ccedc:
    return;                                                     // 0x005ccedc: jr $ra
}
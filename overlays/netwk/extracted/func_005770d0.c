void func_005770d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (unsigned)a0 >> 8;                                     // 0x005770d0: srl $v0, $a0, 8
    v1 = v0 & 0xff;                                             // 0x005770d4: andi $v1, $v0, 0xff
    at = ((unsigned)v1 < (unsigned)0xa0) ? 1 : 0;               // 0x005770d8: sltiu $at, $v1, 0xa0
    if (at == 0) goto label_0x5770ec;                           // 0x005770dc: beqz $at, 0x5770ec
    a0 = a0 & 0xff;                                             // 0x005770e0: andi $a0, $a0, 0xff
    goto label_0x5770f0;                                        // 0x005770e4: b 0x5770f0
    v0 = 0x71;                                                  // 0x005770e8: addiu $v0, $zero, 0x71
label_0x5770ec:
    v0 = 0xb1;                                                  // 0x005770ec: addiu $v0, $zero, 0xb1
label_0x5770f0:
    v1 = v1 - v0;                                               // 0x005770f0: subu $v1, $v1, $v0
    v1 = v1 << 1;                                               // 0x005770f4: sll $v1, $v1, 1
    v0 = ((unsigned)a0 < (unsigned)0x9e) ? 1 : 0;               // 0x005770f8: sltiu $v0, $a0, 0x9e
    if (v0 != 0) goto label_0x577110;                           // 0x005770fc: bnez $v0, 0x577110
    v1 = v1 + 1;                                                // 0x00577100: addiu $v1, $v1, 1
    a0 = a0 + -0x7e;                                            // 0x00577104: addiu $a0, $a0, -0x7e
    goto label_0x577128;                                        // 0x00577108: b 0x577128
    v1 = v1 + 1;                                                // 0x0057710c: addiu $v1, $v1, 1
label_0x577110:
    at = ((unsigned)a0 < (unsigned)0x80) ? 1 : 0;               // 0x00577110: sltiu $at, $a0, 0x80
    if (at != 0) goto label_0x577124;                           // 0x00577114: bnez $at, 0x577124
    /* nop */                                                   // 0x00577118: nop 
    goto label_0x577128;                                        // 0x0057711c: b 0x577128
    a0 = a0 + -0x20;                                            // 0x00577120: addiu $a0, $a0, -0x20
label_0x577124:
    a0 = a0 + -0x1f;                                            // 0x00577124: addiu $a0, $a0, -0x1f
label_0x577128:
    a0 = a0 | 0x80;                                             // 0x00577128: ori $a0, $a0, 0x80
    v0 = 0xa0;                                                  // 0x0057712c: addiu $v0, $zero, 0xa0
    if (a0 != v0) goto label_0x577140;                          // 0x00577130: bne $a0, $v0, 0x577140
    v1 = v1 | 0x80;                                             // 0x00577134: ori $v1, $v1, 0x80
    a0 = 0xfe;                                                  // 0x00577138: addiu $a0, $zero, 0xfe
    v1 = v1 + -1;                                               // 0x0057713c: addiu $v1, $v1, -1
label_0x577140:
    v0 = v1 << 8;                                               // 0x00577140: sll $v0, $v1, 8
    return;                                                     // 0x00577144: jr $ra
    v0 = v0 | a0;                                               // 0x00577148: or $v0, $v0, $a0
}
void func_006f00c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 != 0) goto label_0x6f00d0;                           // 0x006f00c0: bnez $a1, 0x6f00d0
    v1 = (int64_t)a3 << 0x38;                                   // 0x006f00c4: dsll32 $v1, $a3, 0x18
    goto label_0x6f01c4;                                        // 0x006f00c8: b 0x6f01c4
    v0 = a1;                                                    // 0x006f00cc: move $v0, $a1
label_0x6f00d0:
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f00d0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f00e8;                           // 0x006f00d4: blez $v1, 0x6f00e8
    v0 = a1;                                                    // 0x006f00d8: move $v0, $a1
    at = (v1 < 0x21) ? 1 : 0;                                   // 0x006f00dc: slti $at, $v1, 0x21
    if (at != 0) goto label_0x6f00f0;                           // 0x006f00e0: bnez $at, 0x6f00f0
    t2 = (int64_t)a2 << 0x38;                                   // 0x006f00e4: dsll32 $t2, $a2, 0x18
label_0x6f00e8:
    goto label_0x6f01c4;                                        // 0x006f00e8: b 0x6f01c4
    /* nop */                                                   // 0x006f00ec: nop 
label_0x6f00f0:
    t2 = (int64_t)t2 >> 0x38;                                   // 0x006f00f0: dsra32 $t2, $t2, 0x18
    if (t2 < 0) goto label_0x6f010c;                            // 0x006f00f4: bltz $t2, 0x6f010c
    v0 = a1;                                                    // 0x006f00f8: move $v0, $a1
    v0 = (t2 < 8) ? 1 : 0;                                      // 0x006f00fc: slti $v0, $t2, 8
    if (v0 != 0) goto label_0x6f0114;                           // 0x006f0100: bnez $v0, 0x6f0114
    a2 = 0;                                                     // 0x006f0104: move $a2, $zero
    v0 = a1;                                                    // 0x006f0108: move $v0, $a1
label_0x6f010c:
    goto label_0x6f01c4;                                        // 0x006f010c: b 0x6f01c4
    /* nop */                                                   // 0x006f0110: nop 
label_0x6f0114:
    t1 = 0;                                                     // 0x006f0114: move $t1, $zero
    v0 = 8;                                                     // 0x006f0118: addiu $v0, $zero, 8
    goto label_0x6f01a4;                                        // 0x006f011c: b 0x6f01a4
    t6 = 1;                                                     // 0x006f0120: addiu $t6, $zero, 1
label_0x6f0124:
    t4 = v1 - t7;                                               // 0x006f0124: subu $t4, $v1, $t7
    t8 = (int64_t)t8 >> 0x38;                                   // 0x006f0128: dsra32 $t8, $t8, 0x18
    a3 = v0 - t8;                                               // 0x006f012c: subu $a3, $v0, $t8
    a3 = (int64_t)a3 << 0x38;                                   // 0x006f0130: dsll32 $a3, $a3, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x006f0134: dsra32 $a3, $a3, 0x18
    t3 = (a3 < t4) ? 1 : 0;                                     // 0x006f0138: slt $t3, $a3, $t4
    if (t3 != 0) goto label_0x6f014c;                           // 0x006f013c: bnez $t3, 0x6f014c
    /* nop */                                                   // 0x006f0140: nop 
    a3 = (int64_t)t4 << 0x38;                                   // 0x006f0144: dsll32 $a3, $t4, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x006f0148: dsra32 $a3, $a3, 0x18
label_0x6f014c:
    t4 = t6 << t7;                                              // 0x006f014c: sllv $t4, $t6, $t7
    t3 = (int64_t)a3 << 0x38;                                   // 0x006f0150: dsll32 $t3, $a3, 0x18
    t4 = t4 + -1;                                               // 0x006f0154: addiu $t4, $t4, -1
    t3 = (int64_t)t3 >> 0x38;                                   // 0x006f0158: dsra32 $t3, $t3, 0x18
    a2 = a2 & t4;                                               // 0x006f015c: and $a2, $a2, $t4
    t3 = t6 << t3;                                              // 0x006f0160: sllv $t3, $t6, $t3
    t4 = *(uint8_t*)(a1);                                       // 0x006f0164: lbu $t4, 0($a1)
    t2 = t2 + a3;                                               // 0x006f0168: addu $t2, $t2, $a3
    t2 = (int64_t)t2 << 0x38;                                   // 0x006f016c: dsll32 $t2, $t2, 0x18
    t5 = t3 + -1;                                               // 0x006f0170: addiu $t5, $t3, -1
    t2 = (int64_t)t2 >> 0x38;                                   // 0x006f0174: dsra32 $t2, $t2, 0x18
    t3 = (t2 < 8) ? 1 : 0;                                      // 0x006f0178: slti $t3, $t2, 8
    t4 = (unsigned)t4 >> t8;                                    // 0x006f017c: srlv $t4, $t4, $t8
    t4 = t5 & t4;                                               // 0x006f0180: and $t4, $t5, $t4
    t4 = t4 << t7;                                              // 0x006f0184: sllv $t4, $t4, $t7
    if (t3 != 0) goto label_0x6f0198;                           // 0x006f0188: bnez $t3, 0x6f0198
    a2 = a2 | t4;                                               // 0x006f018c: or $a2, $a2, $t4
    a1 = a1 + 1;                                                // 0x006f0190: addiu $a1, $a1, 1
    t2 = 0;                                                     // 0x006f0194: move $t2, $zero
label_0x6f0198:
    a3 = t1 + a3;                                               // 0x006f0198: addu $a3, $t1, $a3
    t1 = (int64_t)a3 << 0x38;                                   // 0x006f019c: dsll32 $t1, $a3, 0x18
    t1 = (int64_t)t1 >> 0x38;                                   // 0x006f01a0: dsra32 $t1, $t1, 0x18
label_0x6f01a4:
    t7 = (int64_t)t1 << 0x38;                                   // 0x006f01a4: dsll32 $t7, $t1, 0x18
    t7 = (int64_t)t7 >> 0x38;                                   // 0x006f01a8: dsra32 $t7, $t7, 0x18
    a3 = (t7 < v1) ? 1 : 0;                                     // 0x006f01ac: slt $a3, $t7, $v1
    if (a3 != 0) goto label_0x6f0124;                           // 0x006f01b0: bnez $a3, 0x6f0124
    t8 = (int64_t)t2 << 0x38;                                   // 0x006f01b4: dsll32 $t8, $t2, 0x18
    *(uint32_t*)(a0) = a2;                                      // 0x006f01b8: sw $a2, 0($a0)
    v0 = a1;                                                    // 0x006f01bc: move $v0, $a1
    *(uint8_t*)(t0) = t2;                                       // 0x006f01c0: sb $t2, 0($t0)
label_0x6f01c4:
    return;                                                     // 0x006f01c4: jr $ra
}
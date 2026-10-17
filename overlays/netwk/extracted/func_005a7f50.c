void func_005a7f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0;                                                     // 0x005a7f50: move $t0, $zero
    a0 = 0x60 << 16;                                            // 0x005a7f54: lui $a0, 0x60
    a1 = 0x14a8;                                                // 0x005a7f58: addiu $a1, $zero, 0x14a8
    a0 = 0x005ff6e0;  // a0 + -0x920                            // 0x005a7f5c: addiu $a0, $a0, -0x920
label_0x5a7f60:
    v1 = lo = (uint64_t)t0 * a1; hi = high32;                   // 0x005a7f60: mult $v1, $t0, $a1
    a2 = a0 + v1;                                               // 0x005a7f64: addu $a2, $a0, $v1
    *(uint8_t*)((a2) + 0x9b) = 0;                               // 0x005a7f68: sb $zero, 0x9b($a2)
    v1 = *(uint8_t*)((a2) + 0x97);                              // 0x005a7f6c: lbu $v1, 0x97($a2)
    v1 = v1 + -1;                                               // 0x005a7f70: addiu $v1, $v1, -1
    a3 = v1 & 0xff;                                             // 0x005a7f74: andi $a3, $v1, 0xff
    v1 = (int64_t)a3 << 0x38;                                   // 0x005a7f78: dsll32 $v1, $a3, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005a7f7c: dsra32 $v1, $v1, 0x18
    if (v1 >= 0) goto label_0x5a7f8c;                           // 0x005a7f80: bgez $v1, 0x5a7f8c
    /* nop */                                                   // 0x005a7f84: nop 
    a3 = 0;                                                     // 0x005a7f88: move $a3, $zero
label_0x5a7f8c:
    t0 = t0 + 1;                                                // 0x005a7f8c: addiu $t0, $t0, 1
    v1 = (t0 < 0x20) ? 1 : 0;                                   // 0x005a7f90: slti $v1, $t0, 0x20
    if (v1 != 0) goto label_0x5a7f60;                           // 0x005a7f94: bnez $v1, 0x5a7f60
    *(uint8_t*)((a2) + 0x9c) = a3;                              // 0x005a7f98: sb $a3, 0x9c($a2)
    at = 0x60 << 16;                                            // 0x005a7f9c: lui $at, 0x60
    t1 = 0x60 << 16;                                            // 0x005a7fa0: lui $t1, 0x60
    v1 = g_005ff734;  // Global at 0x005ff734                   // 0x005a7fa4: lbu $v1, -0x8cc($at)
    t3 = 0;                                                     // 0x005a7fa8: move $t3, $zero
    t2 = 0x14a8;                                                // 0x005a7fac: addiu $t2, $zero, 0x14a8
    goto label_0x5a804c;                                        // 0x005a7fb0: b 0x5a804c
    t1 = 0x005ff6e0;  // t1 + -0x920                            // 0x005a7fb4: addiu $t1, $t1, -0x920
label_0x5a7fb8:
    a3 = t1 + a0;                                               // 0x005a7fb8: addu $a3, $t1, $a0
    a2 = *(uint8_t*)((a3) + 0x9a);                              // 0x005a7fbc: lbu $a2, 0x9a($a3)
    a0 = a3 + a2;                                               // 0x005a7fc0: addu $a0, $a3, $a2
    a0 = *(uint8_t*)((a0) + 0x8dd);                             // 0x005a7fc4: lbu $a0, 0x8dd($a0)
    if (a0 == 0) goto label_0x5a8048;                           // 0x005a7fc8: beqz $a0, 0x5a8048
    a1 = a2 << 1;                                               // 0x005a7fcc: sll $a1, $a2, 1
    t5 = a0 & 0xff;                                             // 0x005a7fd0: andi $t5, $a0, 0xff
    a1 = a1 + a2;                                               // 0x005a7fd4: addu $a1, $a1, $a2
    a0 = 0;                                                     // 0x005a7fd8: move $a0, $zero
    a1 = a1 << 5;                                               // 0x005a7fdc: sll $a1, $a1, 5
    goto label_0x5a803c;                                        // 0x005a7fe0: b 0x5a803c
    t6 = a3 + a1;                                               // 0x005a7fe4: addu $t6, $a3, $a1
label_0x5a7fe8:
    a1 = a1 + a0;                                               // 0x005a7fe8: addu $a1, $a1, $a0
    a1 = t6 + a1;                                               // 0x005a7fec: addu $a1, $t6, $a1
    t0 = *(uint8_t*)((a1) + 0x8fe);                             // 0x005a7ff0: lbu $t0, 0x8fe($a1)
    a3 = *(uint8_t*)((a1) + 0x8ff);                             // 0x005a7ff4: lbu $a3, 0x8ff($a1)
    a1 = *(uint8_t*)((a1) + 0x8fd);                             // 0x005a7ff8: lbu $a1, 0x8fd($a1)
    a1 = lo = (uint64_t)a1 * t2; hi = high32;                   // 0x005a7ffc: mult $a1, $a1, $t2
    a1 = t1 + a1;                                               // 0x005a8000: addu $a1, $t1, $a1
    *(uint8_t*)((a1) + 0x9b) = t0;                              // 0x005a8004: sb $t0, 0x9b($a1)
    *(uint8_t*)((a1) + 0x9c) = a3;                              // 0x005a8008: sb $a3, 0x9c($a1)
    a2 = *(uint8_t*)((a1) + 0x9a);                              // 0x005a800c: lbu $a2, 0x9a($a1)
    at = (a2 < t0) ? 1 : 0;                                     // 0x005a8010: slt $at, $a2, $t0
    if (at == 0) goto label_0x5a8024;                           // 0x005a8014: beqz $at, 0x5a8024
    t4 = a1 + 0x9a;                                             // 0x005a8018: addiu $t4, $a1, 0x9a
    goto label_0x5a8038;                                        // 0x005a801c: b 0x5a8038
    *(uint8_t*)(t4) = t0;                                       // 0x005a8020: sb $t0, 0($t4)
label_0x5a8024:
    a1 = a3 & 0xff;                                             // 0x005a8024: andi $a1, $a3, 0xff
    at = (a1 < a2) ? 1 : 0;                                     // 0x005a8028: slt $at, $a1, $a2
    if (at == 0) goto label_0x5a8038;                           // 0x005a802c: beqz $at, 0x5a8038
    /* nop */                                                   // 0x005a8030: nop 
    *(uint8_t*)(t4) = a3;                                       // 0x005a8034: sb $a3, 0($t4)
label_0x5a8038:
    a0 = a0 + 1;                                                // 0x005a8038: addiu $a0, $a0, 1
label_0x5a803c:
    a1 = (a0 < t5) ? 1 : 0;                                     // 0x005a803c: slt $a1, $a0, $t5
    if (a1 != 0) goto label_0x5a7fe8;                           // 0x005a8040: bnez $a1, 0x5a7fe8
    a1 = a0 << 1;                                               // 0x005a8044: sll $a1, $a0, 1
label_0x5a8048:
    t3 = t3 + 1;                                                // 0x005a8048: addiu $t3, $t3, 1
label_0x5a804c:
    a0 = (t3 < v1) ? 1 : 0;                                     // 0x005a804c: slt $a0, $t3, $v1
    if (a0 != 0) goto label_0x5a7fb8;                           // 0x005a8050: bnez $a0, 0x5a7fb8
    a0 = lo = (uint64_t)t3 * t2; hi = high32;                   // 0x005a8054: mult $a0, $t3, $t2
    return;                                                     // 0x005a8058: jr $ra
}
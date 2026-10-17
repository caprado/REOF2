void func_006b59a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    t4 = a0;                                                    // 0x006b59a8: move $t4, $a0
    t5 = a2;                                                    // 0x006b59ac: move $t5, $a2
    t6 = a3;                                                    // 0x006b59b0: move $t6, $a3
    t7 = t0;                                                    // 0x006b59b4: move $t7, $t0
    a1 = a1 + -2;                                               // 0x006b59b8: addiu $a1, $a1, -2
    if (a1 > 0) goto label_0x6b59cc;                            // 0x006b59bc: bgtz $a1, 0x6b59cc
    t8 = t1;                                                    // 0x006b59c0: move $t8, $t1
    a1 = a1 + 0xc;                                              // 0x006b59c4: addiu $a1, $a1, 0xc
    t4 = t4 + -1;                                               // 0x006b59c8: addiu $t4, $t4, -1
label_0x6b59cc:
    a0 = 0x16f;                                                 // 0x006b59cc: addiu $a0, $zero, 0x16f
    t0 = 0xc;                                                   // 0x006b59d0: addiu $t0, $zero, 0xc
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x006b59d4: mult $a0, $a1, $a0
    a3 = 0x64;                                                  // 0x006b59d8: addiu $a3, $zero, 0x64
    a1 = 0x190;                                                 // 0x006b59dc: addiu $a1, $zero, 0x190
    lo1 = t4 / a3; hi1 = t4 % a3;                               // 0x006b59e0: div1 $zero, $t4, $a3
    lo = t4 / a1; hi = t4 % a1;                                 // 0x006b59e4: div $zero, $t4, $a1
    v0 = -1;                                                    // 0x006b59e8: addiu $v0, $zero, -1
    v0 = (v0 < t4) ? 1 : 0;                                     // 0x006b59ec: slt $v0, $v0, $t4
    v1 = t4 + 3;                                                // 0x006b59f0: addiu $v1, $t4, 3
    if (v0 != 0) v1 = t4;                                       // 0x006b59f4: movn $v1, $t4, $v0
    a2 = 0x16d;                                                 // 0x006b59f8: addiu $a2, $zero, 0x16d
    v1 = v1 >> 2;                                               // 0x006b59fc: sra $v1, $v1, 2
    t1 = 0xfff5 << 16;                                          // 0x006b5a00: lui $t1, 0xfff5
    t1 = 0xfff50575;  // t1 | 0x575                             // 0x006b5a04: ori $t1, $t1, 0x575
    if (a3 == 0) { /* break (trap) */ goto label_0x6b5a10; }    // 0x006b5a08: beqzl $a3, 0x6b5a10
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5a0c: break 0, 7
label_0x6b5a10:
    t2 = lo1;                                                   // 0x006b5a10: mflo1 $t2
    t3 = lo;                                                    // 0x006b5a14: mflo $t3
    v1 = v1 - t2;                                               // 0x006b5a18: subu $v1, $v1, $t2
    v1 = v1 + t5;                                               // 0x006b5a1c: addu $v1, $v1, $t5
    lo = a0 / t0; hi = a0 % t0;                                 // 0x006b5a20: div $zero, $a0, $t0
    a0 = lo;                                                    // 0x006b5a24: mflo $a0
    a2 = lo = (uint64_t)t4 * a2; hi = high32;                   // 0x006b5a28: mult $a2, $t4, $a2
    a0 = a0 + t3;                                               // 0x006b5a2c: addu $a0, $a0, $t3
    v1 = v1 + a0;                                               // 0x006b5a30: addu $v1, $v1, $a0
    v1 = a2 + v1;  // 64-bit                                    // 0x006b5a34: daddu $v1, $a2, $v1
    v1 = v1 + t1;  // 64-bit                                    // 0x006b5a38: daddu $v1, $v1, $t1
    v0 = v1 << 1;  // 64-bit                                    // 0x006b5a3c: dsll $v0, $v1, 1
    v0 = v0 + v1;  // 64-bit                                    // 0x006b5a40: daddu $v0, $v0, $v1
    v0 = v0 << 3;  // 64-bit                                    // 0x006b5a44: dsll $v0, $v0, 3
    v0 = t6 + v0;  // 64-bit                                    // 0x006b5a48: daddu $v0, $t6, $v0
    v1 = v0 << 4;  // 64-bit                                    // 0x006b5a4c: dsll $v1, $v0, 4
    v1 = v1 - v0;  // 64-bit                                    // 0x006b5a50: dsubu $v1, $v1, $v0
    v1 = v1 << 2;  // 64-bit                                    // 0x006b5a54: dsll $v1, $v1, 2
    v1 = t7 + v1;  // 64-bit                                    // 0x006b5a58: daddu $v1, $t7, $v1
    v0 = v1 << 4;  // 64-bit                                    // 0x006b5a5c: dsll $v0, $v1, 4
    v0 = v0 - v1;  // 64-bit                                    // 0x006b5a60: dsubu $v0, $v0, $v1
    v0 = v0 << 2;  // 64-bit                                    // 0x006b5a64: dsll $v0, $v0, 2
    return;                                                     // 0x006b5a68: jr $ra
    v0 = t8 + v0;  // 64-bit                                    // 0x006b5a6c: daddu $v0, $t8, $v0
}
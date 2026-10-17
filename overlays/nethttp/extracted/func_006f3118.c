void func_006f3118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006f3118: lui $v0, 0x71
    a1 = a1 << 1;                                               // 0x006f311c: sll $a1, $a1, 1
    t0 = 0x0070d168;  // v0 + -0x2e98                           // 0x006f3120: addiu $t0, $v0, -0x2e98
    v0 = a0 & 3;                                                // 0x006f3124: andi $v0, $a0, 3
    if (v0 != 0) goto label_0x6f316c;                           // 0x006f3128: bnez $v0, 0x6f316c
    a3 = 0;                                                     // 0x006f312c: move $a3, $zero
    v0 = 0x64;                                                  // 0x006f3130: addiu $v0, $zero, 0x64
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006f3134: div $zero, $a0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6f3140; }    // 0x006f3138: beqzl $v0, 0x6f3140
    /* (delay slot executed only when the branch above is taken) */  // 0x006f313c: break 0, 7
label_0x6f3140:
    v1 = hi;                                                    // 0x006f3140: mfhi $v1
    if (v1 != 0) { a3 = 1; goto label_0x6f316c; }               // 0x006f3144: bnezl $v1, 0x6f316c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3148: addiu $a3, $zero, 1
    v0 = 0x190;                                                 // 0x006f314c: addiu $v0, $zero, 0x190
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006f3150: div $zero, $a0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6f315c; }    // 0x006f3154: beqzl $v0, 0x6f315c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3158: break 0, 7
label_0x6f315c:
    v1 = hi;                                                    // 0x006f315c: mfhi $v1
    if (v1 != 0) goto label_0x6f3170;                           // 0x006f3160: bnez $v1, 0x6f3170
    v1 = 0x1a;                                                  // 0x006f3164: addiu $v1, $zero, 0x1a
    a3 = 1;                                                     // 0x006f3168: addiu $a3, $zero, 1
label_0x6f316c:
    v1 = 0x1a;                                                  // 0x006f316c: addiu $v1, $zero, 0x1a
label_0x6f3170:
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x006f3170: mult $v0, $a3, $v1
    v1 = v0 + a1;                                               // 0x006f3174: addu $v1, $v0, $a1
    v1 = t0 + v1;                                               // 0x006f3178: addu $v1, $t0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x006f317c: lhu $v0, 0($v1)
    return;                                                     // 0x006f3180: jr $ra
    v0 = v0 + a2;                                               // 0x006f3184: addu $v0, $v0, $a2
}
void func_006f3f48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x75 << 16;                                            // 0x006f3f48: lui $v0, 0x75
    a1 = a1 << 1;                                               // 0x006f3f4c: sll $a1, $a1, 1
    t0 = 0x0074e2d8;  // v0 + -0x1d28                           // 0x006f3f50: addiu $t0, $v0, -0x1d28
    v0 = a0 & 3;                                                // 0x006f3f54: andi $v0, $a0, 3
    if (v0 != 0) goto label_0x6f3f9c;                           // 0x006f3f58: bnez $v0, 0x6f3f9c
    a3 = 0;                                                     // 0x006f3f5c: move $a3, $zero
    v0 = 0x64;                                                  // 0x006f3f60: addiu $v0, $zero, 0x64
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006f3f64: div $zero, $a0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6f3f70; }    // 0x006f3f68: beqzl $v0, 0x6f3f70
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3f6c: break 0, 7
label_0x6f3f70:
    v1 = hi;                                                    // 0x006f3f70: mfhi $v1
    if (v1 != 0) { a3 = 1; goto label_0x6f3f9c; }               // 0x006f3f74: bnezl $v1, 0x6f3f9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3f78: addiu $a3, $zero, 1
    v0 = 0x190;                                                 // 0x006f3f7c: addiu $v0, $zero, 0x190
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006f3f80: div $zero, $a0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6f3f8c; }    // 0x006f3f84: beqzl $v0, 0x6f3f8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3f88: break 0, 7
label_0x6f3f8c:
    v1 = hi;                                                    // 0x006f3f8c: mfhi $v1
    if (v1 != 0) goto label_0x6f3fa0;                           // 0x006f3f90: bnez $v1, 0x6f3fa0
    v1 = 0x1a;                                                  // 0x006f3f94: addiu $v1, $zero, 0x1a
    a3 = 1;                                                     // 0x006f3f98: addiu $a3, $zero, 1
label_0x6f3f9c:
    v1 = 0x1a;                                                  // 0x006f3f9c: addiu $v1, $zero, 0x1a
label_0x6f3fa0:
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x006f3fa0: mult $v0, $a3, $v1
    v1 = v0 + a1;                                               // 0x006f3fa4: addu $v1, $v0, $a1
    v1 = t0 + v1;                                               // 0x006f3fa8: addu $v1, $t0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x006f3fac: lhu $v0, 0($v1)
    return;                                                     // 0x006f3fb0: jr $ra
    v0 = v0 + a2;                                               // 0x006f3fb4: addu $v0, $v0, $a2
}
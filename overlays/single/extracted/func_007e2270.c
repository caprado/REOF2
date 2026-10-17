void func_007e2270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0x108a);                            // 0x007e2270: lbu $a2, 0x108a($a0)
    v1 = 0xff;                                                  // 0x007e2274: addiu $v1, $zero, 0xff
    if (a2 != v1) goto label_0x7e2290;                          // 0x007e2278: bne $a2, $v1, 0x7e2290
    v1 = 0xdb0;                                                 // 0x007e227c: addiu $v1, $zero, 0xdb0
    v1 = *(int32_t*)((a0) + 0x1064);                            // 0x007e2280: lw $v1, 0x1064($a0)
    v1 = v1 | 2;                                                // 0x007e2284: ori $v1, $v1, 2
    goto label_0x7e22b8;                                        // 0x007e2288: b 0x7e22b8
    *(uint32_t*)((a0) + 0x1064) = v1;                           // 0x007e228c: sw $v1, 0x1064($a0)
label_0x7e2290:
    a1 = 0x40 << 16;                                            // 0x007e2290: lui $a1, 0x40
    a2 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x007e2294: mult $a2, $a2, $v1
    a1 = 0x00403db0;  // a1 + 0x3db0                            // 0x007e2298: addiu $a1, $a1, 0x3db0
    v1 = *(int32_t*)((a0) + 0x1084);                            // 0x007e229c: lw $v1, 0x1084($a0)
    a1 = a1 + a2;                                               // 0x007e22a0: addu $a1, $a1, $a2
    if (a1 == v1) goto label_0x7e22b8;                          // 0x007e22a4: beq $a1, $v1, 0x7e22b8
    /* nop */                                                   // 0x007e22a8: nop 
    v1 = *(int32_t*)((a0) + 0x1064);                            // 0x007e22ac: lw $v1, 0x1064($a0)
    v1 = v1 | 2;                                                // 0x007e22b0: ori $v1, $v1, 2
    *(uint32_t*)((a0) + 0x1064) = v1;                           // 0x007e22b4: sw $v1, 0x1064($a0)
label_0x7e22b8:
    return;                                                     // 0x007e22b8: jr $ra
}
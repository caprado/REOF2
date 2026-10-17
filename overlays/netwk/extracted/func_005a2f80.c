void func_005a2f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x005a2f80: lui $at, 0x31
    v1 = 0xc << 16;                                             // 0x005a2f84: lui $v1, 0xc
    a0 = g_00313814;  // Global at 0x00313814                   // 0x005a2f88: lw $a0, 0x3814($at)
    v1 = 0x000c2100;  // v1 | 0x2100                            // 0x005a2f8c: ori $v1, $v1, 0x2100
    a2 = a0 + v1;                                               // 0x005a2f90: addu $a2, $a0, $v1
    v1 = *(int32_t*)((a2) + 0xe74);                             // 0x005a2f94: lw $v1, 0xe74($a2)
    v1 = v1 + 1;                                                // 0x005a2f98: addiu $v1, $v1, 1
    *(uint32_t*)((a2) + 0xe74) = v1;                            // 0x005a2f9c: sw $v1, 0xe74($a2)
    a0 = *(int32_t*)((a2) + 0xe74);                             // 0x005a2fa0: lw $a0, 0xe74($a2)
    v1 = (a0 < 0x32) ? 1 : 0;                                   // 0x005a2fa4: slti $v1, $a0, 0x32
    if (v1 != 0) goto label_0x5a2fb4;                           // 0x005a2fa8: bnez $v1, 0x5a2fb4
    v1 = a0 + -0x32;                                            // 0x005a2fac: addiu $v1, $a0, -0x32
    *(uint32_t*)((a2) + 0xe74) = v1;                            // 0x005a2fb0: sw $v1, 0xe74($a2)
label_0x5a2fb4:
    a1 = *(int32_t*)((a2) + 0xe7c);                             // 0x005a2fb4: lw $a1, 0xe7c($a2)
    v1 = *(int32_t*)((a2) + 0xe74);                             // 0x005a2fb8: lw $v1, 0xe74($a2)
    if (v1 != a1) goto label_0x5a3000;                          // 0x005a2fbc: bne $v1, $a1, 0x5a3000
    v1 = a1 + 1;                                                // 0x005a2fc0: addiu $v1, $a1, 1
    *(uint32_t*)((a2) + 0xe7c) = v1;                            // 0x005a2fc4: sw $v1, 0xe7c($a2)
    a0 = *(int32_t*)((a2) + 0xe7c);                             // 0x005a2fc8: lw $a0, 0xe7c($a2)
    v1 = (a0 < 0x32) ? 1 : 0;                                   // 0x005a2fcc: slti $v1, $a0, 0x32
    if (v1 != 0) goto label_0x5a2fe0;                           // 0x005a2fd0: bnez $v1, 0x5a2fe0
    at = 0x63 << 16;                                            // 0x005a2fd4: lui $at, 0x63
    v1 = a0 + -0x32;                                            // 0x005a2fd8: addiu $v1, $a0, -0x32
    *(uint32_t*)((a2) + 0xe7c) = v1;                            // 0x005a2fdc: sw $v1, 0xe7c($a2)
label_0x5a2fe0:
    v1 = g_0062e353;  // Global at 0x0062e353                   // 0x005a2fe0: lb $v1, -0x1cad($at)
    if (v1 == 0) goto label_0x5a3000;                           // 0x005a2fe4: beqz $v1, 0x5a3000
    /* nop */                                                   // 0x005a2fe8: nop 
    v1 = *(int32_t*)((a2) + 0xe78);                             // 0x005a2fec: lw $v1, 0xe78($a2)
    if (a1 != v1) goto label_0x5a3000;                          // 0x005a2ff0: bne $a1, $v1, 0x5a3000
    /* nop */                                                   // 0x005a2ff4: nop 
    v1 = *(int32_t*)((a2) + 0xe7c);                             // 0x005a2ff8: lw $v1, 0xe7c($a2)
    *(uint32_t*)((a2) + 0xe78) = v1;                            // 0x005a2ffc: sw $v1, 0xe78($a2)
label_0x5a3000:
    return;                                                     // 0x005a3000: jr $ra
}
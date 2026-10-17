void func_00557e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x00557e10: lui $v0, 0x71
    sp = sp + -0x20;                                            // 0x00557e14: addiu $sp, $sp, -0x20
    v0 = 0x00717620;  // v0 + 0x7620                            // 0x00557e18: addiu $v0, $v0, 0x7620
    a2 = sp + 0;                                                // 0x00557e1c: addiu $a2, $sp, 0
    a1 = g_00717620;  // Global at 0x00717620                   // 0x00557e20: lq $a1, 0($v0)
    v1 = g_00717630;  // Global at 0x00717630                   // 0x00557e24: lq $v1, 0x10($v0)
    *(vec128_t*)(a2) = a1;                                      // 0x00557e28: sq $a1, 0($a2)
    v0 = 0x80 << 16;                                            // 0x00557e2c: lui $v0, 0x80
    *(vec128_t*)((a2) + 0x10) = v1;                             // 0x00557e30: sq $v1, 0x10($a2)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00557e34: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x00557e38: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x557e4c;                           // 0x00557e3c: beqz $v0, 0x557e4c
    a3 = 0;                                                     // 0x00557e40: move $a3, $zero
    goto label_0x557eb0;                                        // 0x00557e44: b 0x557eb0
    v0 = *(int16_t*)((a0) + 0xbe6);                             // 0x00557e48: lh $v0, 0xbe6($a0)
label_0x557e4c:
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x00557e4c: lw $v1, 0xf90($a0)
    v0 = v1 & 1;                                                // 0x00557e50: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x557e60;                           // 0x00557e54: beqz $v0, 0x557e60
    v0 = v1 & 4;                                                // 0x00557e58: andi $v0, $v1, 4
    a3 = a3 | 1;                                                // 0x00557e5c: ori $a3, $a3, 1
label_0x557e60:
    if (v0 == 0) goto label_0x557e6c;                           // 0x00557e60: beqz $v0, 0x557e6c
    /* nop */                                                   // 0x00557e64: nop 
    a3 = a3 | 2;                                                // 0x00557e68: ori $a3, $a3, 2
label_0x557e6c:
    v0 = v1 & 2;                                                // 0x00557e6c: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x557e7c;                           // 0x00557e70: beqz $v0, 0x557e7c
    v0 = v1 & 8;                                                // 0x00557e74: andi $v0, $v1, 8
    a3 = a3 | 4;                                                // 0x00557e78: ori $a3, $a3, 4
label_0x557e7c:
    if (v0 == 0) goto label_0x557e88;                           // 0x00557e7c: beqz $v0, 0x557e88
    /* nop */                                                   // 0x00557e80: nop 
    a3 = a3 | 8;                                                // 0x00557e84: ori $a3, $a3, 8
label_0x557e88:
    if (a3 != 0) goto label_0x557e98;                           // 0x00557e88: bnez $a3, 0x557e98
    v0 = a3 << 1;                                               // 0x00557e8c: sll $v0, $a3, 1
    goto label_0x557eb0;                                        // 0x00557e90: b 0x557eb0
    v0 = *(int16_t*)((a0) + 0xbe6);                             // 0x00557e94: lh $v0, 0xbe6($a0)
label_0x557e98:
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x00557e98: lh $v1, 0x92($a0)
    v0 = v0 + sp;                                               // 0x00557e9c: addu $v0, $v0, $sp
    v0 = *(int16_t*)(v0);                                       // 0x00557ea0: lh $v0, 0($v0)
    v0 = v1 + v0;                                               // 0x00557ea4: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00557ea8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00557eac: dsra32 $v0, $v0, 0x10
label_0x557eb0:
    return;                                                     // 0x00557eb0: jr $ra
    sp = sp + 0x20;                                             // 0x00557eb4: addiu $sp, $sp, 0x20
}
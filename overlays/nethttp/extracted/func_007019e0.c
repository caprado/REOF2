void func_007019e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x007019e0: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x007019e4: lui $at, 4
    at = 0x0004f8bc;  // at | 0xf8bc                            // 0x007019e8: ori $at, $at, 0xf8bc
    a0 = 0;                                                     // 0x007019ec: move $a0, $zero
    goto label_0x701a14;                                        // 0x007019f0: b 0x701a14
    v1 = v0 + at;                                               // 0x007019f4: addu $v1, $v0, $at
label_0x7019f8:
    v0 = *(int8_t*)((v1) + 0x68);                               // 0x007019f8: lb $v0, 0x68($v1)
    if (v0 != 0) goto label_0x701a0c;                           // 0x007019fc: bnez $v0, 0x701a0c
    v0 = 1;                                                     // 0x00701a00: addiu $v0, $zero, 1
    goto label_0x701a1c;                                        // 0x00701a04: b 0x701a1c
    /* nop */                                                   // 0x00701a08: nop 
label_0x701a0c:
    v1 = v1 + 0xc0;                                             // 0x00701a0c: addiu $v1, $v1, 0xc0
    a0 = a0 + 1;                                                // 0x00701a10: addiu $a0, $a0, 1
label_0x701a14:
    if (a0 == 0) goto label_0x7019f8;                           // 0x00701a14: beqz $a0, 0x7019f8
    v0 = 0;                                                     // 0x00701a18: move $v0, $zero
label_0x701a1c:
    return;                                                     // 0x00701a1c: jr $ra
}
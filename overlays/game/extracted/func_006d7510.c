void func_006d7510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b274;  // Global at 0x0024b274 (gp-0x5e7c)       // 0x006d7510: lw $v0, -0x5e7c($gp)
    if (v0 != 0) goto label_0x6d7548;                           // 0x006d7514: bnez $v0, 0x6d7548
    v1 = v0 << 6;                                               // 0x006d7518: sll $v1, $v0, 6
    v0 = (unsigned)a0 >> 5;                                     // 0x006d751c: srl $v0, $a0, 5
    v1 = a0 & 0x1f;                                             // 0x006d7520: andi $v1, $a0, 0x1f
    a0 = v0 << 2;                                               // 0x006d7524: sll $a0, $v0, 2
    v0 = 0x49 << 16;                                            // 0x006d7528: lui $v0, 0x49
    v0 = 0x0048ff30;  // v0 + -0xd0                             // 0x006d752c: addiu $v0, $v0, -0xd0
    a0 = v0 + a0;                                               // 0x006d7530: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x006d7534: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x006d7538: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x006d753c: lw $v0, 0($a0)
    goto label_0x6d7574;                                        // 0x006d7540: b 0x6d7574
    v0 = v0 & v1;                                               // 0x006d7544: and $v0, $v0, $v1
label_0x6d7548:
    v0 = 0x49 << 16;                                            // 0x006d7548: lui $v0, 0x49
    v0 = 0x0048fef0;  // v0 + -0x110                            // 0x006d754c: addiu $v0, $v0, -0x110
    a1 = v0 + v1;                                               // 0x006d7550: addu $a1, $v0, $v1
    v0 = (unsigned)a0 >> 5;                                     // 0x006d7554: srl $v0, $a0, 5
    v1 = a0 & 0x1f;                                             // 0x006d7558: andi $v1, $a0, 0x1f
    v0 = v0 << 2;                                               // 0x006d755c: sll $v0, $v0, 2
    a0 = v0 + a1;                                               // 0x006d7560: addu $a0, $v0, $a1
    v0 = 1;                                                     // 0x006d7564: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x006d7568: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x006d756c: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x006d7570: and $v0, $v0, $v1
label_0x6d7574:
    return;                                                     // 0x006d7574: jr $ra
}
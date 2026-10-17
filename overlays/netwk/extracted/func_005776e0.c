void func_005776e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = (int64_t)a0 << 0x38;                                   // 0x005776e0: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005776e4: dsra32 $a0, $a0, 0x18
    if (a0 < 0) goto label_0x577710;                            // 0x005776e8: bltz $a0, 0x577710
    v0 = -1;                                                    // 0x005776ec: addiu $v0, $zero, -1
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005776f0: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005776f4: lui $at, 6
    at = v1 + at;                                               // 0x005776f8: addu $at, $v1, $at
    v0 = *(int8_t*)((at) + 0x9c0);                              // 0x005776fc: lb $v0, 0x9c0($at)
    at = (a0 < v0) ? 1 : 0;                                     // 0x00577700: slt $at, $a0, $v0
    if (at != 0) goto label_0x577718;                           // 0x00577704: bnez $at, 0x577718
    v0 = a0 << 2;                                               // 0x00577708: sll $v0, $a0, 2
    v0 = -1;                                                    // 0x0057770c: addiu $v0, $zero, -1
label_0x577710:
    goto label_0x577728;                                        // 0x00577710: b 0x577728
    /* nop */                                                   // 0x00577714: nop 
label_0x577718:
    at = 6 << 16;                                               // 0x00577718: lui $at, 6
    v0 = v0 + v1;                                               // 0x0057771c: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x00577720: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + 0x7c0);                             // 0x00577724: lw $v0, 0x7c0($at)
label_0x577728:
    return;                                                     // 0x00577728: jr $ra
}
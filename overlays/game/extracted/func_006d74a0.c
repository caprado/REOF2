void func_006d74a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b274;  // Global at 0x0024b274 (gp-0x5e7c)       // 0x006d74a0: lw $v0, -0x5e7c($gp)
    if (v0 != 0) goto label_0x6d74d8;                           // 0x006d74a4: bnez $v0, 0x6d74d8
    v1 = v0 << 6;                                               // 0x006d74a8: sll $v1, $v0, 6
    v0 = (unsigned)a0 >> 5;                                     // 0x006d74ac: srl $v0, $a0, 5
    a1 = a0 & 0x1f;                                             // 0x006d74b0: andi $a1, $a0, 0x1f
    v1 = v0 << 2;                                               // 0x006d74b4: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x006d74b8: addiu $v0, $zero, 1
    a0 = v0 << a1;                                              // 0x006d74bc: sllv $a0, $v0, $a1
    v0 = 0x49 << 16;                                            // 0x006d74c0: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006d74c4: addiu $v0, $v0, -0x190
    v0 = v0 + v1;                                               // 0x006d74c8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d74cc: lw $v0, 0($v0)
    goto label_0x6d7504;                                        // 0x006d74d0: b 0x6d7504
    v0 = a0 & v0;                                               // 0x006d74d4: and $v0, $a0, $v0
label_0x6d74d8:
    v0 = 0x49 << 16;                                            // 0x006d74d8: lui $v0, 0x49
    v0 = 0x0048fe30;  // v0 + -0x1d0                            // 0x006d74dc: addiu $v0, $v0, -0x1d0
    a1 = v0 + v1;                                               // 0x006d74e0: addu $a1, $v0, $v1
    v0 = (unsigned)a0 >> 5;                                     // 0x006d74e4: srl $v0, $a0, 5
    v1 = a0 & 0x1f;                                             // 0x006d74e8: andi $v1, $a0, 0x1f
    v0 = v0 << 2;                                               // 0x006d74ec: sll $v0, $v0, 2
    a0 = v0 + a1;                                               // 0x006d74f0: addu $a0, $v0, $a1
    v0 = 1;                                                     // 0x006d74f4: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x006d74f8: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x006d74fc: lw $v0, 0($a0)
    v0 = v1 & v0;                                               // 0x006d7500: and $v0, $v1, $v0
label_0x6d7504:
    return;                                                     // 0x006d7504: jr $ra
}
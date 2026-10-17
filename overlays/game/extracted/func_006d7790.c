void func_006d7790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b274;  // Global at 0x0024b274 (gp-0x5e7c)       // 0x006d7790: lw $v1, -0x5e7c($gp)
    if (v1 != 0) goto label_0x6d7800;                           // 0x006d7794: bnez $v1, 0x6d7800
    a1 = v1 << 6;                                               // 0x006d7798: sll $a1, $v1, 6
    v1 = (unsigned)a0 >> 5;                                     // 0x006d779c: srl $v1, $a0, 5
    a1 = a0 & 0x1f;                                             // 0x006d77a0: andi $a1, $a0, 0x1f
    t0 = v1 << 2;                                               // 0x006d77a4: sll $t0, $v1, 2
    v1 = 1;                                                     // 0x006d77a8: addiu $v1, $zero, 1
    a0 = v1 << a1;                                              // 0x006d77ac: sllv $a0, $v1, $a1
    v1 = 0x49 << 16;                                            // 0x006d77b0: lui $v1, 0x49
    t1 = ~(a0 | 0);                                             // 0x006d77b4: nor $t1, $a0, $zero
    v1 = 0x0048ff30;  // v1 + -0xd0                             // 0x006d77b8: addiu $v1, $v1, -0xd0
    a3 = v1 + t0;                                               // 0x006d77bc: addu $a3, $v1, $t0
    v1 = 0x49 << 16;                                            // 0x006d77c0: lui $v1, 0x49
    a2 = *(int32_t*)(a3);                                       // 0x006d77c4: lw $a2, 0($a3)
    v1 = 0x0048ff70;  // v1 + -0x90                             // 0x006d77c8: addiu $v1, $v1, -0x90
    a1 = v1 + t0;                                               // 0x006d77cc: addu $a1, $v1, $t0
    v1 = 0x49 << 16;                                            // 0x006d77d0: lui $v1, 0x49
    v1 = 0x0048ffb0;  // v1 + -0x50                             // 0x006d77d4: addiu $v1, $v1, -0x50
    a0 = v1 + t0;                                               // 0x006d77d8: addu $a0, $v1, $t0
    v1 = a2 & t1;                                               // 0x006d77dc: and $v1, $a2, $t1
    *(uint32_t*)(a3) = v1;                                      // 0x006d77e0: sw $v1, 0($a3)
    v1 = *(int32_t*)(a1);                                       // 0x006d77e4: lw $v1, 0($a1)
    v1 = v1 & t1;                                               // 0x006d77e8: and $v1, $v1, $t1
    *(uint32_t*)(a1) = v1;                                      // 0x006d77ec: sw $v1, 0($a1)
    v1 = *(int32_t*)(a0);                                       // 0x006d77f0: lw $v1, 0($a0)
    v1 = v1 & t1;                                               // 0x006d77f4: and $v1, $v1, $t1
    goto label_0x6d7834;                                        // 0x006d77f8: b 0x6d7834
    *(uint32_t*)(a0) = v1;                                      // 0x006d77fc: sw $v1, 0($a0)
label_0x6d7800:
    a2 = a0 & 0x1f;                                             // 0x006d7800: andi $a2, $a0, 0x1f
    v1 = (unsigned)a0 >> 5;                                     // 0x006d7804: srl $v1, $a0, 5
    a0 = 1;                                                     // 0x006d7808: addiu $a0, $zero, 1
    v1 = v1 << 2;                                               // 0x006d780c: sll $v1, $v1, 2
    a0 = a0 << a2;                                              // 0x006d7810: sllv $a0, $a0, $a2
    a2 = ~(a0 | 0);                                             // 0x006d7814: nor $a2, $a0, $zero
    a0 = 0x49 << 16;                                            // 0x006d7818: lui $a0, 0x49
    a0 = 0x0048fef0;  // a0 + -0x110                            // 0x006d781c: addiu $a0, $a0, -0x110
    a0 = a0 + a1;                                               // 0x006d7820: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x006d7824: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x006d7828: lw $v1, 0($a0)
    v1 = v1 & a2;                                               // 0x006d782c: and $v1, $v1, $a2
    *(uint32_t*)(a0) = v1;                                      // 0x006d7830: sw $v1, 0($a0)
label_0x6d7834:
    return;                                                     // 0x006d7834: jr $ra
}
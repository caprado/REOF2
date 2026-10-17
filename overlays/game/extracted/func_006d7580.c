void func_006d7580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b274;  // Global at 0x0024b274 (gp-0x5e7c)       // 0x006d7580: lw $v1, -0x5e7c($gp)
    if (v1 != 0) goto label_0x6d75ec;                           // 0x006d7584: bnez $v1, 0x6d75ec
    a1 = v1 << 6;                                               // 0x006d7588: sll $a1, $v1, 6
    a1 = a0 & 0x1f;                                             // 0x006d758c: andi $a1, $a0, 0x1f
    v1 = (unsigned)a0 >> 5;                                     // 0x006d7590: srl $v1, $a0, 5
    a0 = v1 << 2;                                               // 0x006d7594: sll $a0, $v1, 2
    v1 = 1;                                                     // 0x006d7598: addiu $v1, $zero, 1
    t0 = v1 << a1;                                              // 0x006d759c: sllv $t0, $v1, $a1
    v1 = 0x49 << 16;                                            // 0x006d75a0: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006d75a4: addiu $v1, $v1, -0x190
    a3 = v1 + a0;                                               // 0x006d75a8: addu $a3, $v1, $a0
    v1 = 0x49 << 16;                                            // 0x006d75ac: lui $v1, 0x49
    a2 = *(int32_t*)(a3);                                       // 0x006d75b0: lw $a2, 0($a3)
    v1 = 0x0048feb0;  // v1 + -0x150                            // 0x006d75b4: addiu $v1, $v1, -0x150
    a1 = v1 + a0;                                               // 0x006d75b8: addu $a1, $v1, $a0
    v1 = 0x49 << 16;                                            // 0x006d75bc: lui $v1, 0x49
    v1 = 0x0048fef0;  // v1 + -0x110                            // 0x006d75c0: addiu $v1, $v1, -0x110
    a0 = v1 + a0;                                               // 0x006d75c4: addu $a0, $v1, $a0
    v1 = a2 | t0;                                               // 0x006d75c8: or $v1, $a2, $t0
    *(uint32_t*)(a3) = v1;                                      // 0x006d75cc: sw $v1, 0($a3)
    v1 = *(int32_t*)(a1);                                       // 0x006d75d0: lw $v1, 0($a1)
    v1 = v1 | t0;                                               // 0x006d75d4: or $v1, $v1, $t0
    *(uint32_t*)(a1) = v1;                                      // 0x006d75d8: sw $v1, 0($a1)
    v1 = *(int32_t*)(a0);                                       // 0x006d75dc: lw $v1, 0($a0)
    v1 = v1 | t0;                                               // 0x006d75e0: or $v1, $v1, $t0
    goto label_0x6d761c;                                        // 0x006d75e4: b 0x6d761c
    *(uint32_t*)(a0) = v1;                                      // 0x006d75e8: sw $v1, 0($a0)
label_0x6d75ec:
    a2 = a0 & 0x1f;                                             // 0x006d75ec: andi $a2, $a0, 0x1f
    v1 = (unsigned)a0 >> 5;                                     // 0x006d75f0: srl $v1, $a0, 5
    a0 = 1;                                                     // 0x006d75f4: addiu $a0, $zero, 1
    v1 = v1 << 2;                                               // 0x006d75f8: sll $v1, $v1, 2
    a2 = a0 << a2;                                              // 0x006d75fc: sllv $a2, $a0, $a2
    a0 = 0x49 << 16;                                            // 0x006d7600: lui $a0, 0x49
    a0 = 0x0048fe30;  // a0 + -0x1d0                            // 0x006d7604: addiu $a0, $a0, -0x1d0
    a0 = a0 + a1;                                               // 0x006d7608: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x006d760c: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x006d7610: lw $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x006d7614: or $v1, $v1, $a2
    *(uint32_t*)(a0) = v1;                                      // 0x006d7618: sw $v1, 0($a0)
label_0x6d761c:
    return;                                                     // 0x006d761c: jr $ra
}
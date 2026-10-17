void func_006d7630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b274;  // Global at 0x0024b274 (gp-0x5e7c)       // 0x006d7630: lw $v1, -0x5e7c($gp)
    if (v1 != 0) goto label_0x6d769c;                           // 0x006d7634: bnez $v1, 0x6d769c
    a1 = v1 << 6;                                               // 0x006d7638: sll $a1, $v1, 6
    a1 = a0 & 0x1f;                                             // 0x006d763c: andi $a1, $a0, 0x1f
    v1 = (unsigned)a0 >> 5;                                     // 0x006d7640: srl $v1, $a0, 5
    a0 = v1 << 2;                                               // 0x006d7644: sll $a0, $v1, 2
    v1 = 1;                                                     // 0x006d7648: addiu $v1, $zero, 1
    t0 = v1 << a1;                                              // 0x006d764c: sllv $t0, $v1, $a1
    v1 = 0x49 << 16;                                            // 0x006d7650: lui $v1, 0x49
    v1 = 0x0048ff30;  // v1 + -0xd0                             // 0x006d7654: addiu $v1, $v1, -0xd0
    a3 = v1 + a0;                                               // 0x006d7658: addu $a3, $v1, $a0
    v1 = 0x49 << 16;                                            // 0x006d765c: lui $v1, 0x49
    a2 = *(int32_t*)(a3);                                       // 0x006d7660: lw $a2, 0($a3)
    v1 = 0x0048ff70;  // v1 + -0x90                             // 0x006d7664: addiu $v1, $v1, -0x90
    a1 = v1 + a0;                                               // 0x006d7668: addu $a1, $v1, $a0
    v1 = 0x49 << 16;                                            // 0x006d766c: lui $v1, 0x49
    v1 = 0x0048ffb0;  // v1 + -0x50                             // 0x006d7670: addiu $v1, $v1, -0x50
    a0 = v1 + a0;                                               // 0x006d7674: addu $a0, $v1, $a0
    v1 = a2 | t0;                                               // 0x006d7678: or $v1, $a2, $t0
    *(uint32_t*)(a3) = v1;                                      // 0x006d767c: sw $v1, 0($a3)
    v1 = *(int32_t*)(a1);                                       // 0x006d7680: lw $v1, 0($a1)
    v1 = v1 | t0;                                               // 0x006d7684: or $v1, $v1, $t0
    *(uint32_t*)(a1) = v1;                                      // 0x006d7688: sw $v1, 0($a1)
    v1 = *(int32_t*)(a0);                                       // 0x006d768c: lw $v1, 0($a0)
    v1 = v1 | t0;                                               // 0x006d7690: or $v1, $v1, $t0
    goto label_0x6d76cc;                                        // 0x006d7694: b 0x6d76cc
    *(uint32_t*)(a0) = v1;                                      // 0x006d7698: sw $v1, 0($a0)
label_0x6d769c:
    a2 = a0 & 0x1f;                                             // 0x006d769c: andi $a2, $a0, 0x1f
    v1 = (unsigned)a0 >> 5;                                     // 0x006d76a0: srl $v1, $a0, 5
    a0 = 1;                                                     // 0x006d76a4: addiu $a0, $zero, 1
    v1 = v1 << 2;                                               // 0x006d76a8: sll $v1, $v1, 2
    a2 = a0 << a2;                                              // 0x006d76ac: sllv $a2, $a0, $a2
    a0 = 0x49 << 16;                                            // 0x006d76b0: lui $a0, 0x49
    a0 = 0x0048fef0;  // a0 + -0x110                            // 0x006d76b4: addiu $a0, $a0, -0x110
    a0 = a0 + a1;                                               // 0x006d76b8: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x006d76bc: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x006d76c0: lw $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x006d76c4: or $v1, $v1, $a2
    *(uint32_t*)(a0) = v1;                                      // 0x006d76c8: sw $v1, 0($a0)
label_0x6d76cc:
    return;                                                     // 0x006d76cc: jr $ra
}
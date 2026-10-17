void func_0066c620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x0066c620: lw $v0, 0($a0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0066c624: lw $v1, 8($a0)
    if (v0 != 0) goto label_0x66c698;                           // 0x0066c628: bnez $v0, 0x66c698
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066c62c: lw $a1, 4($a0)
    if (v1 != 0) goto label_0x66c66c;                           // 0x0066c630: bnez $v1, 0x66c66c
    v0 = (unsigned)a1 >> 5;                                     // 0x0066c634: srl $v0, $a1, 5
    v0 = (unsigned)a1 >> 5;                                     // 0x0066c638: srl $v0, $a1, 5
    a0 = a1 & 0x1f;                                             // 0x0066c63c: andi $a0, $a1, 0x1f
    v1 = v0 << 2;                                               // 0x0066c640: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x0066c644: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x0066c648: sllv $a0, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0066c64c: lui $v0, 0x49
    a0 = ~(a0 | 0);                                             // 0x0066c650: nor $a0, $a0, $zero
    v0 = 0x00490030;  // v0 + 0x30                              // 0x0066c654: addiu $v0, $v0, 0x30
    v1 = v0 + v1;                                               // 0x0066c658: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0066c65c: lw $v0, 0($v1)
    v0 = v0 & a0;                                               // 0x0066c660: and $v0, $v0, $a0
    goto label_0x66c6fc;                                        // 0x0066c664: b 0x66c6fc
    *(uint32_t*)(v1) = v0;                                      // 0x0066c668: sw $v0, 0($v1)
label_0x66c66c:
    a0 = a1 & 0x1f;                                             // 0x0066c66c: andi $a0, $a1, 0x1f
    v1 = v0 << 2;                                               // 0x0066c670: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x0066c674: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x0066c678: sllv $a0, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0066c67c: lui $v0, 0x49
    v0 = 0x00490030;  // v0 + 0x30                              // 0x0066c680: addiu $v0, $v0, 0x30
    v1 = v0 + v1;                                               // 0x0066c684: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0066c688: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x0066c68c: or $v0, $v0, $a0
    goto label_0x66c6fc;                                        // 0x0066c690: b 0x66c6fc
    *(uint32_t*)(v1) = v0;                                      // 0x0066c694: sw $v0, 0($v1)
label_0x66c698:
    if (v1 != 0) goto label_0x66c6d4;                           // 0x0066c698: bnez $v1, 0x66c6d4
    v0 = (unsigned)a1 >> 5;                                     // 0x0066c69c: srl $v0, $a1, 5
    v0 = (unsigned)a1 >> 5;                                     // 0x0066c6a0: srl $v0, $a1, 5
    a0 = a1 & 0x1f;                                             // 0x0066c6a4: andi $a0, $a1, 0x1f
    v1 = v0 << 2;                                               // 0x0066c6a8: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x0066c6ac: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x0066c6b0: sllv $a0, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0066c6b4: lui $v0, 0x49
    a0 = ~(a0 | 0);                                             // 0x0066c6b8: nor $a0, $a0, $zero
    v0 = 0x0048ff30;  // v0 + -0xd0                             // 0x0066c6bc: addiu $v0, $v0, -0xd0
    v1 = v0 + v1;                                               // 0x0066c6c0: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0066c6c4: lw $v0, 0($v1)
    v0 = v0 & a0;                                               // 0x0066c6c8: and $v0, $v0, $a0
    goto label_0x66c6fc;                                        // 0x0066c6cc: b 0x66c6fc
    *(uint32_t*)(v1) = v0;                                      // 0x0066c6d0: sw $v0, 0($v1)
label_0x66c6d4:
    a0 = a1 & 0x1f;                                             // 0x0066c6d4: andi $a0, $a1, 0x1f
    v1 = v0 << 2;                                               // 0x0066c6d8: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x0066c6dc: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x0066c6e0: sllv $a0, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0066c6e4: lui $v0, 0x49
    v0 = 0x0048ff30;  // v0 + -0xd0                             // 0x0066c6e8: addiu $v0, $v0, -0xd0
    v1 = v0 + v1;                                               // 0x0066c6ec: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0066c6f0: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x0066c6f4: or $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x0066c6f8: sw $v0, 0($v1)
label_0x66c6fc:
    return;                                                     // 0x0066c6fc: jr $ra
    v0 = 0;                                                     // 0x0066c700: move $v0, $zero
}
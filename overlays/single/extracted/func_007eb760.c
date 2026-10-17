void func_007eb760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x007eb760: lbu $v1, 0x54b($a0)
    v0 = 0x3b;                                                  // 0x007eb764: addiu $v0, $zero, 0x3b
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb768: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb76c: nop 
    v0 = 0x2f;                                                  // 0x007eb770: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb774: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb778: nop 
    v0 = 0x2e;                                                  // 0x007eb77c: addiu $v0, $zero, 0x2e
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb780: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb784: nop 
    v0 = 0x2d;                                                  // 0x007eb788: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb78c: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb790: nop 
    v0 = 0x24;                                                  // 0x007eb794: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb798: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb79c: nop 
    v0 = 0x23;                                                  // 0x007eb7a0: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb7a4: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb7a8: nop 
    v0 = 0x22;                                                  // 0x007eb7ac: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb7b0: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb7b4: nop 
    v0 = 0x21;                                                  // 0x007eb7b8: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb7bc: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb7c0: nop 
    v0 = 5;                                                     // 0x007eb7c4: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb7c8: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb7cc: nop 
    v0 = 3;                                                     // 0x007eb7d0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb7d4: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb7d8: nop 
    v0 = 2;                                                     // 0x007eb7dc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb7e0: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb7e4: nop 
    v0 = 1;                                                     // 0x007eb7e8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7eb804;                          // 0x007eb7ec: beq $v1, $v0, 0x7eb804
    /* nop */                                                   // 0x007eb7f0: nop 
    if (v1 == 0) goto label_0x7eb804;                           // 0x007eb7f4: beqz $v1, 0x7eb804
    /* nop */                                                   // 0x007eb7f8: nop 
    goto label_0x7eb82c;                                        // 0x007eb7fc: b 0x7eb82c
    /* nop */                                                   // 0x007eb800: nop 
label_0x7eb804:
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007eb804: lw $v1, 0xbbc($a0)
    v0 = 0x403 << 16;                                           // 0x007eb808: lui $v0, 0x403
    v0 = v1 & v0;                                               // 0x007eb80c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7eb820;                           // 0x007eb810: beqz $v0, 0x7eb820
    /* nop */                                                   // 0x007eb814: nop 
    goto label_0x7eb82c;                                        // 0x007eb818: b 0x7eb82c
    v0 = 1;                                                     // 0x007eb81c: addiu $v0, $zero, 1
label_0x7eb820:
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x007eb820: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x400;                                            // 0x007eb824: andi $v0, $v0, 0x400
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x007eb828: sltu $v0, $zero, $v0
label_0x7eb82c:
    return;                                                     // 0x007eb82c: jr $ra
}
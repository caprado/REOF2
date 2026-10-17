void func_0057e660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x57e670;                           // 0x0057e660: beqz $a0, 0x57e670
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x0057e664: lw $v1, 0x24($a0)
    if (v1 != 0) goto label_0x57e678;                           // 0x0057e668: bnez $v1, 0x57e678
    /* nop */                                                   // 0x0057e66c: nop 
label_0x57e670:
    goto label_0x57e6c0;                                        // 0x0057e670: b 0x57e6c0
    v0 = 0;                                                     // 0x0057e674: move $v0, $zero
label_0x57e678:
    v0 = *(uint16_t*)((a0) + 0x176);                            // 0x0057e678: lhu $v0, 0x176($a0)
    v0 = v0 & 1;                                                // 0x0057e67c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x57e690;                           // 0x0057e680: beqz $v0, 0x57e690
    v0 = 0;                                                     // 0x0057e684: move $v0, $zero
    goto label_0x57e6c0;                                        // 0x0057e688: b 0x57e6c0
    /* nop */                                                   // 0x0057e68c: nop 
label_0x57e690:
    v0 = *(uint16_t*)((v1) + 0x176);                            // 0x0057e690: lhu $v0, 0x176($v1)
    v0 = v0 & 1;                                                // 0x0057e694: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x57e6a8;                           // 0x0057e698: beqz $v0, 0x57e6a8
    v0 = 0;                                                     // 0x0057e69c: move $v0, $zero
    goto label_0x57e6c0;                                        // 0x0057e6a0: b 0x57e6c0
    /* nop */                                                   // 0x0057e6a4: nop 
label_0x57e6a8:
    v0 = *(int32_t*)((v1) + 0xbb8);                             // 0x0057e6a8: lw $v0, 0xbb8($v1)
    v0 = v0 & 0x2000;                                           // 0x0057e6ac: andi $v0, $v0, 0x2000
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0057e6b0: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x0057e6b4: xori $v0, $v0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x0057e6b8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0057e6bc: dsra32 $v0, $v0, 0x18
label_0x57e6c0:
    return;                                                     // 0x0057e6c0: jr $ra
}
void func_007d66f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xffff;                                           // 0x007d66f0: andi $v0, $a0, 0xffff
    v1 = v0 & 0xf000;                                           // 0x007d66f4: andi $v1, $v0, 0xf000
    v1 = v1 >> 0xc;                                             // 0x007d66f8: sra $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x007d66fc: andi $v0, $v0, 0xfff
    v1 = (int64_t)v1 << 0x38;                                   // 0x007d6700: dsll32 $v1, $v1, 0x18
    if (v0 != 0) goto label_0x7d6774;                           // 0x007d6704: bnez $v0, 0x7d6774
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007d6708: dsra32 $v1, $v1, 0x18
    a1 = (int64_t)v1 << 0x38;                                   // 0x007d670c: dsll32 $a1, $v1, 0x18
    a2 = 0;                                                     // 0x007d6710: move $a2, $zero
    v1 = 0x86 << 16;                                            // 0x007d6714: lui $v1, 0x86
    a1 = (int64_t)a1 >> 0x38;                                   // 0x007d6718: dsra32 $a1, $a1, 0x18
    goto label_0x7d6760;                                        // 0x007d671c: b 0x7d6760
    v1 = 0x00866e30;  // v1 + 0x6e30                            // 0x007d6720: addiu $v1, $v1, 0x6e30
label_0x7d6724:
    v0 = v0 + a2;                                               // 0x007d6724: addu $v0, $v0, $a2
    v0 = v0 << 2;                                               // 0x007d6728: sll $v0, $v0, 2
    a0 = v1 + v0;                                               // 0x007d672c: addu $a0, $v1, $v0
    v0 = *(int8_t*)((a0) + 4);                                  // 0x007d6730: lb $v0, 4($a0)
    if (v0 != 0) goto label_0x7d675c;                           // 0x007d6734: bnez $v0, 0x7d675c
    /* nop */                                                   // 0x007d6738: nop 
    v0 = *(int8_t*)((a0) + 1);                                  // 0x007d673c: lb $v0, 1($a0)
    if (a1 != v0) goto label_0x7d675c;                          // 0x007d6740: bne $a1, $v0, 0x7d675c
    /* nop */                                                   // 0x007d6744: nop 
    v0 = *(int8_t*)(a0);                                        // 0x007d6748: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x7d675c;                           // 0x007d674c: beqz $v0, 0x7d675c
    v0 = 0;                                                     // 0x007d6750: move $v0, $zero
    goto label_0x7d67d8;                                        // 0x007d6754: b 0x7d67d8
    /* nop */                                                   // 0x007d6758: nop 
label_0x7d675c:
    a2 = a2 + 1;                                                // 0x007d675c: addiu $a2, $a2, 1
label_0x7d6760:
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x007d6760: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x7d6724;                           // 0x007d6764: bnez $v0, 0x7d6724
    v0 = a2 << 3;                                               // 0x007d6768: sll $v0, $a2, 3
    goto label_0x7d67d8;                                        // 0x007d676c: b 0x7d67d8
    v0 = 0;                                                     // 0x007d6770: move $v0, $zero
label_0x7d6774:
    a2 = (int64_t)v0 << 0x38;                                   // 0x007d6774: dsll32 $a2, $v0, 0x18
    v1 = 0x86 << 16;                                            // 0x007d6778: lui $v1, 0x86
    a2 = (int64_t)a2 >> 0x38;                                   // 0x007d677c: dsra32 $a2, $a2, 0x18
    a0 = 0;                                                     // 0x007d6780: move $a0, $zero
    goto label_0x7d67c8;                                        // 0x007d6784: b 0x7d67c8
    v1 = 0x00866e30;  // v1 + 0x6e30                            // 0x007d6788: addiu $v1, $v1, 0x6e30
label_0x7d678c:
    v0 = v0 + a0;                                               // 0x007d678c: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x007d6790: sll $v0, $v0, 2
    a1 = v1 + v0;                                               // 0x007d6794: addu $a1, $v1, $v0
    v0 = *(int8_t*)((a1) + 4);                                  // 0x007d6798: lb $v0, 4($a1)
    if (v0 == 0) goto label_0x7d67c4;                           // 0x007d679c: beqz $v0, 0x7d67c4
    /* nop */                                                   // 0x007d67a0: nop 
    v0 = *(int8_t*)((a1) + 5);                                  // 0x007d67a4: lb $v0, 5($a1)
    if (a2 != v0) goto label_0x7d67c4;                          // 0x007d67a8: bne $a2, $v0, 0x7d67c4
    /* nop */                                                   // 0x007d67ac: nop 
    v0 = *(int8_t*)(a1);                                        // 0x007d67b0: lb $v0, 0($a1)
    if (v0 == 0) goto label_0x7d67c4;                           // 0x007d67b4: beqz $v0, 0x7d67c4
    v0 = 1;                                                     // 0x007d67b8: addiu $v0, $zero, 1
    goto label_0x7d67d8;                                        // 0x007d67bc: b 0x7d67d8
    /* nop */                                                   // 0x007d67c0: nop 
label_0x7d67c4:
    a0 = a0 + 1;                                                // 0x007d67c4: addiu $a0, $a0, 1
label_0x7d67c8:
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x007d67c8: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x7d678c;                           // 0x007d67cc: bnez $v0, 0x7d678c
    v0 = a0 << 3;                                               // 0x007d67d0: sll $v0, $a0, 3
    v0 = 0;                                                     // 0x007d67d4: move $v0, $zero
label_0x7d67d8:
    return;                                                     // 0x007d67d8: jr $ra
}